int VM_1()
{
    unsigned long long *v0;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned int, unsigned long long, unsigned short, unsigned short *, void*
    unsigned long v1;  // [bp-0x198], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short *, char
    unsigned long v2;  // [bp-0x190], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short *
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v6;  // [bp-0x170], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v7;  // [bp-0x168], Other Possible Types: unsigned long long, void*
    unsigned long v8;  // [bp-0x160]
    unsigned long long v9;  // [bp-0x98], Other Possible Types: unsigned short, char, unsigned long, unsigned int
    unsigned short v10;  // [bp-0x96]
    unsigned int v11;  // [bp-0x94]
    char v12;  // [bp-0x91]
    unsigned long v13;  // [bp-0x90], Other Possible Types: unsigned long long
    unsigned short v14;  // [bp-0x8e]
    unsigned short v15;  // [bp-0x8c]
    unsigned long long v16;  // [bp-0x88]
    unsigned short v17;  // [bp-0x86]
    unsigned short v18;  // [bp-0x84]
    unsigned short v19;  // [bp-0x82]
    unsigned long long v20;  // [bp-0x80], Other Possible Types: unsigned long
    char v21;  // [bp-0x7f]
    char v22;  // [bp-0x7d]
    char v23;  // [bp-0x7a]
    char v24;  // [bp-0x79]
    unsigned long long v25;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned int v26;  // [bp-0x74]
    unsigned long v27;  // [bp-0x70], Other Possible Types: char, unsigned int
    char v28;  // [bp-0x6f]
    char v29;  // [bp-0x6e]
    char v30;  // [bp-0x6c]
    char v31;  // [bp-0x6a]
    unsigned long v32;  // [bp-0x68], Other Possible Types: unsigned short, char, unsigned long long
    unsigned short v33;  // [bp-0x66]
    char v34;  // [bp-0x64]
    char v35;  // [bp-0x63]
    unsigned short v36;  // [bp-0x62], Other Possible Types: char
    unsigned long v37;  // [bp-0x60]
    void* v38;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned short v39;  // [bp-0x50]
    unsigned short v40;  // [bp-0x4c]
    unsigned short v41;  // [bp-0x42]
    unsigned short v42;  // [bp-0x3e]
    char v43;  // [bp-0x3c]
    unsigned short v44;  // [bp-0x36]
    char v45;  // [bp-0x34]
    char v46;  // [bp-0x2c]
    unsigned short v47;  // [bp-0x2a]
    char v48;  // [bp-0x28]
    unsigned int v49;  // [bp-0x22]
    char v50;  // [bp-0x1e]
    unsigned long long *v52;  // rdi
    char v53;  // cl
    unsigned long long *v54;  // rsi

    v9 = (*(v52) >> 63 | *(v52) * 2) * 115030011;
    v53 = 1 | 15 & (*(v52) >> 63 | *(v52) * 2) * 115030011 >> 2;
    v13 = (499897957 << (v53 & 63)) + *(v52) * 426873672;
    v16 = (499897957 << (v53 & 63)) + *(v52) * 426873672 + *(v52);
    v20 = 197928232 + *(v52);
    v25 = 970651221 & (499897957 << (v53 & 63)) + *(v52) * 426873672 + *(v52) & *(v52);
    v27 = (499897957 << (v53 & 63)) + *(v52) * 426873672 | 603677844 | *(v52) - 814259029;
    v32 = 377209925 * (197928232 + *(v52) | 247691357) + *(v52) * (*(v52) >> 63 | *(v52) * 2) * 115030011;
    v38 = 1;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v39 = *((short *)((char *)&v9 + 2));
        v10 = v9;
        v9 = v39;
        v0 = *((short *)((char *)&v32 + 2));
        v33 = v32;
        v32 = v0;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v4 = -1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 - v1;
        *(v0) = v1;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v5 = v38 * 8;
        v4 = v5;
        v4 += (char *)&v9;
        v4 = *(v4);
        v7 = -1 + v38;
        v6 = v7 * 8;
        v5 = v6;
        v5 += (char *)&v9;
        v5 = *(v5);
        v4 = v5 | v4;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 63 & v32;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v27 = v1;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v6 = 2 + v38;
        v5 = v6 * 8;
        v4 = v5;
        v4 += (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v40 = *((short *)((char *)&v13 + 2));
        v14 = *((short *)((char *)&v13 + 4));
        v15 = v40;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v4 = -1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 - v1;
        *(v0) = v1;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v5 = v38 * 8;
        v4 = v5;
        v4 += (char *)&v9;
        v4 = *(v4);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v7 = 2 + v38;
        v6 = v7 * 8;
        v5 = v6;
        v5 += (char *)&v9;
        v5 = *(v5);
        v4 = v5 - v13;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v1 = v32 | v1;
        *(v0) = v1;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v7 = -1 + v38;
        v6 = v7 * 8;
        v5 = v6;
        v5 += (char *)&v9;
        v5 = *(v5);
        v4 = 15 & v5;
        v4 = 1 | v4;
        v6 = v38 * 8;
        v5 = v6;
        v5 += (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> ((char)v4 & 63);
        v8 = -1 + v38;
        v7 = v8 * 8;
        v6 = v7;
        v6 += (char *)&v9;
        v6 = *(v6);
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v7 = v38 * 8;
        v6 = v7;
        v6 += (char *)&v9;
        v6 = *(v6);
        v5 = v6 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v9 + v32;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v9;
        v9 = v1;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v41 = v0;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v41;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = *(v1);
        v41 = v0;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        *(v2) = v0;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v41;
        v1 = 1 + v38;
        v38 = v1;
    }
    v1 = v16 + v27;
    v37 = v1;
    v42 = *((short *)((char *)&v16 + 2));
    v17 = *((short *)((char *)&v16 + 6));
    v19 = v42;
    v2 = v20 + v16;
    v1 = v2 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = 7 & v13;
    v1 = 1 | v1;
    v1 = v9 >> ((char)v1 & 63);
    v0 = v1 >> ((char)v0 & 63);
    v3 = v20 + v16;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = 7 & v13;
    v2 = 1 | v2;
    v2 = v9 >> ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v37 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v32 << ((char)v1 & 63);
    v3 = v27 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v25 << ((char)v2 & 63);
    v1 += v2;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = 31 & v13;
    }
    else
    {
        v4 = v27 | v25;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v13;
        v13 = v1;
        v4 = v37 * v13;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v16;
        v16 = v1;
        v1 = v27 * v9;
        v32 = v1;
        v4 = v16 | v13;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v25;
        v25 = v1;
        v5 = v9 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v1 << ((char)v4 & 63);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v43 = *((char *)&v20 + 6);
        v23 = *((char *)&v20 + 3);
        v22 = v43;
        v43 = *((char *)&v20 + 7);
        v24 = *((char *)&v20 + 1);
        v21 = v43;
        v0 = v25;
        v26 = 0;
        v25 = v0;
        v3 = 63 & v20;
        v2 = v3 * 16;
        v1 = v2 | v16;
        v16 = v1;
        v2 = v32 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v27 >> ((char)v1 & 63);
        v3 = v32 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v27 << ((char)v2 & 63);
        v1 = v2 | v1;
        v13 = v1;
        v44 = *((short *)((char *)&v16 + 2));
        v17 = *((short *)((char *)&v16 + 4));
        v18 = v44;
        v45 = *((char *)&v32 + 4);
        v34 = *((char *)&v32 + 6);
        v36 = v45;
        v1 = *((char *)&v32 + 5);
        v35 = v32;
        v32 = v1;
        v4 = v16 - *((long long *)&v25);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v25);
        v25 = v1;
        v0 = v27;
        v27 = v0;
        v4 = v25 + v25;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v32;
        v32 = v1;
        v4 = v27 | v1;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v27 = v1;
        v3 = 31 & v25;
    }
    v2 = v3 * 8;
    v1 = v2 | v25;
    v25 = v1;
    v1 = v32 + v16;
    v9 = v1;
    v3 = 31 & v13;
    v2 = v3 * 16;
    v1 = v2 | v16;
    v16 = v1;
    v46 = v27;
    v27 = *((char *)&v27 + 4);
    v30 = v46;
    v46 = *((char *)&v27 + 6);
    v31 = *((char *)&v27 + 1);
    v28 = v46;
    v1 = v13 + v37;
    v20 = v1;
    v3 = 7 & v25;
    v2 = v3 * 4;
    v1 = v2 | v20;
    v20 = v1;
    v4 = v25 | v32;
    v3 = 31 & v4;
    v2 = v3 * 8;
    v1 = v2 | v13;
    v13 = v1;
    v2 = v27 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v16 << ((char)v1 & 63);
    v3 = v27 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v16 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v32 = v1;
    v47 = *((short *)((char *)&v32 + 6));
    v36 = *((short *)((char *)&v32 + 2));
    v33 = v47;
    v1 = v32 - v9;
    v37 = v1;
    v48 = v27;
    v27 = *((char *)&v27 + 2);
    v29 = v48;
    v3 = 15 & v37;
    v2 = v3 * 8;
    v1 = v2 | v37;
    v37 = v1;
    v38 = 0;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 1;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        *(v0) = v1;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v3 = v38 * 8;
        v2 = v3;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v38;
        v38 = v1;
    }
    v38 = 0;
    while (true)
    {
        v0 = v38 < 7;
        if (!v0)
            break;
        v2 = 1 + v38;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v7 = 1 + v38;
        v6 = v7 * 8;
        v5 = v6;
        v5 += (char *)&v9;
        v5 = *(v5);
        v4 = v32 + v5;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v5 = v38 * 8;
        v4 = v5;
        v4 += (char *)&v9;
        v4 = *(v4);
        v4 = v20 + -0x1 * v4;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = v20 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v6 = v38 * 8;
        v5 = v6;
        v5 += (char *)&v9;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v6 = v20 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v7 = v38 * 8;
        v6 = v7;
        v6 += (char *)&v9;
        v6 = *(v6);
        v5 = v6 >> ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v27 = v1;
        v1 = 2 + v38;
        v38 = v1;
    }
    v49 = *((int *)((char *)&v9 + 4));
    v11 = v9;
    v9 = v49;
    v4 = v27 & v13;
    v3 = 15 & v4;
    v2 = v3 * 8;
    v1 = v2 | v20;
    v20 = v1;
    v50 = *((char *)&v11 + 3);
    v12 = v9;
    v9 = v50;
    v4 = v37 >> 3;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v32 << ((char)v3 & 63);
    v4 = v27 ^ v25;
    v3 += v4;
    v2 = v3 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v3 = v20 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v16 << ((char)v2 & 63);
    v4 = v20 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v16 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v3 = v13 + *((long long *)&v9);
    v2 += v3;
    v1 = v2 << ((char)v1 & 63);
    *(v54) = v1;
    return 0;
}
