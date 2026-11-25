int VM_1()
{
    unsigned long long v0;  // [bp-0x2c0], Other Possible Types: unsigned long, unsigned short *, unsigned int *, unsigned int, unsigned long long *, void*
    unsigned long v1;  // [bp-0x2b8], Other Possible Types: unsigned long long *, unsigned long long, unsigned short *, unsigned short, unsigned int, unsigned int *
    unsigned long v2;  // [bp-0x2b0], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v3;  // [bp-0x2a8], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x2a0], Other Possible Types: unsigned long long *, unsigned long, void*
    unsigned long long v5;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0xb8], Other Possible Types: unsigned int
    unsigned int v8;  // [bp-0xb4]
    unsigned long long v9;  // [bp-0xb0]
    unsigned long long v10;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned short
    unsigned short v11;  // [bp-0xa2]
    unsigned long v12;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned int
    unsigned short v13;  // [bp-0x9e]
    char v14;  // [bp-0x9d]
    unsigned int v15;  // [bp-0x9c]
    unsigned short v16;  // [bp-0x9a]
    char v17;  // [bp-0x99]
    unsigned long long v18;  // [bp-0x98]
    unsigned long long v19;  // [bp-0x90], Other Possible Types: unsigned long
    char v20;  // [bp-0x8f]
    char v21;  // [bp-0x8c]
    char v22;  // [bp-0x8b]
    char v23;  // [bp-0x8a]
    unsigned long long v24;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long
    char v25;  // [bp-0x85]
    unsigned int v26;  // [bp-0x84]
    char v27;  // [bp-0x82]
    unsigned long long v28;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned short v29;  // [bp-0x78]
    char v30;  // [bp-0x76]
    char v31;  // [bp-0x73]
    unsigned int v32;  // [bp-0x70]
    char v33;  // [bp-0x64]
    unsigned long long v34;  // [bp-0x5c], Other Possible Types: void*
    unsigned short v35;  // [bp-0x52]
    unsigned short v36;  // [bp-0x50]
    unsigned short v37;  // [bp-0x4e]
    char v38;  // [bp-0x47]
    unsigned int v39;  // [bp-0x44]
    unsigned int v40;  // [bp-0x40]
    unsigned int v41;  // [bp-0x38]
    unsigned short v42;  // [bp-0x34]
    unsigned short v43;  // [bp-0x2c]
    unsigned long long *v45;  // rdi
    unsigned long long *v46;  // rsi

    v7 = *(v45) >> 49 | *(v45) * 0x8000;
    v9 = 228956469 | *(v45);
    v10 = *(v45) >> 1;
    v12 = 80644560136821370 + (*(v45) >> 49 | *(v45) * 0x8000) + *(v45);
    v18 = *(v45) - (80644560136821370 + (*(v45) >> 49 | *(v45) * 0x8000) + *(v45));
    v19 = (548427313 | 80644560136821370 + (*(v45) >> 49 | *(v45) * 0x8000) + *(v45) | *(v45) >> 49 | *(v45) * 0x8000) + (*(v45) << ((char)(1 | 7 & *(v45) >> 1) & 63));
    v24 = *(v45) >> ((char)(64 - (1 | 15 & (*(v45) >> 1) + 129488270 >> 3)) & 63) | *(v45) << ((char)(1 | 15 & (*(v45) >> 1) + 129488270 >> 3) & 63);
    v28 = ((*(v45) >> 49 | *(v45) * 0x8000) * 0x80000000000000 | (*(v45) >> 49 | *(v45) * 0x8000) >> 9) + *(v45) - (228956469 | *(v45));
    v0 = ...;
    if (v0)
    {
        v1 = v7 + v19;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v24;
        v24 = v0;
        v0 = v19 + v10;
        v28 = v0;
        v4 = 15 & v28;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v10 >> ((char)v2 & 63);
        v4 = 15 & v28;
        v3 = 1 | v4;
        v2 = v10 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v7;
        v7 = v0;
        v0 = 31 & v10;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
        v29 = *((short *)((char *)&v12 + 2));
        v13 = *((short *)((char *)&v12 + 6));
        v16 = v29;
        v0 = v7 * v19;
        v9 = v0;
        v1 = v12 + v18;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
    }
    v0 = v28 & v24;
    v4 = 15 & v19;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v18 << ((char)v2 & 63);
    v4 = 15 & v19;
    v3 = 1 | v4;
    v2 = v18 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 * v0;
    v1 = v10 * v12;
    v2 = v9 & v7;
    v1 += v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v0 = v7 - v12;
        v19 = v0;
        v32 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v8 = v32;
        v1 = v0 + v9;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= *((long long *)&v7);
        v7 = v0;
        v0 = v9 + v19;
        v28 = v0;
        v0 = 31 & v12;
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v0 = v9 * v0;
        v9 = v0;
        v0 = 31 & v10;
        v0 *= 16;
        v0 |= v9;
        v9 = v0;
        v0 = 15 & v12;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v4 = v18 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v19 << ((char)v1 & 63);
        v4 = v18 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v19 >> ((char)v2 & 63);
        v0 |= v1;
        v12 = v0;
        v4 = v0 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v10 << ((char)v2 & 63);
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v28;
        v28 = v0;
        v0 = 31 & v9;
        v0 *= 8;
        v0 |= v7;
        v7 = v0;
    }
    else
    {
        v1 = v9 * v19;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
        v30 = *((char *)&v19 + 5);
        v22 = *((char *)&v19 + 6);
        v23 = v30;
        v1 = v9 | v12;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
        v1 = v19 + v28;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v18;
        v18 = v0;
        v3 = v28 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v10 >> ((char)v1 & 63);
        v7 = v0;
        v0 = 7 & v18;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v31 = *((char *)&v12 + 7);
        v17 = *((char *)&v12 + 3);
        v14 = v31;
        v0 = 31 & v7;
        v0 *= 16;
        v0 |= v28;
        v28 = v0;
        v0 = v12 - v7;
        v19 = v0;
    }
    v33 = *((char *)&v19 + 1);
    v20 = *((char *)&v19 + 4);
    v21 = v33;
    v0 = v10 + v19;
    v24 = v0;
    v1 = v28 * v7;
    v0 = 7 & v1;
    v0 *= 4;
    v0 |= v10;
    v10 = v0;
    v1 = *((int *)((char *)&v24 + 4));
    v26 = v24;
    v24 = v1;
    v34 = 0;
    while (true)
    {
        v0 = v34 < 6;
        if (!v0)
            break;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        v35 = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        *(v0) = v35;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        v1 = *(v1);
        v35 = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 2;
        *(v0) = v35;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v4 = v34 * 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 <<= (char)v1 & 63;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v4 = 2 + v34;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v7 + v2;
        v0 = 15 & v1;
        v0 *= 8;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        v1 = *(v1);
        v36 = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v36;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v6 = 2 + v34;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v4 >>= 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 = 15 & v1;
        v0 *= 4;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = v34 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v12 + v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v3 = v34 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 8;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v37 = v10;
        v10 = *((short *)((char *)&v10 + 6));
        v11 = v37;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 4;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v0 = 1 + v34;
        v34 = v0;
    }
    v34 = 1;
    while (true)
    {
        v0 = v34 < 6;
        if (!v0)
            break;
        v38 = *((char *)&v26 + 2);
        v27 = *((char *)&v24 + 3);
        v25 = v38;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v0 += v12;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v39 = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v39;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v39 = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        *(v0) = v39;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 16;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v40 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v15 = v40;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 * v0;
        v28 = v0;
        v0 = 31 & v9;
        v0 *= 16;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v41 = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v41;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v41 = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        *(v0) = v41;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v6 = 2 + v34;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v4 >>= 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 = 15 & v1;
        v0 *= 4;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v42 = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 2;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v42;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        v43 = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v34;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v43;
        v0 = 2 + v34;
        v34 = v0;
    }
    v0 = v19 | v18;
    v12 = v0;
    v0 = 7 & v9;
    v0 *= 4;
    v0 |= v12;
    v12 = v0;
    v3 = 15 & v19;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v18 >> ((char)v1 & 63);
    v3 = 15 & v19;
    v2 = 1 | v3;
    v1 = v18 << ((char)v2 & 63);
    v0 |= v1;
    v4 = 15 & v28;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = *((long long *)&v24) >> ((char)v2 & 63);
    v4 = 15 & v28;
    v3 = 1 | v4;
    v2 = *((long long *)&v24) << ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 ^ v0;
    v5 = v9 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v7 >> ((char)v2 & 63);
    v5 = v9 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v7 << ((char)v3 & 63);
    v1 |= v2;
    v5 = v12 | v10;
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v6 = v9 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v7 >> ((char)v3 & 63);
    v6 = v9 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v7 << ((char)v4 & 63);
    v2 |= v3;
    v5 = v12 | v10;
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 &= v1;
    *(v46) = v0;
    return 0;
}
