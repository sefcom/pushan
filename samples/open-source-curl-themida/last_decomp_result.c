extern char g_7ff782f54ac8;
extern char g_7ff782f73927;
extern char g_7ff782f7394b;

int VM_1()
{
    unsigned long long v0[603];  // [bp-0x280]
    char *v1;  // [bp-0x250]
    unsigned int v2;  // [bp-0x248]
    char v3;  // [bp-0x228]
    unsigned long long *v4;  // [bp+0x8]
    unsigned long v5;  // rcx
    unsigned long long v6;  // rcx
    char *v7;  // rdx
    unsigned long long v8;  // rax
    char *v9;  // rax
    void* v10;  // rax
    unsigned long long v11;  // rax
    unsigned long long *v12;  // r8
    unsigned int v13;  // eax
    char *v14;  // r9

    v4 = v5;
    for (v6 = 159; v6; v6 -= 1);
    *(v4) = 0;
    v8 = strlen(v7);
    v9 = malloc(v8 + 1);
    v1 = v9;
    if (((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-472, size=8, endness=Iend_LE), 0x0<64>, 0x1<64>) & 64))
    {
        g_7ff782f7394b = 27;
        v13 = g_7ff782f7394b;
    }
    else
    {
        *(v1) = 0;
        v10 = calloc(0x1, 0x12f0);
        g_7ff782f7394b = v10;
        v0[0] = v10;
        if (((char)[D] amd64g_calculate_rflags_all(0x8<64>, rax<8>, 0x0<64>, 0x1<64>) & 64))
        {
            free(v1);
            v13 = 27;
        }
        else
        {
            strlen(v7);
            v0[601] = g_7ff782f7394b;
            v0[602] = v1;
            (unsigned int)v11 = glob_parse(v0, v7, 1, &v0[602]);
            v2 = v11;
            if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-456, size=4, endness=Iend_LE)), 0x0<64>, 0x1<64>) & 64))
            {
                *(v12) = 0;
                *(v4) = v0;
                v13 = 0;
            }
            else
            {
                if (!((char)[D] amd64g_calculate_rflags_all(0x8<64>, r9<8>, 0x0<64>, 0x1<64>) & 64) && !((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=(0x12e0<64> + Load(addr=stack_base-640, size=8, endness=Iend_LE)), size=8, endness=Iend_LE), 0x0<64>, 0x1<64>) & 64))
                {
                    if (!((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=(0x12e8<64> + Load(addr=stack_base-640, size=8, endness=Iend_LE)), size=8, endness=Iend_LE), 0x0<64>, 0x1<64>) & 64))
                        curl_msnprintf(&v3, 0x200);
                    g_7ff782f73927 = v2;
                    curl_mfprintf(v14, &g_7ff782f54ac8, g_7ff782f73927);
                }
                j_glob_cleanup(v0);
                *(v12) = 1;
                g_7ff782f7394b = v2;
                v13 = g_7ff782f7394b;
            }
        }
    }
    return v13;
}
