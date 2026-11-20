extern char g_14001ad08;
extern char g_140042d6f;
extern char g_14007a23d;

int VM_1()
{
    int tmp_587;  // tmp #587
    int tmp_700;  // tmp #700
    int tmp_169;  // tmp #169
    int tmp_927;  // tmp #927
    int tmp_989;  // tmp #989
    int tmp_726;  // tmp #726
    int tmp_820;  // tmp #820
    int tmp_1304;  // tmp #1304
    int tmp_1537;  // tmp #1537
    unsigned int *v0;  // [bp-0x1d8]
    int tmp_293;  // tmp #293
    unsigned long v1;  // [bp-0x152]
    unsigned long v2;  // [bp-0x150]
    unsigned int v3;  // [bp-0x14c]
    unsigned long v4;  // [bp-0x14a], Other Possible Types: unsigned long long
    unsigned long v5;  // [bp-0x148], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0x144]
    unsigned long v7;  // [bp-0x142], Other Possible Types: unsigned long long
    unsigned long v8;  // [bp-0x140], Other Possible Types: unsigned int, unsigned long long
    unsigned int v9;  // [bp-0x13c]
    unsigned int v10;  // [bp-0x114]
    unsigned int v11;  // [bp-0xf4]

    Nop();
    v10 = 0;
    v11 = 0;
    while (true)
    {
        v8 = v11;
        v8 = ~(v8);
        v9 = v8 + 5;
        *((int *)&v6) = [D] amd64g_calculate_rflags_all(0x3<64>, Conv(32->64, Load(addr=stack_base-320, size=4, endness=Iend_LE)), 0x5<64>, 0x0<64>);
        tmp_587 = v6;
        v8 = v9;
        tmp_700 = ~(v8) & ~(v9);
        *((int *)&v6) = [D] amd64g_calculate_rflags_all(0x13<64>, t700, 0x0<64>, 0x0<64>);
        tmp_169 = v6;
        v8 = tmp_587;
        v5 = tmp_587;
        v8 = ~(v5) & ~(v8);
        v8 = 2069 & ~(v8);
        v5 = tmp_169;
        v2 = tmp_169;
        v5 = ~(v2) | ~(v5);
        v5 = -2070 & ~(v5);
        v8 = v5 + v8;
        tmp_927 = v8;
        v7 = tmp_927;
        v7 = -129 | ~(v7);
        *((int *)&v4) = [D] amd64g_calculate_rflags_all(0x14<64>, (BitwiseNeg Load(addr=stack_base-322, size=8, endness=Iend_LE)), 0x0<64>, 0x0<64>);
        tmp_989 = v4;
        v7 = tmp_927;
        v4 = tmp_927;
        v7 = ~(v4) & ~(v7);
        *((int *)&v4) = [D] amd64g_calculate_rflags_all(0x14<64>, And(0x800<64>, (BitwiseNeg Load(addr=stack_base-322, size=8, endness=Iend_LE))), 0x0<64>, 0x0<64>);
        tmp_726 = v4;
        v7 = tmp_989;
        v4 = tmp_989;
        v7 = ~(v4) | ~(v7);
        v4 = tmp_726;
        v1 = tmp_726;
        v4 = ~(v1) | ~(v4);
        v7 = ~(v4) & ~(v7);
        v4 = tmp_989;
        v1 = tmp_726;
        v4 = ~(v1) & ~(v4);
        v7 = ~(v4) & ~(v7);
        tmp_820 = v7;
        v4 = tmp_820;
        v7 = ~(v4) | ~(v7);
        v7 = -65 | ~(v7);
        v4 = v7;
        v7 = ~(v4) | ~(v7);
        v8 = v7 >> 6;
        v8 = -1 + v8;
        tmp_1304 = v8;
        v5 = tmp_1304;
        v2 = tmp_1304;
        v5 = ~(v2) | ~(v5);
        v8 = ~(v5) | -5368833405;
        v5 = v8;
        v8 = ~(v5) & ~(v8);
        v2 = tmp_1304;
        v5 = ~(v2) | -5368833175;
        v2 = v5;
        v5 = ~(v2) & ~(v5);
        v8 = v5 + v8;
        tmp_1537 = v8;
        v0 = tmp_1537;
        if (5368982895 + (-(__ROL__(*(v0) ^ (int)v0, 1)) << 24 | -(__ROL__(*(v0) ^ (int)v0, 1)) << 8 & 0xff0000 | -(__ROL__(*(v0) ^ (int)v0, 1)) >> 8 & 0xff00 | -(__ROL__(*(v0) ^ (int)v0, 1)) >> 24 & 255) + 1 != 5369209405)
            break;
        v9 = v10;
        v3 = v9 + 1;
        v10 = v3;
        v9 = v11 + 1;
        tmp_293 = v9;
        v9 = tmp_293;
        v11 = v9;
    }
    printf(&g_14001ad08, v10);
    return 0;
}
