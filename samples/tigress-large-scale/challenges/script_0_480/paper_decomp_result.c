int VM_1()
{
    unsigned long v0;  // [bp-0x1d0], Other Possible Types: unsigned long long, char, unsigned short, unsigned long long *, void*, unsigned short *, unsigned int, char *
    unsigned long v1;  // [bp-0x1c8], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short *, char *, unsigned int
    unsigned long v2;  // [bp-0x1c0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x1b8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x1b0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x1a8], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0x1a0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x198]
    unsigned long v8;  // [bp-0xc8], Other Possible Types: unsigned long long, unsigned int, char, unsigned short
    unsigned short v9;  // [bp-0xc6], Other Possible Types: char
    char v10;  // [bp-0xc5]
    unsigned short v11;  // [bp-0xc4], Other Possible Types: char, unsigned int
    char v12;  // [bp-0xc3]
    unsigned short v13;  // [bp-0xc2], Other Possible Types: char
    unsigned long v14;  // [bp-0xc0], Other Possible Types: unsigned long long, char
    char v15;  // [bp-0xbd]
    char v16;  // [bp-0xba]
    unsigned long v17;  // [bp-0xb8], Other Possible Types: char, unsigned long long
    char v18;  // [bp-0xb7]
    char v19;  // [bp-0xb6]
    char v20;  // [bp-0xb3]
    char v21;  // [bp-0xb1]
    unsigned long v22;  // [bp-0xb0], Other Possible Types: char, unsigned short, unsigned int, unsigned long long
    char v23;  // [bp-0xae]
    char v24;  // [bp-0xad]
    char v25;  // [bp-0xac], Other Possible Types: unsigned int
    char v26;  // [bp-0xab]
    char v27;  // [bp-0xaa], Other Possible Types: unsigned short
    char v28;  // [bp-0xa9]
    unsigned long v29;  // [bp-0xa8], Other Possible Types: unsigned long long, char, unsigned short
    char v30;  // [bp-0xa7]
    unsigned short v31;  // [bp-0xa4]
    unsigned long v32;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned int
    unsigned int v33;  // [bp-0x9c]
    unsigned long v34;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    unsigned int v35;  // [bp-0x94]
    unsigned long long v36;  // [bp-0x90], Other Possible Types: unsigned long
    char v37;  // [bp-0x8d], Other Possible Types: unsigned long
    char v38;  // [bp-0x8b]
    char v39;  // [bp-0x89]
    char v40;  // [bp-0x88]
    unsigned short v41;  // [bp-0x86]
    unsigned int v42;  // [bp-0x84]
    char v43;  // [bp-0x74]
    char v44;  // [bp-0x6e]
    char v45;  // [bp-0x5e]
    char v46;  // [bp-0x56]
    unsigned long long v47;  // [bp-0x52], Other Possible Types: void*
    unsigned short v48;  // [bp-0x46]
    unsigned int v49;  // [bp-0x44]
    unsigned short v50;  // [bp-0x40]
    unsigned short v51;  // [bp-0x3e]
    char v52;  // [bp-0x34]
    unsigned short v53;  // [bp-0x32]
    char v54;  // [bp-0x30]
    char v55;  // [bp-0x2c]
    char v56;  // [bp-0x2b]
    unsigned short v57;  // [bp-0x24]
    unsigned short v58;  // [bp-0x22]
    unsigned short v59;  // [bp-0x1e]
    char v60;  // [bp-0x1c]
    unsigned short v61;  // [bp-0x1a]
    char v62;  // [bp-0x18]
    char v63;  // [bp-0x17]
    char v64;  // [bp-0x16]
    unsigned long long *v66;  // rdi
    unsigned long long *v67;  // rsi

    v8 = (*(v66) >> 51 | *(v66) * 0x2000) * 13763000461245890214;
    v14 = (*(v66) - (*(v66) >> 51 | *(v66) * 0x2000) * 13763000461245890214) * 2;
    v17 = 8360932708213424898 + *(v66);
    v22 = *(v66) - (*(v66) - (*(v66) >> 51 | *(v66) * 0x2000) * 13763000461245890214) * 1946112432;
    v29 = 17153491 + *(v66) - (*(v66) >> 51 | *(v66) * 0x2000) * 13763000461245890214;
    v32 = *(v66) * 0x8000000000000000 | *(v66) >> 1;
    v36 = *(v66) >> ((char)(64 - (1 | 15 & (*(v66) * 0x8000000000000000 | *(v66) >> 1))) & 63) | *(v66) << ((char)(1 | 15 & (*(v66) * 0x8000000000000000 | *(v66) >> 1)) & 63);
    v0 = ...;
    if (v0)
    {
        v1 = v29 * v36;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v29;
        v29 = v0;
        v40 = v29;
        v0 = *((char *)&v29 + 1);
        v29 = v0;
        v30 = v40;
        v1 = v8 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v32 << ((char)v1 & 63);
        v2 = v8 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v32 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v34 = v0;
        v1 = 31 & v22;
        v1 *= 8;
        v0 = v1 | v22;
        v22 = v0;
        v0 = *((char *)&v14 + 3);
        v15 = v14;
        v14 = v0;
        v41 = *((short *)&v29);
        v0 = *((short *)((char *)&v29 + 4));
        v29 = v0;
        v31 = v41;
        v2 = v8 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v32 << ((char)v2 & 63);
        v3 = v8 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v32 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v34;
        v34 = v0;
        v1 = v0 + v22;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v32;
        v32 = v0;
        v0 = v14 * v22;
        v14 = v0;
        v1 = v8 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v32 << ((char)v1 & 63);
        v2 = v8 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v32 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v32 = v0;
        v1 = v22 | v29;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v0 = v8 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v32 >> ((char)v0 & 63);
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v32 << ((char)v2 & 63);
        v0 = v1 | v0;
        v36 = v0;
        v42 = v22;
        v22 = *((int *)((char *)&v22 + 4));
        v25 = v42;
        v2 = v36 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v36 << ((char)v2 & 63);
        v3 = v36 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v36 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v32 ^ v34;
        v17 = v0;
        v0 = *((char *)&v14 + 6);
        v16 = v14;
        v14 = v0;
        v0 = v36 + v29;
        v34 = v0;
        v0 = v36 + v29;
        v29 = v0;
        v1 = 31 & v14;
        v1 *= 8;
        v0 = v1 | v34;
        v34 = v0;
        v1 = 63 & v0;
        v1 *= 16;
        v0 = v1 | v36;
        v36 = v0;
        v1 = 15 & v14;
        v1 *= 4;
        v0 = v1 | *((long long *)&v22);
        v22 = v0;
        v1 = 63 & v17;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
    }
    else
    {
        v43 = *((char *)&v22 + 6);
        v27 = *((char *)&v22 + 7);
        v28 = v43;
        v43 = *((char *)&v22 + 4);
        v25 = *((char *)&v22 + 2);
        v23 = v43;
        v1 = v36 + v32;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v36;
        v1 = 31 & v22;
        v1 *= 16;
        v0 = v1 | v0;
        v36 = v0;
        v0 = v22 + v14;
        v34 = v0;
        v0 = v14 - v36;
        v8 = v0;
        v44 = *((char *)&v8 + 5);
        v12 = *((char *)&v8 + 6);
        v13 = v44;
        v1 = v34 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v8 >> ((char)v1 & 63);
        v4 = v34 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v8 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v2 = 7 & v22;
        v2 = 1 | v2;
        v1 = v36 << ((char)v2 & 63);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v22;
        v22 = v0;
        v0 = *((char *)&v17 + 7);
        v21 = v17;
        v17 = v0;
        v0 = *((char *)&v17 + 2);
        v45 = v0;
        v0 = *((char *)&v17 + 5);
        v19 = v0;
        v20 = v45;
        v2 = v14 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v36 << ((char)v2 & 63);
        v3 = v14 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v36 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v0 -= v36;
        v29 = v0;
        v1 = 31 & v22;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v1 = 15 & v0;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v0 += v32;
        v34 = v0;
        v1 = 63 & v17;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
    }
    v0 = *((char *)&v17 + 1);
    v46 = v0;
    v0 = *((char *)&v17 + 5);
    v18 = v0;
    v20 = v46;
    v46 = v17;
    v0 = *((char *)&v17 + 2);
    v17 = v0;
    v19 = v46;
    v1 = v34 - v8;
    v1 = 31 & v1;
    v1 *= 8;
    v0 = v1 | v29;
    v29 = v0;
    v0 = v34 ^ v36;
    v1 = v34 | v36;
    v1 = 31 & v1;
    v1 *= 16;
    v0 = v1 | v0;
    v32 = v0;
    v47 = 0;
    while (true)
    {
        v0 = v47 < 7;
        if (!v0)
            break;
        v0 = v47 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = 31 & v22;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = v47 * 8;
        v1 += &v8;
        *(v1) = v0;
        v0 = v47 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = v47 * 8;
        v1 += &v8;
        v1 = *(v1);
        v3 = 1 + v47;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 -= v2;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = v47 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = v47 * 8;
        v1 += &v8;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 = 1 | v1;
        v2 = v47 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v2 = v47 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v4 = v47 * 8;
        v4 += &v8;
        v4 = *(v4);
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v36;
        v36 = v0;
        v0 = v47 * 8;
        v0 += &v8;
        v0 = *(v0);
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v2 = v47 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 -= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v1 = v47 * 8;
        v1 += &v8;
        *(v1) = v0;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v47 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = v17 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v2 = v17 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v2 = v47 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v32 = v0;
        v0 = v22 * v8;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 1 + v47;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 1;
        v0 = *(v0);
        v48 = v0;
        v1 = 1 + v47;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v48;
        v1 = 15 & v29;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v0 = v47 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = v47 * 8;
        v1 += &v8;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v1 = v47 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 1 + v47;
        v0 = v1 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = 15 & v32;
        v1 *= 8;
        v0 = v1 | v0;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v0;
        v49 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v11 = v49;
        v0 = v47 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v50 = v0;
        v0 = v47 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v47 * 8;
        v1 += &v8;
        *(v1) = v50;
        v0 = v47 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 1;
        v0 = *(v0);
        v50 = v0;
        v0 = v47 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v0;
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v50;
        v1 = 1 + v47;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v51 = v0;
        v1 = 1 + v47;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 1;
        v0 = *(v0);
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v51;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 = v1 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v5 = 1 + v47;
        v4 = v5 * 8;
        v4 += &v8;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v0 = v1 | v0;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 1 + v47;
        v0 = v1 * 8;
        v0 += &v8;
        v0 = *(v0);
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v4 = 1 + v47;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = *((int *)((char *)&v32 + 4));
        v33 = v32;
        v32 = v1;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 = v1 & *((long long *)&v32);
        v29 = v0;
        v0 = 1 + v47;
        v47 = v0;
    }
    v0 = v29 * v32;
    v2 = v36 >> 3;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v34 >> ((char)v2 & 63);
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = v36 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v34 >> ((char)v3 & 63);
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v29 * v32;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v22 | v17;
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v8 - v14;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v8 - v14;
    v5 = v22 | v17;
    v4 = v5 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 <= v0;
    if (!v0)
    {
        v54 = v8;
        v8 = *((char *)&v8 + 2);
        v9 = v54;
        v0 = v14 >> 2;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v32 >> ((char)v0 & 63);
        v1 = 15 & v0;
        v1 *= 8;
        v0 = v1 | v32;
        v32 = v0;
        v0 = 15 & v36;
        v0 = 1 | v0;
        v0 = v17 >> ((char)v0 & 63);
        v3 = 15 & v36;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v17 << ((char)v2 & 63);
        v0 = v1 | v0;
        v22 = v0;
        v0 = *((char *)&v36 + 3);
        v55 = v0;
        v0 = *((char *)&v36 + 5);
        v37 = v0;
        v38 = v55;
    }
    else
    {
        v0 = v32 - v29;
        v1 = *((int *)((char *)&v34 + 4));
        v35 = v34;
        v34 = v1;
        v1 = *((long long *)&v34) * *((long long *)&v34);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v32 = v0;
        v0 = *((char *)&v22 + 4);
        v52 = v0;
        v0 = *((char *)&v22 + 7);
        v25 = v0;
        v28 = v52;
        v53 = v8;
        v8 = *((short *)((char *)&v8 + 6));
        v13 = v53;
        v1 = 7 & v22;
        v1 *= 4;
        v0 = v1 | v32;
        v32 = v0;
    }
    v1 = v32 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v17 << ((char)v1 & 63);
    v2 = v32 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v17 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v29 = v0;
    v0 = *((char *)&v37 + 2);
    v56 = v0;
    v0 = *((char *)&v36 + 7);
    v38 = v0;
    v39 = v56;
    v0 = v36 >> 3;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v29 >> ((char)v0 & 63);
    v3 = v36 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v29 << ((char)v2 & 63);
    v0 = v1 | v0;
    v32 = v0;
    v0 = v36 + v34;
    v2 = 15 & v32;
    v2 = 1 | v2;
    v1 = v29 << ((char)v2 & 63);
    v3 = 15 & v32;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v29 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 ^= v1;
    v3 = v22 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v17 << ((char)v3 & 63);
    v4 = v22 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v17 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v14 + v8;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v14 + v8;
    v6 = v22 >> 2;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = v17 << ((char)v6 & 63);
    v7 = v22 >> 2;
    v7 = 15 & v7;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v6 = v17 >> ((char)v6 & 63);
    v5 = v6 | v5;
    v4 = v5 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 == v0;
    if (v0)
    {
        v1 = 15 & v14;
        v1 *= 4;
        v0 = v1 | v32;
        v32 = v0;
        v1 = v36 + v17;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v29;
        v29 = v0;
        v1 = 63 & v34;
        v1 *= 16;
        v0 = v1 | v36;
        v36 = v0;
    }
    else
    {
        v1 = 63 & v34;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v0 = v17 * v29;
        v36 = v0;
        v57 = v22;
        v0 = *((short *)((char *)&v22 + 6));
        v22 = v0;
        v27 = v57;
        v58 = *((short *)((char *)&v8 + 2));
        v9 = *((short *)((char *)&v8 + 6));
        v13 = v58;
        v1 = 15 & v32;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v1 = v29 - v22;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v1 = v36 | v22;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v29;
        v29 = v0;
    }
    v0 = v32 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v29 >> ((char)v0 & 63);
    v3 = v32 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v29 << ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v36 ^ v34;
    v0 = v1 | v0;
    v2 = 7 & v22;
    v2 = 1 | v2;
    v1 = v17 << ((char)v2 & 63);
    v2 = v14 | v8;
    v1 = v2 * v1;
    v0 = v1 == v0;
    if (v0)
    {
        v59 = *((short *)((char *)&v8 + 4));
        v11 = *((short *)((char *)&v8 + 2));
        v9 = v59;
        v0 = *((char *)&v22 + 3);
        v24 = v22;
        v22 = v0;
        v0 = *((char *)&v22 + 6);
        v60 = v0;
        v0 = *((char *)&v22 + 5);
        v27 = v0;
        v26 = v60;
        v61 = v9;
        v9 = v11;
        v11 = v61;
        v0 = v14 * v36;
        v29 = v0;
        v1 = v34 | v0;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v34;
        v34 = v0;
        v2 = v29 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v29 << ((char)v2 & 63);
        v3 = v29 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v29 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v1 = v36 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v36 << ((char)v1 & 63);
        v2 = v36 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v36 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v14 = v0;
        v62 = *((char *)&v9 + 1);
        v10 = v11;
        v11 = v62;
        v1 = 7 & v36;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v0 = v22 + v8;
        v1 = 15 & v34;
        v1 *= 4;
        v0 = v1 | v0;
        v32 = v0;
    }
    v47 = 1;
    while (true)
    {
        v0 = v47 < 7;
        if (!v0)
            break;
        v1 = -1 + v47;
        v0 = v1 * 8;
        v0 += &v8;
        v0 = *(v0);
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = -1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = -1 + v47;
        v0 = v1 * 8;
        v0 += &v8;
        v0 = *(v0);
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 = v1 * v0;
        v1 = v47 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = v47 * 8;
        v1 += &v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v1 = -1 + v47;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 3 + v0;
        v0 = *(v0);
        v63 = v0;
        v1 = -1 + v47;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = -1 + v47;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 3 + v1;
        *(v1) = v0;
        v2 = -1 + v47;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v63;
        v1 = 1 + v47;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v64 = v0;
        v1 = 1 + v47;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 1 + v47;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v64;
        v0 = 1 + v47;
        v47 = v0;
    }
    v0 = 7 & v32;
    v0 = 1 | v0;
    v0 = v29 >> ((char)v0 & 63);
    v1 = v34 * v36;
    v0 = v1 + v0;
    v2 = v22 + v17;
    v1 = v2 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v14 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v8 >> ((char)v2 & 63);
    v5 = v14 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v8 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 * v0;
    *(v67) = v0;
    return 0;
}
