int VM_1()
{
    int tmp_1527;  // tmp #1527
    int tmp_1169;  // tmp #1169
    int tmp_219;  // tmp #219
    int tmp_1379;  // tmp #1379
    int tmp_4032;  // tmp #4032
    int tmp_2261;  // tmp #2261
    int tmp_2748;  // tmp #2748
    int tmp_476;  // tmp #476
    unsigned int v0;  // [bp-0x320], Other Possible Types: unsigned long long *, unsigned long, char *, unsigned long long, unsigned int *
    unsigned long long v1;  // [bp-0x318], Other Possible Types: unsigned long, unsigned int, char, unsigned long long *, char *, unsigned short, unsigned int *, void*
    unsigned long long v2;  // [bp-0x310], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int, char *, unsigned int *
    unsigned long long v3;  // [bp-0x308], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int
    unsigned long long v4;  // [bp-0x300], Other Possible Types: unsigned long, void*
    unsigned long long v5;  // [bp-0x2f8], Other Possible Types: unsigned long, void*
    unsigned long long v6;  // [bp-0x2f0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x2e8], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x2e0], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x2d8]
    unsigned long long v10;  // [bp-0x2d0]
    unsigned long v11;  // [bp-0x118], Other Possible Types: unsigned long long, unsigned int, unsigned short
    char v12;  // [bp-0x117]
    unsigned short v13;  // [bp-0x116], Other Possible Types: unsigned long
    char v14;  // [bp-0x115]
    unsigned int v15;  // [bp-0x114], Other Possible Types: unsigned short
    unsigned short v16;  // [bp-0x112]
    unsigned long v17;  // [bp-0x110], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v18;  // [bp-0x10e]
    unsigned int v19;  // [bp-0x10c], Other Possible Types: unsigned short
    unsigned long long v20;  // [bp-0x108], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned int v21;  // [bp-0x104]
    unsigned short v22;  // [bp-0x102]
    unsigned long long v23;  // [bp-0x100], Other Possible Types: unsigned long, unsigned short, char, unsigned int
    char v24;  // [bp-0xff]
    unsigned short v25;  // [bp-0xfe]
    unsigned short v26;  // [bp-0xfc]
    char v27;  // [bp-0xfb]
    unsigned short v28;  // [bp-0xfa]
    unsigned long v29;  // [bp-0xf8], Other Possible Types: unsigned long long, char, unsigned int
    unsigned short v30;  // [bp-0xf6], Other Possible Types: char
    char v31;  // [bp-0xf5]
    unsigned short v32;  // [bp-0xf4], Other Possible Types: unsigned int
    char v33;  // [bp-0xf3]
    unsigned short v34;  // [bp-0xf2], Other Possible Types: char
    char v35;  // [bp-0xf1]
    unsigned long v36;  // [bp-0xf0], Other Possible Types: unsigned long long, unsigned short, char
    char v37;  // [bp-0xef]
    char v38;  // [bp-0xee], Other Possible Types: unsigned short
    char v39;  // [bp-0xed]
    unsigned short v40;  // [bp-0xec]
    char v41;  // [bp-0xeb]
    unsigned short v42;  // [bp-0xea]
    char v43;  // [bp-0xe9]
    unsigned long v44;  // [bp-0xe8], Other Possible Types: unsigned long long, unsigned short, unsigned int, char
    char v45;  // [bp-0xe7]
    unsigned short v46;  // [bp-0xe6]
    char v47;  // [bp-0xe5]
    unsigned int v48;  // [bp-0xe4], Other Possible Types: unsigned short
    char v49;  // [bp-0xe3]
    char v50;  // [bp-0xe2], Other Possible Types: unsigned short
    unsigned long v51;  // [bp-0xe0], Other Possible Types: unsigned long long, unsigned int, char
    char v52;  // [bp-0xde], Other Possible Types: unsigned short
    unsigned int v53;  // [bp-0xdc]
    unsigned short v54;  // [bp-0xda], Other Possible Types: char
    unsigned int v55;  // [bp-0xd6]
    char v56;  // [bp-0xd2]
    unsigned short v57;  // [bp-0xca]
    char v58;  // [bp-0xc7]
    unsigned short v59;  // [bp-0xc4]
    unsigned short v60;  // [bp-0xbc]
    unsigned short v61;  // [bp-0xb8]
    unsigned int v62;  // [bp-0xb4]
    unsigned int v63;  // [bp-0xb0]
    unsigned long long v64;  // [bp-0xa8], Other Possible Types: void*
    char v65;  // [bp-0xa0]
    unsigned int v66;  // [bp-0x98]
    char v67;  // [bp-0x92]
    unsigned short v68;  // [bp-0x90]
    char v69;  // [bp-0x8d]
    char v70;  // [bp-0x8a]
    unsigned short v71;  // [bp-0x88]
    unsigned int v72;  // [bp-0x82]
    unsigned int v73;  // [bp-0x70]
    unsigned int v74;  // [bp-0x68]
    unsigned short v75;  // [bp-0x64]
    unsigned short v76;  // [bp-0x62]
    char v77;  // [bp-0x5c]
    unsigned short v78;  // [bp-0x5a]
    char v79;  // [bp-0x57]
    unsigned short v80;  // [bp-0x52]
    char v81;  // [bp-0x50]
    unsigned short v82;  // [bp-0x4e]
    char v83;  // [bp-0x48]
    char v84;  // [bp-0x47]
    unsigned short v85;  // [bp-0x46]
    char v86;  // [bp-0x44]
    char v87;  // [bp-0x40]
    char v88;  // [bp-0x3f]
    unsigned short v89;  // [bp-0x3e]
    unsigned int v90;  // [bp-0x3c]
    unsigned long long *v92;  // rdi
    char v93;  // cl
    unsigned long long v94;  // rcx
    unsigned long long v96;  // rcx
    unsigned long long v98;  // rcx
    unsigned long long v99;  // rcx
    unsigned long long *v103;  // rsi

    v11 = *(v92) + 2628680706;
    v17 = 6088866696654128208 | *(v92) >> ((char)(64 - (1 | 15 & *(v92) + 2628680706 >> 1)) & 63) | *(v92) << ((char)(1 | 15 & *(v92) + 2628680706 >> 1) & 63);
    v93 = 1 | 7 & (*(v92) + 2628680706 & (6088866696654128208 | *(v92) >> ((char)(64 - (1 | 15 & *(v92) + 2628680706 >> 1)) & 63) | *(v92) << ((char)(1 | 15 & *(v92) + 2628680706 >> 1) & 63))) >> 2;
    v20 = *(v92) << (v93 & 63);
    v94 = 64 - (1 | 15 & (*(v92) << (v93 & 63)) + 332028030);
    tmp_1527 = *(v92) >> ((char)v94 & 63);
    v23 = ...;
    tmp_1169 = ...;
    v96 = ...;
    tmp_219 = tmp_1169 | (*(v92) * 0x8000000000000000 | *(v92) >> 1) >> ((char)v96 & 63);
    v29 = tmp_1169 | (*(v92) * 0x8000000000000000 | *(v92) >> 1) >> ((char)v96 & 63);
    v36 = ...;
    tmp_1379 = (*(v92) * 0x200000000000000 | *(v92) >> 7) >> (64 - (1 | 15 & ((tmp_1169 | (*(v92) * 0x8000000000000000 | *(v92) >> 1) >> ((char)v96 & 63)) >> 59 | (tmp_1169 | (*(v92) * 0x8000000000000000 | *(v92) >> 1) >> ((char)v96 & 63)) * 32) >> 2) & 63);
    v98 = 1 | 15 & (tmp_219 >> 59 | tmp_219 * 32) >> 2;
    tmp_4032 = tmp_1379 | (*(v92) * 0x200000000000000 | *(v92) >> 7) << ((char)v98 & 63);
    v44 = tmp_1379 | (*(v92) * 0x200000000000000 | *(v92) >> 7) << ((char)v98 & 63);
    v99 = 1 | 7 & (tmp_1379 | (*(v92) * 0x200000000000000 | *(v92) >> 7) << ((char)v98 & 63));
    tmp_2261 = *(v92) << ((char)v99 & 63) >> 5;
    v51 = *(v92) << ((char)v99 & 63) >> 5;
    tmp_2748 = ...;
    tmp_476 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = v23 | v51;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v29;
        v29 = v1;
        v55 = v51;
        v51 = *((int *)((char *)&v51 + 4));
        v53 = v55;
        v56 = *((char *)&v29 + 5);
        v33 = *((char *)&v29 + 3);
        v31 = v56;
        v1 = *((char *)&v29 + 2);
        v30 = v29;
        v29 = v1;
        v1 = *((int *)((char *)&v29 + 4));
        v32 = v29;
        v29 = v1;
        v57 = *((short *)((char *)&v29 + 2));
        v30 = *((short *)((char *)&v32 + 2));
        v34 = v57;
        v2 = *((long long *)&v51) >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = *((long long *)&v29) << ((char)v1 & 63);
        v11 = v1;
        v1 = v23 | v20;
        v36 = v1;
        v51 = *((char *)&v53 + 2);
        v58 = v44;
        v44 = *((char *)&v44 + 1);
        v45 = v58;
    }
    v0 = v20 - v23;
    v1 = v17 | v11;
    v0 += v1;
    v1 = v51 + v44;
    v2 = v36 ^ v29;
    v1 += v2;
    v0 = v1 < v0;
    if (v0)
    {
        v59 = *((short *)((char *)&v36 + 6));
        v42 = *((short *)((char *)&v36 + 4));
        v4 = v51 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v11 >> ((char)v2 & 63);
        v3 = v51 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v11 << ((char)v2 & 63);
        v1 |= v2;
        v17 = v1;
        v1 = v44 * v51;
        v44 = v1;
        v2 = 15 & v1;
        v1 = v2 * 4;
        v1 |= v23;
        v23 = v1;
        v40 = v36;
        v36 = v59;
        v1 = v17 + v20;
        v17 = v1;
        v60 = v23;
        v23 = *((short *)((char *)&v23 + 6));
        v28 = v60;
        v1 = v23 - v36;
        v29 = v1;
        v2 = 7 & v17;
        v1 = v2 * 4;
        v1 |= v29;
        v29 = v1;
        v2 = 31 & v51;
        v1 = v2 * 16;
        v1 |= v44;
        v44 = v1;
        v1 = v23 + v1;
        v51 = v1;
        v61 = *((short *)((char *)&v44 + 6));
        v50 = *((short *)((char *)&v44 + 4));
        v48 = v44;
        v44 = v61;
        v62 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v19 = v62;
        v1 = v23 * v44;
        v36 = v1;
        v2 = 15 & v51;
        v1 = v2 * 8;
        v1 |= v51;
        v51 = v1;
        v63 = v44;
        v44 = *((int *)&v48);
        v48 = v63;
    }
    v64 = 1;
    while (true)
    {
        v0 = v64 < 7;
        if (!v0)
            break;
        v5 = 1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 6 + v2;
        v1 = *(v1);
        v65 = v1;
        v4 = 1 + v64;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 6 + v1;
        v5 = 1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 1 + v64;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 3 + v1;
        *(v0) = v65;
        v2 = v64 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = 1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = v51 + v2;
        *(v0) = v1;
        v3 = -1 + v64;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v3 = v64 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v5 = 1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = v2 ^ v1;
        *(v0) = v1;
        v5 = -1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        v66 = v1;
        v4 = -1 + v64;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        v5 = -1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v1 = *(v2);
        *(v0) = v1;
        v4 = -1 + v64;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        *(v1) = v66;
        v3 = 1 + v64;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v3 = v64 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v5 = -1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = v2 ^ v1;
        *(v0) = v1;
        v2 = v64 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = -1 + v64;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v5 = -1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v3 = -1 + v64;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = v64 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v5 = -1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v64 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = 1 + v64;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v4 = v44 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v3 = v44 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v6 = 1 + v64;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v64;
        v64 = v1;
    }
    v0 = v11 - v17;
    v1 = v23 + v20;
    v0 = v1 ^ v0;
    v1 = v51 | v44;
    v2 = v36 | v29;
    v1 += v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v4 = v36 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v36 >> ((char)v2 & 63);
        v3 = v36 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v36 << ((char)v2 & 63);
        v1 |= v2;
        v67 = *((char *)&v11 + 3);
        v14 = *((char *)&v11 + 1);
        v12 = v67;
        v1 -= v29;
        v20 = v1;
        v2 = 15 & v44;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v4 = v51 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v23 << ((char)v2 & 63);
        v5 = v51 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v23 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v2 = 31 & v44;
        v1 = v2 * 16;
        v1 |= v36;
        v36 = v1;
        v68 = v20;
        v20 = *((short *)((char *)&v20 + 6));
        v22 = v68;
        v1 = *((char *)&v23 + 1);
        v24 = v23;
        v23 = v1;
        v2 = 15 & v51;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
        v2 = 15 & v17;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
        v2 = 31 & v44;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
        v2 = v51 - v44;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v17;
        v17 = v1;
        v2 = 31 & v1;
        v1 = v2 * 16;
        v1 |= v36;
        v36 = v1;
        v2 = 15 & v44;
        v1 = v2 * 4;
    }
    else
    {
        v69 = *((char *)&v51 + 2);
        v52 = *((char *)&v51 + 6);
        v54 = v69;
        v2 = v29 + v23;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v29;
        v29 = v1;
        v2 = v17 + v23;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v44;
        v44 = v1;
        v2 = 15 & v23;
        v1 = v2 * 8;
        v1 |= v51;
        v51 = v1;
        v1 = *((short *)((char *)&v17 + 4));
        v19 = v17;
        v17 = v1;
        v2 = v20 + v20;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v17;
        v17 = v1;
        v5 = v20 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v29 >> ((char)v3 & 63);
        v4 = v20 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v29 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v1 |= v51;
        v51 = v1;
        v70 = *((char *)&v36 + 5);
        v41 = *((char *)&v36 + 3);
        v39 = v70;
        v4 = 15 & v17;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v11 >> ((char)v2 & 63);
        v3 = 15 & v17;
        v2 = 1 | v3;
        v2 = v11 << ((char)v2 & 63);
        v1 |= v2;
        v17 = v1;
        v2 = 7 & v11;
        v1 = v2 * 4;
        v1 |= v44;
        v44 = v1;
        v2 = v17 * v23;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v71 = *((short *)((char *)&v29 + 4));
        v32 = *((short *)((char *)&v29 + 2));
        v30 = v71;
        v4 = v23 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v29 << ((char)v2 & 63);
        v5 = v23 >> 3;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v29 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v36;
        v36 = v1;
        v1 = v17 ^ v11;
        v11 = v1;
        v2 = 15 & v29;
        v1 = v2 * 4;
        v1 |= v51;
        v51 = v1;
        v2 = 31 & v44;
        v1 = v2 * 8;
        v1 |= v51;
        v51 = v1;
        v72 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v21 = v72;
        v2 = v1 >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v51 << ((char)v1 & 63);
        v29 = v1;
        v1 = *((int *)((char *)&v51 + 4));
        v53 = v51;
        v51 = v1;
        v44 = *((short *)((char *)&v44 + 6));
        v2 = 31 & *((long long *)&v20);
        v1 = v2 * 8;
    }
    v1 |= v23;
    v23 = v1;
    v2 = v23 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v20 << ((char)v1 & 63);
    v1 >>= 1;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v17 & v11;
    v0 = v1 << ((char)v0 & 63);
    v1 = v51 | v44;
    v3 = v36 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v29 << ((char)v2 & 63);
    v1 += v2;
    v0 = v1 < v0;
    if (v0)
    {
        v5 = v44 >> 3;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v44 >> ((char)v3 & 63);
        v4 = v44 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v44 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v23;
        v23 = v1;
        v1 = v36 & v51;
        v20 = v1;
        v32 = *((short *)((char *)&v29 + 2));
        v2 = 15 & v36;
        v1 = v2 * 8;
        v1 |= v36;
        v36 = v1;
        v73 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v15 = v73;
        v1 = *((int *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v1;
        v74 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v19 = v74;
    }
    else
    {
        v2 = v23 & v51;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v23;
        v23 = v1;
        v4 = 15 & v17;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v36 >> ((char)v2 & 63);
        v3 = 15 & v17;
        v2 = 1 | v3;
        v2 = v36 << ((char)v2 & 63);
        v1 |= v2;
        v36 = v1;
        v3 = v17 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v36 << ((char)v1 & 63);
        v4 = v17 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v36 >> ((char)v3 & 63);
        v1 |= v2;
        v44 = v1;
        v75 = v44;
        v44 = *((short *)((char *)&v44 + 2));
        v46 = *((short *)((char *)&v44 + 6));
        v50 = v75;
        v76 = *((short *)((char *)&v23 + 4));
        v77 = *((char *)&v29 + 6);
        v34 = *((char *)&v29 + 7);
        v35 = v77;
        v1 = v36 | v44;
        v11 = v1;
        v78 = *((short *)((char *)&v23 + 2));
        v26 = *((short *)((char *)&v23 + 6));
        v28 = v78;
        v25 = v23;
        v23 = v76;
        v2 = 15 & v29;
        v1 = v2 * 8;
        v1 |= v36;
        v36 = v1;
        v2 = 31 & v29;
        v1 = v2 * 8;
        v1 |= v29;
        v29 = v1;
        v2 = v20 * v51;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v23);
        v23 = v1;
        *((unsigned long long *)&v1) = v11 + v29;
        *((long long *)&v20) = *((long long *)&v1);
        v2 = 31 & *((long long *)&v1);
        v1 = v2 * 8;
        v1 |= v23;
        v23 = v1;
        v79 = *((char *)&v23 + 1);
        v24 = *((char *)&v23 + 5);
        v27 = v79;
        v4 = v51 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        *((long long *)&v1) = *((long long *)&v20) >> ((char)v2 & 63);
        v3 = v51 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        *((long long *)&v2) = *((long long *)&v20) << ((char)v2 & 63);
        *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
        *((long long *)&v11) = *((long long *)&v1);
        v1 = *((short *)((char *)&v36 + 2));
        v38 = v36;
        v36 = v1;
        v80 = v23;
        v23 = *((short *)((char *)&v23 + 2));
        v25 = v80;
        v1 = *((short *)((char *)&v23 + 4));
        v26 = v23;
        v23 = v1;
        v2 = 15 & v51;
        v1 = v2 * 8;
        v1 |= v44;
        v44 = v1;
        v1 = v23 * v1;
        v29 = v1;
        v2 = 7 & v23;
        v1 = v2 * 4;
        v1 |= v51;
        v51 = v1;
    }
    v64 = 0;
    while (true)
    {
        v0 = v64 < 7;
        if (!v0)
            break;
        v4 = v64 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v1 = *(v2);
        v81 = v1;
        v3 = v64 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = v1;
        v4 = v64 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v64 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 3 + v1;
        *(v0) = v81;
        v4 = v64 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 6 + v2;
        v1 = *(v1);
        v81 = v1;
        v3 = v64 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 6 + v1;
        v4 = v64 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v64 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 5 + v1;
        *(v0) = v81;
        v3 = 1 + v64;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v2 = 15 & *((long long *)&v11);
        v1 = v2 * 8;
        v5 = 1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 1 + v64;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v1 = v44 ^ v1;
        v29 = v1;
        v3 = 1 + v64;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = v64 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v5 = v64 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v5 = 1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 15 & v44;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v36 >> ((char)v2 & 63);
        v3 = 15 & v44;
        v2 = 1 | v3;
        v2 = v36 << ((char)v2 & 63);
        v1 |= v2;
        v23 = v1;
        v3 = 1 + v64;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v2 = 15 & v23;
        v1 = v2 * 4;
        v5 = 1 + v64;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v82 = *((short *)((char *)&v13 + 4));
        v16 = (&v11)[1];
        v15 = v82;
        v82 = v13;
        v13 = v16;
        v16 = v82;
        v1 = 2 + v64;
        v64 = v1;
    }
    v4 = v23 >> 1;
    v4 = 7 & v4;
    v3 = 1 | v4;
    *((long long *)&v2) = *((long long *)&v20) >> ((char)v3 & 63);
    v2 = *((long long *)&v2) >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v4 = 15 & v17;
    v3 = 1 | v4;
    v2 = 64 - v3;
    *((long long *)&v1) = *((long long *)&v11) >> ((char)v2 & 63);
    v3 = 15 & v17;
    v2 = 1 | v3;
    *((long long *)&v2) = *((long long *)&v11) << ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    *((long long *)&v0) = *((long long *)&v1) << ((char)v0 & 63);
    v4 = 15 & v17;
    v3 = 1 | v4;
    v2 = 64 - v3;
    *((long long *)&v1) = *((long long *)&v11) >> ((char)v2 & 63);
    v3 = 15 & v17;
    v2 = 1 | v3;
    *((long long *)&v2) = *((long long *)&v11) << ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    v5 = v23 >> 1;
    v5 = 7 & v5;
    v4 = 1 | v5;
    *((long long *)&v3) = *((long long *)&v20) >> ((char)v4 & 63);
    v3 = *((long long *)&v3) >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    *((long long *)&v1) = *((long long *)&v1) >> ((char)v2 & 63);
    *((long long *)&v0) = *((long long *)&v0) | *((long long *)&v1);
    v1 = v51 + v44;
    v2 = v36 + v29;
    v1 = v2 * v1;
    v0 = v1 < *((long long *)&v0);
    if (!v0)
    {
        v2 = v29 - *((long long *)&v20);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v36;
        v36 = v1;
        v87 = *((char *)&v44 + 6);
        v50 = *((char *)&v44 + 1);
        v45 = v87;
        v87 = *((char *)&v44 + 5);
        v49 = v50;
        v50 = v87;
        v2 = 15 & *((long long *)&v11);
        v1 = v2 * 8;
        v1 |= *((long long *)&v11);
        v11 = v1;
        v88 = *((char *)&v36 + 5);
        v41 = *((char *)&v36 + 2);
        v38 = v88;
        v2 = 7 & v51;
        v1 = v2 * 4;
        v1 |= *((long long *)&v20);
        v20 = v1;
        v5 = v44 >> 3;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v23 >> ((char)v3 & 63);
        v4 = v44 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v23 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v17;
        v17 = v1;
        v2 = 31 & v29;
        v1 = v2 * 8;
        v1 |= v36;
        v36 = v1;
        v2 = 15 & v23;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
        v1 = v29 + v1;
        v44 = v1;
        v89 = v11;
        v11 = *((short *)((char *)&v11 + 2));
        v13 = v89;
        v1 = v17 | v1;
        v23 = v1;
        v4 = v44 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v36 >> ((char)v2 & 63);
        v3 = v44 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v36 << ((char)v2 & 63);
        v1 |= v2;
        v44 = v1;
        v2 = v17 ^ v36;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v44;
        v44 = v1;
        v2 = v17 * v20;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v29;
        v29 = v1;
        v2 = v44 & v51;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v23;
        v23 = v1;
        v90 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v19 = v90;
    }
    else
    {
        v1 = v51 - v17;
        v44 = v1;
        v83 = *((char *)&v44 + 3);
        v47 = *((char *)&v44 + 5);
        v49 = *((char *)&v44 + 6);
        v50 = v83;
        v2 = 7 & v44;
        v1 = v2 * 4;
        v1 |= *((long long *)&v20);
        v20 = v1;
        v84 = *((char *)&v36 + 2);
        v38 = *((char *)&v36 + 1);
        v37 = *((char *)&v36 + 5);
        v41 = v84;
        v2 = 15 & v17;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v2 = v44 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        *((long long *)&v1) = *((long long *)&v11) << ((char)v1 & 63);
        *((long long *)&v23) = *((long long *)&v1);
        v85 = *((short *)((char *)&v51 + 2));
        v52 = *((short *)((char *)&v51 + 6));
        v54 = v85;
        v2 = v51 + v36;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v44;
        v44 = v1;
        v2 = v29 * v17;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v17;
        v17 = v1;
        v4 = *((long long *)&v23) >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v36 << ((char)v2 & 63);
        v5 = *((long long *)&v23) >> 2;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v36 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v11);
        v11 = v1;
        v2 = 31 & v29;
        v1 = v2 * 8;
        v1 |= *((long long *)&v23);
        v23 = v1;
        v2 = 15 & v23;
        v1 = v2 * 8;
        v1 |= v17;
        v17 = v1;
        v2 = v29 & v23;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v44;
        v44 = v1;
        v86 = v36;
        v36 = *((char *)&v36 + 7);
        v43 = v86;
        v1 = *((short *)((char *)&v17 + 2));
        v18 = v17;
        v17 = v1;
        v4 = v20 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v44 >> ((char)v2 & 63);
        v3 = v20 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v44 << ((char)v2 & 63);
        v1 |= v2;
        v29 = v1;
        v2 = 15 & v36;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
    }
    v1 = *((int *)((char *)&v20 + 4));
    v21 = v20;
    v20 = v1;
    v2 = v17 + v20;
    v2 = 7 & v2;
    v1 = v2 * 4;
    v1 |= v23;
    v23 = v1;
    v1 = *((long long *)&v20) * v23;
    v2 = *((long long *)&v17) | v11;
    v1 += v2;
    v9 = v51 >> 4;
    v9 = 15 & v9;
    v8 = 1 | v9;
    v7 = 64 - v8;
    v6 = v44 >> ((char)v7 & 63);
    v8 = v51 >> 4;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v7 = v44 << ((char)v7 & 63);
    v6 |= v7;
    v6 >>= 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v5 = v36 + v29;
    v4 = v5 << ((char)v4 & 63);
    v5 = v36 + v29;
    v10 = v51 >> 4;
    v10 = 15 & v10;
    v9 = 1 | v10;
    v8 = 64 - v9;
    v7 = v44 >> ((char)v8 & 63);
    v9 = v51 >> 4;
    v9 = 15 & v9;
    v8 = 1 | v9;
    v8 = v44 << ((char)v8 & 63);
    v7 |= v8;
    v7 >>= 3;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 >>= (char)v6 & 63;
    v4 |= v5;
    v4 >>= 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v8 = v51 >> 4;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v5 = v44 >> ((char)v6 & 63);
    v7 = v51 >> 4;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v6 = v44 << ((char)v6 & 63);
    v5 |= v6;
    v5 >>= 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v4 = v36 + v29;
    v3 = v4 << ((char)v3 & 63);
    v4 = v36 + v29;
    v9 = v51 >> 4;
    v9 = 15 & v9;
    v8 = 1 | v9;
    v7 = 64 - v8;
    v6 = v44 >> ((char)v7 & 63);
    v8 = v51 >> 4;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v7 = v44 << ((char)v7 & 63);
    v6 |= v7;
    v6 >>= 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 >>= (char)v5 & 63;
    v3 |= v4;
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = *((long long *)&v20) * v23;
    v4 = *((long long *)&v17) | v11;
    v3 += v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v103) = v1;
    return 0;
}
