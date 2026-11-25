int VM_1()
{
    unsigned short *v0;  // [bp-0x290], Other Possible Types: unsigned short, unsigned int, unsigned long long *, unsigned long
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, void*, unsigned short *, unsigned long long *
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long, void*
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x268], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0x88], Other Possible Types: unsigned int
    char v7;  // [bp-0x86]
    unsigned int v8;  // [bp-0x84]
    char v9;  // [bp-0x83]
    char v10;  // [bp-0x82]
    char v11;  // [bp-0x81]
    unsigned long long v12;  // [bp-0x80]
    char v13;  // [bp-0x7c]
    char v14;  // [bp-0x7a]
    unsigned long long v15;  // [bp-0x78]
    char v16;  // [bp-0x73]
    char v17;  // [bp-0x71]
    unsigned long long v18;  // [bp-0x70]
    unsigned long long v19;  // [bp-0x68]
    unsigned long long v20;  // [bp-0x60]
    unsigned long v21;  // [bp-0x58]
    unsigned long v22;  // [bp-0x50]
    char v23;  // [bp-0x4f]
    char v24;  // [bp-0x4d]
    char v25;  // [bp-0x48]
    char v26;  // [bp-0x42]
    unsigned int v27;  // [bp-0x3e]
    char v28;  // [bp-0x3a]
    char v29;  // [bp-0x39]
    void* v30;  // [bp-0x38]
    unsigned short v31;  // [bp-0x30]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    v6 = 11776277280 | *(v33);
    v12 = 1338851113 ^ *(v33) * (11776277280 | *(v33));
    v15 = 11776277280 | *(v33) | *(v33);
    v18 = *(v33) - (1338851113 ^ *(v33) * (11776277280 | *(v33))) >> ((char)(1 | 7 & (11776277280 | *(v33) | *(v33)) << ((char)(1 | 7 & 933990629 - (11776277280 | *(v33)) >> 3) & 63) >> 2) & 63);
    v19 = (11776277280 | *(v33)) + *(v33);
    v20 = (443305370 | 1338851113 ^ *(v33) * (11776277280 | *(v33))) + (677113014 ^ *(v33));
    v21 = ...;
    v22 = ...;
    v0 = ...;
    if (v0)
    {
        v25 = *((char *)&v22 + 3);
        v24 = *((char *)&v22 + 1);
        v23 = v25;
        v3 = 63 & v21;
        v2 = v3 * 16;
        v1 = v2 | v20;
        v20 = v1;
        v26 = *((char *)&v6 + 2);
        v7 = *((char *)&v6 + 7);
        v11 = v26;
        v26 = *((char *)&v6 + 5);
        v9 = *((char *)&v6 + 6);
        v10 = v26;
        v3 = v15 ^ v22;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v18;
        v18 = v1;
        v27 = *((int *)((char *)&v6 + 4));
        v8 = v6;
        v6 = v27;
        v3 = v15 - v12;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v19;
        v19 = v1;
        v1 += v12;
        v22 = v1;
        v28 = *((char *)&v12 + 6);
        v14 = *((char *)&v12 + 4);
        v13 = v28;
    }
    v3 = 15 & v18;
    v2 = v3 * 4;
    v1 = v2 | v12;
    v12 = v1;
    v29 = *((char *)&v15 + 5);
    v16 = *((char *)&v15 + 7);
    v17 = v29;
    v3 = 15 & v15;
    v2 = v3 * 8;
    v1 = v2 | v18;
    v18 = v1;
    v30 = 0;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v2 = 2 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 = v12 | v1;
        *(v0) = v1;
        v2 = 2 + v30;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v5 = 2 + v30;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v31 = v0;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = v30 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 6 + v1;
        *(v1) = v31;
        v1 = 1 + v30;
        v30 = v1;
    }
    v2 = v21 * v22;
    v3 = v20 + v19;
    v2 += v3;
    v1 = v2 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v3 = v15 * v18;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v3 = v12 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v6 << ((char)v3 & 63);
    v4 = v12 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v6 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> ((char)v2 & 63);
    v4 = v15 * v18;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v4 = v12 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = v6 << ((char)v4 & 63);
    v5 = v12 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v6 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    *(v34) = v1;
    return 0;
}
