int VM_1()
{
    int tmp_4107;  // tmp #4107
    unsigned int v0;  // [bp-0x2e0], Other Possible Types: unsigned long long *, unsigned long, char, char *, unsigned short, unsigned long long
    unsigned long v1;  // [bp-0x2d8], Other Possible Types: unsigned long long, char *, void*, unsigned long long *
    unsigned long long v2;  // [bp-0x2d0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x2c8], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x2c0], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x2b8], Other Possible Types: void*, unsigned long long
    unsigned long v6;  // [bp-0x2b0]
    unsigned long v7;  // [bp-0xd8], Other Possible Types: unsigned int, unsigned short, char
    char v8;  // [bp-0xd7]
    unsigned short v9;  // [bp-0xd6], Other Possible Types: char
    char v10;  // [bp-0xd5]
    unsigned short v11;  // [bp-0xd4], Other Possible Types: unsigned int, char
    unsigned short v12;  // [bp-0xd2]
    unsigned long v13;  // [bp-0xd0], Other Possible Types: unsigned long long
    char v14;  // [bp-0xcb]
    char v15;  // [bp-0xca]
    unsigned long v16;  // [bp-0xc8], Other Possible Types: unsigned short, unsigned long long, unsigned int
    unsigned short v17;  // [bp-0xc6]
    char v18;  // [bp-0xc5]
    char v19;  // [bp-0xc4], Other Possible Types: unsigned int, unsigned short
    char v20;  // [bp-0xc2]
    char v21;  // [bp-0xc1]
    unsigned long long v22;  // [bp-0xc0], Other Possible Types: unsigned long
    unsigned int v23;  // [bp-0xbc]
    unsigned long long v24;  // [bp-0xb8], Other Possible Types: unsigned long, unsigned int
    char v25;  // [bp-0xb5]
    unsigned int v26;  // [bp-0xb4]
    char v27;  // [bp-0xb2]
    unsigned long v28;  // [bp-0xb0], Other Possible Types: unsigned int, unsigned long long
    char v29;  // [bp-0xae], Other Possible Types: unsigned short
    unsigned int v30;  // [bp-0xac], Other Possible Types: char, unsigned short
    unsigned long v31;  // [bp-0xa8], Other Possible Types: unsigned long long
    unsigned short v32;  // [bp-0xa6]
    char v33;  // [bp-0xa4]
    unsigned short v34;  // [bp-0xa2], Other Possible Types: char
    char v35;  // [bp-0xa1]
    unsigned long long v36;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned short, unsigned int, char
    char v37;  // [bp-0x9f]
    unsigned short v38;  // [bp-0x9c]
    char v39;  // [bp-0x9a], Other Possible Types: unsigned short
    unsigned short v40;  // [bp-0x98]
    char v41;  // [bp-0x96]
    unsigned short v42;  // [bp-0x88]
    char v43;  // [bp-0x86]
    unsigned short v44;  // [bp-0x84]
    unsigned short v45;  // [bp-0x7c]
    unsigned int v46;  // [bp-0x78]
    char v47;  // [bp-0x74]
    unsigned int v48;  // [bp-0x6e]
    unsigned short v49;  // [bp-0x6a]
    unsigned short v50;  // [bp-0x64]
    char v51;  // [bp-0x62]
    char v52;  // [bp-0x59]
    unsigned short v53;  // [bp-0x58]
    unsigned int v54;  // [bp-0x50]
    char v55;  // [bp-0x4c]
    unsigned long long v56;  // [bp-0x46], Other Possible Types: void*
    char v57;  // [bp-0x3e]
    char v58;  // [bp-0x3d]
    char v59;  // [bp-0x3c]
    char v60;  // [bp-0x3b]
    char v61;  // [bp-0x3a]
    unsigned long long *v63;  // rdi
    unsigned long long *v64;  // rsi

    v7 = *(v63) * 0x20000000000000 | *(v63) >> 11;
    v13 = *(v63) - (*(v63) * 0x20000000000000 | *(v63) >> 11) * 435037833;
    v16 = 547782525 + (*(v63) * 0x20000000000000 | *(v63) >> 11) + (*(v63) - (*(v63) * 0x20000000000000 | *(v63) >> 11) * 435037833 | *(v63));
    v22 = ...;
    v24 = ...;
    v28 = ...;
    v36 = *(v63) * 8;
    tmp_4107 = ...;
    v0 = ...;
    if (v0)
    {
        v40 = *((short *)((char *)&v16 + 4));
        v19 = *((short *)((char *)&v16 + 2));
        v17 = v16;
        v16 = v40;
        v2 = 7 & v16;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
        v2 = v7 | v13;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v41 = *((char *)&v28 + 4);
        v30 = *((char *)&v28 + 2);
        v29 = v41;
        v3 = v24 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v7 << ((char)v2 & 63);
        v4 = v24 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v7 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v24;
        v24 = v1;
        v1 = v13 + v13;
        v7 = v1;
        v1 = v24 - v36;
        v36 = v1;
        v2 = 15 & v13;
        v1 = v2 * 8;
        v1 |= v36;
        v36 = v1;
        v1 = v13 & v7;
        v31 = v1;
        v1 = v36 & v7;
        v22 = v1;
        v1 = v16 & v36;
        v36 = v1;
        v3 = v36 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v24 >> ((char)v2 & 63);
        v4 = v36 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v24 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v2 = 15 & v31;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v2 = 15 & v16;
        v1 = v2 * 8;
        v1 |= v7;
        v7 = v1;
        v42 = *((short *)((char *)&v28 + 4));
        v30 = *((short *)((char *)&v28 + 2));
        v29 = v42;
    }
    v1 = v36 | v13;
    v31 = v1;
    v43 = *((char *)&v7 + 4);
    v11 = *((char *)&v7 + 3);
    v10 = v43;
    v44 = *((short *)((char *)&v31 + 6));
    v34 = *((short *)((char *)&v31 + 2));
    v32 = v44;
    v0 = v24 - v28;
    v2 = v36 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v31 >> ((char)v1 & 63);
    v3 = v36 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v31 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 ^ v0;
    v1 = v22 & v16;
    v2 = v13 + v7;
    v1 += v2;
    v0 = v1 != v0;
    if (!v0)
    {
        v2 = 63 & v16;
        v1 = v2 * 16;
        v1 |= v31;
        v31 = v1;
        v2 = 7 & v16;
        v1 = v2 * 4;
        v1 |= v22;
        v22 = v1;
        v1 = v13 - v28;
        v28 = v1;
        v1 = v7 + v16;
        v36 = v1;
        v1 = v31 + v1;
        v24 = v1;
        v2 = 15 & v36;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
    }
    else
    {
        v1 = v24 + v28;
        v36 = v1;
        v2 = v28 + v7;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v2 = v16 * v16;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v0 = *((int *)((char *)&v16 + 4));
        v19 = v16;
        v16 = v0;
        v2 = v13 + v24;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= *((long long *)&v16);
        v16 = v1;
        v2 = 31 & v31;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v45 = *((short *)((char *)&v36 + 4));
        v38 = *((short *)((char *)&v36 + 6));
        v39 = v45;
        v2 = 31 & v36;
        v1 = v2 * 16;
        v1 |= v36;
        v36 = v1;
        v46 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v26 = v46;
        v47 = *((char *)&v16 + 7);
        v21 = *((char *)&v16 + 4);
        v19 = v47;
        v47 = *((char *)&v16 + 6);
        v20 = *((char *)&v16 + 3);
        v18 = v47;
        v2 = 63 & v16;
        v1 = v2 * 16;
        v1 |= v36;
        v36 = v1;
        v0 = *((short *)((char *)&v16 + 2));
        v17 = v16;
        v16 = v0;
    }
    v48 = *((int *)((char *)&v7 + 4));
    v11 = v7;
    v7 = v48;
    v49 = v7;
    v7 = *((short *)((char *)&v11 + 2));
    v12 = v11;
    v11 = v49;
    v2 = 7 & v24;
    v1 = v2 * 4;
    v1 |= v13;
    v13 = v1;
    v0 = v28 | v24;
    v1 = v36 + v31;
    v0 = v1 ^ v0;
    v4 = v22 >> 4;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = v16 >> ((char)v3 & 63);
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = v13 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = *((long long *)&v7) << ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v5 = v22 >> 4;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v4 = v16 >> ((char)v4 & 63);
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v13 >> 3;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = *((long long *)&v7) << ((char)v3 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = v16 - v36;
        v22 = v1;
        v2 = 15 & v31;
        v1 = v2 * 8;
        v1 |= v13;
        v13 = v1;
        v3 = *((long long *)&v7) >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v36 >> ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v36;
        v36 = v1;
        v3 = v31 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v13 << ((char)v2 & 63);
        v4 = v31 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v13 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v2 = 31 & v31;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v0 = *((int *)((char *)&v22 + 4));
        v23 = v0;
        v2 = 7 & v16;
        v1 = 1 | v2;
        v1 = v16 >> ((char)v1 & 63);
        v28 = v1;
        v50 = v12;
        v12 = v49;
        v11 = v50;
        v2 = 7 & v22;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v2 = 15 & v36;
        v1 = v2 * 8;
        v1 |= v36;
        v36 = v1;
        v2 = 31 & v22;
        v1 = v2 * 8;
        v1 |= v28;
        v28 = v1;
    }
    v3 = v36 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v31 << ((char)v2 & 63);
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v2 = 15 & v28;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v24 >> ((char)v1 & 63);
    v3 = 15 & v28;
    v2 = 1 | v3;
    v2 = v24 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 << ((char)v0 & 63);
    v4 = v36 >> 3;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = v31 << ((char)v3 & 63);
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v3 = 15 & v28;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v24 >> ((char)v2 & 63);
    v4 = 15 & v28;
    v3 = 1 | v4;
    v3 = v24 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v13 ^ *((long long *)&v7);
    v2 = v16 * v22;
    v1 *= v2;
    v0 = v1 == v0;
    if (!v0)
    {
        v2 = v28 - v13;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v36;
        v36 = v1;
        v3 = 7 & v22;
        v2 = 1 | v3;
        v2 = v24 << ((char)v2 & 63);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
        v54 = *((int *)&v11);
        v11 = v7;
        v7 = v54;
    }
    else
    {
        v2 = *((long long *)&v7) >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v31 >> ((char)v1 & 63);
        v3 = *((long long *)&v7) >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v31 << ((char)v2 & 63);
        v1 |= v2;
        v13 = v1;
        v2 = 15 & v31;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v2 = v16 * v36;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v3 = v13 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v16 << ((char)v2 & 63);
        v4 = v13 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v16 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
        v51 = v36;
        v36 = *((char *)&v36 + 6);
        v39 = *((char *)&v36 + 1);
        v37 = v51;
        v2 = 31 & v36;
        v1 = v2 * 16;
        v1 |= v36;
        v36 = v1;
        v0 = *((int *)((char *)&v28 + 4));
        v30 = v28;
        v28 = v0;
        v1 = *((long long *)&v28) * v16;
        v31 = v1;
        v2 = 31 & v22;
        v1 = v2 * 16;
        v1 |= v36;
        v2 = v16 & v1;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v31;
        v31 = v1;
        v1 = *((long long *)&v28) * *((long long *)&v28);
        v36 = v1;
        v2 = 15 & v16;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v36 << ((char)v1 & 63);
        v3 = 15 & v16;
        v2 = 1 | v3;
        v2 = v36 >> ((char)v2 & 63);
        v1 |= v2;
        v28 = v1;
        v2 = 31 & v31;
        v1 = v2 * 8;
        v1 |= *((long long *)&v7);
        v7 = v1;
        v1 = v28 + v28;
        v24 = v1;
        v52 = *((char *)&v24 + 6);
        v27 = *((char *)&v24 + 3);
        v25 = v52;
        v53 = *((short *)((char *)&v7 + 2));
        v9 = *((short *)((char *)&v7 + 6));
        v12 = v53;
        v53 = *((short *)((char *)&v7 + 4));
        v11 = v9;
        v9 = v53;
        v0 = *((short *)((char *)&v36 + 4));
        v38 = v36;
        v36 = v0;
        v0 = v36;
        v36 = v0;
        v2 = 15 & v13;
        v1 = v2 * 8;
        v1 |= v31;
        v31 = v1;
        v2 = v16 + v36;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
        v2 = 15 & v1;
        v1 = v2 * 8;
        v1 |= v31;
        v31 = v1;
        v2 = 15 & v36;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
        v2 = v24 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v7 >> ((char)v1 & 63);
        v3 = v24 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v7 << ((char)v2 & 63);
        v1 |= v2;
        v7 = v1;
        v2 = 15 & v16;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
    }
    v2 = 63 & v31;
    v1 = v2 * 16;
    v1 |= v22;
    v22 = v1;
    v1 = v7 | v24;
    v13 = v1;
    v2 = v28 + v24;
    v2 = 63 & v2;
    v1 = v2 * 16;
    v1 |= v28;
    v28 = v1;
    v0 = v28 & v24;
    v1 = v31 - v36;
    v0 = v1 ^ v0;
    v3 = v22 & v16;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = v13 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v7 << ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v4 = v22 & v16;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v13 >> 3;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = v7 << ((char)v3 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = v31 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v16 << ((char)v1 & 63);
        v3 = v31 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v16 >> ((char)v2 & 63);
        v1 |= v2;
        v28 = v1;
        v2 = 63 & v24;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v2 = 31 & v24;
        v1 = v2 * 16;
        v1 |= v36;
        v36 = v1;
        v55 = *((char *)&v13 + 5);
        v14 = *((char *)&v13 + 6);
        v15 = v55;
        v1 = v31 | v28;
        v22 = v1;
    }
    v56 = 0;
    while (true)
    {
        v0 = v56 < 6;
        if (!v0)
            break;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + &v7;
        v3 = 2 + v56;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = v28 - v1;
        *(v0) = v1;
        v3 = 2 + v56;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 += v31;
        v31 = v1;
        v2 = 2 + v56;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + &v7;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v5 = 2 + v56;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 += v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 = v13 * v2;
        v36 = v1;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + &v7;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v2 *= v36;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v57 = *((char *)&v31 + 7);
        v35 = *((char *)&v31 + 6);
        v34 = v57;
        v33 = *((char *)&v31 + 2);
        v2 = v31 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v22 = v1;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + &v7;
        v5 = 2 + v56;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v6 = 2 + v56;
        v6 *= 8;
        v5 = v6;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = v56 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + &v7;
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v2 = v36 ^ v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v56;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + &v7;
        v1 = v7 - v36;
        *(v0) = v1;
        v3 = 2 + v56;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 6 + v1;
        v0 = *(v0);
        v58 = v0;
        v3 = 2 + v56;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 1 + v1;
        v0 = *(v0);
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 1 + v2;
        *(v1) = v58;
        v2 = 2 + v56;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + &v7;
        v3 = 2 + v56;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 |= v22;
        *(v0) = v1;
        v3 = 2 + v56;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 3 + v1;
        v0 = *(v0);
        v59 = v0;
        v3 = 2 + v56;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 3 + v2;
        *(v1) = v0;
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v59;
        v2 = 2 + v56;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + &v7;
        v2 = 31 & v24;
        v1 = v2 * 8;
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v60 = *((char *)&v7 + 2);
        v9 = v7;
        v7 = v60;
        v8 = *((char *)&v7 + 5);
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v5 = v56 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 += v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v28;
        v28 = v1;
        v1 = 2 + v56;
        v56 = v1;
    }
    v56 = 1;
    while (true)
    {
        v0 = v56 < 6;
        if (!v0)
            break;
        v2 = 2 + v56;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + &v7;
        v4 = -1 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v56;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + &v7;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v4 = 2 + v56;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v61 = v0;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 7 + v1;
        v0 = *(v0);
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 7 + v2;
        *(v1) = v61;
        v1 = 1 + v56;
        v56 = v1;
    }
    v2 = v36 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v31 << ((char)v1 & 63);
    v3 = v36 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v31 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v28 + v24;
    v1 = v2 - v1;
    v2 = v16 * v22;
    v3 = v13 + v7;
    v2 = v3 - v2;
    v1 = v2 - v1;
    *(v64) = v1;
    return 0;
}
