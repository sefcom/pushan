extern char g_7ff75a9f3010;
extern char g_7ff75a9f3020;
extern char g_7ff75a9f3038;
extern char g_7ff75a9f3050;
extern char g_7ff75aa19478;
extern char g_7ff75aa194bd;
extern char g_7ff75aa194df;
extern unsigned long long g_7ff75aa19548;
extern char g_7ff75aa1954c;
extern char g_7ff75aa195d3;

int VM_1()
{
    unsigned int v0;  // [bp-0x1288]
    unsigned int *v1;  // [bp-0x1280]
    unsigned int *v2;  // [bp-0x1278]
    char v3;  // [bp-0x1270]
    unsigned int v4;  // [bp-0x126c]
    unsigned long v5;  // [bp-0x1268]
    unsigned long v6;  // [bp-0x1260]
    char v7;  // [bp-0x1250]
    char v8;  // [bp-0x1248]
    char v9;  // [bp-0x248]
    char v10;  // [bp-0x138]
    unsigned long long v12;  // rcx
    unsigned long long v13;  // rcx
    unsigned int *v14;  // rax
    unsigned long long v15;  // rax
    unsigned long long v16;  // rax
    unsigned long long v17;  // rax
    unsigned int v18;  // eax
    unsigned int *v19;  // rax
    unsigned long long v20;  // rax
    char *v21;  // rax
    unsigned long long v22;  // rax
    unsigned int *v23;  // rax
    unsigned long long v24;  // rax

    for (v12 = 12; v12; v12 -= 1);
    for (v13 = 248; v13; v13 -= 1);
    v14 = LoadLibraryA(&g_7ff75a9f3010);
    v2 = v14;
    if (!v2)
    {
        v18 = -1;
    }
    else
    {
        v15 = MyGetProcAddress(v2, &g_7ff75a9f3020);
        v5 = v15;
        v16 = MyGetProcAddress(v2, &g_7ff75a9f3038);
        v6 = v16;
        if (!v5 || !v6)
        {
            FreeLibrary(v2);
            v18 = -1;
        }
        else
        {
            (unsigned int)v17 = K32EnumProcesses(&v8, 0x1000, &v3);
            if (!(unsigned int)v17)
            {
                FreeLibrary(v2);
                v18 = -1;
            }
            else
            {
                v4 = (0 CONCAT *((int *)&v3)) /m 4;
                v0 = 0;
                while (true)
                {
                    *((unsigned int *)&g_7ff75aa19548) = v4;
                    g_7ff75aa1954c = 0;
                    if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-4744, size=4, endness=Iend_LE)), Load(addr=0x7ff75aa19548<64>, size=8, endness=Iend_LE), 0x0<64>) & 1))
                    {
                        FreeLibrary(v2);
                        v18 = 0;
                    }
                    else
                    {
                        strcpy(&v9, &g_7ff75a9f3050);
                        *((unsigned int *)&g_7ff75aa19548) = v0;
                        g_7ff75aa1954c = 0;
                        g_7ff75aa195d3 = *((int *)&(&v8)[4 * g_7ff75aa19548]);
                        g_7ff75aa19478 = 0;
                        v19 = OpenProcess(1040, g_7ff75aa19478, g_7ff75aa195d3);
                        v1 = v19;
                        g_7ff75aa194bd = &v1;
                        if (!((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-4736, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) & 64))
                        {
                            g_7ff75aa194bd = &v3;
                            (unsigned int)v20 = K32EnumProcessModules(v1, &v3, 8, &v3);
                            g_7ff75aa19548 = v20;
                            if (!((char)[D] amd64g_calculate_rflags_all(0x13<64>, Load(addr=0x7ff75aa19548<64>, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) & 64))
                            {
                                g_7ff75aa194df = 260;
                                K32GetModuleBaseNameA(v1, *((long long *)&v7), &v9, g_7ff75aa194df);
                            }
                        }
                        CloseHandle(*((long long *)g_7ff75aa194bd));
                        v21 = strupr(&v9);
                        v22 = strcmp(v21, &v10);
                        if (!((char)[D] amd64g_calculate_rflags_all(0x13<64>, rax<8>, 0x0<64>, 0x0<64>) & 64))
                        {
                            *((unsigned int *)&g_7ff75aa19548) = v0;
                            *((int *)&g_7ff75aa19548) = (int)g_7ff75aa19548 + 1;
                            v0 = g_7ff75aa19548;
                        }
                        else
                        {
                            g_7ff75aa195d3 = *((int *)g_7ff75aa194bd);
                            v23 = OpenProcess(1, 0, g_7ff75aa195d3);
                            v1 = v23;
                            if (((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-4736, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) & 64))
                            {
                                FreeLibrary(v2);
                                v18 = -1;
                            }
                            else
                            {
                                g_7ff75aa19478 = 0;
                                (unsigned int)v24 = TerminateProcess(v1, g_7ff75aa19478);
                                g_7ff75aa19548 = v24;
                                if (!((char)[D] amd64g_calculate_rflags_all(0x13<64>, Load(addr=0x7ff75aa19548<64>, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) & 64))
                                {
                                    CloseHandle(*((long long *)g_7ff75aa194bd));
                                    FreeLibrary(v2);
                                    v18 = 0;
                                }
                                else
                                {
                                    CloseHandle(*((long long *)g_7ff75aa194bd));
                                    FreeLibrary(v2);
                                    v18 = -1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v18;
}
