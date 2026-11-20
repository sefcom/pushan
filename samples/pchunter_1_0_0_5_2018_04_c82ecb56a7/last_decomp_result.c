extern char g_14074b090;
extern char g_14082df0d;
extern char g_14087ae00;

int VM_1(unsigned long a0)
{
    unsigned long v0;  // [bp-0x2c8]
    void* v1;  // [bp-0x270]
    void* v2;  // [bp-0x238]
    unsigned long v3;  // [bp-0x148]
    void* v4;  // [bp-0x138]
    char v5;  // [bp-0xd8]
    char v6;  // [bp-0xb0]
    void* v8;  // rax
    void* v9;  // rax

    v8 = CreateFileW(&g_14074b090, 0x80000000, 0, NULL, *((int *)&v6), 3, NULL);
    v2 = v8;
    *((int *)&v0) = [D] amd64g_calculate_rflags_all(0x4<64>, (BitwiseNeg Load(addr=stack_base-568, size=8, endness=Iend_LE)), 0xffffffffffffffff<64>, 0x0<64>);
    v4 = v2;
    if (0x14087ae00 + -(((*((int *)(*((long long *)&(&v5)[(64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-568, size=8, endness=Iend_LE)) - 0x1<64>)), 0x0<64>, 0x0<64>) | 2069 & v0)) >> 3]) - 4)) ^ *((int *)&(&v5)[(64 & (-2070 & [D] amd64g_calculate_rflags_all(0x14<64>, (BitwiseNeg ((BitwiseNeg Load(addr=stack_base-568, size=8, endness=Iend_LE)) - 0x1<64>)), 0x0<64>, 0x0<64>) | 2069 & v0)) >> 3])) >> 1 ^ 2006124373) - 1) == 5377285901)
    {
        (unsigned int)v9 = CloseHandle(v2);
        v1 = v9;
        v4 = v1;
    }
    v3 = v4;
    return v3;
}
