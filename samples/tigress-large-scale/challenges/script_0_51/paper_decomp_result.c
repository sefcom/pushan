int VM_1()
{
    int tmp_4885;  // tmp #4885
    int tmp_2879;  // tmp #2879
    unsigned long v0;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned long v1;  // [bp-0x158], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x58]
    unsigned long long v6;  // [bp-0x50]
    unsigned long v7;  // [bp-0x48]
    unsigned long v8;  // [bp-0x40]
    unsigned long long v9;  // [bp-0x38]
    unsigned long long v10;  // [bp-0x30]
    unsigned long v11;  // [bp-0x28], Other Possible Types: unsigned short
    unsigned short v12;  // [bp-0x26]
    unsigned long v13;  // [bp-0x20]
    unsigned long long *v15;  // rdi
    unsigned long long *v18;  // rsi

    v5 = 1291849057 + *(v15);
    v6 = *(v15) >> 63 | *(v15) * 2;
    v7 = *(v15) + 40745024150908833 + (506728723 ^ *(v15));
    v8 = (725740381 << ((char)(1 | 15 & 1291849057 + *(v15)) & 63)) + *(v15);
    v9 = ...;
    v10 = ...;
    v11 = ...;
    v13 = ...;
    tmp_4885 = ...;
    tmp_2879 = ...;
    v0 = ...;
    if (v0)
    {
        v0 = v13 * v13;
        v13 = v0;
        v0 = *((short *)((char *)&v11 + 2));
        v12 = v11;
        v11 = v0;
        v2 = v6 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v7 >> ((char)v2 & 63);
        v3 = v6 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v7 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
    }
    v1 = 7 & v10;
    v1 = 1 | v1;
    v0 = v9 >> ((char)v1 & 63);
    v1 = v13 ^ v11;
    v0 = v1 | v0;
    v1 = v7 - v8;
    v3 = v6 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v5 >> ((char)v3 & 63);
    v4 = v6 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v5 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 - v1;
    v0 += v1;
    *(v18) = v0;
    return 0;
}
