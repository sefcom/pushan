int VM_1()
{
    int tmp_2584;  // tmp #2584
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long *, unsigned short, unsigned short *, unsigned long long, void*, unsigned int, unsigned int *, char, char *
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned short *, void*, unsigned int, unsigned long long *, char *, unsigned int *
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *, char
    unsigned long v4;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0x270], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v7;  // [bp-0x98]
    unsigned short v8;  // [bp-0x96]
    unsigned short v9;  // [bp-0x92]
    unsigned long long v10;  // [bp-0x90]
    char v11;  // [bp-0x8e]
    char v12;  // [bp-0x8d]
    char v13;  // [bp-0x8b]
    char v14;  // [bp-0x8a]
    unsigned long long v15;  // [bp-0x88]
    unsigned long long v16;  // [bp-0x80]
    unsigned long v17;  // [bp-0x78], Other Possible Types: unsigned long long, char, unsigned int
    unsigned int v18;  // [bp-0x74]
    unsigned long long v19;  // [bp-0x70], Other Possible Types: char
    char v20;  // [bp-0x6f]
    unsigned long long v21;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v22;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0x5e]
    unsigned short v24;  // [bp-0x5c]
    unsigned short v25;  // [bp-0x5a]
    char v26;  // [bp-0x58]
    unsigned short v27;  // [bp-0x56]
    char v28;  // [bp-0x50]
    unsigned long long v29;  // [bp-0x4e], Other Possible Types: void*
    unsigned short v30;  // [bp-0x46]
    unsigned short v31;  // [bp-0x44]
    unsigned short v32;  // [bp-0x42]
    unsigned short v33;  // [bp-0x40]
    unsigned short v34;  // [bp-0x3e]
    char v35;  // [bp-0x3c]
    unsigned int v36;  // [bp-0x3a]
    unsigned short v37;  // [bp-0x36]
    unsigned long long *v39;  // rdi
    unsigned long long v40;  // rcx
    char v41;  // cl
    unsigned long long *v42;  // rsi

    v7 = (913807055 + *(v39)) * 0x2000000000000000 | 913807055 + *(v39) >> 3;
    v10 = (*(v39) * 0x2000000000000 | *(v39) >> 15) >> ((char)(64 - (1 | 15 & ((913807055 + *(v39)) * 0x2000000000000000 | 913807055 + *(v39) >> 3) + 724632563 >> 4)) & 63) | (*(v39) * 0x2000000000000 | *(v39) >> 15) << ((char)(1 | 15 & ((913807055 + *(v39)) * 0x2000000000000000 | 913807055 + *(v39) >> 3) + 724632563 >> 4) & 63);
    v15 = ...;
    v16 = *(v39) * 0x200000000000000 | *(v39) >> 7;
    v40 = ...;
    tmp_2584 = 719863267 + *(v39) >> ((char)v40 & 63);
    v17 = 719863267 + *(v39) >> ((char)v40 & 63);
    v41 = ...;
    *((unsigned long long *)&v19) = 446868656 + *(v39) >> (v41 & 63);
    v21 = *(v39) * 0x20000000000000 | *(v39) >> 11;
    v22 = *(v39) << ((char)(1 | 7 & (*(v39) * 0x200000000000000 | *(v39) >> 7) >> 3) & 63);
    v0 = ...;
    if (v0)
    {
        v26 = v19;
        v19 = (&v19)[1];
        v20 = v26;
        v1 = *((long long *)&v19) + v17;
        v16 = v1;
    }
    else
    {
        v1 = *((long long *)&v19) + *((long long *)&v19);
        v21 = v1;
        v1 = v16 * v1;
        v7 = v1;
        v27 = *((short *)((char *)&v7 + 6));
        v9 = *((short *)((char *)&v7 + 2));
        v8 = v27;
        v1 = v22 | v21;
        v15 = v1;
        v2 = 31 & v21;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        *((unsigned long long *)&v3) = *((long long *)&v19) ^ v22;
        v2 = 31 & *((long long *)&v3);
        v1 = v2 * 16;
        v1 |= *((long long *)&v19);
        v19 = v1;
        v5 = 15 & v7;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v17 << ((char)v3 & 63);
        v5 = 15 & v7;
        v4 = 1 | v5;
        v4 = v17 >> ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v7;
        v7 = v1;
        v1 = v17 + v22;
        v22 = v1;
        v2 = 31 & v1;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v2 = 7 & v21;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v1 = v19 | v17;
        v10 = v1;
        v3 = v19 ^ v7;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v2 = 31 & v19;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v1 = v10 + v19;
        *((unsigned long *)&v19) = v1;
    }
    v3 = v22 * v7;
    v2 = 31 & v3;
    v1 = v2 * 8;
    v1 |= v17;
    v17 = v1;
    v2 = 15 & v22;
    v1 = v2 * 4;
    v1 |= *((long long *)&v19);
    v19 = v1;
    v28 = *((char *)&v10 + 5);
    v13 = *((char *)&v10 + 3);
    v12 = v28;
    v28 = *((char *)&v10 + 2);
    v11 = *((char *)&v10 + 6);
    v14 = v28;
    v29 = 0;
    while (true)
    {
        v0 = v29 < 7;
        if (!v0)
            break;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v5 = v29 * 8;
        v5 = (int)v5 + (char *)&v7;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v19 << ((char)v1 & 63);
        v5 = v29 * 8;
        v5 = (int)v5 + (char *)&v7;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v19 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v0 = *((short *)((char *)&v22 + 2));
        v30 = *((short *)((char *)&v22 + 2));
        v23 = v22;
        v22 = v0;
        v1 = v10 & v22;
        v21 = v1;
        v3 = 1 + v29;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v4 = v29 * 8;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v3 *= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v7;
        v7 = v1;
        v0 = v23;
        v23 = v30;
        v22 = v0;
        v31 = *((short *)((char *)&v22 + 4));
        v24 = *((short *)((char *)&v22 + 6));
        v25 = v31;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v3 = 1 + v29;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v4 = v29 * 8;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v3 *= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 3;
        v0 = *(v0);
        v32 = v0;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = 1 + v29;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = 1 + v29;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v32;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v3 = 1 + v29;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v29;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 += v2;
        v19 = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v33 = v0;
        v0 = v29 * 8;
        v0 += &v7;
        v0 = *(v0);
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v29 * 8;
        v1 += (char *)&v7;
        *(v1) = v33;
        v3 = 1 + v29;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= *((long long *)&v22);
        v22 = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 3;
        v0 = *(v0);
        v34 = v0;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v34;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v6 = v29 * 8;
        v6 = (int)v6 + (char *)&v7;
        v6 = *(v6);
        v5 = v6 >> 3;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v16 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v29;
        v29 = v1;
    }
    v3 = *((long long *)&v19) + *((long long *)&v19);
    v2 = 15 & v3;
    v1 = v2 * 4;
    v1 |= v19;
    v19 = v1;
    v3 = v16 * v22;
    v2 = 7 & v3;
    v1 = v2 * 4;
    v1 |= v17;
    v17 = v1;
    v2 = 7 & v7;
    v1 = v2 * 4;
    v1 |= v22;
    v22 = v1;
    v29 = 1;
    while (true)
    {
        v0 = v29 < 7;
        if (!v0)
            break;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v4 = 1 + v29;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v2 = -1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        *(v0) = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v35 = v0;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = &v0[3];
        v0 = *(v0);
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v0;
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v35;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v3 = v29 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = -1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v1 = -1 + v29;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v2 = -1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v36 = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v1 = v29 * 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v29 * 8;
        v0 += &v7;
        *(v0) = v36;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v37 = v0;
        v0 = 1 + v29;
        v0 *= 8;
        v0 += &v7;
        v0 = *(v0);
        v1 = 1 + v29;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = 1 + v29;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v37;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v3 = -1 + v29;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 += v16;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v4 = -1 + v29;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v3 = v17 * v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = *((int *)((char *)&v17 + 4));
        v18 = v17;
        v17 = v1;
        v17 = *((char *)&v18 + 2);
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v7;
        v3 = -1 + v29;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = -1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v21 - v2;
        *(v0) = v1;
        v3 = v29 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v4 = -1 + v29;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v3 += v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v19;
        v19 = v1;
        v1 = 1 + v29;
        v29 = v1;
    }
    v5 = v15 - v16;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v7 * v10;
    v1 = v2 << ((char)v1 & 63);
    v5 = v15 - v16;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v7 * v10;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v5 = v22 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v21 >> ((char)v2 & 63);
    v5 = v22 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v21 << ((char)v3 & 63);
    v2 |= v3;
    v6 = v19 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v17 << ((char)v3 & 63);
    v6 = v19 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v17 >> ((char)v4 & 63);
    v3 |= v4;
    v2 |= v3;
    v1 *= v2;
    *(v42) = v1;
    return 0;
}
