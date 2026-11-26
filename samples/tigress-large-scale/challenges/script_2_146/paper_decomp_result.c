int VM_1()
{
    unsigned long long v0;  // [bp-0x2d0], Other Possible Types: unsigned long, unsigned int, unsigned long long *, char *
    unsigned long long v1;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned long long *, unsigned short, char, unsigned int, char *
    unsigned long v2;  // [bp-0x2c0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x2b0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x2a8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x2a0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x290]
    unsigned long long v9;  // [bp-0xc8], Other Possible Types: unsigned long
    unsigned short v10;  // [bp-0xc6]
    char v11;  // [bp-0xc4]
    unsigned short v12;  // [bp-0xc2]
    char v13;  // [bp-0xc1]
    unsigned long v14;  // [bp-0xc0], Other Possible Types: unsigned int, unsigned long long
    char v15;  // [bp-0xbf]
    char v16;  // [bp-0xbd]
    char v17;  // [bp-0xbc], Other Possible Types: unsigned int
    char v18;  // [bp-0xb9]
    unsigned long long v19;  // [bp-0xb8], Other Possible Types: unsigned long, unsigned short, unsigned int
    char v20;  // [bp-0xb7]
    char v21;  // [bp-0xb6]
    char v22;  // [bp-0xb5]
    char v23;  // [bp-0xb4], Other Possible Types: unsigned int
    char v24;  // [bp-0xb3]
    unsigned short v25;  // [bp-0xb2]
    unsigned long v26;  // [bp-0xb0], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v27;  // [bp-0xae], Other Possible Types: unsigned short
    char v28;  // [bp-0xac], Other Possible Types: unsigned int
    char v29;  // [bp-0xab]
    unsigned long v30;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned short
    unsigned short v31;  // [bp-0xa6], Other Possible Types: char
    char v32;  // [bp-0xa5]
    char v33;  // [bp-0xa4]
    char v34;  // [bp-0xa2]
    unsigned long v35;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned short, char
    char v36;  // [bp-0x9f]
    unsigned short v37;  // [bp-0x9e]
    unsigned short v38;  // [bp-0x9c]
    unsigned short v39;  // [bp-0x9a]
    unsigned long long v40;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long long v41;  // [bp-0x90], Other Possible Types: unsigned long, unsigned short, unsigned int, char
    unsigned short v42;  // [bp-0x8c], Other Possible Types: unsigned int, char
    char v43;  // [bp-0x8b]
    char v44;  // [bp-0x8a]
    char v45;  // [bp-0x88]
    char v46;  // [bp-0x84]
    char v47;  // [bp-0x80]
    unsigned short v48;  // [bp-0x7e]
    char v49;  // [bp-0x72]
    char v50;  // [bp-0x71]
    unsigned short v51;  // [bp-0x70]
    unsigned short v52;  // [bp-0x6e]
    char v53;  // [bp-0x68]
    char v54;  // [bp-0x67]
    char v55;  // [bp-0x60]
    unsigned short v56;  // [bp-0x5e]
    char v57;  // [bp-0x58]
    unsigned int v58;  // [bp-0x54]
    char v59;  // [bp-0x4e]
    char v60;  // [bp-0x4d]
    unsigned long long v61;  // [bp-0x48]
    char v62;  // [bp-0x40]
    char v63;  // [bp-0x3f]
    unsigned int v64;  // [bp-0x3a]
    unsigned short v65;  // [bp-0x36]
    char v66;  // [bp-0x34]
    unsigned long long *v68;  // rdi
    unsigned long long *v69;  // rsi

    v9 = (*(v68) * 0x80000000000000 | *(v68) >> 9) * 2;
    v14 = __ROR__((*(v68) * 0x80000000000000 | *(v68) >> 9) * 2, 57) | *(v68);
    v19 = 14357475612057558554 | *(v68) * (*(v68) * 0x80000000000000 | *(v68) >> 9) * 2;
    v26 = 1522216674051233513 + (*(v68) * 0x80000000000000 | *(v68) >> 9) * 2 | 716006434 + *(v68);
    v30 = *(v68) << ((char)(1 | 7 & ((1522216674051233513 + (*(v68) * 0x80000000000000 | *(v68) >> 9) * 2 | 716006434 + *(v68)) & (14357475612057558554 | *(v68) * (*(v68) * 0x80000000000000 | *(v68) >> 9) * 2)) >> 2) & 63);
    v35 = *(v68) - 254460020;
    v40 = *(v68) >> 51 | *(v68) * 0x2000;
    v41 = ...;
    v0 = ...;
    if (!v0)
    {
        v1 = *((int *)((char *)&v26 + 4));
        v28 = v26;
        v26 = v1;
        v4 = *((long long *)&v26) >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v40 << ((char)v3 & 63);
        v5 = *((long long *)&v26) >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v40 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v40;
        v40 = v0;
        v1 = 7 & v19;
        v1 *= 4;
        v0 = v1 | v41;
        v41 = v0;
    }
    else
    {
        v45 = *((char *)&v30 + 6);
        v34 = *((char *)&v30 + 4);
        v0 = v41 + v9;
        v19 = v0;
        v46 = *((char *)&v30 + 3);
        v32 = v45;
        v33 = v46;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | v26;
        v26 = v0;
        v2 = v0 + v9;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v35;
        v35 = v0;
        v0 = v9 + v30;
        v47 = *((char *)&v26 + 5);
        v29 = *((char *)&v26 + 2);
        v27 = v47;
        v48 = v35;
        v35 = *((short *)((char *)&v35 + 2));
        v37 = v48;
        v1 = *((short *)((char *)&v35 + 6));
        v39 = v35;
        v35 = v1;
        v4 = v0 >> 3;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v26 << ((char)v3 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
        v0 = v35 + v26;
        v40 = v0;
        v2 = v0 | v19;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v2 = v40 - v30;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
        v0 = v26 + v19;
        v14 = v0;
        v2 = v35 + v35;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v40;
        v40 = v0;
        v1 = 15 & v30;
        v1 *= 8;
        v0 = v1 | v19;
        v19 = v0;
        v0 = v40 + v35;
        v41 = v0;
        v0 = v30 - v9;
        v26 = v0;
    }
    v2 = v26 & v9;
    v1 = 7 & v2;
    v1 *= 4;
    v0 = v1 | v30;
    v30 = v0;
    v1 = 31 & v40;
    v1 *= 16;
    v0 = v1 | v19;
    v19 = v0;
    v2 = v26 + v14;
    v1 = 15 & v2;
    v1 *= 4;
    v0 = v1 | v40;
    v40 = v0;
    v0 = v14 + v9;
    v1 = v26 + v19;
    v0 = v1 | v0;
    v3 = v35 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v30 >> ((char)v2 & 63);
    v4 = v35 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v30 << ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v40 * v41;
    v1 *= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v49 = *((char *)&v14 + 1);
        v15 = *((char *)&v14 + 4);
        v17 = v49;
        v2 = v40 | v14;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v41;
        v41 = v0;
        v1 = 63 & v41;
        v1 *= 16;
        v0 = v1 | v41;
        v41 = v0;
        v0 = v14 + v40;
        v9 = v0;
        v1 = 31 & v0;
        v1 *= 16;
        v0 = v1 | v41;
        v0 = v14 | v0;
        v41 = v0;
        v2 = v0 + v9;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
        v0 = v19 - v41;
        v40 = v0;
        v50 = *((char *)&v30 + 2);
        v31 = *((char *)&v30 + 6);
        v34 = v50;
        v1 = 15 & v9;
        v1 *= 4;
        v0 = v1 | v30;
        v30 = v0;
        v0 = v26 | v40;
        v14 = v0;
        v1 = 31 & v0;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
        v51 = v30;
        v30 = *((short *)((char *)&v30 + 2));
        v31 = v51;
        v52 = *((short *)((char *)&v35 + 4));
        v38 = *((short *)((char *)&v35 + 2));
        v37 = v52;
        v1 = 31 & v35;
        v1 *= 16;
        v0 = v1 | v35;
        v35 = v0;
        v1 = 15 & v26;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
        v1 = 63 & v19;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v1 = *((short *)((char *)&v41 + 4));
        v42 = v41;
        v41 = v1;
        v53 = *((char *)&v19 + 3);
        v22 = *((char *)&v19 + 5);
        v24 = v53;
        v54 = *((char *)&v26 + 4);
        v28 = *((char *)&v26 + 5);
        v29 = v54;
        v1 = *((int *)((char *)&v41 + 4));
        v42 = v41;
        v41 = v1;
        v1 = v42;
        v42 = v41;
        v41 = v1;
        v55 = *((char *)&v42 + 1);
        v43 = *((char *)&v42 + 2);
        v44 = v55;
        v2 = v9 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v19 << ((char)v1 & 63);
        v3 = v9 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v19 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v40 = v0;
    }
    else
    {
        v0 = v41 * v9;
        v19 = v0;
        v0 = v35 | v26;
        v41 = v0;
        v56 = v19;
        v19 = *((short *)((char *)&v19 + 6));
        v25 = v56;
        v0 ^= v35;
        v14 = v0;
        v0 = v19 + v19;
        v9 = v0;
        v1 = 31 & v35;
        v1 *= 8;
        v0 = v1 | v19;
        v19 = v0;
        v0 = v14 * v0;
        v35 = v0;
        v57 = *((char *)&v14 + 3);
        v16 = *((char *)&v14 + 4);
        v17 = v57;
        v0 = v35 + v41;
        v40 = v0;
        v4 = v19 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v14 << ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
        v35 = *((char *)&v35 + 4);
        v36 = *((char *)&v35 + 3);
        v0 += v19;
        v30 = v0;
    }
    v4 = v40 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v14 >> ((char)v3 & 63);
    v5 = v40 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v14 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 *= 4;
    v0 = v1 | v19;
    v19 = v0;
    v4 = v35 >> 3;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v30 << ((char)v3 & 63);
    v1 = 7 & v2;
    v1 *= 4;
    v0 = v1 | v41;
    v41 = v0;
    v0 = v14 + v0;
    v40 = v0;
    v0 = v14 ^ v9;
    v1 = v19 - v26;
    v0 = v1 | v0;
    v1 = v30 * v35;
    v5 = v41 >> 4;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v40 >> ((char)v4 & 63);
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v30 * v35;
    v6 = v41 >> 4;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v40 >> ((char)v5 & 63);
    v4 >>= 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (!v0)
    {
        v4 = v35 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v26 << ((char)v3 & 63);
        v5 = v35 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v26 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v2 = v14 | v30;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v35;
        v35 = v0;
        v1 = 7 & v35;
        v1 *= 4;
        v0 = v1 | v41;
        v41 = v0;
        v0 ^= v14;
        v26 = v0;
        v1 = *((short *)((char *)&v26 + 2));
        v27 = v26;
        v26 = v1;
        v2 = v26 | v30;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v19;
        v19 = v0;
        v1 = 31 & v14;
        v1 *= 8;
        v0 = v1 | v26;
        v26 = v0;
        v59 = *((char *)&v19 + 5);
        v24 = *((char *)&v19 + 4);
        v23 = v59;
        v4 = v40 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v41 >> ((char)v3 & 63);
        v5 = v40 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v41 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
        v0 = v41 & v9;
        v41 = v0;
        v0 = v19 * v9;
        v35 = v0;
        v4 = v26 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v14 << ((char)v3 & 63);
        v5 = v26 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v14 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
        v4 = v19 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v30 << ((char)v3 & 63);
        v5 = v19 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v30 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v40;
        v40 = v0;
        v2 = v41 * v9;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v4 = v41 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v19 << ((char)v3 & 63);
        v5 = v41 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v19 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v19;
        v19 = v0;
        v1 = 31 & v9;
        v1 *= 8;
        v0 = v1 | v35;
        v35 = v0;
        v0 = v19 + v9;
        v19 = v0;
        v60 = *((char *)&v9 + 4);
        v11 = *((char *)&v9 + 7);
        v13 = v60;
        v1 = 63 & v35;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
        v2 = v26 + v40;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v9;
        v1 = 31 & v40;
        v1 *= 16;
        v0 = v1 | v0;
        v9 = v0;
        v2 = v0 + v35;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v41;
        v41 = v0;
        v1 = 31 & v26;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
    }
    else
    {
        v1 = *((short *)((char *)&v30 + 2));
        v31 = v30;
        v30 = v1;
        v1 = 31 & v41;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v58 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v17 = v58;
    }
    v61 = 1;
    while (true)
    {
        v0 = v61 < 6;
        if (!v0)
            break;
        v2 = -1 + v61;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 2 + v61;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        v62 = v1;
        v0 = 2 + v61;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 4;
        v1 = 2 + v61;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v9;
        v1 += 3;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 2 + v61;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 3 + v0;
        *(v0) = v62;
        v0 = 2 + v61;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v2 = -1 + v61;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v0;
        v1 = 2 + v61;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v0 = v61 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v1 = v61 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 += v1;
        v1 = v61 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v0 = v61 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v2 = -1 + v61;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v3 = v61 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 - v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = v61 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v0 = -1 + v61;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v2 = 2 + v61;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v3 = 2 + v61;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 += v3;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = -1 + v61;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v0 = 1 + v61;
        v61 = v0;
    }
    v2 = v14 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 = v9 << ((char)v1 & 63);
    v4 = v26 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v19 >> ((char)v3 & 63);
    v5 = v26 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v19 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v3 = v14 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v9 << ((char)v2 & 63);
    v5 = v26 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v19 >> ((char)v4 & 63);
    v6 = v26 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v19 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v3 = v35 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v30 >> ((char)v2 & 63);
    v4 = v35 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v30 << ((char)v3 & 63);
    v1 = v2 | v1;
    v3 = v40 * v41;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v26 - v35;
        v26 = v0;
        v2 = v14 + v0;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v14;
        v14 = v0;
        v63 = *((char *)&v19 + 2);
        v21 = *((char *)&v19 + 5);
        v24 = v63;
        v63 = *((char *)&v19 + 1);
        v20 = *((char *)&v19 + 4);
        v23 = v63;
        v1 = 31 & v19;
        v1 *= 16;
        v0 = v1 | v35;
        v35 = v0;
        v0 = v19 & v35;
        v40 = v0;
        v2 = v26 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v26 << ((char)v1 & 63);
        v3 = v26 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v26 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v41 = v0;
        v4 = v35 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v35 >> ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v35;
        v35 = v0;
        v4 = v30 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v30 << ((char)v3 & 63);
        v5 = v30 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v30 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v41;
        v41 = v0;
        v0 = v30 ^ v19;
        v30 = v0;
        v64 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v23 = v64;
        v1 = 15 & v41;
        v1 *= 8;
        v0 = v1 | v26;
        v26 = v0;
        v65 = *((short *)((char *)&v9 + 6));
        v12 = *((short *)((char *)&v9 + 2));
        v10 = v65;
        v2 = v14 - v40;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | *((long long *)&v19);
        v19 = v0;
        v66 = *((char *)&v14 + 4);
        v17 = *((char *)&v14 + 7);
        v18 = v66;
        v2 = v14 * v19;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v19;
        v19 = v0;
        v2 = v26 & v19;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v30;
        v30 = v0;
        v2 = v19 - v40;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v1 = 7 & v9;
        v1 *= 4;
        v0 = v1 | v19;
        v19 = v0;
        v2 = v41 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v40 >> ((char)v1 & 63);
        v3 = v41 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v40 << ((char)v2 & 63);
        v0 = v1 | v0;
        v14 = v0;
        v3 = 15 & v40;
        v3 = 1 | v3;
        v2 = v9 >> ((char)v3 & 63);
        v4 = 15 & v40;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v9 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v41;
        v41 = v0;
        v1 = 15 & v9;
        v1 *= 8;
        v0 = v1 | v26;
        v26 = v0;
    }
    v0 = v26 + v19;
    v3 = v14 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v9 << ((char)v2 & 63);
    v4 = v14 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v9 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 += v1;
    v3 = 15 & v35;
    v3 = 1 | v3;
    v2 = v30 >> ((char)v3 & 63);
    v4 = 15 & v35;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v30 << ((char)v4 & 63);
    v2 = v3 | v2;
    v6 = v41 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v40 << ((char)v5 & 63);
    v7 = v41 >> 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v40 >> ((char)v6 & 63);
    v4 = v5 | v4;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v4 = 15 & v35;
    v4 = 1 | v4;
    v3 = v30 >> ((char)v4 & 63);
    v5 = 15 & v35;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v30 << ((char)v5 & 63);
    v3 = v4 | v3;
    v7 = v41 >> 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = v40 << ((char)v6 & 63);
    v8 = v41 >> 2;
    v7 = 15 & v8;
    v7 = 1 | v7;
    v7 = 64 - v7;
    v6 = v40 >> ((char)v7 & 63);
    v5 = v6 | v5;
    v5 >>= 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 >>= (char)v4 & 63;
    v2 = v3 | v2;
    v2 >>= 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    *(v69) = v0;
    return 0;
}
