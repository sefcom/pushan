int VM_1()
{
    unsigned long v0;  // [bp-0x1b0], Other Possible Types: unsigned long long *, void*, unsigned int, unsigned short, unsigned int *, unsigned short *, char *
    unsigned long v1;  // [bp-0x1a8], Other Possible Types: unsigned long long, unsigned int, void*, unsigned int *, unsigned long long *, char, unsigned short *, char *
    unsigned long v2;  // [bp-0x1a0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x190], Other Possible Types: unsigned long long *, unsigned long, void*
    unsigned long long v5;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v6;  // [bp-0xa8], Other Possible Types: unsigned long long, char
    char v7;  // [bp-0xa7]
    unsigned short v8;  // [bp-0xa4], Other Possible Types: char
    unsigned long v9;  // [bp-0xa0]
    unsigned short v10;  // [bp-0x9e]
    unsigned short v11;  // [bp-0x9a]
    unsigned short v12;  // [bp-0x98], Other Possible Types: unsigned long long
    unsigned short v13;  // [bp-0x92]
    unsigned long v14;  // [bp-0x90], Other Possible Types: char, unsigned int, unsigned short
    unsigned int v15;  // [bp-0x8c], Other Possible Types: unsigned short
    char v16;  // [bp-0x8b]
    char v17;  // [bp-0x8a], Other Possible Types: unsigned long, unsigned short
    unsigned long v18;  // [bp-0x88], Other Possible Types: unsigned short
    char v19;  // [bp-0x86], Other Possible Types: unsigned short
    char v20;  // [bp-0x82]
    unsigned int v21;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short
    unsigned short v22;  // [bp-0x7e], Other Possible Types: unsigned long, char
    char v23;  // [bp-0x7d]
    unsigned int v24;  // [bp-0x7c], Other Possible Types: unsigned short
    char v25;  // [bp-0x7b]
    unsigned short v26;  // [bp-0x7a]
    unsigned long v27;  // [bp-0x78], Other Possible Types: unsigned long long, char, unsigned short
    char v28;  // [bp-0x76]
    char v29;  // [bp-0x75]
    char v30;  // [bp-0x74]
    char v31;  // [bp-0x72], Other Possible Types: unsigned short
    unsigned long v32;  // [bp-0x70], Other Possible Types: char, unsigned long long, unsigned int
    char v33;  // [bp-0x6f]
    char v34;  // [bp-0x6e]
    char v35;  // [bp-0x6d]
    unsigned int v36;  // [bp-0x6c], Other Possible Types: char
    char v37;  // [bp-0x6a]
    char v38;  // [bp-0x69]
    char v39;  // [bp-0x68]
    unsigned short v40;  // [bp-0x66]
    char v41;  // [bp-0x64]
    unsigned short v42;  // [bp-0x62]
    void* v43;  // [bp-0x60]
    char v44;  // [bp-0x58]
    char v45;  // [bp-0x57]
    unsigned int v46;  // [bp-0x54]
    char v47;  // [bp-0x4c]
    unsigned short v48;  // [bp-0x46]
    char v49;  // [bp-0x40]
    unsigned int v50;  // [bp-0x3e]
    unsigned short v51;  // [bp-0x3a]
    unsigned short v52;  // [bp-0x38]
    unsigned short v53;  // [bp-0x2c]
    char v54;  // [bp-0x2a]
    char v55;  // [bp-0x29]
    char v56;  // [bp-0x22]
    char v57;  // [bp-0x21]
    char v58;  // [bp-0x1e]
    unsigned long long *v60;  // rdi
    unsigned long long *v61;  // rsi

    v6 = 453126366 + *(v60);
    v9 = 0x1a5135d3800 | 453126366 + *(v60) | *(v60);
    *((unsigned long long *)&v12) = (1041634880 | 453126366 + *(v60)) + (*(v60) * 0x8000000000000 | *(v60) >> 13);
    v14 = *(v60) - 137523903;
    v18 = *(v60) * 0x8000000000000000 | *(v60) >> 1;
    *((unsigned long long *)&v21) = (*(v60) * 0x8000000000000000 | *(v60) >> 1) + *(v60);
    v27 = *(v60) >> 7;
    v32 = *(v60) - 4899916394586465430;
    v0 = ...;
    if (v0)
    {
        v39 = *((char *)&v27 + 2);
        v28 = *((char *)&v27 + 6);
        v31 = v39;
        v40 = v12;
        v12 = (&v12)[3];
        v13 = v40;
        v41 = v27;
        v27 = v28;
        v28 = v41;
        v41 = *((char *)&v27 + 4);
        v30 = *((char *)&v27 + 3);
        v29 = v41;
        v1 = v27 + v18;
        v14 = v1;
        v42 = *((short *)((char *)&v9 + 6));
        v11 = *((short *)((char *)&v9 + 2));
        v10 = v42;
    }
    v43 = 0;
    while (true)
    {
        v0 = v43 < 6;
        if (!v0)
            break;
        v0 = v43 * 8;
        v0 += &v6;
        v1 = v14 * v6;
        *(v0) = v1;
        v0 = v43 * 8;
        v0 += &v6;
        v3 = v43 * 8;
        v3 += &v6;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v18 << ((char)v1 & 63);
        v4 = v43 * 8;
        v4 += &v6;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v18 >> ((char)v3 & 63);
        v1 |= v2;
        *(v0) = v1;
        v0 = 2 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = 2 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 >>= 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v32 << ((char)v1 & 63);
        *(v0) = v1;
        v0 = 2 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = 2 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v3 = 2 + v43;
        v3 *= 8;
        v3 += &v6;
        v3 = *(v3);
        v2 += v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v2 = 2 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 2 + v43;
        v0 *= 8;
        v0 += &v6;
        v3 = v43 * 8;
        v3 += &v6;
        v3 = *(v3);
        v2 = v3 ^ v27;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v2 = 2 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v44 = *((char *)&v21 + 2);
        v22 = *((char *)&v22 + 3);
        v25 = v44;
        v23 = (&v21)[1];
        v0 = 2 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = 63 & v14;
        v1 = v2 * 16;
        v2 = 2 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v45 = *((char *)&v32 + 3);
        v35 = *((char *)&v32 + 7);
        v38 = v32;
        v32 = v45;
        v0 = 2 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = 2 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v5 = 2 + v43;
        v5 *= 8;
        v5 += &v6;
        v5 = *(v5);
        v5 >>= 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v4 = 2 + v43;
        v4 *= 8;
        v4 += &v6;
        v4 = *(v4);
        v4 >>= 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v4 = 2 + v43;
        v4 *= 8;
        v4 += &v6;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v2 = 2 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 2 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = 31 & v9;
        v1 = v2 * 16;
        v2 = 2 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v43 * 8;
        v1 += &v6;
        v1 = *(v1);
        v46 = v1;
        v0 = v43 * 8;
        v0 += &v6;
        v1 = v43 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v43 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 += 1;
        *(v0) = v46;
        v1 = v43 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        v1 = *(v1);
        v46 = v1;
        v0 = v43 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 += 1;
        v1 = v43 * 8;
        v1 += &v6;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v43 * 8;
        v0 += &v6;
        *(v0) = v46;
        v3 = 2 + v43;
        v3 *= 8;
        v3 += &v6;
        v3 = *(v3);
        v2 = v18 | v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v27;
        v27 = v1;
        v47 = v14;
        v14 = *((char *)&v14 + 6);
        v17 = v47;
        v0 = v43 * 8;
        v0 += &v6;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v43;
        v43 = v1;
    }
    v43 = 0;
    while (true)
    {
        v0 = v43 < 7;
        if (!v0)
            break;
        v0 = v43 * 8;
        v0 += &v6;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = (&v21)[1];
        v24 = v21;
        v21 = v1;
        v0 = 1 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v3 = 1 + v43;
        v3 *= 8;
        v3 += &v6;
        v3 = *(v3);
        v2 += v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 1 + v43;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 6 + v0;
        v0 = *(v0);
        v48 = v0;
        v0 = 1 + v43;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = &v0[1];
        v0 = *(v0);
        v1 = 1 + v43;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = 1 + v43;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v48;
        v0 = v43 * 8;
        v0 += &v6;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v6 | v2;
        *(v0) = v1;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v1 = 1 + v43;
        v1 *= 8;
        v1 += &v6;
        v1 = *(v1);
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 += v2;
        v32 = v1;
        v0 = *((short *)((char *)&v18 + 2));
        v19 = v18;
        v18 = v0;
        v1 = 1 + v43;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 6 + v1;
        v1 = *(v1);
        v49 = v1;
        v0 = 1 + v43;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 6 + v0;
        v1 = 1 + v43;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v43;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 2 + v0;
        *(v0) = v49;
        v0 = 1 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = 7 & v27;
        v1 = v2 * 4;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 >>= 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v27 = v1;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 |= v14;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v21);
        v21 = v1;
        v50 = v21;
        v21 = *((int *)((char *)&v21 + 4));
        v24 = v50;
        v1 = 1 + v43;
        v43 = v1;
    }
    v43 = 0;
    while (true)
    {
        v0 = v43 < 7;
        if (!v0)
            break;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 += v27;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v51 = v21;
        v21 = *((short *)((char *)&v21 + 6));
        v26 = v51;
        v0 = v43 * 8;
        v0 += &v6;
        v4 = v43 * 8;
        v4 += &v6;
        v4 = *(v4);
        v4 >>= 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v32 << ((char)v2 & 63);
        v5 = v43 * 8;
        v5 += &v6;
        v5 = *(v5);
        v5 >>= 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v32 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v43 * 8;
        v0 += &v6;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = *((long long *)&v14) | v2;
        *(v0) = v1;
        v0 = 1 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v52 = v17;
        v17 = (&v14)[2];
        v15 = v52;
        v0 = 1 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = 7 & v6;
        v1 = v2 * 4;
        v2 = 1 + v43;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v19 = *((char *)&v18 + 7);
        v7 = *((char *)&v6 + 4);
        v8 = *((short *)((char *)&v6 + 6));
        v0 = 1 + v43;
        v0 *= 8;
        v0 += &v6;
        v2 = v43 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v9 * v2;
        *(v0) = v1;
        v0 = 1 + v43;
        v0 *= 8;
        v0 += &v6;
        v1 = 1 + v43;
        v1 *= 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = (char *)v1 + -1 * v6;
        *(v0) = v1;
        v1 = 1 + v43;
        v43 = v1;
    }
    v4 = v32 >> 2;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 = v27 >> ((char)v3 & 63);
    v2 >>= 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    *((unsigned long *)&v1) = *((long long *)&v21) | v18;
    *((long long *)&v0) = *((long long *)&v1) << ((char)v0 & 63);
    *((unsigned long *)&v1) = *((long long *)&v21) | v18;
    v5 = v32 >> 2;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v3 = v27 >> ((char)v4 & 63);
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    *((long long *)&v1) = *((long long *)&v1) >> ((char)v2 & 63);
    *((long long *)&v0) = *((long long *)&v0) | *((long long *)&v1);
    v1 = *((long long *)&v14) + *((long long *)&v12);
    v2 = v6 - v9;
    v1 += v2;
    v0 = v1 != *((long long *)&v0);
    if (v0)
    {
        v2 = v6 - *((long long *)&v12);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v21);
        v21 = v1;
        v1 = *((int *)((char *)&v32 + 4));
        v36 = v32;
        v32 = v1;
        v3 = v18 >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v6 << ((char)v2 & 63);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v14);
        v14 = v1;
        v1 = v21 + v21;
        v6 = v1;
        v53 = *((short *)((char *)&v21 + 2));
        v22 = *((short *)((char *)&v21 + 4));
        v24 = v53;
        v54 = v14;
        v14 = *((char *)&v14 + 5);
        v16 = v54;
        v2 = 63 & v6;
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v4 = v27 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v14 >> ((char)v2 & 63);
        v3 = v27 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v14 << ((char)v2 & 63);
        v1 |= v2;
        v9 = v1;
    }
    v2 = v18 * v21;
    v2 = 31 & v2;
    v1 = v2 * 16;
    v1 |= v6;
    v6 = v1;
    v2 = 15 & v14;
    v1 = v2 * 4;
    v1 |= *((long long *)&v12);
    v12 = v1;
    v3 = 7 & v12;
    v2 = 1 | v3;
    v1 = v12 >> ((char)v2 & 63);
    v12 = v1;
    v2 = 31 & v27;
    v1 = v2 * 16;
    v1 |= v32;
    v32 = v1;
    v55 = *((char *)&v18 + 2);
    v19 = *((char *)&v18 + 6);
    v20 = v55;
    v2 = v32 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v27 << ((char)v0 & 63);
    v3 = v32 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v27 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v18 - v21;
    v0 += v1;
    v2 = 7 & v14;
    v1 = 1 | v2;
    v1 = v12 << ((char)v1 & 63);
    v4 = v9 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v6 << ((char)v2 & 63);
    v5 = v9 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v6 >> ((char)v4 & 63);
    v2 |= v3;
    v1 += v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v56 = *((char *)&v32 + 2);
        v34 = *((char *)&v32 + 1);
        v33 = v56;
        v1 = v9 * v9;
        v18 = v1;
        v4 = v6 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v12 >> ((char)v2 & 63);
        v3 = v6 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v12 << ((char)v2 & 63);
        v1 |= v2;
        v27 = v1;
        v57 = v6;
        v6 = *((char *)&v6 + 4);
        v8 = v57;
        v2 = v6 + v18;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v27;
        v27 = v1;
        v2 = 31 & v9;
        v1 = v2 * 8;
        v1 |= v9;
        v9 = v1;
        v2 = 31 & v12;
        v1 = v2 * 8;
        v1 |= v6;
        v6 = v1;
        v58 = *((char *)&v32 + 4);
        v36 = *((char *)&v32 + 6);
        v37 = v58;
        v1 = *((int *)((char *)&v14 + 4));
        v15 = v14;
        v14 = v15;
        v15 = v1;
        v2 = 15 & v32;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v0 = *((short *)((char *)&v27 + 6));
        v31 = v27;
        v27 = v0;
        v5 = v32 >> 1;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v18 >> ((char)v3 & 63);
        v4 = v32 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v18 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
    }
    v2 = v32 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v27 << ((char)v1 & 63);
    v4 = v21 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v18 << ((char)v2 & 63);
    v5 = v21 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v18 >> ((char)v4 & 63);
    v2 |= v3;
    v1 += v2;
    v4 = 15 & v9;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v6 << ((char)v2 & 63);
    v5 = 15 & v9;
    v4 = 1 | v5;
    v3 = v6 >> ((char)v4 & 63);
    v2 |= v3;
    v3 = v12 * *((long long *)&v14);
    v2 -= v3;
    v1 += v2;
    *(v61) = v1;
    return 0;
}
