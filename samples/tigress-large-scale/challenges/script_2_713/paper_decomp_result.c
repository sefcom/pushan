int VM_1()
{
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long *, unsigned short, unsigned int, void*, unsigned long long, unsigned short *
    unsigned long v1;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short *, char, unsigned int
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short *
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v6;  // [bp-0x270], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v7;  // [bp-0x268]
    unsigned long v8;  // [bp-0x98], Other Possible Types: unsigned int, unsigned short, unsigned long long
    unsigned short v9;  // [bp-0x96]
    unsigned int v10;  // [bp-0x94], Other Possible Types: unsigned short
    char v11;  // [bp-0x93]
    unsigned short v12;  // [bp-0x92]
    char v13;  // [bp-0x91]
    unsigned long v14;  // [bp-0x90], Other Possible Types: char, unsigned long long
    char v15;  // [bp-0x8f]
    char v16;  // [bp-0x8e]
    char v17;  // [bp-0x8c]
    unsigned long v18;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    unsigned short v19;  // [bp-0x82]
    unsigned long v20;  // [bp-0x80], Other Possible Types: unsigned int, unsigned short, unsigned long long, char
    char v21;  // [bp-0x7f]
    char v22;  // [bp-0x7e]
    char v23;  // [bp-0x7d]
    unsigned int v24;  // [bp-0x7c]
    unsigned short v25;  // [bp-0x7a]
    unsigned long long v26;  // [bp-0x78]
    unsigned long v27;  // [bp-0x70]
    char v28;  // [bp-0x6f]
    char v29;  // [bp-0x69]
    unsigned long long v30;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v31;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v32;  // [bp-0x5e]
    unsigned short v33;  // [bp-0x5c]
    unsigned short v34;  // [bp-0x5a]
    void* v35;  // [bp-0x58], Other Possible Types: unsigned long long
    char v36;  // [bp-0x4f]
    unsigned short v37;  // [bp-0x4e]
    char v38;  // [bp-0x4a]
    unsigned int v39;  // [bp-0x44]
    unsigned short v40;  // [bp-0x40]
    char v41;  // [bp-0x3a]
    char v42;  // [bp-0x39]
    unsigned short v43;  // [bp-0x38]
    unsigned short v44;  // [bp-0x34]
    unsigned long long *v46;  // rdi
    unsigned long long *v47;  // rsi

    v8 = *(v46) * 613304418;
    v20 = (*(v46) >> 61 | *(v46) * 8) - (286946196 + (*(v46) * 0x20000000000000 | *(v46) >> 11));
    v30 = ...;
    v31 = ...;
    v26 = ...;
    v14 = ...;
    v27 = ...;
    v18 = ...;
    v35 = 1;
    while (true)
    {
        v0 = v35 < 6;
        if (!v0)
            break;
        v1 = 2 + v35;
        v1 *= 8;
        v0 = v1;
        v0 += &v8;
        v2 = 2 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = v35 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v3 = -1 + v35;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v27 << ((char)v1 & 63);
        v5 = -1 + v35;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v27 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v31 = v1;
        v3 = 31 & v26;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v1 = -1 + v35;
        v1 *= 8;
        v0 = v1;
        v0 += &v8;
        v2 = -1 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = -1 + v35;
        v4 *= 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v35;
        v1 *= 8;
        v0 = v1;
        v0 += &v8;
        v2 = -1 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 += v8;
        *(v0) = v1;
        v1 = 1 + v35;
        v35 = v1;
    }
    v35 = 0;
    while (true)
    {
        v0 = v35 < 6;
        if (!v0)
            break;
        v2 = 2 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 = v18 & v1;
        v8 = v1;
        v36 = *((char *)&v8 + 7);
        v13 = *((char *)&v8 + 5);
        v11 = v36;
        v5 = 2 + v35;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v5 = 2 + v35;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v7 = 2 + v35;
        v7 *= 8;
        v6 = v7;
        v6 += (char *)&v8;
        v6 = *(v6);
        v5 = v6 >> 3;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v6 = 2 + v35;
        v6 *= 8;
        v5 = v6;
        v5 += (char *)&v8;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v35 * 8;
        v0 = v1;
        v0 += &v8;
        v1 = v8 >> 3;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v8 << ((char)v1 & 63);
        *(v0) = v1;
        v1 = 2 + v35;
        v1 *= 8;
        v0 = v1;
        v0 += &v8;
        v2 = 2 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = 15 & v14;
        v3 = 1 | v3;
        v5 = 2 + v35;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v5 = 15 & v14;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v6 = 2 + v35;
        v6 *= 8;
        v5 = v6;
        v5 += (char *)&v8;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 2 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = 2 + v35;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 += v2;
        v14 = v1;
        v2 = 2 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v0 = *(v1);
        v37 = v0;
        v2 = 2 + v35;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = 2 + v35;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        *(v2) = v0;
        v3 = 2 + v35;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v37;
        v4 = v35 * 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v5 = 2 + v35;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v30;
        v30 = v1;
        v1 = 2 + v35;
        v35 = v1;
    }
    v35 = 0;
    while (true)
    {
        v0 = v35 < 7;
        if (!v0)
            break;
        v1 = v35 * 8;
        v0 = v1;
        v0 += &v8;
        v2 = v35 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = v35 * 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v35;
        v1 *= 8;
        v0 = v1;
        v0 += &v8;
        v2 = 1 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v5 = v35 * 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 = v20 + v4;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v34 = *((short *)((char *)&v31 + 4));
        v0 = *((short *)((char *)&v31 + 2));
        v31 = v0;
        v32 = v0;
        v1 = v35 * 8;
        v0 = v1;
        v0 += &v8;
        v2 = v35 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = 1 + v35;
        v4 *= 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v3 = v26 & v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v35;
        v1 *= 8;
        v0 = v1;
        v0 += &v8;
        v2 = 1 + v35;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = v35 * 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v38 = *((char *)&v27 + 7);
        v29 = *((char *)&v27 + 1);
        v28 = v38;
        v1 = 15 & v26;
        v1 = 1 | v1;
        v3 = 1 + v35;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v3 = 15 & v26;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v4 = 1 + v35;
        v4 *= 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v30 = v1;
        v15 = *((char *)&v14 + 6);
        v14 = *((char *)&v14 + 7);
        v33 = v32;
        v1 = 1 + v35;
        v35 = v1;
    }
    v0 = v14 + v8;
    v1 = 7 & v20;
    v1 = 1 | v1;
    v1 = v18 >> ((char)v1 & 63);
    v0 *= v1;
    v1 = v26 - v27;
    v2 = v31 ^ v30;
    v1 *= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = 31 & v18;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
        v3 = 15 & v30;
        v2 = v3 * 4;
        v1 = v2 | v18;
        v18 = v1;
        v39 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v10 = v39;
        v1 = v18 - v27;
        v31 = v1;
        v40 = v10;
        v10 = v8;
        v8 = v40;
        v1 = v27 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v14 << ((char)v1 & 63);
        v3 = v27 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v14 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v3 = v1 >> 1;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v20 >> ((char)v3 & 63);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v14 - v31;
        v30 = v1;
        v3 = 15 & v27;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v3 = v30 >> 2;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v18 << ((char)v3 & 63);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v27 = v1;
        v0 = *((short *)((char *)&v20 + 6));
        v25 = v20;
        v20 = v0;
        v22 = *((char *)&v25 + 1);
    }
    v1 = v20 + v18;
    v0 = v1 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v8 - v14;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v20 + v18;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v8 - v14;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v30 * v31;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v27 + v26;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v30 * v31;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v27 + v26;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v41 = *((char *)&v14 + 4);
        v17 = *((char *)&v14 + 1);
        v15 = v41;
        v1 = v31 | v27;
        v20 = v1;
        v1 = v27 & v18;
        v18 = v1;
        v3 = 63 & v20;
        v2 = v3 * 16;
        v1 = v2 | v30;
        v3 = v31 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v31 << ((char)v3 & 63);
        v5 = v31 >> 4;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v31 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v30 = v1;
        v3 = v18 + v14;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v18;
        v18 = v1;
        v3 = 63 & v26;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v30 | v8;
        v31 = v1;
        v1 = *((char *)&v20 + 2);
        v22 = v20;
        v20 = v1;
        v42 = *((char *)&v20 + 3);
        v23 = *((char *)&v20 + 1);
        v21 = v42;
        v43 = *((short *)((char *)&v31 + 2));
        v32 = *((short *)((char *)&v31 + 4));
        v33 = v43;
        v3 = v18 + v14;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v26;
        v26 = v1;
        v3 = 31 & v26;
        v2 = v3 * 8;
        v1 = v2 | v26;
        v26 = v1;
        v1 = v27 - v30;
        v14 = v1;
        v1 = v20 - v30;
        v27 = v1;
        v3 = 31 & v8;
        v2 = v3 * 8;
        v1 = v2 | v30;
        v3 = v26 | v20;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        v30 = v1;
        v0 = *((short *)((char *)&v18 + 6));
        v19 = v18;
        v18 = v0;
        v3 = 15 & v8;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v3 = 31 & v26;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v44 = *((short *)((char *)&v8 + 6));
        v12 = *((short *)((char *)&v8 + 2));
        v9 = v44;
        v16 = *((char *)&v14 + 6);
        v1 = *((int *)((char *)&v20 + 4));
        v24 = v20;
        v20 = v24;
        v24 = v1;
        v3 = v31 + v27;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v8;
        v8 = v1;
        v3 = v26 & v27;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v8;
        v8 = v1;
    }
    v3 = v31 + v30;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v3 = v27 + v26;
    v2 = v3 >> ((char)v2 & 63);
    v5 = v31 + v30;
    v4 = v5 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v4 = v27 + v26;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v3 = v18 * v20;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v3 = v14 >> 2;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v8 >> ((char)v3 & 63);
    v2 = v3 >> ((char)v2 & 63);
    v5 = v18 * v20;
    v4 = v5 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v4 = v14 >> 2;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v4 = v8 >> ((char)v4 & 63);
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v5 = v31 + v30;
    v4 = v5 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v5 = v27 + v26;
    v4 = v5 >> ((char)v4 & 63);
    v7 = v31 + v30;
    v6 = v7 >> 3;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v6 = v27 + v26;
    v5 = v6 << ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v4 = v18 * v20;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v4 = v14 >> 2;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v4 = v8 >> ((char)v4 & 63);
    v3 = v4 >> ((char)v3 & 63);
    v6 = v18 * v20;
    v5 = v6 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v5 = v14 >> 2;
    v5 = 7 & v5;
    v5 = 1 | v5;
    v5 = v8 >> ((char)v5 & 63);
    v4 = v5 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    *(v47) = v1;
    return 0;
}
