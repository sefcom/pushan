int VM_1()
{
    int tmp_2770;  // tmp #2770
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258]
    unsigned long long v6;  // [bp-0x78]
    unsigned long v7;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned short v8;  // [bp-0x6e]
    unsigned short v9;  // [bp-0x6a]
    unsigned int v10;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned int v11;  // [bp-0x64]
    unsigned long long v12;  // [bp-0x60]
    unsigned long long v13;  // [bp-0x58]
    unsigned long long v14;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned int v15;  // [bp-0x48]
    unsigned int v16;  // [bp-0x44]
    unsigned long long v17;  // [bp-0x40]
    unsigned int v18;  // [bp-0x38]
    unsigned short v19;  // [bp-0x34]
    unsigned int v20;  // [bp-0x30]
    unsigned long long *v22;  // rdi
    unsigned long long *v23;  // rsi

    v6 = *(v22) * 837068363;
    v7 = *(v22) * 837068363 + *(v22);
    v10 = 744913434 & *(v22) * 837068363 ^ *(v22);
    v12 = *(v22) * 837068363 + *(v22) - __ROL__(744913434 & *(v22) * 837068363 ^ *(v22), 53) | *(v22) << ((char)(1 | 7 & *(v22) * 837068363 >> 3) & 63);
    v13 = ...;
    tmp_2770 = ...;
    v14 = ...;
    *((unsigned long long *)&v15) = __ROL__(*(v22) * 837068363 + *(v22), 49) ^ *(v22);
    v17 = ...;
    v0 = ...;
    if (!v0)
    {
        v2 = 15 & v17;
        v1 = v2 * 4;
        v0 = v1 | v14;
        v14 = v0;
        v2 = 31 & v12;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v13 - v0;
        *((unsigned long *)&v10) = v0;
        v0 = v13 + v7;
        v7 = v0;
        v0 = v17 + v13;
        v17 = v0;
        v2 = 31 & v13;
        v1 = v2 * 16;
    }
    else
    {
        v3 = v12 | v14;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v18 = v15;
        v15 = (&v15)[1];
        v16 = v18;
        v19 = *((short *)((char *)&v7 + 6));
        v9 = *((short *)((char *)&v7 + 2));
        v8 = v19;
        v20 = v10;
        v10 = *((int *)((char *)&v10 + 4));
        v11 = v20;
        v4 = v6 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = *((long long *)&v15) << ((char)v3 & 63);
        v5 = v6 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = *((long long *)&v15) >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v17;
        v17 = v0;
        v3 = v6 * v0;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v14;
        v14 = v0;
        v0 |= v17;
        v13 = v0;
        v3 = v14 | v7;
        v2 = 31 & v3;
        v1 = v2 * 8;
    }
    v0 = v1 | *((long long *)&v10);
    v10 = v0;
    v2 = 15 & v12;
    v2 = 1 | v2;
    v2 = v10 >> ((char)v2 & 63);
    v3 = 15 & v12;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v10 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v7 + v6;
    v0 = v1 << ((char)v0 & 63);
    v3 = 15 & v12;
    v3 = 1 | v3;
    v3 = v10 >> ((char)v3 & 63);
    v4 = 15 & v12;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v10 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v7 + v6;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v13 * v14;
    v2 = *((long long *)&v15) - v17;
    v1 *= v2;
    v0 = v1 + v0;
    *(v23) = v0;
    return 0;
}
