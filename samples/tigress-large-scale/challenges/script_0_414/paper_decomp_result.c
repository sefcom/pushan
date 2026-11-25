int VM_1()
{
    int tmp_2561;  // tmp #2561
    int tmp_1855;  // tmp #1855
    unsigned int v0;  // [bp-0x160]
    unsigned long long v1;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x138], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x130], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x128]
    unsigned long long v8;  // [bp-0x120]
    unsigned long long v9;  // [bp-0x58]
    unsigned long v10;  // [bp-0x50]
    unsigned long long v11;  // [bp-0x48]
    unsigned long long v12;  // [bp-0x40]
    unsigned long long v13;  // [bp-0x38], Other Possible Types: unsigned int
    unsigned int v14;  // [bp-0x34]
    unsigned long long v15;  // [bp-0x30]
    unsigned long long v16;  // [bp-0x28]
    unsigned long long v17;  // [bp-0x20]
    unsigned int v18;  // [bp-0x18]
    unsigned long long *v20;  // rdi
    char v21;  // cl
    unsigned long long v22;  // rcx
    unsigned long long *v25;  // rsi

    v9 = *(v20) >> 55 | *(v20) * 0x200;
    v10 = 184757234 + (*(v20) >> ((char)(64 - (1 | 15 & (*(v20) >> 55 | *(v20) * 0x200) >> 4)) & 63) | *(v20) << ((char)(1 | 15 & (*(v20) >> 55 | *(v20) * 0x200) >> 4) & 63));
    v11 = 848697858 ^ *(v20);
    v12 = *(v20) * 8;
    v13 = *(v20) * (230527317 + *(v20) * 8);
    v21 = 1 | 15 & (*(v20) * (230527317 + *(v20) * 8) ^ 859738854);
    v15 = *(v20) << ((char)(64 - (1 | 15 & (*(v20) * (230527317 + *(v20) * 8) ^ 859738854))) & 63) | *(v20) >> (v21 & 63);
    v16 = *(v20) * 8 + *(v20) - 4292036;
    v22 = 1 | 7 & (*(v20) << ((char)(64 - (1 | 15 & (*(v20) * (230527317 + *(v20) * 8) ^ 859738854))) & 63) | *(v20) >> (v21 & 63)) - (*(v20) * 8 + *(v20) - 4292036);
    tmp_2561 = *(v20) * 64482107 >> ((char)v22 & 63);
    v17 = *(v20) * 64482107 >> ((char)v22 & 63);
    tmp_1855 = *(v20) * 8 + *(v20) - 4292036 >> (64 - (1 | 15 & *(v20) * 64482107 >> ((char)v22 & 63) >> 2) & 63);
    v0 = ...;
    if (v0)
    {
        v5 = v15 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v15 << ((char)v3 & 63);
        v6 = v15 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v15 >> ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v18 = v13;
        v13 = *((int *)((char *)&v13 + 4));
        v14 = v18;
        v3 = v1 + v17;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v3 = v17 | v1;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= *((long long *)&v13);
        v13 = v1;
    }
    v7 = v17 & v16;
    v6 = v7 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v5 = v15 + v13;
    v4 = v5 >> ((char)v4 & 63);
    v8 = v17 & v16;
    v7 = v8 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v6 = v15 + v13;
    v5 = v6 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v11 - v12;
    v3 = v10 + v9;
    v2 &= v3;
    v1 = v2 << ((char)v1 & 63);
    *(v25) = v1;
    return 0;
}
