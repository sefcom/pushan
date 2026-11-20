extern char g_7ff6b5b9c000;
extern char g_7ff6b5b9c014;
extern char g_7ff6b5b9c01c;
extern char g_7ff6b5b9c028;
extern char g_7ff6b5bfebb9;
extern char g_7ff6b5bfecd3;

int VM_1()
{
    void* v0;  // [bp-0x28], Other Possible Types: unsigned long long
    unsigned long long v1;  // [bp-0x20], Other Possible Types: char
    unsigned long v2;  // [bp-0x18]

    v0 = 0;
    printf(&g_7ff6b5b9c000);
    scanf(&g_7ff6b5b9c014, (unsigned int)&v1);
    for (; !((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-32, size=8, endness=Iend_LE), 0x0<64>, 0x1<64>) & 64); v1 = (0 CONCAT g_7ff6b5bfebb9) /m 10)
    {
        g_7ff6b5bfebb9 = v0 * 32;
        g_7ff6b5bfebb9 = g_7ff6b5bfebb9 + v0;
        v2 = g_7ff6b5bfebb9;
        g_7ff6b5bfebb9 = *((long long *)&v1);
        g_7ff6b5bfebb9 = v2 + (long long)((0 CONCAT g_7ff6b5bfebb9) /m 10 >> 64);
        v0 = g_7ff6b5bfebb9;
        g_7ff6b5bfebb9 = g_7ff6b5bfebb9 >> 3;
        g_7ff6b5bfebb9 = v0 ^ g_7ff6b5bfebb9;
        v0 = g_7ff6b5bfebb9;
        g_7ff6b5bfebb9 = *((long long *)&v1);
    }
    if (((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-40, size=8, endness=Iend_LE), 0xcdcfe0978055<64>, 0x1<64>) & 64))
    {
        printf(&g_7ff6b5b9c028);
    }
    else
    {
        g_7ff6b5bfecd3 = &g_7ff6b5b9c01c;
        printf(g_7ff6b5bfecd3);
    }
    return 0;
}
