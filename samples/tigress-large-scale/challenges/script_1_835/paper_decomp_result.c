extern void g_41e020;

int VM_1()
{
    unsigned long v0;  // [bp-0xccf0], Other Possible Types: unsigned long long *, unsigned long long, unsigned int, char *, unsigned int *, unsigned short *
    unsigned long v1;  // [bp-0xcce8], Other Possible Types: unsigned long long, unsigned long long *, char, char *, unsigned short, unsigned int *, unsigned short *
    unsigned long long v2;  // [bp-0xcce0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0xccd8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0xccd0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v5;  // [bp-0xccc8], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0xccc0]
    char v7;  // [bp-0xcbf8]
    unsigned int v8;  // [bp-0x98], Other Possible Types: unsigned long, unsigned short, char
    char v9;  // [bp-0x97]
    unsigned short v10;  // [bp-0x96]
    unsigned int v11;  // [bp-0x94], Other Possible Types: unsigned short
    char v12;  // [bp-0x93]
    unsigned short v13;  // [bp-0x92], Other Possible Types: char
    unsigned long v14;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short
    unsigned short v15;  // [bp-0x8e]
    unsigned short v16;  // [bp-0x8c]
    unsigned short v17;  // [bp-0x8a]
    unsigned long long v18;  // [bp-0x88], Other Possible Types: unsigned long, unsigned short, char
    unsigned short v19;  // [bp-0x86]
    char v20;  // [bp-0x85]
    char v21;  // [bp-0x83]
    char v22;  // [bp-0x82]
    unsigned long v23;  // [bp-0x80], Other Possible Types: unsigned long long, char
    char v24;  // [bp-0x7d]
    unsigned short v25;  // [bp-0x7c]
    unsigned short v26;  // [bp-0x7a]
    unsigned long long v27;  // [bp-0x78], Other Possible Types: char, unsigned long
    char v28;  // [bp-0x71]
    unsigned long v29;  // [bp-0x70], Other Possible Types: unsigned long long
    char v30;  // [bp-0x6d]
    char v31;  // [bp-0x69]
    unsigned long long v32;  // [bp-0x68], Other Possible Types: unsigned long
    char v33;  // [bp-0x67]
    char v34;  // [bp-0x65]
    char v35;  // [bp-0x64]
    char v36;  // [bp-0x63]
    unsigned long long v37;  // [bp-0x60], Other Possible Types: unsigned long, char
    char v38;  // [bp-0x5b]
    unsigned long long v39;  // [bp-0x58]
    unsigned int v40;  // [bp-0x50]
    unsigned short v41;  // [bp-0x4c]
    char v42;  // [bp-0x49]
    unsigned short v43;  // [bp-0x48]
    char v44;  // [bp-0x46]
    char v45;  // [bp-0x45]
    unsigned short v46;  // [bp-0x42]
    char v47;  // [bp-0x40]
    char v48;  // [bp-0x3f]
    char v49;  // [bp-0x36]
    unsigned short v50;  // [bp-0x34]
    unsigned short v51;  // [bp-0x32]
    char v52;  // [bp-0x30]
    char v53;  // [bp-0x2c]
    unsigned int v54;  // [bp-0x2a]
    unsigned int v55;  // [bp-0x1e]
    unsigned long long *v57;  // rdi
    unsigned long long *v58;  // rsi

    memcpy(&v7, &g_41e020, 52048);
    v1 = *(v57) >> 13;
    v2 = *(v57) * 0x8000000000000;
    v1 = v2 | v1;
    v1 >>= 1;
    v3 = *(v57) >> 13;
    v4 = *(v57) * 0x8000000000000;
    v3 = v4 | v3;
    v2 = v3 * 0x8000000000000000;
    v1 = v2 | v1;
    v8 = v1;
    v1 >>= 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = *(v57) << ((char)v1 & 63);
    v4 = v8 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = *(v57) >> ((char)v3 & 63);
    v1 = v2 | v1;
    v1 >>= 5;
    v3 = v8 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = *(v57) << ((char)v3 & 63);
    v6 = v8 >> 3;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = *(v57) >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 * 0x800000000000000;
    v1 = v2 | v1;
    v14 = v1;
    v2 = *(v57) >> 3;
    v1 = v2 * 562053643;
    v18 = v1;
    v1 = 1054470136 ^ v8;
    v1 >>= 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = *(v57) << ((char)v1 & 63);
    v23 = v1;
    v1 = 428671455 + *(v57);
    v27 = v1;
    v1 = 444101871 + *(v57);
    v29 = v1;
    v1 = *(v57) >> 15;
    v2 = *(v57) * 0x2000000000000;
    v1 = v2 | v1;
    v2 = v8 - 953360391;
    v2 >>= 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v32 = v1;
    v1 = v14 + *(v57);
    v3 = v29 * v8;
    v3 >>= 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = 244652218 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v37 = v1;
    v39 = 1;
    while (true)
    {
        v0 = v39 < 6;
        if (!v0)
            break;
        v1 = 2 + v39;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = 2 + v39;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = 31 & v32;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v39 * 8;
        v0 += (char *)&v8;
        v1 = v39 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = v39 * 8;
        v4 += &v8;
        v4 = *(v4);
        v3 = v37 + (char *)v4;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v39;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = 2 + v39;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v39;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = v39 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v39;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v40 = v0;
        v1 = -1 + v39;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 1;
        v0 = *(v0);
        v2 = -1 + v39;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v40;
        v0 = v39 * 8;
        v0 += (char *)&v8;
        v1 = v39 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = -1 + v39;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v39;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v1 = v18 & v29;
        *(v0) = v1;
        v41 = *((short *)((char *)&v23 + 6));
        v26 = *((short *)((char *)&v23 + 4));
        v25 = v41;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
        v1 = 2 + v39;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v1 = v39 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v2 = v39 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = -1 + v39;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = 2 + v39;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 >>= 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v2 = v39 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v2 = v39 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v5 = 2 + v39;
        v4 = v5 * 8;
        v4 += &v8;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v39;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = v39 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 ^ v27;
        *(v0) = v1;
        v42 = *((char *)&v29 + 2);
        v30 = *((char *)&v29 + 2);
        v2 = -1 + v39;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v43 = v1;
        v1 = -1 + v39;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = &v0[1];
        v2 = -1 + v39;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v39;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 2 + v0;
        *(v0) = v43;
        v1 = v39 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 1 + v1;
        v1 = *(v1);
        v44 = v1;
        v0 = v39 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 1 + v0;
        v1 = v39 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 += 6;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v39 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 6;
        *(v0) = v44;
        v1 = v39 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v45 = v1;
        v0 = v39 * 8;
        v0 += (char *)&v8;
        v1 = v39 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 1 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v39 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 1 + v0;
        *(v0) = v45;
        v0 = v39 * 8;
        v0 += (char *)&v8;
        v1 = v39 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = -1 + v39;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v31 = v42;
        v1 = 2 + v39;
        v39 = v1;
    }
    v0 = v37 | v32;
    v1 = v29 + v27;
    v0 = v1 * v0;
    v1 = v18 * v23;
    v3 = v14 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v8 >> ((char)v3 & 63);
    v4 = v14 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v8 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 * v1;
    v0 = v1 == v0;
    if (v0)
    {
        v3 = v18 + v29;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v23 + v23;
        v27 = v1;
        v46 = *((short *)((char *)&v8 + 2));
        v10 = *((short *)((char *)&v8 + 6));
        v13 = v46;
        v46 = v8;
        v8 = *((short *)((char *)&v8 + 4));
        v11 = v46;
        v47 = *((char *)&v32 + 4);
        v35 = *((char *)&v32 + 5);
        v36 = v47;
        v47 = *((char *)&v32 + 1);
        v33 = *((char *)&v32 + 3);
        v34 = v47;
        v3 = v37 - *((long long *)&v8);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
        v3 = 31 & v14;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v32 - v18;
        v32 = v1;
        v1 = v27 * v18;
        v3 = v1 * v27;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v32;
        v32 = v1;
        v3 = 31 & v14;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v48 = v27;
        v27 = *((char *)&v27 + 7);
        v28 = v48;
        v3 = 63 & v27;
        v2 = v3 * 16;
        v1 = v2 | v32;
        v32 = v1;
        v3 = 15 & v23;
        v2 = v3 * 4;
        v1 = v2 | v27;
        v27 = v1;
        v3 = 7 & v23;
        v2 = v3 * 4;
        v1 = v2 | v18;
        v18 = v1;
        v2 = v23 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v29 >> ((char)v2 & 63);
        v3 = v23 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v29 << ((char)v2 & 63);
        v1 = v2 | v1;
        v37 = v1;
        v9 = *((char *)&v11 + 1);
        v1 = *((char *)&v37 + 5);
        v38 = v37;
        v37 = v1;
        v4 = v32 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = v14 >> ((char)v4 & 63);
        v5 = v32 >> 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v14 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v37;
        v37 = v1;
        v3 = v27 - v23;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v23;
        v23 = v1;
        v3 = v27 * v18;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
    }
    else
    {
        v1 = *((char *)&v23 + 3);
        v24 = v23;
        v23 = v1;
        v3 = v37 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v23 << ((char)v3 & 63);
        v6 = v37 >> 2;
        v6 = 15 & v6;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v23 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v32;
        v32 = v1;
        v49 = *((char *)&v8 + 6);
        v13 = *((char *)&v8 + 5);
        v12 = v49;
        v49 = v8;
        v8 = *((char *)&v8 + 1);
        v9 = v49;
        v3 = 31 & v8;
        v2 = v3 * 8;
        v1 = v2 | v37;
        v37 = v1;
        v1 = *((short *)((char *)&v14 + 2));
        v15 = v14;
        v14 = v1;
        v50 = *((short *)((char *)&v14 + 4));
        v16 = *((short *)((char *)&v14 + 6));
        v17 = v50;
    }
    v0 = v37 | v32;
    v1 = v29 + v27;
    v0 += v1;
    v1 = v23 + v18;
    v1 >>= 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v14 + v8;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 == v0;
    if (v0)
    {
        v3 = v14 | v29;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v29 | v8;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v18;
        v18 = v1;
        v3 = 31 & v14;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v27 = v1;
        v51 = v18;
        v18 = *((short *)((char *)&v18 + 2));
        v19 = v51;
        v52 = v18;
        v18 = *((char *)&v18 + 5);
        v21 = v52;
        v52 = *((char *)&v19 + 1);
        v20 = *((char *)&v18 + 6);
        v22 = v52;
        v1 = v14 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v14 << ((char)v1 & 63);
        v4 = v14 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v14 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v37 = v1;
        v3 = v27 + v14;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
        v3 = v8 - v23;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v8 * v32;
        v14 = v1;
        v53 = v9;
        v9 = v13;
        v13 = v53;
        v1 = 15 & v8;
        v1 = 1 | v1;
        v1 = v37 << ((char)v1 & 63);
        v4 = 15 & v8;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v37 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v23 = v1;
        v54 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v11 = v54;
        v54 = v11;
        v11 = v8;
        v8 = v54;
        v1 = *((long long *)&v8) >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = *((long long *)&v8) << ((char)v1 & 63);
        v4 = *((long long *)&v8) >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = *((long long *)&v8) >> ((char)v3 & 63);
        v1 = v2 | v1;
        v29 = v1;
        v3 = v14 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v29 << ((char)v3 & 63);
        v6 = v14 >> 1;
        v6 = 15 & v6;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v29 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v37;
        v37 = v1;
        v1 = v27 + v32;
        *((unsigned long *)&v8) = v1;
        v3 = 7 & v29;
        v2 = v3 * 4;
        v1 = v2 | v29;
        v29 = v1;
    }
    else
    {
        v2 = v37 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v8 >> ((char)v2 & 63);
        v3 = v37 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v8 << ((char)v2 & 63);
        v1 = v2 | v1;
        v18 = v1;
        v55 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v11 = v55;
    }
    v1 = v23 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v18 << ((char)v1 & 63);
    v4 = v23 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v18 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = *((long long *)&v8) - v14;
    v1 += v2;
    v2 = v29 + v27;
    v3 = v37 + v32;
    v2 = v3 | v2;
    v1 = v2 & v1;
    *(v58) = v1;
    return 0;
}
