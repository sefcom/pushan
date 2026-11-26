int VM_1()
{
    int tmp_6630;  // tmp #6630
    unsigned int v0;  // [bp-0x2d0], Other Possible Types: unsigned long long *, unsigned short *, unsigned long, unsigned int *, unsigned long long, char
    unsigned long v1;  // [bp-0x2c8], Other Possible Types: unsigned long long, unsigned short, void*, unsigned short *, unsigned int *
    unsigned long v2;  // [bp-0x2c0], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *, unsigned short, unsigned short *
    unsigned long v3;  // [bp-0x2b8], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x2b0], Other Possible Types: unsigned long long, void*
    unsigned long v5;  // [bp-0x2a8], Other Possible Types: unsigned long long, void*
    unsigned long long v6;  // [bp-0x2a0], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0xc8], Other Possible Types: unsigned int, unsigned short
    unsigned short v8;  // [bp-0xc6]
    unsigned int v9;  // [bp-0xc4]
    unsigned long v10;  // [bp-0xc0], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0xbe]
    char v12;  // [bp-0xbd]
    char v13;  // [bp-0xbc]
    unsigned long v14;  // [bp-0xb8], Other Possible Types: unsigned long long
    unsigned long v15;  // [bp-0xb0], Other Possible Types: unsigned long long
    unsigned long v16;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int
    unsigned int v17;  // [bp-0xa4]
    unsigned long v18;  // [bp-0xa0], Other Possible Types: char, unsigned short
    char v19;  // [bp-0x9f]
    char v20;  // [bp-0x9e]
    unsigned short v21;  // [bp-0x9c]
    char v22;  // [bp-0x9b]
    char v23;  // [bp-0x9a], Other Possible Types: unsigned short
    char v24;  // [bp-0x99]
    unsigned short v25;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned short v26;  // [bp-0x92]
    unsigned long v27;  // [bp-0x90], Other Possible Types: unsigned long long
    char v28;  // [bp-0x8e]
    char v29;  // [bp-0x8d]
    char v30;  // [bp-0x8c]
    char v31;  // [bp-0x8b]
    char v32;  // [bp-0x88]
    char v33;  // [bp-0x7e]
    char v34;  // [bp-0x75]
    unsigned int v35;  // [bp-0x74]
    char v36;  // [bp-0x70]
    unsigned short v37;  // [bp-0x6e]
    void* v38;  // [bp-0x68]
    unsigned short v39;  // [bp-0x60]
    unsigned int v40;  // [bp-0x5c]
    unsigned short v41;  // [bp-0x58]
    unsigned int v42;  // [bp-0x50]
    char v43;  // [bp-0x4c]
    unsigned short v44;  // [bp-0x4a]
    unsigned short v45;  // [bp-0x3c]
    unsigned long long *v47;  // rdi
    unsigned long v50;  // rsi

    v7 = *(v47) >> 5;
    v14 = 1034605917 | *(v47);
    v15 = *(v47) * *(v47) * 468612331 >> ((char)(64 - (1 | 15 & 219370594 + (1034605917 | *(v47)) >> 2)) & 63) | *(v47) * *(v47) * 468612331 << ((char)(1 | 15 & 219370594 + (1034605917 | *(v47)) >> 2) & 63);
    v16 = (*(v47) >> 5 >> ((char)(64 - (1 | 15 & (1034605917 | *(v47)) >> 4)) & 63) | *(v47) >> 5 << ((char)(1 | 15 & (1034605917 | *(v47)) >> 4) & 63)) + *(v47);
    v18 = ...;
    v25 = (*(v47) >> 5) + *(v47);
    v10 = ...;
    v27 = ...;
    v32 = *((char *)&v27 + 4);
    v30 = *((char *)&v27 + 3);
    v29 = v32;
    tmp_6630 = ...;
    v0 = ...;
    if (v0)
    {
        v25 = *((short *)((char *)&v25 + 6));
        v2 = v10 * v27;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v2 = 7 & v1;
        v1 = 1 | v2;
        v1 = v7 >> ((char)v1 & 63);
        v16 = v1;
        v3 = v18 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v7 >> ((char)v2 & 63);
        v4 = v18 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v7 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
    }
    else
    {
        v33 = *((char *)&v18 + 7);
        v24 = *((char *)&v18 + 1);
        v19 = v33;
        v2 = v7 | v10;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v1 = v25 * v27;
        v15 = v1;
        v1 = v16 ^ v18;
        v27 = v1;
        v2 = 15 & v18;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v34 = *((char *)&v27 + 5);
        v31 = *((char *)&v27 + 3);
        v29 = v34;
        v34 = *((char *)&v27 + 2);
        v28 = v31;
        v31 = v34;
        v35 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v9 = v35;
        v3 = v14 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v10 >> ((char)v2 & 63);
        v4 = v14 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v10 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v1 += v10;
        v25 = v1;
        v36 = *((char *)&v10 + 3);
        v12 = *((char *)&v10 + 4);
        v13 = v36;
        v2 = v27 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v25 << ((char)v1 & 63);
        v3 = v27 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v25 >> ((char)v2 & 63);
        v1 |= v2;
        v14 = v1;
        v37 = v10;
        v10 = *((short *)((char *)&v10 + 2));
        v11 = v37;
    }
    v38 = 0;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v5 = v38 * 8;
        v4 = v5;
        v3 = v4 + &v7;
        v3 = *(v3);
        v2 = v15 + v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 |= v25;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v0 = v1 + &v7;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        v39 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 2 + v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = v2 + &v7;
        *(v1) = v39;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v40 = v0;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v7;
        v0 = *(v1);
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        *(v2) = v40;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v7;
        v0 = *(v1);
        v40 = v0;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        *(v2) = v0;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v40;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 6 + v2;
        v1 = *(v1);
        v41 = v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 6 + v1;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 2 + v1;
        *(v0) = v41;
        v2 = v38 * 8;
        v1 = v2;
        v0 = v1 + &v7;
        v3 = v16 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v25 >> ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 31 & v10;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v0 = v1 + &v7;
        v5 = v38 * 8;
        v4 = v5;
        v3 = v4 + &v7;
        v3 = *(v3);
        v2 = v27 + v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v5 = v38 * 8;
        v4 = v5;
        v3 = v4 + &v7;
        v3 = *(v3);
        v2 += (char *)v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v1 = 1 + v38;
        v38 = v1;
    }
    v2 = v18 * v27;
    v2 = 7 & v2;
    v1 = v2 * 4;
    v1 |= v16;
    v16 = v1;
    *((unsigned long *)&v1) = v10 + v10;
    *((long long *)&v25) = *((long long *)&v1);
    v1 = v7 + v18;
    v18 = v1;
    v1 = v14 - v15;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v7 * v10;
    v0 = v1 << ((char)v0 & 63);
    v2 = v14 - v15;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v7 * v10;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v27 + *((long long *)&v25);
    v2 = v18 & v16;
    v1 += v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v42 = v16;
        v16 = *((int *)((char *)&v16 + 4));
        v17 = v42;
        *((unsigned long *)&v1) = v7 + v27;
        *((long long *)&v25) = *((long long *)&v1);
        v43 = *((char *)&v18 + 5);
        v22 = *((char *)&v18 + 6);
        v23 = v43;
        v1 = *((long long *)&v16) | v14;
        v14 = v1;
        v44 = *((short *)((char *)&v18 + 4));
        v21 = *((short *)((char *)&v18 + 6));
        v23 = v44;
        v44 = v18;
        v18 = v21;
        v21 = v44;
        v2 = v18 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v7 << ((char)v1 & 63);
        v3 = v18 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 |= v2;
        v15 = v1;
        v2 = 31 & *((long long *)&v16);
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v3 = v10 >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        *((long long *)&v2) = *((long long *)&v25) >> ((char)v2 & 63);
        v2 = 15 & *((long long *)&v2);
        v1 = v2 * 8;
        v1 |= v7;
        v7 = v1;
        v1 = (&v25)[3];
        v26 = v25;
        v25 = v1;
        v2 = 15 & *((long long *)&v25);
        v1 = v2 * 4;
        v1 |= *((long long *)&v16);
        v16 = v1;
        v1 = v15 + v1;
        v10 = v1;
        v2 = v7 ^ v18;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v15;
        v1 = v16 + v1;
        v27 = v1;
        v1 = v14 | v10;
        v18 = v1;
        v45 = v7;
        v7 = *((short *)((char *)&v7 + 2));
        v8 = v45;
        v19 = *((char *)&v18 + 7);
        v0 = *((char *)&v18 + 2);
        v20 = v18;
        v18 = v0;
        v1 = v14 * v10;
        v15 = v1;
        v2 = *((long long *)&v25) - v27;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v15;
        v15 = v1;
    }
    v0 = v50;
    v5 = v27 + *((long long *)&v25);
    v4 = v5 >> 1;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v4 = v16 * v18;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v15 | v14;
    v4 = v10 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v7 << ((char)v3 & 63);
    v5 = v10 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v7 >> ((char)v4 & 63);
    v3 |= v4;
    v2 ^= v3;
    v1 = v2 << ((char)v1 & 63);
    v6 = v27 + *((long long *)&v25);
    v5 = v6 >> 1;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v5 = v16 * v18;
    v4 = v5 >> ((char)v4 & 63);
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v15 | v14;
    v5 = v10 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v7 << ((char)v4 & 63);
    v6 = v10 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v7 >> ((char)v5 & 63);
    v4 |= v5;
    v3 ^= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v0) = v1;
    return 0;
}
