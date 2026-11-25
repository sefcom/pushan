int VM_1()
{
    unsigned long long v0;  // [bp-0x2e0], Other Possible Types: unsigned long, unsigned short, unsigned int, unsigned short *, unsigned int *, char *, unsigned long long *, void*
    unsigned long v1;  // [bp-0x2d8], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int, char, unsigned short *, char *, unsigned int *
    unsigned long long v2;  // [bp-0x2d0], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x2c8], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x2c0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x2b8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x2b0]
    unsigned long v7;  // [bp-0xd8], Other Possible Types: unsigned long long, unsigned short, char
    char v8;  // [bp-0xd5]
    unsigned short v9;  // [bp-0xd2]
    unsigned long long v10;  // [bp-0xd0], Other Possible Types: unsigned long, char, unsigned short
    unsigned short v11;  // [bp-0xce]
    unsigned short v12;  // [bp-0xcc]
    unsigned short v13;  // [bp-0xca]
    unsigned long v14;  // [bp-0xc8], Other Possible Types: unsigned long long
    char v15;  // [bp-0xc7]
    char v16;  // [bp-0xc6], Other Possible Types: unsigned short
    char v17;  // [bp-0xc4], Other Possible Types: unsigned short
    char v18;  // [bp-0xc3]
    unsigned short v19;  // [bp-0xc2]
    unsigned long long v20;  // [bp-0xc0], Other Possible Types: unsigned long, unsigned int, unsigned short
    char v21;  // [bp-0xbe]
    char v22;  // [bp-0xbd]
    unsigned int v23;  // [bp-0xbc]
    unsigned short v24;  // [bp-0xba]
    unsigned long long v25;  // [bp-0xb8], Other Possible Types: unsigned long
    unsigned long v26;  // [bp-0xb0], Other Possible Types: unsigned long long, unsigned short, unsigned int, char
    unsigned short v27;  // [bp-0xae]
    unsigned short v28;  // [bp-0xac], Other Possible Types: char, unsigned int
    unsigned short v29;  // [bp-0xaa]
    unsigned long long v30;  // [bp-0xa8]
    char v31;  // [bp-0xa4]
    char v32;  // [bp-0xa3]
    unsigned long v33;  // [bp-0xa0], Other Possible Types: unsigned short, unsigned int
    unsigned short v34;  // [bp-0x9e]
    unsigned int v35;  // [bp-0x9c]
    char v36;  // [bp-0x98]
    unsigned short v37;  // [bp-0x90]
    unsigned short v38;  // [bp-0x8e]
    char v39;  // [bp-0x8c]
    unsigned short v40;  // [bp-0x84]
    void* v41;  // [bp-0x7c]
    unsigned short v42;  // [bp-0x74]
    unsigned int v43;  // [bp-0x70]
    unsigned int v44;  // [bp-0x6c]
    char v45;  // [bp-0x68]
    char v46;  // [bp-0x62]
    unsigned short v47;  // [bp-0x60]
    unsigned short v48;  // [bp-0x5e]
    char v49;  // [bp-0x5c]
    char v50;  // [bp-0x5b]
    unsigned int v51;  // [bp-0x56]
    unsigned short v52;  // [bp-0x52]
    char v53;  // [bp-0x50]
    unsigned int v54;  // [bp-0x46]
    char v55;  // [bp-0x38]
    unsigned short v56;  // [bp-0x36]
    char v57;  // [bp-0x34]
    unsigned short v58;  // [bp-0x32]
    unsigned short v59;  // [bp-0x30]
    unsigned short v60;  // [bp-0x2e]
    unsigned long long *v62;  // rdi
    unsigned long v63;  // rsi

    v7 = *(v62) * 0x80000000000000 | *(v62) >> 9;
    v14 = *(v62) - 642526420 - (191739697 << ((char)(1 | 15 & (295954169 ^ *(v62)) - 210078499 >> 2) & 63));
    v20 = ...;
    v25 = ...;
    v30 = *(v62) - (295954169 ^ *(v62));
    v33 = (613385164 & *(v62)) * (*(v62) - (295954169 ^ *(v62))) * 895882550;
    v10 = ((*(v62) - 408697494) * 0x200000000000000 | *(v62) - 408697494 >> 7) << ((char)(64 - (1 | 15 & ((*(v62) - 408697494) * 0x200000000000000 | *(v62) - 408697494 >> 7))) & 63) | ((*(v62) - 408697494) * 0x200000000000000 | *(v62) - 408697494 >> 7) >> ((char)(1 | 15 & ((*(v62) - 408697494) * 0x200000000000000 | *(v62) - 408697494 >> 7)) & 63);
    v36 = *((char *)&v14 + 1);
    v15 = *((char *)&v14 + 4);
    v17 = v36;
    v26 = (63 & (*(v62) * 0x80000000000000 | *(v62) >> 9) << ((char)(1 | 7 & (*(v62) * 0x80000000000000 | *(v62) >> 9) >> 3) & 63)) * 16 | (*(v62) - 408697494) * 0x200000000000000 | *(v62) - 408697494 >> 7;
    v0 = ...;
    if (!v0)
    {
        v0 = 7 & v7;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
    }
    else
    {
        v4 = v26 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v26 << ((char)v1 & 63);
        v3 = v26 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v26 >> ((char)v1 & 63);
        v0 |= v1;
        v30 = v0;
        v0 = 15 & v26;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v0 = *((short *)((char *)&v10 + 4));
        v37 = v0;
        v0 = *((short *)((char *)&v10 + 2));
        v12 = v0;
        v11 = v37;
        v0 = 7 & v7;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v0 = *((short *)((char *)&v14 + 2));
        v38 = v0;
        v0 = *((short *)((char *)&v14 + 4));
        v16 = v0;
        v17 = v38;
        v0 = v20 + v20;
        v26 = v0;
        v1 = v0 * v20;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v20;
        v20 = v0;
        v0 = 7 & v30;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v1 = v14 | v26;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v20;
        v20 = v0;
        v4 = 15 & v26;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v20 << ((char)v2 & 63);
        v3 = 15 & v26;
        v2 = 1 | v3;
        v2 = v20 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v30;
        v30 = v0;
        v39 = *((char *)&v20 + 2);
        v21 = *((char *)&v20 + 3);
        v22 = v39;
        v0 *= v14;
        v26 = v0;
        v0 = 31 & v10;
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v0 = v30 * v7;
        v10 = v0;
        v1 = v33 ^ v20;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
    }
    v0 = 31 & v20;
    v0 *= 8;
    v0 |= v26;
    v26 = v0;
    v1 = v25 | v14;
    v0 = 31 & v1;
    v0 *= 16;
    v0 |= v26;
    v26 = v0;
    v1 = *((int *)((char *)&v20 + 4));
    v23 = v20;
    v20 = v1;
    v0 = *((long long *)&v20);
    v20 = v0;
    v40 = *((short *)((char *)&v7 + 6));
    v9 = v7;
    v7 = v40;
    v41 = 0;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v1 = v41 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v3 = v30 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 <<= (char)v1 & 63;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v1 = 1 + v41;
        v1 *= 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v5 = 1 + v41;
        v5 *= 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 <<= (char)v1 & 63;
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = 1 | v2;
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 |= v1;
        v33 = v0;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = (char *)v1 + -1 * v2;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v7;
        v7 = v0;
        v1 = v41 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v0 += v20;
        v25 = v0;
        v5 = 1 + v41;
        v5 *= 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v14 << ((char)v1 & 63);
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v14 >> ((char)v1 & 63);
        v0 |= v1;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v42 = v0;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v42;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v3 = v41 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 += v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v1 = v41 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v0 += v14;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v1 |= v30;
        v0 = 15 & v1;
        v0 *= 4;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v4 = v30 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v5 = v30 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 8;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v0 = *((short *)((char *)&v10 + 4));
        v12 = v10;
        v10 = v0;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 8;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v43 = v1;
        v1 = v41 * 8;
        v0 = v1 + &v7;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v43;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v44 = v1;
        v1 = v41 * 8;
        v0 = v1 + &v7;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v44;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v45 = v1;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 2;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 1 + v0;
        *(v0) = v45;
        v1 = *((int *)((char *)&v33 + 4));
        v35 = v33;
        v33 = v1;
        v0 = 15 & *((long long *)&v33);
        v0 *= 8;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 5 + v1;
        v1 = *(v1);
        v46 = v1;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 5 + v0;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 3 + v0;
        *(v0) = v46;
        v1 = 1 + v41;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v47 = v0;
        v1 = 1 + v41;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = 1 + v41;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v47;
        v4 = v30 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v3 = v41 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = v41 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v5 = v30 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 8;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v41 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v0 = 2 + v41;
        v41 = v0;
    }
    v0 = v20 + v14;
    v1 = v7 * v10;
    v0 |= v1;
    v4 = 15 & v33;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v30 << ((char)v2 & 63);
    v3 = 15 & v33;
    v2 = 1 | v3;
    v2 = v30 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v25 * v26;
    v1 &= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = 63 & v33;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v0 = *((short *)((char *)&v14 + 4));
        v48 = v0;
        v0 = *((short *)((char *)&v14 + 6));
        v17 = v0;
        v19 = v48;
        v0 = v25 * v25;
        v20 = v0;
        v49 = v26;
        v26 = *((char *)&v26 + 4);
        v28 = v49;
        v5 = v20 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v25 << ((char)v2 & 63);
        v4 = v20 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v25 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v20;
        v20 = v0;
        v50 = *((char *)&v30 + 4);
        v31 = *((char *)&v30 + 5);
        v32 = v50;
        v16 = *((char *)&v17 + 1);
        v4 = v10 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v33 << ((char)v2 & 63);
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v20;
        v20 = v0;
        v51 = v26;
        v26 = *((int *)((char *)&v26 + 4));
        v28 = v51;
        v3 = v30 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v20 >> ((char)v0 & 63);
        v4 = v30 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v20 << ((char)v2 & 63);
        v0 |= v1;
        v7 = v0;
    }
    v0 = v20 ^ v14;
    v4 = v10 >> 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v7 << ((char)v2 & 63);
    v0 |= v1;
    v4 = v33 + v30;
    v3 = v4 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v25 * v26;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v7 - v14;
        v33 = v0;
        v0 = 15 & v7;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v2 = 7 & v33;
        v1 = 1 | v2;
        v0 = v25 << ((char)v1 & 63);
        v20 = v0;
        v0 = 7 & v7;
        v0 *= 4;
        v0 |= v20;
        v20 = v0;
        v0 = v25 + v7;
        v25 = v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v0 = 31 & v26;
        v0 *= 8;
        v0 |= v20;
        v20 = v0;
        v0 = *((short *)((char *)&v10 + 6));
        v52 = v0;
        v0 = *((short *)((char *)&v10 + 4));
        v13 = v0;
        v12 = v52;
        v1 = v20 & v10;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v53 = *((char *)&v14 + 2);
        v16 = *((char *)&v14 + 4);
        v17 = v53;
        v3 = 15 & v25;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v25 << ((char)v1 & 63);
        v2 = 15 & v25;
        v1 = 1 | v2;
        v1 = v25 >> ((char)v1 & 63);
        v0 |= v1;
        v33 = v0;
        v0 = v20 | v10;
        v26 = v0;
        v2 = 7 & v20;
        v1 = 1 | v2;
        v1 = v7 >> ((char)v1 & 63);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
        v0 = 31 & v26;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v1 = v25 + v7;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
        v1 = *((int *)((char *)&v20 + 4));
        v23 = v20;
        v20 = v1;
        v2 = 7 & v14;
        v1 = 1 | v2;
        v1 = v25 >> ((char)v1 & 63);
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v30;
        v30 = v0;
    }
    else
    {
        v0 = 15 & v20;
        v0 *= 8;
        v0 |= v20;
        v20 = v0;
        v54 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v23 = v54;
        v0 = *((long long *)&v20) * *((long long *)&v20);
        v25 = v0;
        v1 = v10 | v33;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
        v3 = v25 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v10 >> ((char)v0 & 63);
        v4 = v25 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v10 << ((char)v2 & 63);
        v0 |= v1;
        v7 = v0;
        v0 = v7 * v33;
        v7 = v0;
        v0 = *((short *)((char *)&v23 + 2));
        v24 = v20;
        v20 = v0;
        v1 = v10 + v14;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v2 = *((long long *)&v20) >> 1;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v30 >> ((char)v0 & 63);
        v14 = v0;
        v55 = *((char *)&v7 + 3);
        v8 = v7;
        v7 = v55;
        v3 = 15 & v25;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v14 << ((char)v1 & 63);
        v2 = 15 & v25;
        v1 = 1 | v2;
        v1 = v14 >> ((char)v1 & 63);
        v0 |= v1;
        v26 = v0;
        v1 = v14 + v25;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v0 *= v14;
        v14 = v0;
        v1 = v14 * v14;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= *((long long *)&v20);
        v20 = v0;
        v0 = 15 & v7;
        v0 *= 4;
        v0 |= v33;
        v33 = v0;
        v0 = 63 & v7;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v1 = v7 & v10;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v10 = *((char *)&v10 + 5);
        v0 = *((short *)((char *)&v26 + 6));
        v29 = v26;
        v26 = v0;
        v0 = *((short *)((char *)&v26 + 4));
        v56 = v0;
        v0 = *((short *)((char *)&v26 + 2));
        v28 = v0;
        v27 = v56;
    }
    v57 = *((char *)&v14 + 1);
    v15 = *((char *)&v14 + 5);
    v18 = v57;
    v0 = *((short *)((char *)&v26 + 4));
    v58 = v0;
    v0 = *((short *)((char *)&v26 + 6));
    v28 = v0;
    v29 = v58;
    v0 = 15 & v20;
    v0 *= 8;
    v0 |= v7;
    v7 = v0;
    v0 = v10 | v7;
    v6 = v20 >> 3;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v4 = v14 >> ((char)v4 & 63);
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v5 = v20 >> 3;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v3 = v14 >> ((char)v3 & 63);
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v10 | v7;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v26 + v25;
    v2 = v33 | v30;
    v1 = (char *)v1 + -1 * v2;
    v0 = v0 != v1;
    if (v0)
    {
        v59 = v26;
        v0 = v58;
        v26 = v0;
        v29 = v59;
        v60 = v33;
        v0 = *((short *)((char *)&v33 + 2));
        v33 = v0;
        v34 = v60;
        v0 = 31 & v7;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v3 = v14 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v25 >> ((char)v1 & 63);
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
    }
    v4 = v33 + v30;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v26 ^ v25;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v26 ^ v25;
    v5 = v33 + v30;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v3 = v20 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v14 >> ((char)v1 & 63);
    v5 = v10 >> 1;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v7 << ((char)v3 & 63);
    v1 += v2;
    v0 &= v1;
    v1 = v63;
    *(v1) = v0;
    return 0;
}
