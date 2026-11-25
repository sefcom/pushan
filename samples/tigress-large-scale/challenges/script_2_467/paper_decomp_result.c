int VM_1()
{
    int tmp_1609;  // tmp #1609
    unsigned long v0;  // [bp-0x2e0], Other Possible Types: unsigned long long *, unsigned short *, void*, unsigned int, char *, unsigned int *
    unsigned long long v1;  // [bp-0x2d8], Other Possible Types: unsigned long, unsigned short, unsigned short *, void*, char, unsigned int, char *, unsigned int *, unsigned long long *
    unsigned long v2;  // [bp-0x2d0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x2c0], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x2b0], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long long v7;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v8;  // [bp-0x2a0]
    unsigned long long v9;  // [bp-0x298]
    unsigned long long v10;  // [bp-0xd8], Other Possible Types: unsigned long, char, unsigned short
    unsigned short v11;  // [bp-0xd6]
    unsigned short v12;  // [bp-0xd4], Other Possible Types: char
    unsigned short v13;  // [bp-0xd2]
    char v14;  // [bp-0xd1]
    unsigned long long v15;  // [bp-0xd0], Other Possible Types: unsigned long, char, unsigned int
    unsigned short v16;  // [bp-0xce], Other Possible Types: char
    char v17;  // [bp-0xcd]
    unsigned short v18;  // [bp-0xcc], Other Possible Types: unsigned int
    char v19;  // [bp-0xcb]
    unsigned short v20;  // [bp-0xca]
    char v21;  // [bp-0xc9]
    unsigned long v22;  // [bp-0xc8], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v23;  // [bp-0xc7]
    char v24;  // [bp-0xc6], Other Possible Types: unsigned short
    char v25;  // [bp-0xc5]
    unsigned int v26;  // [bp-0xc4], Other Possible Types: unsigned short
    unsigned short v27;  // [bp-0xc2]
    unsigned long long v28;  // [bp-0xc0], Other Possible Types: unsigned long, char
    char v29;  // [bp-0xbb]
    char v30;  // [bp-0xb9]
    unsigned long v31;  // [bp-0xb8], Other Possible Types: unsigned long long, unsigned short
    char v32;  // [bp-0xb7]
    char v33;  // [bp-0xb6]
    unsigned short v34;  // [bp-0xb4]
    char v35;  // [bp-0xb3]
    unsigned long long v36;  // [bp-0xb0], Other Possible Types: unsigned long, unsigned int, unsigned short, char
    char v37;  // [bp-0xaf]
    char v38;  // [bp-0xae], Other Possible Types: unsigned short
    char v39;  // [bp-0xad]
    char v40;  // [bp-0xac], Other Possible Types: unsigned int, unsigned short
    char v41;  // [bp-0xab]
    unsigned short v42;  // [bp-0xaa]
    char v43;  // [bp-0xa9]
    unsigned long long v44;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned short, char
    char v45;  // [bp-0xa7]
    unsigned short v46;  // [bp-0xa6]
    unsigned short v47;  // [bp-0xa4], Other Possible Types: char
    unsigned short v48;  // [bp-0xa2]
    char v49;  // [bp-0xa1]
    unsigned long v50;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned short
    unsigned short v51;  // [bp-0x9e]
    char v52;  // [bp-0x9d]
    char v53;  // [bp-0x9c]
    char v54;  // [bp-0x9b]
    unsigned short v55;  // [bp-0x9a], Other Possible Types: char
    char v56;  // [bp-0x99]
    void* v57;  // [bp-0x98]
    char v58;  // [bp-0x90]
    unsigned int v59;  // [bp-0x8e]
    unsigned short v60;  // [bp-0x8a]
    unsigned short v61;  // [bp-0x88]
    unsigned short v62;  // [bp-0x86]
    char v63;  // [bp-0x80]
    unsigned short v64;  // [bp-0x7e]
    unsigned short v65;  // [bp-0x7a]
    unsigned short v66;  // [bp-0x78]
    unsigned short v67;  // [bp-0x76]
    char v68;  // [bp-0x71]
    unsigned short v69;  // [bp-0x6e]
    unsigned short v70;  // [bp-0x6c]
    unsigned short v71;  // [bp-0x6a]
    char v72;  // [bp-0x68]
    char v73;  // [bp-0x65]
    unsigned short v74;  // [bp-0x64]
    char v75;  // [bp-0x62]
    char v76;  // [bp-0x5e]
    char v77;  // [bp-0x5d]
    char v78;  // [bp-0x5c]
    unsigned short v79;  // [bp-0x5a]
    char v80;  // [bp-0x58]
    unsigned short v81;  // [bp-0x56]
    char v82;  // [bp-0x54]
    unsigned int v83;  // [bp-0x52]
    char v84;  // [bp-0x4e]
    char v85;  // [bp-0x46]
    unsigned short v86;  // [bp-0x42]
    char v87;  // [bp-0x3c]
    unsigned short v88;  // [bp-0x3a]
    char v89;  // [bp-0x38]
    unsigned short v90;  // [bp-0x36]
    unsigned short v91;  // [bp-0x34]
    char v92;  // [bp-0x32]
    unsigned int v93;  // [bp-0x2e]
    unsigned long long *v95;  // rdi
    unsigned long long *v96;  // rsi

    v10 = (*(v95) * 0x200000000000000 | *(v95) >> 7) * 0x8000000000000000 | (*(v95) * 0x200000000000000 | *(v95) >> 7) >> 1;
    v15 = *(v95) * 0x8000000000000 | *(v95) >> 13;
    v22 = (*(v95) >> 61 | *(v95) * 8) << ((char)(64 - (1 | 15 & (*(v95) * 0x8000000000000 | *(v95) >> 13) * 784498699 * ((*(v95) * 0x200000000000000 | *(v95) >> 7) * 0x8000000000000000 | (*(v95) * 0x200000000000000 | *(v95) >> 7) >> 1) >> 1)) & 63) | (*(v95) >> 61 | *(v95) * 8) >> ((char)(1 | 15 & (*(v95) * 0x8000000000000 | *(v95) >> 13) * 784498699 * ((*(v95) * 0x200000000000000 | *(v95) >> 7) * 0x8000000000000000 | (*(v95) * 0x200000000000000 | *(v95) >> 7) >> 1) >> 1) & 63);
    v31 = ...;
    tmp_1609 = ...;
    v36 = ...;
    v44 = ((*(v95) >> 61 | *(v95) * 8) << ((char)(64 - (1 | 15 & (*(v95) * 0x8000000000000 | *(v95) >> 13) * 784498699 * ((*(v95) * 0x200000000000000 | *(v95) >> 7) * 0x8000000000000000 | (*(v95) * 0x200000000000000 | *(v95) >> 7) >> 1) >> 1)) & 63) | (*(v95) >> 61 | *(v95) * 8) >> ((char)(1 | 15 & (*(v95) * 0x8000000000000 | *(v95) >> 13) * 784498699 * ((*(v95) * 0x200000000000000 | *(v95) >> 7) * 0x8000000000000000 | (*(v95) * 0x200000000000000 | *(v95) >> 7) >> 1) >> 1) & 63)) + *(v95);
    v50 = ...;
    v28 = ...;
    v57 = 0;
    while (true)
    {
        v0 = v57 < 7;
        if (!v0)
            break;
        v1 = v57 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 7 + v1;
        v1 = *(v1);
        v58 = v1;
        v0 = v57 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 7 + v0;
        v1 = v57 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v57 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 2 + v0;
        *(v0) = v58;
        v1 = 1 + v57;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        v59 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 += 1;
        v1 = 1 + v57;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        *(v0) = v59;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v1 = 7 & v28;
        v1 *= 4;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v57;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 6 + v1;
        v1 = *(v1);
        v60 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 6 + v0;
        v1 = 1 + v57;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        *(v0) = v60;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v3 = v57 * 8;
        v3 += &v10;
        v3 = *(v3);
        v2 = v3 + v36;
        v1 = 31 & v2;
        v1 *= 8;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v5 = v36 >> 2;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v44 << ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v44;
        v44 = v1;
        v1 = 31 & v31;
        v1 *= 16;
        v1 |= v31;
        v31 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v5 = v28 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v31 << ((char)v3 & 63);
        v5 = v28 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v31 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 8;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v57 * 8;
        v0 += &v10;
        v5 = 1 + v57;
        v5 *= 8;
        v5 += (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v15 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v1 *= 4;
        v2 = v57 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v57 * 8;
        v0 += &v10;
        v2 = v57 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 ^ v22;
        *(v0) = v1;
        v1 = v28 + v10;
        v22 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v2 = v57 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = 63 & v2;
        v1 *= 16;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v57;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v61 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v1 = 1 + v57;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 2 + v0;
        *(v0) = v61;
        v1 = 1 + v57;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v62 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v1 = 1 + v57;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 6 + v0;
        *(v0) = v62;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v1 = 1 + v57;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v4 = v57 * 8;
        v4 += &v10;
        v4 = *(v4);
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v0 = v57 * 8;
        v0 += &v10;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 + v50;
        *(v0) = v1;
        v1 = 1 + v57;
        v57 = v1;
    }
    v0 = v15 | v10;
    v4 = v28 + v22;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v4 = v28 + v22;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v15 | v10;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v36 + v31;
    v4 = 15 & v50;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v44 << ((char)v3 & 63);
    v4 = 15 & v50;
    v3 = 1 | v4;
    v3 = v44 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 + v1;
    v0 = v0 == v1;
    if (v0)
    {
        v63 = v10;
        v10 = *((char *)&v10 + 7);
        v14 = v63;
        v1 = 31 & v22;
        v1 *= 16;
        v1 |= v31;
        v31 = v1;
        v2 = v28 * v28;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v44;
        v44 = v1;
        v3 = v31 >> 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v10 >> ((char)v1 & 63);
        v15 = v1;
        v64 = *((short *)((char *)&v22 + 6));
        v27 = v22;
        v1 = 63 & v44;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v22 = *((short *)((char *)&v22 + 2));
        v24 = v64;
        v65 = v10;
        v10 = *((short *)((char *)&v10 + 6));
        v13 = v65;
        v66 = *((short *)((char *)&v15 + 2));
        v16 = *((short *)((char *)&v15 + 6));
        v20 = *((short *)((char *)&v15 + 4));
        v18 = v66;
        v1 = 31 & v10;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v2 = v10 + v28;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v1 = 7 & v10;
        v1 *= 4;
        v1 |= v31;
        v31 = v1;
        v67 = *((short *)((char *)&v50 + 6));
        v55 = *((short *)((char *)&v50 + 2));
        v51 = v67;
        v1 = v15 | v28;
        v44 = v1;
        v1 = 63 & v22;
        v1 *= 16;
        v1 |= v15;
        v15 = v1;
        v3 = v50 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v28 >> ((char)v1 & 63);
        v36 = v1;
        v28 = *((char *)&v28 + 2);
    }
    v0 = v15 | v10;
    v7 = v28 >> 3;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 = v22 << ((char)v5 & 63);
    v3 = v4 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v4 = v50 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v44 << ((char)v2 & 63);
    v4 = v50 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v44 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v36 | v31;
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = 15 & v36;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v1 = 63 & v22;
        v1 *= 16;
        v1 |= v10;
        v10 = v1;
        v2 = v44 & v1;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v44;
        v44 = v1;
        v1 = *((char *)&v36 + 2);
        v38 = v36;
        v36 = v1;
        v68 = *((char *)&v36 + 4);
        v40 = *((char *)&v36 + 5);
        v41 = v68;
        v1 = 31 & v44;
        v1 *= 8;
        v1 |= v44;
        v44 = v1;
        v1 = *((char *)&v15 + 3);
        v17 = v15;
        v15 = *((char *)&v15 + 2);
        v16 = v1;
        v1 = v36 * v50;
        v50 = v1;
        v1 = 7 & v10;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v1 = 63 & v22;
        v1 *= 16;
        v1 |= v15;
        v15 = v1;
        v69 = *((short *)&v40);
        v40 = *((short *)((char *)&v36 + 2));
        v38 = v69;
        v69 = v36;
        v36 = *((short *)((char *)&v36 + 6));
        v42 = v69;
        v1 = 31 & v31;
        v1 *= 16;
        v1 |= v50;
        v50 = v1;
        v70 = v50;
        v50 = *((short *)((char *)&v50 + 6));
        v55 = v70;
        v2 = *((long long *)&v36) - v15;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v50;
        v50 = v1;
        v2 = v15 * v31;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v28;
        v28 = v1;
        v71 = v44;
        v44 = *((short *)((char *)&v44 + 4));
        v47 = v71;
        v71 = *((short *)((char *)&v44 + 2));
        v46 = *((short *)((char *)&v44 + 6));
        v48 = v71;
        v1 = v15 + *((long long *)&v44);
        v44 = v1;
        v1 = 31 & v28;
        v1 *= 8;
        v1 |= *((long long *)&v36);
        v36 = v1;
        v72 = *((char *)&v50 + 4);
        v53 = *((char *)&v50 + 3);
        v52 = v72;
        v72 = *((char *)&v50 + 5);
        v54 = *((char *)&v50 + 6);
        v55 = v72;
        v1 = v31 + v1;
        v22 = v1;
        v2 = v28 * v10;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v36;
        v36 = v1;
        v1 = 31 & v50;
        v1 *= 16;
        v1 |= v44;
        v44 = v1;
        v1 = v15 + v22;
        v22 = v1;
        v2 = v1 + v31;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v2 = v31 & v1;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v10;
        v10 = v1;
        v1 = 31 & v44;
        v1 *= 8;
        v1 |= v44;
        v44 = v1;
        v1 &= v10;
    }
    else
    {
        v1 = 15 & v15;
        v1 *= 8;
        v1 |= v28;
        v28 = v1;
        v2 = v15 & v31;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v50;
        v50 = v1;
        v73 = *((char *)&v36 + 7);
        v43 = *((char *)&v36 + 4);
        v40 = v73;
        v2 = v36 * v1;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = 7 & v50;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v74 = *((short *)((char *)&v10 + 2));
        v11 = *((short *)((char *)&v10 + 4));
        v12 = v74;
        v75 = *((char *)&v31 + 2);
        v33 = *((char *)&v31 + 5);
        v35 = *((char *)&v31 + 1);
        v32 = v75;
        v2 = v31 + v44;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v31;
        v31 = v1;
        v2 = v10 | v22;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v36;
        v36 = v1;
        v76 = *((char *)&v28 + 7);
        v30 = *((char *)&v28 + 5);
        v29 = v76;
        v77 = *((char *)&v10 + 7);
        v14 = v12;
        v12 = v77;
        v78 = *((char *)&v36 + 4);
        v40 = *((char *)&v36 + 1);
        v37 = v78;
        v78 = *((char *)&v36 + 5);
        v41 = *((char *)&v36 + 7);
        v43 = v78;
        v79 = v36;
        v36 = *((short *)((char *)&v36 + 2));
        v38 = v79;
        v1 = v31 & v28;
        v28 = v1;
        v1 = v36 & v50;
        v50 = v1;
        v1 = 31 & v36;
        v1 *= 16;
        v1 |= v36;
        v36 = v1;
        v80 = *((char *)&v36 + 1);
        v37 = *((char *)&v36 + 2);
        v38 = v80;
        v1 = 63 & v22;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v1 = 7 & v50;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v1 &= v28;
        v44 = v1;
        v81 = *((short *)((char *)&v22 + 6));
        v27 = *((short *)((char *)&v22 + 4));
        v26 = v81;
        v81 = v22;
        v22 = v27;
        v27 = v81;
        v1 = v22 | v10;
        v50 = v1;
        v1 = 15 & v36;
        v1 *= 8;
        v1 |= v28;
    }
    v28 = v1;
    v0 = v10 - v15;
    v1 += v22;
    v0 = v1 + v0;
    v3 = v36 >> 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v31 >> ((char)v1 & 63);
    v4 = v50 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v44 >> ((char)v2 & 63);
    v6 = v50 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v44 << ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 ^ v1;
    v0 = v1 < v0;
    if (!v0)
    {
        v87 = *((char *)&v50 + 7);
        v56 = *((char *)&v50 + 3);
        v52 = v87;
        v1 = v50 - v15;
        v15 = v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v36;
        v36 = v1;
        v1 = 31 & v31;
        v1 *= 16;
        v1 |= v15;
        v15 = v1;
        v1 += v31;
        v28 = v1;
        v1 = v36 + v31;
        v36 = v1;
        v1 = 31 & v10;
        v1 *= 8;
        v1 |= v15;
        v15 = v1;
        v1 = 31 & v28;
        v1 *= 16;
        v1 |= v31;
        v31 = v1;
        v1 = 15 & v15;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v1 = 63 & v36;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v88 = v50;
        v50 = *((short *)((char *)&v50 + 2));
        v51 = v88;
        v3 = 15 & v15;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v22 << ((char)v2 & 63);
        v3 = 15 & v15;
        v2 = 1 | v3;
        v2 = v22 >> ((char)v2 & 63);
        v1 |= v2;
        v44 = v1;
        v1 = v31 * v10;
        v10 = v1;
    }
    else
    {
        v82 = *((char *)&v44 + 7);
        v49 = *((char *)&v44 + 4);
        v47 = v82;
        v82 = v44;
        v44 = *((char *)&v44 + 1);
        v45 = v82;
        v83 = v22;
        v22 = *((int *)((char *)&v22 + 4));
        v26 = v83;
        v1 = v26;
        v26 = v22;
        v22 = v1;
        v84 = *((char *)&v15 + 7);
        v21 = *((char *)&v15 + 5);
        v19 = v84;
        v1 = 15 & v36;
        v1 *= 8;
        v1 |= v10;
        v10 = v1;
        v2 = v31 * v50;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v28;
        v28 = v1;
        v1 = 15 & v50;
        v1 *= 8;
        v1 |= v36;
        v36 = v1;
        v2 = 7 & v44;
        v1 = 1 | v2;
        v1 = v28 >> ((char)v1 & 63);
        v28 = v1;
        v1 = *((int *)((char *)&v15 + 4));
        v18 = v15;
        v15 = v1;
        v1 = 31 & v36;
        v1 *= 16;
        v1 |= *((long long *)&v15);
        v15 = v1;
        v2 = *((long long *)&v22) | v28;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v1 = 15 & v15;
        v1 *= 4;
        v1 |= v50;
        v50 = v1;
        v85 = *((char *)&v36 + 3);
        v39 = *((char *)&v36 + 7);
        v43 = v85;
        v1 = 15 & v36;
        v1 *= 4;
        v1 |= v31;
        v31 = v1;
        v1 = *((short *)((char *)&v31 + 4));
        v34 = v31;
        v31 = v1;
        v4 = v10 >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v10 >> ((char)v2 & 63);
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v31;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v36;
        v36 = v1;
        v86 = v50;
        v50 = *((short *)((char *)&v50 + 2));
        v51 = v86;
        v2 = v15 | v10;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v44;
        v44 = v1;
        v3 = 15 & v28;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v3 = 15 & v28;
        v2 = 1 | v3;
        v2 = v44 >> ((char)v2 & 63);
        v1 |= v2;
        v31 = v1;
        v2 = v50 | *((long long *)&v22);
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v1 = 15 & v31;
        v1 *= 8;
        v1 |= v31;
        v31 = v1;
        v1 = 15 & v10;
        v1 *= 8;
        v1 |= v36;
        v36 = v1;
    }
    v57 = 0;
    while (true)
    {
        v0 = v57 < 7;
        if (!v0)
            break;
        v89 = *((char *)&v22 + 2);
        v24 = *((char *)&v22 + 3);
        v25 = v89;
        v89 = *((char *)&v22 + 1);
        v23 = v24;
        v24 = v89;
        v0 = v57 * 8;
        v0 += &v10;
        v2 = v57 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v6 = 1 + v57;
        v6 *= 8;
        v6 += (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v6 = 1 + v57;
        v6 *= 8;
        v6 += (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v4 = v57 * 8;
        v4 += &v10;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v1 *= 16;
        v2 = v57 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v57 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v90 = v1;
        v0 = v57 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 2 + v0;
        v1 = v57 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v57 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = &v0[1];
        *(v0) = v90;
        v2 = v10 * v28;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v57;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v91 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v1 = 1 + v57;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = &v0[1];
        *(v0) = v91;
        v1 = 1 + v57;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 6 + v1;
        v1 = *(v1);
        v91 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 6 + v0;
        v1 = 1 + v57;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        *(v0) = v91;
        v1 = v57 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v92 = v1;
        v0 = v57 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 2 + v0;
        v1 = v57 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v57 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = &v0[1];
        *(v0) = v92;
        v1 = 31 & v44;
        v1 *= 16;
        v1 |= v36;
        v36 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v3 = 1 + v57;
        v3 *= 8;
        v3 += &v10;
        v3 = *(v3);
        v2 = v3 + v2;
        v1 = 15 & v2;
        v1 *= 4;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v57;
        v3 *= 8;
        v3 += &v10;
        v3 = *(v3);
        v2 = (char *)v3 + v22;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v0 = 1 + v57;
        v0 *= 8;
        v0 += &v10;
        v4 = v57 * 8;
        v4 += &v10;
        v4 = *(v4);
        v3 = v4 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v28 >> ((char)v1 & 63);
        v6 = v57 * 8;
        v6 += (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v28 << ((char)v3 & 63);
        v1 |= v2;
        *(v0) = v1;
        v0 = v57 * 8;
        v0 += &v10;
        v3 = v44 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v2 = 1 + v57;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v5 = v44 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v5 = 1 + v57;
        v5 *= 8;
        v5 += (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v3 = 1 + v57;
        v3 *= 8;
        v3 += &v10;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v3 = 1 + v57;
        v3 *= 8;
        v3 += &v10;
        v3 = *(v3);
        v7 = 1 + v57;
        v7 *= 8;
        v7 += (char *)&v10;
        v7 = *(v7);
        v6 = v7 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v28;
        v28 = v1;
        v1 = 1 + v57;
        v57 = v1;
    }
    v93 = v36;
    v36 = *((int *)((char *)&v36 + 4));
    v40 = v36;
    v36 = v93;
    v1 = 31 & v50;
    v1 *= 16;
    v1 |= v44;
    v4 = v36 + v31;
    v8 = v50 >> 3;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v5 = v1 << ((char)v6 & 63);
    v4 = v5 ^ v4;
    v3 = v4 >> 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v10 - v15;
    v9 = v28 >> 1;
    v8 = 7 & v9;
    v7 = 1 | v8;
    v6 = v22 << ((char)v7 & 63);
    v5 = v6 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v9 = v28 >> 1;
    v8 = 7 & v9;
    v7 = 1 | v8;
    v6 = v22 << ((char)v7 & 63);
    v5 = v6 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v4 = v10 - v15;
    v3 = v4 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    *(v96) = v1;
    return 0;
}
