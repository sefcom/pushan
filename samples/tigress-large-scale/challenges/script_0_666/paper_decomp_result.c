int VM_1()
{
    int tmp_4306;  // tmp #4306
    int tmp_4693;  // tmp #4693
    int tmp_4975;  // tmp #4975
    unsigned long long *v0;  // [bp-0x1b0], Other Possible Types: unsigned long, unsigned long long, unsigned int *, unsigned short *, char, unsigned int, char *
    unsigned long v1;  // [bp-0x1a8], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, unsigned short, unsigned short *, unsigned int *, char *
    unsigned long long v2;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *, unsigned int *, unsigned short *, char *
    unsigned long long v3;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x180]
    unsigned long v7;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int
    unsigned int v8;  // [bp-0xa4]
    unsigned long v9;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v10;  // [bp-0x9e], Other Possible Types: char
    unsigned int v11;  // [bp-0x9c], Other Possible Types: char
    unsigned long long v12;  // [bp-0x98], Other Possible Types: char, unsigned short
    unsigned short v13;  // [bp-0x92]
    unsigned long long v14;  // [bp-0x90], Other Possible Types: unsigned short
    char v15;  // [bp-0x8e], Other Possible Types: unsigned short
    char v16;  // [bp-0x8c]
    char v17;  // [bp-0x8b]
    char v18;  // [bp-0x89]
    unsigned long v19;  // [bp-0x88]
    char v20;  // [bp-0x87]
    char v21;  // [bp-0x86]
    char v22;  // [bp-0x84]
    char v23;  // [bp-0x82]
    unsigned long long v24;  // [bp-0x80], Other Possible Types: unsigned int, char
    char v25;  // [bp-0x7f]
    unsigned short v26;  // [bp-0x7e]
    unsigned int v27;  // [bp-0x7c]
    unsigned short v28;  // [bp-0x7a]
    unsigned long v29;  // [bp-0x78], Other Possible Types: unsigned long long, char
    char v30;  // [bp-0x77]
    unsigned long v31;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short, char
    char v32;  // [bp-0x6e]
    unsigned short v33;  // [bp-0x6c]
    unsigned short v34;  // [bp-0x6a]
    unsigned short v35;  // [bp-0x68]
    char v36;  // [bp-0x60]
    unsigned short v37;  // [bp-0x5c]
    unsigned long long v38;  // [bp-0x58]
    char v39;  // [bp-0x50]
    char v40;  // [bp-0x4f]
    unsigned int v41;  // [bp-0x4c]
    unsigned short v42;  // [bp-0x48]
    unsigned short v43;  // [bp-0x46]
    unsigned int v44;  // [bp-0x44]
    unsigned int v45;  // [bp-0x40]
    unsigned short v46;  // [bp-0x3c]
    unsigned int v47;  // [bp-0x28]
    char v48;  // [bp-0x24]
    char v49;  // [bp-0x23]
    char v50;  // [bp-0x22]
    unsigned int v51;  // [bp-0x20]
    unsigned short v52;  // [bp-0x1c]
    char v53;  // [bp-0x1a]
    char v54;  // [bp-0x17]
    unsigned long long *v56;  // rdi
    unsigned long long v57;  // rcx
    char v59;  // cl
    unsigned long long *v60;  // rsi

    v9 = 252836958 + *(v56);
    v24 = *(v56) * 0x2000000000000 | *(v56) >> 15;
    v57 = ...;
    tmp_4306 = (252836958 + *(v56) ^ *(v56)) << ((char)v57 & 63);
    v31 = (252836958 + *(v56) ^ *(v56)) << ((char)v57 & 63);
    v19 = ...;
    tmp_4693 = ((252836958 + *(v56) ^ *(v56)) << ((char)v57 & 63)) - (252836958 + *(v56));
    v12 = ((252836958 + *(v56) ^ *(v56)) << ((char)v57 & 63)) - (252836958 + *(v56));
    tmp_4975 = (*(v56) * 0x2000000000000 | *(v56) >> 15) << ((1 | 15 & ((252836958 + *(v56) ^ *(v56)) << ((char)v57 & 63)) - (252836958 + *(v56))) & 63);
    v59 = 64 - (1 | 15 & tmp_4693);
    v29 = (7 & ((*(v56) * 0x2000000000000 | *(v56) >> 15) >> (v59 & 63) | tmp_4975)) * 4 | 94350794880 & (*(v56) << ((char)(64 - (1 | 15 & 252836958 + *(v56))) & 63) | *(v56) >> ((char)(1 | 15 & 252836958 + *(v56)) & 63));
    v7 = ...;
    v14 = (15 & tmp_4306) * 4 | ((*(v56) * 0x2000000000000 | *(v56) >> 15) >> ((char)(1 | 7 & 252836958 + *(v56) >> 2) & 63)) + 381899987 + (131196438 + (*(v56) * 0x2000000000000 | *(v56) >> 15) + (*(v56) >> 1) | *(v56));
    v0 = ...;
    if (v0)
    {
        v2 = v24 * v7;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v24;
        v24 = v1;
        v2 = v19 | v14;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v12;
        v12 = v1;
        v35 = v9;
        v9 = *((short *)((char *)&v9 + 2));
        v10 = v35;
    }
    else
    {
        v1 = v24 - v29;
        v19 = v1;
        v2 = v24 * v1;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v9;
        v9 = v1;
        v36 = *((char *)&v19 + 4);
        v22 = *((char *)&v19 + 2);
        v21 = v36;
        v2 = v9 + v14;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v9;
        v9 = v1;
        v2 = v24 >> 1;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v31 << ((char)v2 & 63);
        v29 = v1;
        v2 = v1 + v7;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v19;
        v19 = v1;
        v29 = *((char *)&v29 + 4);
        v37 = *((short *)((char *)&v31 + 6));
        v34 = *((short *)((char *)&v31 + 4));
        v33 = v37;
        v37 = v31;
        v31 = v34;
        v34 = v37;
    }
    v38 = 1;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v5 = 2 + v38;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 <<= (char)v3 & 63;
        v6 = 2 + v38;
        v6 *= 8;
        v5 = v6;
        v5 += (char *)&v7;
        v5 = *(v5);
        v4 = v5 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v5 = v38 * 8;
        v4 = v5;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v29;
        v29 = v1;
        v1 = 2 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += &v7;
        v2 = 2 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 ^ v1;
        *(v0) = v1;
        v1 = v38 * 8;
        v0 = v1;
        v0 += &v7;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v2 = v9 + v31;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v38 * 8;
        v0 = v1;
        v0 += &v7;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = -1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v4 = v38 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v5 = v38 * 8;
        v4 = v5;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v4 = v38 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v9 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 1 + v1;
        v0 = *(v0);
        v39 = v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 3 + v1;
        v0 = *(v0);
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 1 + v2;
        *(v1) = v0;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 3 + v2;
        *(v1) = v39;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 3 + v1;
        v0 = *(v0);
        v40 = v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        v0 = *(v1);
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 3 + v2;
        *(v1) = v0;
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        *(v2) = v40;
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v1 = *(v2);
        v41 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v41;
        v1 = -1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += &v7;
        v2 = -1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 += v29;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v1 = *(v2);
        v42 = v1;
        v2 = -1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = v1;
        v3 = -1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 6 + v1;
        *(v0) = v42;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        v43 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v43;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 6 + v2;
        v1 = *(v1);
        v43 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 6 + v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        *(v0) = v43;
        v3 = -1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v1 = *(v2);
        v44 = v1;
        v2 = -1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = v1;
        v3 = -1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v44;
        v1 = v38 * 8;
        v0 = v1;
        v0 += &v7;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v4 = -1 + v38;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 += v3;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v9;
        v9 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v45 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v45;
        v1 = v38 * 8;
        v0 = v1;
        v0 += &v7;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = 2 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += &v7;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = 2 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v3 = 2 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = (char *)v2 + v7;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v14;
        v14 = v1;
        v46 = *((short *)((char *)&v24 + 6));
        v28 = *((short *)((char *)&v24 + 2));
        v26 = v46;
        v1 = 2 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += &v7;
        v2 = 2 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += &v7;
        v2 = -1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v2 = 31 & v19;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v4 = v38 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 += v3;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v24;
        v24 = v1;
        v1 = *((short *)((char *)&v12 + 6));
        v13 = v12;
        v12 = v1;
        v1 = -1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += &v7;
        v2 = -1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = -1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v1 = v38 * 8;
        v0 = v1;
        v0 += &v7;
        v1 = v31 + v19;
        *(v0) = v1;
        v1 = 1 + v38;
        v38 = v1;
    }
    v1 = v31 - v24;
    v29 = v1;
    v2 = 63 & v12;
    v2 *= 16;
    v1 = v2 | v7;
    v7 = v1;
    v0 = v9 + v1;
    v2 = v14 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v12 << ((char)v2 & 63);
    v3 = v14 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v12 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 & v0;
    v1 = v29 - v31;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v24 ^ v19;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v24 ^ v19;
    v4 = v29 - v31;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = 15 & v29;
        v2 *= 8;
        v1 = v2 | v19;
        v19 = v1;
        v1 = *((int *)((char *)&v9 + 4));
        v11 = v9;
        v9 = v1;
        v47 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v27 = v47;
    }
    else
    {
        v2 = v9 * v12;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v9;
        v9 = v1;
        v1 = v31 ^ v14;
        v29 = v1;
        v3 = v7 >> 3;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 = v1 << ((char)v3 & 63);
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v31;
        v31 = v1;
        v3 = v24 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v9 << ((char)v3 & 63);
        v4 = v24 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v9 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v7;
        v7 = v1;
        v2 = v29 + v29;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v31;
        v31 = v1;
        v1 = v12 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v12 >> ((char)v1 & 63);
        v4 = v12 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v12 << ((char)v3 & 63);
        v1 = v2 | v1;
        v9 = v1;
        v48 = v29;
        v29 = *((char *)&v29 + 1);
        v30 = v48;
        v2 = 31 & v9;
        v2 *= 8;
        v1 = v2 | v29;
        v29 = v1;
        v49 = *((char *)&v19 + 1);
        v20 = *((char *)&v19 + 6);
        v23 = v49;
        v2 = 63 & v19;
        v2 *= 16;
        v1 = v2 | v12;
        v12 = v1;
        v2 = v1 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = v24 >> ((char)v2 & 63);
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v31;
        v31 = v1;
        v50 = *((char *)&v9 + 4);
        v11 = *((char *)&v9 + 2);
        v10 = v50;
        v2 = v14 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v31 >> ((char)v2 & 63);
        v5 = v14 >> 3;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v31 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v9;
        v9 = v1;
        v51 = *((int *)((char *)&v7 + 4));
        v8 = v7;
        v7 = v51;
        v52 = v14;
        v14 = *((short *)((char *)&v14 + 2));
        v15 = v52;
        v1 = v29 + v14;
        v31 = v1;
        v1 = v24 * v1;
        v24 = v1;
        v53 = *((char *)&v14 + 5);
        v17 = *((char *)&v14 + 4);
        v16 = v53;
        v53 = *((char *)&v14 + 7);
        v18 = v15;
        v15 = v53;
        v32 = *((char *)&v31 + 4);
        v31 = *((char *)&v31 + 6);
        v12 = *((char *)&v12 + 6);
        v54 = v24;
        v24 = *((char *)&v24 + 1);
        v25 = v54;
    }
    v2 = 7 & v9;
    v2 = 1 | v2;
    v1 = v7 << ((char)v2 & 63);
    v2 = v14 | *((long long *)&v12);
    v1 -= v2;
    v2 = *((long long *)&v24) + v19;
    v3 = v29 - v31;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v4 = v29 - v31;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v4 = *((long long *)&v24) + v19;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    *(v60) = v1;
    return 0;
}
