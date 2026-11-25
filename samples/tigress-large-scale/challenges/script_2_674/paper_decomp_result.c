int VM_1()
{
    unsigned long long v0;  // [bp-0x2e0], Other Possible Types: unsigned long, unsigned long long *, unsigned int, void*, unsigned short *, char *, char
    unsigned long v1;  // [bp-0x2d8], Other Possible Types: unsigned long long *, unsigned long long, unsigned short, void*, unsigned short *, char *
    unsigned long long v2;  // [bp-0x2d0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x2c0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v5;  // [bp-0x2b8]
    unsigned long long v6;  // [bp-0x2b0]
    unsigned long v7;  // [bp-0xd8], Other Possible Types: unsigned long long, unsigned int, char
    char v8;  // [bp-0xd6]
    char v9;  // [bp-0xd5]
    unsigned int v10;  // [bp-0xd4]
    char v11;  // [bp-0xd3]
    char v12;  // [bp-0xd2]
    unsigned long v13;  // [bp-0xd0], Other Possible Types: unsigned long long
    char v14;  // [bp-0xcd]
    char v15;  // [bp-0xca]
    char v16;  // [bp-0xc9]
    unsigned long long v17;  // [bp-0xc8], Other Possible Types: unsigned long, unsigned short, char
    unsigned short v18;  // [bp-0xc6]
    char v19;  // [bp-0xc5]
    unsigned short v20;  // [bp-0xc4]
    unsigned short v21;  // [bp-0xc2]
    unsigned long v22;  // [bp-0xc0], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v23;  // [bp-0xbe]
    unsigned short v24;  // [bp-0xbc], Other Possible Types: unsigned int
    unsigned short v25;  // [bp-0xba]
    unsigned long v26;  // [bp-0xb8], Other Possible Types: unsigned long long, unsigned short
    unsigned short v27;  // [bp-0xb6], Other Possible Types: char
    unsigned short v28;  // [bp-0xb4]
    char v29;  // [bp-0xb3]
    unsigned long v30;  // [bp-0xb0], Other Possible Types: unsigned long long, unsigned int, unsigned short, char
    unsigned short v31;  // [bp-0xae]
    char v32;  // [bp-0xad]
    unsigned int v33;  // [bp-0xac], Other Possible Types: char, unsigned short
    unsigned short v34;  // [bp-0xaa]
    unsigned long v35;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v36;  // [bp-0xa7]
    unsigned short v37;  // [bp-0xa6]
    unsigned short v38;  // [bp-0xa4], Other Possible Types: unsigned int
    char v39;  // [bp-0xa2]
    char v40;  // [bp-0xa1]
    unsigned long v41;  // [bp-0xa0], Other Possible Types: unsigned long long, char
    char v42;  // [bp-0x9e]
    char v43;  // [bp-0x9c]
    char v44;  // [bp-0x9b]
    char v45;  // [bp-0x99]
    unsigned long long v46;  // [bp-0x98], Other Possible Types: void*
    char v47;  // [bp-0x90]
    unsigned short v48;  // [bp-0x88]
    unsigned short v49;  // [bp-0x84]
    char v50;  // [bp-0x82]
    unsigned short v51;  // [bp-0x7e]
    unsigned short v52;  // [bp-0x70]
    unsigned int v53;  // [bp-0x6a]
    unsigned short v54;  // [bp-0x5e]
    char v55;  // [bp-0x5c]
    unsigned int v56;  // [bp-0x58]
    unsigned short v57;  // [bp-0x52]
    unsigned short v58;  // [bp-0x50]
    unsigned int v59;  // [bp-0x4c]
    char v60;  // [bp-0x46]
    char v61;  // [bp-0x45]
    unsigned short v62;  // [bp-0x44]
    char v63;  // [bp-0x42]
    unsigned short v64;  // [bp-0x40]
    unsigned short v65;  // [bp-0x3e]
    char v66;  // [bp-0x3c]
    char v67;  // [bp-0x3b]
    char v68;  // [bp-0x3a]
    char v69;  // [bp-0x39]
    char v70;  // [bp-0x36]
    unsigned short v71;  // [bp-0x34]
    unsigned short v72;  // [bp-0x32]
    char v73;  // [bp-0x30]
    unsigned long long *v75;  // rdi
    unsigned long v76;  // rsi

    v7 = *(v75) * 0x2000000000000000 | *(v75) >> 3;
    v13 = 921437276 << ((char)(1 | 7 & (160562908 | *(v75) * 0x2000000000000000 | *(v75) >> 3) >> 4) & 63) | *(v75) >> 49 | *(v75) * 0x8000;
    v17 = ...;
    v22 = 3264748 ^ (700903008 | *(v75));
    v26 = ...;
    v30 = 141434131 << ((char)(1 | 7 & 567585418 * (*(v75) * 0x2000000000000000 | *(v75) >> 3) >> 3) & 63) | (3264748 ^ (700903008 | *(v75))) + *(v75);
    v35 = __ROL__(921437276 << ((char)(1 | 7 & (160562908 | *(v75) * 0x2000000000000000 | *(v75) >> 3) >> 4) & 63) | *(v75) >> 49 | *(v75) * 0x8000, 1) | *(v75);
    v41 = *(v75) * ((__ROL__(921437276 << ((char)(1 | 7 & (160562908 | *(v75) * 0x2000000000000000 | *(v75) >> 3) >> 4) & 63) | *(v75) >> 49 | *(v75) * 0x8000, 1) | *(v75)) - 668698600);
    v46 = 0;
    while (true)
    {
        v0 = v46 < 6;
        if (!v0)
            break;
        v0 = v46 * 8;
        v0 += &v7;
        v0 = *(v0);
        v3 = v46 * 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 <<= (char)v1 & 63;
        v1 = v46 * 8;
        v1 += &v7;
        *(v1) = v0;
        v3 = 2 + v46;
        v3 *= 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v4 = 2 + v46;
        v4 *= 8;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v13 | v1;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v0 = v46 * 8;
        v0 += &v7;
        v0 = *(v0);
        v0 = v17 & v0;
        v0 = 15 & v0;
        v0 *= 8;
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v47 = *((char *)&v35 + 6);
        v39 = *((char *)&v35 + 1);
        v36 = v47;
        v40 = *((char *)&v35 + 2);
        v0 = 2 + v46;
        v0 *= 8;
        v0 += &v7;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = v41 | v22;
        v1 = v46 * 8;
        v1 += &v7;
        *(v1) = v0;
        v1 = v46 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v48 = v1;
        v0 = v46 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v1 = v46 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v46 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        *(v0) = v48;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 + v35;
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = 2 + v46;
        v0 *= 8;
        v0 += &v7;
        v0 = *(v0);
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 + v0;
        v26 = v0;
        v1 = v46 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v49 = v1;
        v0 = v46 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v46 * 8;
        v0 += &v7;
        *(v0) = v49;
        v0 = 31 & v17;
        v0 *= 8;
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = 2 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = 1 + v46;
        v46 = v0;
    }
    v0 = v30 | v26;
    v3 = v35 - v41;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v2 = v35 - v41;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v30 | v26;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v6 = v22 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v17 << ((char)v4 & 63);
    v5 = v22 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v17 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = v13 | v7;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v0 < v1;
    if (!v0)
    {
        v0 = 7 & v22;
        v0 *= 4;
        v0 |= v35;
        v35 = v0;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v0 = *((int *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v0;
        v0 = v30 | *((long long *)&v22);
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= *((long long *)&v22);
        v22 = v0;
        v0 = v13 + v0;
        v13 = v0;
        v52 = *((short *)((char *)&v22 + 2));
        v23 = *((short *)((char *)&v22 + 6));
        v25 = v52;
        v1 = *((short *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v53 = *((int *)((char *)&v7 + 4));
        v10 = v7;
        v7 = v53;
        v2 = v35 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v41 << ((char)v1 & 63);
        v0 = 7 & v0;
    }
    else
    {
        v50 = *((char *)&v41 + 5);
        v44 = *((char *)&v41 + 2);
        v42 = v50;
        v50 = *((char *)&v41 + 7);
        v45 = *((char *)&v41 + 4);
        v43 = v50;
        v0 = v17 + v22;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v0 = v41 | v17;
        v30 = v0;
        v1 = *((short *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v2 = v0 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v13 << ((char)v1 & 63);
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v0 = v41 * v30;
        v13 = v0;
        v51 = *((short *)((char *)&v17 + 6));
        v21 = *((short *)((char *)&v17 + 4));
        v20 = v51;
        v51 = v17;
        v17 = v21;
        v21 = v51;
        v0 = v22 * v41;
        v41 = v0;
        v0 = 15 & v17;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = *((int *)((char *)&v30 + 4));
        v33 = v30;
        v30 = v0;
        v33 = *((char *)&v30 + 2);
        v0 = 63 & v26;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v0 = 15 & v22;
    }
    v0 *= 4;
    v0 |= v17;
    v17 = v0;
    v0 = 7 & v22;
    v0 *= 4;
    v0 |= v26;
    v26 = v0;
    v1 = v13 >> 1;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v0 = v13 >> ((char)v0 & 63);
    v35 = v0;
    v0 = 63 & v41;
    v0 *= 16;
    v0 |= v17;
    v17 = v0;
    v0 = v7 - v13;
    v1 = v22 | v17;
    v0 = v1 + v0;
    v1 = v26 * v30;
    v2 = v35 * v41;
    v1 = v2 + v1;
    v0 = v0 != v1;
    if (v0)
    {
        v0 = v41 + v30;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v35;
        v35 = v0;
        v0 = v17 + v26;
        v41 = v0;
        v0 = v13 | v17;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v35;
        v35 = v0;
        v1 = v13 >> 3;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v41 >> ((char)v0 & 63);
        v17 = v0;
        v0 = v35 * v13;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v0 = 15 & v41;
        v0 *= 8;
        v0 |= v41;
        v41 = v0;
        v0 = 63 & v17;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v3 = 15 & v41;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v22 << ((char)v1 & 63);
        v2 = 15 & v41;
        v1 = 1 | v2;
        v1 = v22 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 = v17 + v35;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v0 = v17 | v30;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v54 = *((short *)((char *)&v30 + 6));
        v34 = *((short *)((char *)&v30 + 4));
        v33 = v54;
        v0 = 15 & v7;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v0 = v17 + v17;
        v41 = v0;
        v3 = v22 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v13 << ((char)v1 & 63);
        v2 = v22 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v13 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v55 = v30;
        v30 = *((char *)&v30 + 3);
        v32 = v55;
        v0 = v22 - v13;
        v26 = v0;
        v0 = v30 | v41;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v41;
        v41 = v0;
        v0 = 15 & v17;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 = 7 & v26;
        v0 *= 4;
        v0 |= v41;
        v41 = v0;
        v0 = 63 & v17;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v56 = v30;
        v30 = *((int *)&v33);
        v33 = v56;
    }
    v3 = v26 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v17 << ((char)v1 & 63);
    v2 = v26 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v17 >> ((char)v1 & 63);
    v0 |= v1;
    v0 = 15 & v0;
    v0 *= 8;
    v0 |= v35;
    v35 = v0;
    v0 = v22 + v26;
    v7 = v0;
    v1 = *((short *)((char *)&v30 + 2));
    v31 = v30;
    v30 = v1;
    v46 = 1;
    while (true)
    {
        v0 = v46 < 7;
        if (!v0)
            break;
        v1 = 1 + v46;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v57 = v1;
        v0 = 1 + v46;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v1 = 1 + v46;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v46;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v57;
        v0 = 63 & v17;
        v0 *= 16;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v46 * 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = v46 * 8;
        v0 += &v7;
        v0 = *(v0);
        v3 = v35 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 <<= (char)v1 & 63;
        v2 = v35 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v2 = v46 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v46 * 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = 1 + v46;
        v0 *= 8;
        v0 += &v7;
        v0 = *(v0);
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v46 * 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = 2 + v46;
        v46 = v0;
    }
    v0 = v30 | v26;
    v4 = v41 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v35 << ((char)v2 & 63);
    v3 = v41 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v35 >> ((char)v2 & 63);
    v1 |= v2;
    v0 -= v1;
    v1 = v13 + v7;
    v2 = v22 + v17;
    v1 -= v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v0 = v7 & v35;
        v30 = v0;
        v0 = v17 + v41;
        v41 = v0;
    }
    else
    {
        v58 = *((short *)((char *)&v17 + 2));
        v18 = *((short *)((char *)&v17 + 6));
        v21 = v58;
        v58 = *((short *)((char *)&v17 + 4));
        v20 = v18;
        v18 = v58;
        v59 = v35;
        v35 = *((int *)((char *)&v35 + 4));
        v38 = v59;
        v0 = 7 & v17;
        v0 *= 4;
        v0 |= *((long long *)&v35);
        v35 = v0;
        v60 = v7;
        v7 = *((char *)&v7 + 2);
        v8 = v60;
        v61 = *((char *)&v35 + 7);
        v40 = *((char *)&v35 + 6);
        v39 = v61;
        v62 = *((short *)((char *)&v22 + 4));
        v24 = *((short *)((char *)&v22 + 6));
        v25 = v62;
        v0 = v26 * v17;
        v41 = v0;
        v3 = v26 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v35 << ((char)v1 & 63);
        v2 = v26 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v35 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = v26 ^ v41;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v41;
        v41 = v0;
        v0 = 15 & v17;
        v0 *= 4;
        v0 |= v35;
        v35 = v0;
        v0 = v41 | v30;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v7;
        v7 = v0;
        v63 = v41;
        v41 = *((char *)&v41 + 5);
        v44 = v63;
        v64 = v26;
        v26 = *((short *)((char *)&v26 + 4));
        v28 = v64;
        v0 = v41 + v13;
        v17 = v0;
        v65 = v35;
        v35 = *((short *)((char *)&v35 + 2));
        v37 = v65;
        v0 = 15 & v35;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
        v0 = v17 + v17;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v13;
        v13 = v0;
        v1 = 7 & v26;
        v0 = 1 | v1;
        v0 = v30 >> ((char)v0 & 63);
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v66 = *((char *)&v7 + 5);
        v11 = *((char *)&v7 + 3);
        v9 = v66;
        v66 = v9;
        v9 = *((char *)&v7 + 6);
        v12 = v66;
        v0 = 63 & v13;
        v0 *= 16;
        v0 |= v22;
        v22 = v0;
        v0 = 7 & v35;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v2 = 15 & v7;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v35 >> ((char)v0 & 63);
        v3 = 15 & v7;
        v2 = 1 | v3;
        v1 = v35 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
    }
    v46 = 1;
    while (true)
    {
        v0 = v46 < 7;
        if (!v0)
            break;
        v67 = *((char *)&v26 + 5);
        v29 = *((char *)&v26 + 2);
        v27 = v67;
        v2 = v26 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v3 = v26 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v2 = 1 + v46;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v0 = 15 & v0;
        v0 *= 4;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = -1 + v46;
        v0 *= 8;
        v0 += &v7;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 16;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v3 = -1 + v46;
        v3 *= 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v4 = -1 + v46;
        v4 *= 8;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v41 = v0;
        v3 = 1 + v46;
        v3 *= 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v13 << ((char)v1 & 63);
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v0 = v46 * 8;
        v0 += &v7;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 8;
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = v46 * 8;
        v0 += &v7;
        v0 = *(v0);
        v0 = 63 & v0;
        v0 *= 16;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v46 * 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = v46 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 3 + v0;
        v0 = *(v0);
        v68 = v0;
        v0 = v46 * 8;
        v0 += &v7;
        v0 = *(v0);
        v1 = v46 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        *(v1) = v0;
        v1 = v46 * 8;
        v1 += &v7;
        *(v1) = v68;
        v2 = v17 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v3 = v17 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v3 = 1 + v46;
        v3 *= 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v26 >> ((char)v0 & 63);
        v4 = 1 + v46;
        v4 *= 8;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v26 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v13;
        v13 = v0;
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v35 - v1;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v1 = -1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 = v13 * v1;
        v26 = v0;
        v0 = v46 * 8;
        v0 += &v7;
        v0 = *(v0);
        v0 = 7 & v0;
        v0 *= 4;
        v1 = v46 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v46 * 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = 1 + v46;
        v0 *= 8;
        v0 += &v7;
        v0 = *(v0);
        v0 -= v13;
        v0 = 15 & v0;
        v0 *= 8;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v46;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = 1 + v46;
        v46 = v0;
    }
    v0 = v26 * v30;
    v1 = v35 * v41;
    v0 = v1 & v0;
    v4 = v13 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v7 << ((char)v2 & 63);
    v3 = v13 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v7 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v22 + v17;
    v1 = v2 + v1;
    v0 = v1 == v0;
    if (!v0)
    {
        v0 = v30 - v41;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v30;
        v30 = v0;
        v2 = v17 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v30 >> ((char)v0 & 63);
        v3 = v17 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v30 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v3 = v35 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v7 << ((char)v1 & 63);
        v2 = v35 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v7 >> ((char)v1 & 63);
        v0 |= v1;
        v22 = v0;
        v0 = 31 & v26;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v70 = *((char *)&v13 + 3);
        v14 = *((char *)&v13 + 6);
        v15 = v70;
        v70 = v15;
        v15 = *((char *)&v13 + 7);
        v16 = v70;
        v71 = v30;
        v30 = *((short *)((char *)&v30 + 6));
        v34 = v71;
        v0 = 7 & v30;
        v0 *= 4;
        v0 |= v13;
        v13 = v0;
        v0 = v35 + v30;
        v35 = v0;
        v0 = 31 & v26;
        v0 *= 16;
        v0 |= v13;
        v13 = v0;
        v0 = 7 & v26;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
    }
    else
    {
        v0 = v22 ^ v17;
        v7 = v0;
        v69 = *((char *)&v41 + 4);
        v43 = *((char *)&v41 + 2);
        v42 = v69;
        v27 = v26;
        v26 = *((short *)((char *)&v26 + 6));
    }
    v0 = v26 - v30;
    v4 = v35 - v41;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v3 = v35 - v41;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v26 - v30;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v3 = 7 & v13;
    v2 = 1 | v3;
    v1 = v7 << ((char)v2 & 63);
    v4 = v22 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v17 >> ((char)v2 & 63);
    v5 = v22 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v17 << ((char)v4 & 63);
    v2 |= v3;
    v1 -= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = 15 & v22;
        v0 *= 8;
        v0 |= v13;
        v13 = v0;
        v0 = 7 & v35;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v72 = v35;
        v35 = *((short *)((char *)&v35 + 4));
        v38 = v72;
        v73 = v17;
        v17 = *((char *)&v17 + 3);
        v19 = v73;
        v1 = v17 >> 3;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v17 >> ((char)v0 & 63);
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v41;
        v41 = v0;
    }
    v0 = v13 | v7;
    v1 = v22 + v17;
    v0 -= v1;
    v1 = v30 & v26;
    v2 = v35 * v41;
    v1 = v2 & v1;
    v0 = v1 + v0;
    v2 = v76;
    *(v2) = v0;
    return 0;
}
