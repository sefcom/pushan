int VM_1()
{
    unsigned long v0;  // [bp-0x2b0], Other Possible Types: unsigned long long *, unsigned int, char *, char, unsigned short *, unsigned int *, unsigned short, unsigned long long
    unsigned long v1;  // [bp-0x2a8], Other Possible Types: unsigned long long, void*, unsigned int, unsigned int *, char *, unsigned short *, unsigned long long *
    unsigned long v2;  // [bp-0x2a0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x298], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x288], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long long v6;  // [bp-0x280], Other Possible Types: void*, unsigned long
    unsigned long v7;  // [bp-0xa8], Other Possible Types: unsigned short
    char v8;  // [bp-0xa6]
    unsigned short v9;  // [bp-0xa4]
    char v10;  // [bp-0xa2]
    unsigned long long v11;  // [bp-0xa0], Other Possible Types: unsigned short, unsigned long
    unsigned short v12;  // [bp-0x9c]
    unsigned short v13;  // [bp-0x9a]
    unsigned long v14;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    unsigned int v15;  // [bp-0x94]
    unsigned long v16;  // [bp-0x90]
    unsigned long long v17;  // [bp-0x88]
    unsigned long v18;  // [bp-0x80], Other Possible Types: unsigned long long
    unsigned long v19;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x74]
    unsigned long v21;  // [bp-0x70]
    unsigned short v22;  // [bp-0x6e]
    char v23;  // [bp-0x6d]
    unsigned short v24;  // [bp-0x6c]
    char v25;  // [bp-0x6b]
    unsigned short v26;  // [bp-0x68]
    void* v27;  // [bp-0x64], Other Possible Types: unsigned long long
    char v28;  // [bp-0x5c]
    unsigned short v29;  // [bp-0x5a]
    char v30;  // [bp-0x58]
    unsigned short v31;  // [bp-0x56]
    char v32;  // [bp-0x4b]
    unsigned int v33;  // [bp-0x48]
    unsigned short v34;  // [bp-0x44]
    char v35;  // [bp-0x3c]
    unsigned short v36;  // [bp-0x30]
    unsigned short v37;  // [bp-0x2e]
    unsigned long long *v39;  // rdi
    unsigned long v40;  // rsi

    v7 = 248177810 ^ *(v39);
    v11 = ((248177810 ^ *(v39)) + *(v39)) * 8646911284551665841;
    v17 = ((*(v39) << ((char)(64 - (1 | 15 & (248177810 ^ *(v39)))) & 63) | *(v39) >> ((char)(1 | 15 & (248177810 ^ *(v39))) & 63)) * 0x2000000000000000 | (*(v39) << ((char)(64 - (1 | 15 & (248177810 ^ *(v39)))) & 63) | *(v39) >> ((char)(1 | 15 & (248177810 ^ *(v39))) & 63)) >> 3) + *(v39);
    v18 = *(v39) * 383725239 - ((248177810 ^ *(v39)) + 434764389 & 727493021);
    v19 = *(v39) * 8;
    v21 = *(v39) - *(v39) * 8 - (((248177810 ^ *(v39)) + *(v39)) * 8646911284551665841 - 806814969);
    v14 = (15 & ((*(v39) << ((char)(64 - (1 | 15 & (248177810 ^ *(v39)))) & 63) | *(v39) >> ((char)(1 | 15 & (248177810 ^ *(v39))) & 63)) * 0x2000000000000000 | (*(v39) << ((char)(64 - (1 | 15 & (248177810 ^ *(v39)))) & 63) | *(v39) >> ((char)(1 | 15 & (248177810 ^ *(v39))) & 63)) >> 3) + *(v39)) * 8 | 407491022 | *(v39);
    v26 = *((short *)((char *)&v21 + 4));
    v24 = *((short *)((char *)&v21 + 2));
    v22 = v26;
    v16 = ((*(v39) << ((char)(64 - (1 | 15 & (248177810 ^ *(v39)))) & 63) | *(v39) >> ((char)(1 | 15 & (248177810 ^ *(v39))) & 63)) * 0x2000000000000000 | (*(v39) << ((char)(64 - (1 | 15 & (248177810 ^ *(v39)))) & 63) | *(v39) >> ((char)(1 | 15 & (248177810 ^ *(v39))) & 63)) >> 3) + *(v39) * 383725239 - ((248177810 ^ *(v39)) + 434764389 & 727493021);
    v27 = 0;
    while (true)
    {
        v0 = v27 < 6;
        if (!v0)
            break;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v6 = v27 * 8;
        v5 = v6 + &v7;
        v5 = *(v5);
        v4 = v5 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v4 = v27 * 8;
        v3 = v4 + &v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v6 = v27 * 8;
        v5 = v6 + &v7;
        v5 = *(v5);
        v4 = v5 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v5 = v27 * 8;
        v4 = v5 + &v7;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v27 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v18 | v2;
        v16 = v1;
        v1 = v27 * 8;
        v0 = v1 + (char *)&v7;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v21 + v2;
        *(v0) = v1;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v28 = v0;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 3 + v0;
        v0 = *(v0);
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 3 + v1;
        *(v1) = v28;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v29 = v0;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v29;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v5 = 2 + v27;
        v4 = v5 * 8;
        v3 = v4 + &v7;
        v3 = *(v3);
        v2 = v3 & v7;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v27 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = v16 * v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v2 = 15 & v17;
        v1 = v2 * 4;
        v1 |= v7;
        v7 = v1;
        v1 = v27 * 8;
        v0 = v1 + (char *)&v7;
        v3 = v27 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v3 = v27 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v2 = v27 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 -= v14;
        v21 = v1;
        v1 = 1 + v27;
        v27 = v1;
    }
    v2 = 31 & v14;
    v1 = v2 * 16;
    v1 |= v14;
    v14 = v1;
    v4 = 15 & v7;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v7 << ((char)v2 & 63);
    v4 = 15 & v7;
    v3 = 1 | v4;
    v3 = v7 >> ((char)v3 & 63);
    v2 |= v3;
    v2 = 31 & v2;
    v1 = v2 * 8;
    v1 |= v11;
    v11 = v1;
    v2 = v18 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v17 >> ((char)v0 & 63);
    v2 = v18 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v17 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v21 ^ v19;
    v0 -= v1;
    v3 = v16 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v14 >> ((char)v1 & 63);
    v3 = v16 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v14 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v7 * v11;
    v1 += v2;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = 7 & v11;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v30 = *((char *)&v7 + 2);
        v8 = *((char *)&v7 + 6);
        v10 = v30;
        v31 = v19;
        v19 = *((short *)((char *)&v19 + 4));
        v20 = v31;
        v1 = v7 - v19;
        v7 = v1;
    }
    else
    {
        v2 = 63 & v18;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v1 = v11 * v11;
        v17 = v1;
        v1 = v21 | v16;
        v18 = v1;
        v1 = v16 - v11;
        v14 = v1;
        v1 = *((int *)((char *)&v14 + 4));
        v15 = v14;
        v14 = v1;
        v3 = v18 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v21 << ((char)v1 & 63);
        v3 = v18 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v21 >> ((char)v2 & 63);
        v1 |= v2;
        v19 = v1;
    }
    v27 = 0;
    while (true)
    {
        v0 = v27 < 6;
        if (!v0)
            break;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v32 = v0;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 7 + v0;
        v0 = *(v0);
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 7 + v1;
        *(v1) = v32;
        v1 = v27 * 8;
        v0 = v1 + (char *)&v7;
        v2 = 15 & v19;
        v1 = v2 * 4;
        v3 = v27 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v27 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v33 = v1;
        v1 = v27 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v2 = v27 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v27 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v33;
        v2 = v27 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v33 = v1;
        v1 = v27 * 8;
        v0 = v1 + (char *)&v7;
        v2 = v27 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v27 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v33;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v5 = 2 + v27;
        v4 = v5 * 8;
        v3 = v4 + &v7;
        v3 = *(v3);
        v2 += (char *)v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v1 = 1 + v27;
        v27 = v1;
    }
    v1 = 7 & v16;
    v0 = 1 | v1;
    v0 = v14 << ((char)v0 & 63);
    v1 = v7 * v11;
    v0 += v1;
    v1 = v21 | v19;
    v3 = 7 & v18;
    v2 = 1 | v3;
    v2 = v17 << ((char)v2 & 63);
    v1 += v2;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = 63 & v19;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v34 = *((short *)((char *)&v11 + 6));
        v13 = *((short *)((char *)&v11 + 4));
        v12 = v34;
        v34 = v11;
        v11 = v13;
        v13 = v34;
        v35 = *((char *)&v21 + 5);
        v25 = *((char *)&v21 + 3);
        v23 = v35;
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v17 << ((char)v2 & 63);
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v17 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v1 = v17 - v21;
        v1 = v17 + v1;
        v18 = v1;
        v3 = v16 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v14 << ((char)v1 & 63);
        v3 = v16 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v14 >> ((char)v2 & 63);
        v1 |= v2;
        v7 = v1;
        v4 = v18 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v14 >> ((char)v2 & 63);
        v4 = v18 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v14 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v2 = 15 & v1;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v36 = *((short *)((char *)&v7 + 4));
        v9 = v7;
        v7 = v36;
    }
    v27 = 1;
    while (true)
    {
        v0 = v27 < 7;
        if (!v0)
            break;
        v2 = 1 + v27;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v37 = v0;
        v2 = 1 + v27;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 3;
        v0 = *(v0);
        v3 = 1 + v27;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = 1 + v27;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v37;
        v4 = 1 + v27;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *((long long *)v2);
        v1 = v2 & v14;
        v19 = v1;
        v2 = -1 + v27;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v2 = 63 & v16;
        v1 = v2 * 16;
        v4 = -1 + v27;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v27 * 8;
        v0 = v1 + (char *)&v7;
        v3 = -1 + v27;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = v18 * v1;
        *(v0) = v1;
        v2 = 1 + v27;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v6 = -1 + v27;
        v5 = v6 * 8;
        v4 = v5 + &v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v19 << ((char)v1 & 63);
        v6 = -1 + v27;
        v5 = v6 * 8;
        v4 = v5 + &v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v19 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v27;
        v27 = v1;
    }
    v2 = v16 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v18 << ((char)v1 & 63);
    v21 = v1;
    v2 = 15 & v16;
    v1 = v2 * 8;
    v1 |= v18;
    v18 = v1;
    v2 = v19 * v17;
    v2 = 15 & v2;
    v1 = v2 * 4;
    v1 |= v14;
    v14 = v1;
    v0 = v40;
    v3 = 15 & v16;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v14 >> ((char)v1 & 63);
    v3 = 15 & v16;
    v2 = 1 | v3;
    v2 = v14 << ((char)v2 & 63);
    v1 |= v2;
    v4 = v11 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v7 << ((char)v2 & 63);
    v4 = v11 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v7 >> ((char)v3 & 63);
    v2 |= v3;
    v1 += v2;
    v6 = v21 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v19 >> ((char)v4 & 63);
    v6 = v21 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v19 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v3 = v17 - v18;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 ^ v1;
    *(v0) = v1;
    return 0;
}
