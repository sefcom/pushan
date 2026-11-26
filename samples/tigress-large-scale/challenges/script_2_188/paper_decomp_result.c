int VM_1()
{
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long, unsigned short *, unsigned int, char *, unsigned int *, unsigned long long *, void*
    unsigned long v1;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned long long *, unsigned short, unsigned short *, void*, char *, char, unsigned int *
    unsigned long v2;  // [bp-0x290], Other Possible Types: void*, unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, void*
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x98], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int
    char v7;  // [bp-0x8e]
    unsigned int v8;  // [bp-0x8c]
    char v9;  // [bp-0x8b]
    unsigned long v10;  // [bp-0x88]
    unsigned short v11;  // [bp-0x84]
    unsigned short v12;  // [bp-0x82]
    unsigned long long v13;  // [bp-0x80]
    unsigned long v14;  // [bp-0x78], Other Possible Types: unsigned short, unsigned long long
    char v15;  // [bp-0x77]
    unsigned short v16;  // [bp-0x76]
    char v17;  // [bp-0x74]
    unsigned short v18;  // [bp-0x72]
    unsigned long long v19;  // [bp-0x70], Other Possible Types: unsigned long, char
    char v20;  // [bp-0x69]
    unsigned long long v21;  // [bp-0x68]
    unsigned long long v22;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v23;  // [bp-0x5c]
    char v24;  // [bp-0x58]
    unsigned short v25;  // [bp-0x56]
    void* v26;  // [bp-0x50]
    unsigned short v27;  // [bp-0x48]
    char v28;  // [bp-0x46]
    unsigned short v29;  // [bp-0x3e]
    unsigned int v30;  // [bp-0x3c]
    unsigned short v31;  // [bp-0x38]
    char v32;  // [bp-0x36]
    unsigned short v33;  // [bp-0x34]
    char v34;  // [bp-0x32]
    unsigned int v35;  // [bp-0x2c]
    char v36;  // [bp-0x28]
    char v37;  // [bp-0x27]
    unsigned long long *v39;  // rdi
    unsigned long v40;  // rsi

    v6 = (79549909 ^ *(v39)) * 2 - 1448077003 & (*(v39) >> 59 | *(v39) * 32);
    v10 = 466581602 - ((79549909 ^ *(v39)) * 2 - 1448077003 & (*(v39) >> 59 | *(v39) * 32)) | *(v39) >> 63 | *(v39) * 2;
    v14 = 356869948 & *(v39);
    v19 = (*(v39) >> ((char)(64 - (1 | 15 & (79549909 ^ *(v39)) * 2 - 1448077003 & (*(v39) >> 59 | *(v39) * 32))) & 63) | *(v39) << ((char)(1 | 15 & (79549909 ^ *(v39)) * 2 - 1448077003 & (*(v39) >> 59 | *(v39) * 32)) & 63)) * -106601590;
    v21 = *(v39) * 2;
    v22 = *(v39) >> ((char)(64 - (1 | 15 & (79549909 ^ *(v39)))) & 63) | *(v39) << ((char)(1 | 15 & (79549909 ^ *(v39))) & 63);
    v24 = v19;
    v19 = *((char *)&v19 + 7);
    v20 = v24;
    v25 = *((short *)((char *)&v10 + 6));
    v12 = *((short *)((char *)&v10 + 4));
    v11 = v25;
    v5 = (15 & (79549909 ^ *(v39)) * 2 - 1448077003 & (*(v39) >> 59 | *(v39) * 32)) * 4 | (79549909 ^ *(v39)) * 2;
    v13 = ...;
    v26 = 0;
    while (true)
    {
        v0 = v26 < 6;
        if (!v0)
            break;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v1 = 63 & v1;
        v0 = v1 * 16;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        *(v1) = v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v6;
        v6 = v0;
        v1 = v26 * 8;
        v0 = v1 + &v5;
        v0 = *(v0);
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v0 += v1;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        *(v1) = v0;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = 2 + v1;
        v1 = *(v1);
        v27 = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 2 + v0;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = v1 + &v5;
        *(v0) = v27;
        v1 = 7 & v6;
        v0 = v1 * 4;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v0 |= v1;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v5;
        *(v1) = v0;
        v1 = v5 - v13;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v6;
        v6 = v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = 3 + v1;
        v1 = *(v1);
        v28 = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 3 + v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 += 5;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 5 + v0;
        *(v0) = v28;
        v0 = *((int *)((char *)&v6 + 4));
        v8 = v6;
        v6 = v0;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = v1 + &v5;
        v0 = *(v0);
        v2 = v26 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v0 = v1 * v0;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v5;
        *(v1) = v0;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v3 = v26 * 8;
        v2 = v3 + &v5;
        v2 = *(v2);
        v1 = v2 * v1;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v5;
        v5 = v0;
        v2 = v5 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = *((long long *)&v6) << ((char)v1 & 63);
        v4 = v5 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = *((long long *)&v6) >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        *(v1) = v0;
        v2 = v5 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = 2 + v26;
        v3 = v4 * 8;
        v2 = v3 + &v5;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v4 = 2 + v26;
        v3 = v4 * 8;
        v2 = v3 + &v5;
        v2 = *(v2);
        v4 = v5 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        *(v1) = v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v29 = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = v1 + &v5;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 += 3;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 += 3;
        *(v0) = v29;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 4 + v0;
        v0 = *(v0);
        v30 = v0;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = v1 + &v5;
        v0 = *(v0);
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        *(v1) = v30;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v31 = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = v1 + &v5;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 2 + v0;
        *(v0) = v31;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = 2 + v1;
        v1 = *(v1);
        v31 = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 2 + v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 4 + v0;
        *(v0) = v31;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = 4 + v1;
        v1 = *(v1);
        v32 = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 4 + v0;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = &v1[3];
        v1 = *(v1);
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = &v0[3];
        *(v0) = v32;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 += 3;
        v1 = *(v1);
        v33 = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 += 3;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v5;
        v0 = 2 + v0;
        *(v0) = v33;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v5;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v5;
        v5 = v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v5;
        v1 += 5;
        v1 = *(v1);
        v34 = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = v1 + &v5;
        *(v0) = v34;
        v3 = v26 * 8;
        v2 = v3 + &v5;
        v2 = *(v2);
        v1 = v2 & v14;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v14;
        v14 = v0;
        v0 = 2 + v26;
        v26 = v0;
    }
    v0 = v13 & v10;
    v1 = v5 * v6;
    v0 |= v1;
    v1 = v22 ^ v21;
    v2 = v19 | v14;
    v1 = v2 - v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = *((short *)((char *)&v14 + 2));
        v16 = v14;
        v14 = *((short *)((char *)&v14 + 6));
        v18 = v1;
        v35 = v22;
        v22 = *((int *)((char *)&v22 + 4));
        v23 = v35;
        v36 = *((char *)&v6 + 5);
        v9 = *((char *)&v6 + 2);
        v7 = v36;
        v0 = v14 | v19;
        v5 = v0;
        v1 = v13 + v6;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v1 = v10 + v0;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v37 = *((char *)&v14 + 1);
        v15 = *((char *)&v14 + 4);
        v17 = v37;
        v1 = 15 & v13;
        v0 = v1 * 8;
        v0 |= *((long long *)&v22);
        v22 = v0;
        v0 = v14 | v6;
        v6 = v0;
        v2 = v22 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v22 << ((char)v1 & 63);
        v4 = v22 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v22 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v21;
        v21 = v0;
    }
    v1 = 15 & v6;
    v0 = v1 * 4;
    v0 |= v5;
    v5 = v0;
    v0 = v6 + v13;
    v19 = v0;
    v2 = v22 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v21 >> ((char)v1 & 63);
    v3 = v19 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v14 >> ((char)v2 & 63);
    v0 = v1 * v0;
    v1 = v13 + v10;
    v2 = v6 + v5;
    v1 += v2;
    v0 += v1;
    v1 = v40;
    *(v1) = v0;
    return 0;
}
