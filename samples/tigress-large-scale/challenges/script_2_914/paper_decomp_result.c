int VM_1()
{
    unsigned long long *v0;  // [bp-0x2c0], Other Possible Types: unsigned short, char *, unsigned short *, unsigned long long, unsigned int, unsigned long
    unsigned long v1;  // [bp-0x2b8], Other Possible Types: unsigned long long, unsigned long long *, char, char *, unsigned short *
    unsigned long long v2;  // [bp-0x2b0], Other Possible Types: unsigned long, unsigned long long *, unsigned short *
    unsigned long long v3;  // [bp-0x2a8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v7;  // [bp-0x288], Other Possible Types: unsigned long long
    unsigned long v8;  // [bp-0x280], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long v9;  // [bp-0x278]
    unsigned long v10;  // [bp-0x270]
    unsigned long v11;  // [bp-0x268]
    unsigned long v12;  // [bp-0xb8]
    char v13;  // [bp-0xb7]
    char v14;  // [bp-0xb6]
    unsigned long long v15;  // [bp-0xb0], Other Possible Types: unsigned short
    unsigned short v16;  // [bp-0xae]
    char v17;  // [bp-0xad]
    unsigned short v18;  // [bp-0xac]
    char v19;  // [bp-0xa9]
    unsigned long v20;  // [bp-0xa8], Other Possible Types: char, unsigned short, unsigned long long
    unsigned short v21;  // [bp-0xa6]
    char v22;  // [bp-0xa5]
    unsigned short v23;  // [bp-0xa4]
    unsigned long long v24;  // [bp-0xa0], Other Possible Types: unsigned long
    unsigned long v25;  // [bp-0x98], Other Possible Types: char, unsigned long long, unsigned short
    unsigned short v26;  // [bp-0x96]
    unsigned short v27;  // [bp-0x94], Other Possible Types: char
    char v28;  // [bp-0x93]
    char v29;  // [bp-0x92]
    unsigned long v30;  // [bp-0x90], Other Possible Types: unsigned int
    unsigned int v31;  // [bp-0x8c]
    unsigned long v32;  // [bp-0x88], Other Possible Types: unsigned short, unsigned int, char, unsigned long long
    unsigned short v33;  // [bp-0x86]
    char v34;  // [bp-0x85]
    unsigned short v35;  // [bp-0x84], Other Possible Types: unsigned int
    char v36;  // [bp-0x83]
    unsigned short v37;  // [bp-0x82]
    unsigned long long v38;  // [bp-0x80], Other Possible Types: unsigned long
    char v39;  // [bp-0x7f]
    char v40;  // [bp-0x79]
    unsigned long long v41;  // [bp-0x78]
    unsigned short v42;  // [bp-0x6a]
    char v43;  // [bp-0x68]
    unsigned int v44;  // [bp-0x66]
    char v45;  // [bp-0x62]
    char v46;  // [bp-0x61]
    unsigned short v47;  // [bp-0x5e]
    unsigned short v48;  // [bp-0x56]
    unsigned short v49;  // [bp-0x54]
    unsigned short v50;  // [bp-0x52]
    char v51;  // [bp-0x50]
    char v52;  // [bp-0x4f]
    char v53;  // [bp-0x46]
    char v54;  // [bp-0x45]
    char v55;  // [bp-0x42]
    char v56;  // [bp-0x41]
    unsigned short v57;  // [bp-0x40]
    unsigned int v58;  // [bp-0x3c]
    unsigned short v59;  // [bp-0x38]
    unsigned long long *v61;  // rdi
    unsigned long long *v62;  // rsi

    v12 = 89884652 + *(v61);
    v15 = *(v61) >> ((char)(64 - (1 | 15 & 89884652 + *(v61) >> 4)) & 63) | *(v61) << ((char)(1 | 15 & 89884652 + *(v61) >> 4) & 63);
    v24 = *(v61) >> ((char)(64 - (1 | 15 & *(v61) * 850739017 + 89884652 + *(v61) >> 2)) & 63) | *(v61) << ((char)(1 | 15 & *(v61) * 850739017 + 89884652 + *(v61) >> 2) & 63);
    v25 = ...;
    v30 = ...;
    v32 = ...;
    v38 = (*(v61) >> 49 | *(v61) * 0x8000) >> 1;
    v41 = 1;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v2 = v41 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v3 = v41 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v1 = v30 + v1;
        *(v0) = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v8 = v41 * 8;
        v7 = v8;
        v6 = v7 + (char *)&v12;
        v6 = *(v6);
        v5 = v6 >> 1;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v7 = v41 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v12;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v4 = v41 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v12;
        v2 = *(v2);
        v1 = v2 * v1;
        v25 = v1;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v1 = v38 * v1;
        v20 = v1;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v4 = v41 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v12;
        v2 = *(v2);
        v1 = v2 * v24;
        *(v0) = v1;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v4 = -1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v7 = -1 + v41;
        v6 = v7 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v12;
        v4 = *(v4);
        v7 = v41 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v12;
        v5 = *(v5);
        v4 += -0x1 * v5;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v41 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v3 = v41 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v6 = v41 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v12;
        v4 = *(v4);
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v4 = -1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v5 = v20 >> 2;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v8 = 2 + v41;
        v7 = v8 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v12;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = *((short *)((char *)&v15 + 2));
        v16 = v15;
        v15 = v0;
        v9 = 2 + v41;
        v8 = v9 * 8;
        v7 = v8;
        v6 = v7 + (char *)&v12;
        v6 = *(v6);
        v5 = v6 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v8 = -1 + v41;
        v7 = v8 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v12;
        v5 = *(v5);
        v4 = v5 >> ((char)v4 & 63);
        v11 = 2 + v41;
        v10 = v11 * 8;
        v9 = v10;
        v8 = v9 + (char *)&v12;
        v8 = *(v8);
        v7 = v8 >> 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v9 = -1 + v41;
        v8 = v9 * 8;
        v7 = v8;
        v6 = v7 + (char *)&v12;
        v6 = *(v6);
        v5 = v6 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 6 + v1;
        v0 = *(v0);
        v42 = v0;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 4 + v2;
        *(v1) = v42;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v8 = 2 + v41;
        v7 = v8 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v12;
        v5 = *(v5);
        v4 = v5 | v24;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v6 = v41 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v12;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 6 + v2;
        v1 = *(v1);
        v43 = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 6 + v1;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 2 + v1;
        *(v0) = v43;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 7 + v2;
        v1 = *(v1);
        v43 = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 7 + v1;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 4 + v1;
        *(v0) = v43;
        v44 = v30;
        v30 = *((int *)((char *)&v30 + 4));
        v31 = v44;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 5 + v2;
        v1 = *(v1);
        v45 = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 5 + v1;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 4 + v1;
        *(v0) = v45;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 6 + v2;
        v1 = *(v1);
        v46 = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 6 + v1;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 3 + v1;
        *(v0) = v46;
        v2 = v41 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v3 = v41 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v7 = 2 + v41;
        v6 = v7 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v12;
        v4 = *(v4);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v4 = -1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v4 = v32 - v15;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v12;
        v4 = -1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v6 = v41 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v12;
        v4 = *(v4);
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 2 + v1;
        v0 = *(v0);
        v47 = v0;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 4 + v2;
        *(v1) = v47;
        v3 = v41 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v12;
        v0 = *(v1);
        v47 = v0;
        v3 = v41 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v12;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = v41 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v12;
        *(v2) = v0;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v12;
        v1 = 6 + v2;
        *(v1) = v47;
        v1 = 2 + v41;
        v41 = v1;
    }
    v2 = v25 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v38 >> ((char)v1 & 63);
    v4 = v25 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v38 << ((char)v2 & 63);
    v1 = v2 | v1;
    v15 = v1;
    v1 = v12 + v38;
    v20 = v1;
    v0 = v30 + v25;
    v1 = v38 & v32;
    v0 = v1 | v0;
    v2 = v15 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v12 >> ((char)v1 & 63);
    v2 = v24 + v20;
    v1 = v2 + v1;
    v0 = v1 == v0;
    if (v0)
    {
        v5 = v12 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v38 >> ((char)v4 & 63);
        v7 = v12 >> 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v38 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v48 = v32;
        v32 = *((short *)((char *)&v32 + 4));
        v35 = v48;
        v48 = *((short *)((char *)&v32 + 2));
        v33 = *((short *)((char *)&v32 + 6));
        v37 = v48;
        v0 = *((short *)((char *)&v25 + 4));
        v27 = v25;
        v25 = v0;
        v49 = *((short *)((char *)&v25 + 2));
        v26 = v27;
        v27 = v49;
        v3 = 15 & v12;
        v2 = v3 * 4;
        v1 = v2 | v25;
        v4 = *((long long *)&v32) + v38;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v25 = v1;
        v1 = v38 - v1;
        v20 = v1;
        v1 |= v38;
        v30 = v1;
        v50 = *((short *)((char *)&v20 + 4));
        v23 = *((short *)((char *)&v20 + 2));
        v21 = v50;
        v1 = *((char *)&v25 + 6);
        v29 = v25;
        v25 = v1;
        v51 = *((char *)&v25 + 4);
        v27 = *((char *)&v25 + 5);
        v28 = v51;
        v52 = *((char *)&v15 + 7);
        v19 = *((char *)&v15 + 3);
        v17 = v52;
        v1 = v25 - v15;
        v12 = v1;
        v4 = v15 ^ v30;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v24;
        v5 = v12 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v20 << ((char)v4 & 63);
        v7 = v12 >> 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v20 >> ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v24 = v1;
        v28 = v25;
        v25 = v51;
        v2 = v25 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v25 << ((char)v1 & 63);
        v4 = v25 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v25 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v12 = v1;
        v1 = v38 - v20;
        v32 = v1;
        v32 = *((char *)&v32 + 6);
        v3 = 31 & v25;
        v2 = v3 * 8;
        v1 = v2 | v38;
        v38 = v1;
    }
    else
    {
        v3 = 31 & v38;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v12 = v1;
        v3 = 31 & v20;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v2 = v32 >> 4;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v24 >> ((char)v1 & 63);
        v38 = v1;
        v3 = 31 & v20;
        v2 = v3 * 16;
        v1 = v2 | v20;
        v20 = v1;
        v3 = 7 & v1;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
    }
    v2 = v24 | v20;
    v1 = v2 >> 1;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v1 = v15 + v12;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v38 | v32;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v30 ^ v25;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v38 | v32;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v30 ^ v25;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v5 = v38 >> 2;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v15 << ((char)v4 & 63);
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v32;
        v32 = v1;
        v4 = v15 | v12;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v25;
        v25 = v1;
        v53 = *((char *)&v12 + 2);
        v14 = *((char *)&v12 + 1);
        v13 = v53;
        v3 = 15 & v1;
        v2 = v3 * 8;
        v1 = v2 | v30;
        v30 = v1;
        v1 &= v12;
        v20 = v1;
        v2 = v30 >> 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v30 << ((char)v1 & 63);
        v24 = v1;
        v2 = v20 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v32 >> ((char)v1 & 63);
        v4 = v20 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v32 << ((char)v2 & 63);
        v1 = v2 | v1;
        v12 = v1;
        v3 = 63 & v38;
        v2 = v3 * 16;
        v1 = v2 | v24;
        v24 = v1;
        v4 = v12 ^ v1;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v30;
        v30 = v1;
        v3 = 31 & v15;
        v2 = v3 * 8;
        v1 = v2 | v25;
        v25 = v1;
        v1 = v20 + v38;
        v38 = v1;
        v54 = v20;
        v20 = *((char *)&v20 + 3);
        v22 = v54;
        v3 = 15 & v24;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
        v4 = v25 ^ v32;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v32;
        v32 = v1;
        v0 = *((short *)((char *)&v20 + 2));
        v21 = v20;
        v20 = v0;
        v55 = *((char *)&v38 + 1);
        v39 = *((char *)&v38 + 7);
        v40 = v55;
        v56 = *((char *)&v32 + 5);
        v36 = *((char *)&v32 + 3);
        v34 = v56;
        v3 = 15 & v15;
        v2 = v3 * 4;
        v1 = v2 | v38;
        v38 = v1;
        v1 = v20 - v25;
        v25 = v1;
        v3 = 15 & v38;
        v2 = v3 * 4;
        v1 = v2 | v38;
        v38 = v1;
        v3 = 31 & v15;
        v2 = v3 * 16;
        v1 = v2 | v25;
        v25 = v1;
        v57 = v32;
        v32 = *((short *)((char *)&v32 + 6));
        v37 = v57;
        v57 = *((short *)((char *)&v32 + 4));
        v35 = *((short *)((char *)&v32 + 2));
        v33 = v57;
        v58 = *((int *)&v32);
        v32 = *((int *)&v35);
        v35 = v58;
        v59 = *((short *)((char *)&v15 + 4));
        v18 = *((short *)((char *)&v15 + 2));
        v16 = v59;
        v3 = 31 & v12;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
    }
    v1 = 15 & v15;
    v1 = 1 | v1;
    v1 = v12 >> ((char)v1 & 63);
    v3 = 15 & v15;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v12 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v24 | v20;
    v1 -= v2;
    v4 = v38 + v32;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v3 = v30 + v25;
    v2 = v3 >> ((char)v2 & 63);
    v6 = v38 + v32;
    v5 = v6 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v4 = v30 + v25;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    *(v62) = v1;
    return 0;
}
