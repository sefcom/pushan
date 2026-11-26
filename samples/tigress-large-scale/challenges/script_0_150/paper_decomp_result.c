int VM_1()
{
    unsigned long v0;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned short *, unsigned int, unsigned long long *, void*
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *, unsigned short, unsigned short *, void*, unsigned int, char
    unsigned long v2;  // [bp-0x170], Other Possible Types: void*, unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v4;  // [bp-0x160], Other Possible Types: unsigned long long *
    unsigned long v5;  // [bp-0x158], Other Possible Types: void*
    unsigned long v6;  // [bp-0x150]
    unsigned long long v7;  // [bp-0x78]
    unsigned long long v8;  // [bp-0x70], Other Possible Types: char, unsigned int
    unsigned int v9;  // [bp-0x6c]
    char v10;  // [bp-0x6a]
    unsigned long long v11;  // [bp-0x68]
    unsigned long v12;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v13;  // [bp-0x5c]
    unsigned long v14;  // [bp-0x58]
    unsigned long v15;  // [bp-0x50], Other Possible Types: unsigned short
    unsigned short v16;  // [bp-0x4c]
    unsigned long v17;  // [bp-0x48]
    unsigned long v18;  // [bp-0x46], Other Possible Types: char
    char v19;  // [bp-0x41]
    unsigned long long v20;  // [bp-0x40]
    unsigned int v21;  // [bp-0x30]
    void* v22;  // [bp-0x24]
    unsigned short v23;  // [bp-0x1c]
    unsigned short v24;  // [bp-0x1a]
    char v25;  // [bp-0x18]
    unsigned short v26;  // [bp-0x16]
    unsigned long long *v28;  // rdi
    unsigned long long *v29;  // rsi

    v7 = (*(v28) >> 55 | *(v28) * 0x200) * 1211009833;
    v8 = 981483256 + (*(v28) >> 55 | *(v28) * 0x200) * 1211009833 + *(v28) * 32;
    v11 = (968125763 | *(v28)) * (__ROL__((*(v28) >> 55 | *(v28) * 0x200) * 1211009833, 5) + 981483256 + (*(v28) >> 55 | *(v28) * 0x200) * 1211009833 + *(v28) * 32);
    v12 = *(v28) * 0x2000000000000 | *(v28) >> 15;
    v14 = *(v28) >> ((char)(64 - (1 | 15 & (968125763 | *(v28)) * (__ROL__((*(v28) >> 55 | *(v28) * 0x200) * 1211009833, 5) + 981483256 + (*(v28) >> 55 | *(v28) * 0x200) * 1211009833 + *(v28) * 32) >> 4)) & 63) | *(v28) << ((char)(1 | 15 & (968125763 | *(v28)) * (__ROL__((*(v28) >> 55 | *(v28) * 0x200) * 1211009833, 5) + 981483256 + (*(v28) >> 55 | *(v28) * 0x200) * 1211009833 + *(v28) * 32) >> 4) & 63);
    v15 = ...;
    v17 = *(v28) >> ((char)(1 | 7 & (*(v28) * 0x2000000000000 | *(v28) >> 15) >> 3) & 63);
    v20 = ...;
    v0 = ...;
    if (v0)
    {
        v1 = *((int *)((char *)&v12 + 4));
        v13 = v12;
        v12 = v1;
        v1 = 31 & v14;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
    }
    else
    {
        v1 = 31 & v7;
        v0 = v1 * 16;
        v0 |= v11;
        v11 = v0;
        v1 = 15 & v15;
        v0 = v1 * 8;
        v0 |= v20;
        v20 = v0;
        v1 = v14 ^ v15;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v15;
        v0 = v12 + v0;
        v15 = v0;
        v1 = 7 & v11;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v1 = v14 ^ v0;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v11;
        v11 = v0;
        v1 = 31 & v15;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
        v1 = *((char *)&v8 + 6);
        v10 = v8;
        v8 = v1;
        v21 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v9 = v21;
        v0 = v11 + v20;
        v11 = v0;
        v0 = v17 - v0;
        v14 = v0;
        v0 = *((long long *)&v8) & v7;
        v8 = v0;
    }
    v22 = 0;
    while (true)
    {
        v0 = v22 < 7;
        if (!v0)
            break;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v23 = v1;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v23;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v23 = v1;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        *(v0) = v23;
        v0 = v17 + v11;
        v11 = v0;
        v1 = v12 * v20;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v20;
        v20 = v0;
        v6 = 1 + v22;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v4 = 1 + v22;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v6 = 1 + v22;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 1 + v22;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v12;
        v12 = v0;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        v24 = v1;
        v1 = v22 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v22 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        *(v0) = v24;
        v5 = v22 * 8;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v4 = 1 + v22;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v5 = v22 * 8;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 1 + v22;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v15;
        v15 = v0;
        v1 = v22 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v0 = (char *)v0 + -1 * v17;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v25 = *((char *)&v18 + 5);
        v19 = v18;
        v18 = v25;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v26 = v1;
        v1 = v22 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v22 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v26;
        v1 = 7 & v12;
        v0 = v1 * 4;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = *((short *)((char *)&v15 + 4));
        v16 = v15;
        v15 = v1;
        v0 = v15 | v20;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v22;
        v22 = v0;
    }
    v1 = v12 >> 4;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v0 = v11 >> ((char)v0 & 63);
    v2 = 7 & v8;
    v1 = 1 | v2;
    v1 = v7 << ((char)v1 & 63);
    v0 += v1;
    v3 = v20 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v17 << ((char)v1 & 63);
    v3 = v20 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v17 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v15 & v14;
    v1 += v2;
    v0 -= v1;
    *(v29) = v0;
    return 0;
}
