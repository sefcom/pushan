int VM_1()
{
    unsigned long v0;  // [bp-0x2b0], Other Possible Types: void*, unsigned int, unsigned long long *, char *, unsigned long long, unsigned short *
    unsigned long long v1;  // [bp-0x2a8], Other Possible Types: unsigned long, void*, char, unsigned long long *, char *, unsigned short, unsigned short *
    unsigned long long v2;  // [bp-0x2a0], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x288], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0xa8], Other Possible Types: char
    char v7;  // [bp-0xa7]
    char v8;  // [bp-0xa6]
    char v9;  // [bp-0xa5]
    char v10;  // [bp-0xa3]
    unsigned long long v11;  // [bp-0xa0]
    unsigned long long v12;  // [bp-0x98], Other Possible Types: unsigned int
    unsigned short v13;  // [bp-0x96]
    unsigned short v14;  // [bp-0x94], Other Possible Types: unsigned int
    unsigned long v15;  // [bp-0x90], Other Possible Types: unsigned int, unsigned long long
    unsigned short v16;  // [bp-0x8e]
    char v17;  // [bp-0x8c], Other Possible Types: unsigned int, unsigned short
    char v18;  // [bp-0x8b]
    char v19;  // [bp-0x8a]
    char v20;  // [bp-0x89]
    unsigned long long v21;  // [bp-0x88]
    unsigned long long v22;  // [bp-0x80], Other Possible Types: unsigned long, char
    char v23;  // [bp-0x7d]
    char v24;  // [bp-0x7c]
    unsigned long v25;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    unsigned short v26;  // [bp-0x76]
    unsigned int v27;  // [bp-0x74], Other Possible Types: unsigned short
    unsigned short v28;  // [bp-0x72]
    unsigned long v29;  // [bp-0x70], Other Possible Types: char
    char v30;  // [bp-0x6f]
    char v31;  // [bp-0x6e]
    char v32;  // [bp-0x6d]
    char v33;  // [bp-0x6c]
    char v34;  // [bp-0x68]
    unsigned short v35;  // [bp-0x64]
    char v36;  // [bp-0x62]
    unsigned short v37;  // [bp-0x58]
    char v38;  // [bp-0x55]
    char v39;  // [bp-0x54]
    unsigned short v40;  // [bp-0x52]
    char v41;  // [bp-0x50]
    char v42;  // [bp-0x4f]
    unsigned int v43;  // [bp-0x4c]
    unsigned short v44;  // [bp-0x44]
    void* v45;  // [bp-0x40]
    unsigned short v46;  // [bp-0x36]
    char v47;  // [bp-0x34]
    char v48;  // [bp-0x33]
    unsigned long long *v50;  // rdi
    unsigned long long *v51;  // rsi

    v6 = (*(v50) * 0x80000000000000 | *(v50) >> 9) * 0x8000000000000 | (*(v50) * 0x80000000000000 | *(v50) >> 9) >> 13;
    v11 = *(v50) * ((*(v50) * 0x80000000000000 | *(v50) >> 9) * 0x8000000000000 | (*(v50) * 0x80000000000000 | *(v50) >> 9) >> 13) - 313312218;
    v12 = ...;
    v15 = 223272578 ^ *(v50);
    v21 = *(v50) * 0x8000000000000 | *(v50) >> 13;
    v22 = ...;
    v25 = 136841358 + *(v50);
    v29 = 268435391 | *(v50) * 0x800000000000000 | *(v50) >> 5;
    v0 = ...;
    if (v0)
    {
        v34 = *((char *)&v6 + 3);
        v9 = *((char *)&v6 + 5);
        v10 = v6;
        v6 = v34;
        v1 = *((char *)&v22 + 4);
        v24 = v22;
        v22 = v1;
        v3 = v11 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v22 << ((char)v3 & 63);
        v4 = v11 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v22 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v3 = 31 & v11;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v6 = v1;
        v35 = *((short *)((char *)&v12 + 4));
        v14 = *((short *)((char *)&v12 + 2));
        v13 = v35;
        v1 = v25 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v25 >> ((char)v1 & 63);
        v2 = v25 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v25 << ((char)v2 & 63);
        v1 = v2 | v1;
        v29 = v1;
        v1 = v22 ^ v11;
        v11 = v1;
        v1 >>= 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v11 << ((char)v1 & 63);
        v2 = v11 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v11 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v3 = v15 >> 1;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v12 << ((char)v3 & 63);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v25 = v1;
        v36 = *((char *)&v22 + 3);
        v23 = v24;
        v24 = v36;
        v3 = 15 & v21;
        v2 = v3 * 4;
        v1 = v2 | v22;
        v22 = v1;
        v1 = v12 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v25 >> ((char)v1 & 63);
        v2 = v12 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v25 << ((char)v2 & 63);
        v1 = v2 | v1;
        v3 = 63 & v25;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v3 = 15 & v11;
        v3 = 1 | v3;
        v3 = v29 >> ((char)v3 & 63);
        v4 = 15 & v11;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v29 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v21 = v1;
        v0 = *((int *)((char *)&v12 + 4));
        v14 = v12;
        v12 = v0;
        v3 = 63 & v25;
        v2 = v3 * 16;
        v1 = v2 | v25;
        v25 = v1;
        v3 = v22 * v22;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v12);
        v12 = v1;
    }
    v0 = v15 + v12;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v11 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v6 << ((char)v1 & 63);
    v2 = v11 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v6 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v1 = v15 + v12;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v11 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v6 << ((char)v2 & 63);
    v3 = v11 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v6 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v22 + v21;
    v2 = v25 * v29;
    v1 = v2 | v1;
    v0 = v0 == v1;
    if (v0)
    {
        v37 = *((short *)((char *)&v15 + 2));
        v16 = *((short *)((char *)&v15 + 4));
        v17 = v37;
        v3 = 31 & v11;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v12 = v1;
        v3 = v21 + v6;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v22;
        v22 = v1;
        v3 = 31 & v15;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v38 = v29;
        v29 = *((char *)&v29 + 1);
        v30 = v38;
        v3 = v15 + v11;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v21 = v1;
        v39 = *((char *)&v6 + 1);
        v7 = *((char *)&v6 + 2);
        v8 = v39;
        v1 = v12 >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v22 << ((char)v1 & 63);
        v25 = v1;
        v40 = v25;
        v25 = *((short *)((char *)&v25 + 6));
        v28 = v40;
        v3 = 15 & v6;
        v3 = 1 | v3;
        v3 = v6 >> ((char)v3 & 63);
        v4 = 15 & v6;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v6 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v41 = *((char *)&v15 + 7);
        v20 = *((char *)&v15 + 4);
        v17 = v41;
        v41 = *((char *)&v15 + 5);
        v18 = *((char *)&v15 + 6);
        v19 = v41;
        v42 = *((char *)&v29 + 2);
        v31 = *((char *)&v29 + 4);
        v33 = v42;
        v42 = v29;
        v29 = *((char *)&v29 + 3);
        v32 = v42;
        v1 = v11 ^ v25;
        v11 = v1;
        v43 = v15;
        v15 = *((int *)&v17);
        v17 = v43;
        v0 = *((int *)((char *)&v25 + 4));
        v27 = v0;
        v3 = 31 & v1;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
        v3 = 15 & v12;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v3 = 15 & v11;
        v2 = v3 * 8;
        v1 = v2 | v22;
        v22 = v1;
        v3 = v15 + v12;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v21;
        v44 = v27;
        v27 = *((short *)((char *)&v27 + 2));
        v28 = v44;
        v44 = v25;
        v25 = *((short *)((char *)&v25 + 2));
        v26 = v44;
        v3 = 63 & v6;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v21 = v1;
    }
    v45 = 0;
    while (true)
    {
        v0 = v45 < 7;
        if (!v0)
            break;
        v14 = *((short *)((char *)&v12 + 2));
        v1 = v45 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        v1 = *(v1);
        v46 = v1;
        v0 = v45 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 += 2;
        v1 = v45 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v45 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 6 + v0;
        *(v0) = v46;
        v4 = 1 + v45;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 & v15;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v21;
        v21 = v1;
        v1 = 1 + v45;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = v25 ^ v1;
        v22 = v1;
        v0 = v45 * 8;
        v0 = (int)v0 + (char *)&v6;
        v1 = v45 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = v45 * 8;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v4 = 1 + v45;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v45 * 8;
        v0 = (int)v0 + (char *)&v6;
        v1 = v45 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = v45 * 8;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v15 << ((char)v3 & 63);
        v5 = v45 * 8;
        v5 = (int)v5 + (char *)&v6;
        v5 = *(v5);
        v4 = v5 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v15 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v45 * 8;
        v0 = (int)v0 + (char *)&v6;
        v1 = v45 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v6 + v21;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = 1 + v45;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v1 = v15 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v2 = v45 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v2 = v15 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v3 = v45 * 8;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v45;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 1 + v1;
        v1 = *(v1);
        v47 = v1;
        v0 = 1 + v45;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 1 + v0;
        v1 = 1 + v45;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v45;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 3 + v0;
        *(v0) = v47;
        v1 = v45 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 7 + v1;
        v1 = *(v1);
        v48 = v1;
        v0 = v45 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 += 7;
        v1 = v45 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v45 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 3 + v0;
        *(v0) = v48;
        v0 = v45 * 8;
        v0 = (int)v0 + (char *)&v6;
        v1 = v45 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = 1 + v45;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v13 = *((short *)((char *)&v12 + 6));
        v1 = 2 + v45;
        v45 = v1;
    }
    v2 = v29 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v25 >> ((char)v2 & 63);
    v3 = v22 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v21 >> ((char)v3 & 63);
    v2 += v3;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v11 + v6;
    v3 = v15 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v12 << ((char)v3 & 63);
    v4 = v15 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v12 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 ^ v2;
    v1 = v2 << ((char)v1 & 63);
    v3 = v29 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v25 >> ((char)v3 & 63);
    v4 = v22 >> 1;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v4 = v21 >> ((char)v4 & 63);
    v3 += v4;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v11 + v6;
    v4 = v15 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = v12 << ((char)v4 & 63);
    v5 = v15 >> 4;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v12 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 ^ v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    *(v51) = v1;
    return 0;
}
