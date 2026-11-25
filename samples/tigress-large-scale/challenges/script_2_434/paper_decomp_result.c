int VM_1()
{
    int tmp_443;  // tmp #443
    int tmp_453;  // tmp #453
    unsigned int v0;  // [bp-0x280], Other Possible Types: unsigned short
    int tmp_6273;  // tmp #6273
    int tmp_6719;  // tmp #6719
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long v3;  // [bp-0x268], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x260]
    unsigned long long v5;  // [bp-0x258]
    unsigned long long v6;  // [bp-0x78]
    unsigned long v7;  // [bp-0x70], Other Possible Types: unsigned long long
    char v8;  // [bp-0x6c]
    char v9;  // [bp-0x69]
    unsigned long long v10;  // [bp-0x68]
    unsigned int v11;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned int v12;  // [bp-0x5c]
    unsigned long v13;  // [bp-0x58], Other Possible Types: unsigned int, unsigned short
    unsigned short v14;  // [bp-0x56]
    unsigned int v15;  // [bp-0x54]
    unsigned short v16;  // [bp-0x52]
    unsigned long v17;  // [bp-0x50]
    unsigned long v18;  // [bp-0x48]
    unsigned long v19;  // [bp-0x40]
    char v20;  // [bp-0x38]
    unsigned int v21;  // [bp-0x36]
    unsigned short v22;  // [bp-0x32]
    unsigned int v23;  // [bp-0x30]
    unsigned long long *v25;  // rdi
    unsigned long long *v29;  // rsi

    v7 = 46635968 + (*(v25) >> 63 | *(v25) * 2) + (*(v25) * 0x800000000000000 | *(v25) >> 5);
    v10 = 46635968 + (*(v25) >> 63 | *(v25) * 2) + (*(v25) * 0x800000000000000 | *(v25) >> 5) >> 7 ^ (993912702 | *(v25));
    *((unsigned long long *)&v11) = *(v25) * (*(v25) >> 63 | *(v25) * 2);
    v13 = ...;
    v17 = ...;
    tmp_443 = ...;
    v19 = ...;
    v20 = *((char *)&v7 + 4);
    v8 = *((char *)&v7 + 7);
    v9 = v20;
    v21 = v13;
    v13 = *((int *)((char *)&v13 + 4));
    v15 = v21;
    v18 = *(v25) * (*(v25) >> 63 | *(v25) * 2) + tmp_443;
    v22 = *((short *)((char *)&v13 + 2));
    v14 = *((short *)((char *)&v15 + 2));
    tmp_453 = v13;
    v0 = tmp_453;
    v16 = v0;
    v13 = v22;
    v6 = ...;
    tmp_6273 = ...;
    v13 = ...;
    tmp_6719 = ...;
    v0 = ...;
    if (v0)
    {
        v3 = v6 + v10;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | *((long long *)&v11);
        v11 = v1;
        v3 = v18 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v19 << ((char)v2 & 63);
        v4 = v18 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v19 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v18 = v1;
        v1 = v7 & v19;
        v19 = v1;
        v2 = 15 & v13;
        v2 *= 4;
        v1 = v2 | v7;
        v7 = v1;
        v2 = v17 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v7 >> ((char)v1 & 63);
        v5 = v17 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v7 << ((char)v3 & 63);
        v1 = v2 | v1;
        v10 = v1;
        v2 = v11 >> 1;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v17 >> ((char)v1 & 63);
        v7 = v1;
        v3 = v19 + v17;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v6;
        v6 = v1;
        v0 = *((int *)((char *)&v11 + 4));
        v23 = v0;
        v0 = v11;
        v12 = v0;
        v0 = v23;
        v11 = v0;
    }
    v1 = v7 | v6;
    v2 = v10 * *((long long *)&v11);
    v1 = v2 | v1;
    v2 = v17 & v13;
    v3 = v18 * v19;
    v2 = v3 | v2;
    v1 = v2 + v1;
    *(v29) = v1;
    return 0;
}
