#include <windows.h>
#include <psapi.h>
#include "VMProtectSDK.h"

#include <tlhelp32.h>
#include <stdio.h>
#include <string.h>


// Function declarations for dynamic loading (to avoid direct dependency on Psapi.dll)
typedef BOOL (WINAPI *LPFN_ISWOW64PROCESS) (HANDLE, PBOOL);
typedef BOOL (WINAPI *ENUMPROCESSMODULES) (HANDLE, HMODULE *, DWORD, LPDWORD);
typedef DWORD (WINAPI *GETMODULEBASENAME) (HANDLE, HMODULE, LPTSTR, DWORD);

int main() {
    // The process name to terminate (example name here)
    char szToTermUpper[MAX_PATH] = "NOTEPAD.EXE";

    // Load necessary library for EnumProcessModules and GetModuleBaseName
    HINSTANCE hInstLib = LoadLibraryA("Psapi.dll");
    if (!hInstLib) return -1;

    ENUMPROCESSMODULES lpfEnumProcessModules;
    GETMODULEBASENAME lpfGetModuleBaseName;

    // Get the function addresses
    lpfEnumProcessModules = (ENUMPROCESSMODULES)GetProcAddress(hInstLib, "EnumProcessModules");
    lpfGetModuleBaseName = (GETMODULEBASENAME)GetProcAddress(hInstLib, "GetModuleBaseNameA");

    if (!lpfEnumProcessModules || !lpfGetModuleBaseName) {
        FreeLibrary(hInstLib);
        return -1;
    }

    // Variables for process enumeration
    DWORD aiPID[1024], iCbneeded, i, iLen;
    char szName[MAX_PATH];
    HANDLE hProc;
    HMODULE hMod;

    // Enumerate processes
    if (!EnumProcesses(aiPID, sizeof(aiPID), &iCbneeded)) {
        FreeLibrary(hInstLib);
        return -1;
    }

    // Calculate how many process identifiers were returned
    DWORD cProcesses = iCbneeded / sizeof(DWORD);

    VMProtectBegin("netsky");

    for (i = 0; i < cProcesses; i++) {
        // Initialize szName with "Unknown"
        strcpy(szName, "Unknown");

        // Open the process for query and VM read
        hProc = OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, FALSE, aiPID[i]);
        if (hProc) {
            if (lpfEnumProcessModules(hProc, &hMod, sizeof(hMod), &iCbneeded)) {
                iLen = lpfGetModuleBaseName(hProc, hMod, szName, sizeof(szName));
            }            
        }
        CloseHandle(hProc);

        // Convert process name to uppercase and compare
        if (strcmp(_strupr(szName), szToTermUpper) == 0) {
            // Process found, attempt to terminate
            hProc = OpenProcess(PROCESS_TERMINATE, FALSE, aiPID[i]);
            if (hProc) {
                if (TerminateProcess(hProc, 0)) {
                    CloseHandle(hProc);
                    FreeLibrary(hInstLib);
                    return 0; // Successfully terminated the process
                } else {
                    CloseHandle(hProc);
                    FreeLibrary(hInstLib);
                    return -1; // Failed to terminate the process
                }
            } else {
                FreeLibrary(hInstLib);
                return -1; // Failed to open the process for termination
            }
        }
    }
    VMProtectEnd();


    FreeLibrary(hInstLib);
    return 0; // No matching process found
}
