int VM_1()
{
    unsigned long long v0;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned int, unsigned short, unsigned long long *, void*, char *, unsigned short *, unsigned int *
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long, void*, unsigned long long *, char, char *, unsigned int *, unsigned short *, unsigned short
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, void*, unsigned short *, unsigned int *, unsigned short, unsigned long long *
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned short
    unsigned long v4;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0x170], Other Possible Types: void*
    void* v7;  // [bp-0x168], Other Possible Types: unsigned long long *, unsigned long
    void* v8;  // [bp-0x160]
    unsigned long long v9;  // [bp-0x98], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x94]
    unsigned long v11;  // [bp-0x90], Other Possible Types: char
    char v12;  // [bp-0x8f]
    char v13;  // [bp-0x8d]
    char v14;  // [bp-0x8c]
    char v15;  // [bp-0x8a]
    unsigned long long v16;  // [bp-0x88], Other Possible Types: unsigned short, unsigned long
    unsigned short v17;  // [bp-0x86]
    unsigned short v18;  // [bp-0x84]
    unsigned short v19;  // [bp-0x82]
    unsigned long long v20;  // [bp-0x80], Other Possible Types: unsigned long
    char v21;  // [bp-0x7f]
    char v22;  // [bp-0x7e], Other Possible Types: unsigned short
    char v23;  // [bp-0x7d]
    unsigned short v24;  // [bp-0x7a]
    char v25;  // [bp-0x79]
    unsigned long v26;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned int, unsigned short
    char v27;  // [bp-0x77]
    char v28;  // [bp-0x75]
    unsigned int v29;  // [bp-0x74], Other Possible Types: unsigned short, char
    unsigned short v30;  // [bp-0x72]
    char v31;  // [bp-0x71]
    unsigned long long v32;  // [bp-0x70], Other Possible Types: unsigned long
    char v33;  // [bp-0x6d]
    char v34;  // [bp-0x6c]
    unsigned short v35;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned long, unsigned int
    char v36;  // [bp-0x67]
    char v37;  // [bp-0x66], Other Possible Types: unsigned long
    char v38;  // [bp-0x65]
    unsigned int v39;  // [bp-0x64], Other Possible Types: unsigned short
    char v40;  // [bp-0x63]
    char v41;  // [bp-0x62]
    unsigned long long v42;  // [bp-0x60]
    unsigned short v43;  // [bp-0x5e]
    unsigned short v44;  // [bp-0x5a]
    void* v45;  // [bp-0x58]
    char v46;  // [bp-0x50]
    unsigned short v47;  // [bp-0x4e]
    unsigned int v48;  // [bp-0x4c]
    unsigned short v49;  // [bp-0x48]
    char v50;  // [bp-0x46]
    char v51;  // [bp-0x45]
    unsigned short v52;  // [bp-0x44]
    char v53;  // [bp-0x42]
    char v54;  // [bp-0x41]
    unsigned short v55;  // [bp-0x40]
    unsigned short v56;  // [bp-0x3e]
    char v57;  // [bp-0x3c]
    char v58;  // [bp-0x3b]
    unsigned short v59;  // [bp-0x3a]
    char v60;  // [bp-0x38]
    unsigned short v61;  // [bp-0x34]
    char v62;  // [bp-0x2f]
    unsigned short v63;  // [bp-0x2e]
    char v64;  // [bp-0x2c]
    unsigned int v65;  // [bp-0x26]
    unsigned int v66;  // [bp-0x20]
    char v67;  // [bp-0x18]
    unsigned long long *v69;  // rdi
    unsigned long long *v70;  // rsi

    v9 = 438934233 ^ (459425208 | *(v69));
    v11 = *(v69) * 0x80000000000000 | *(v69) >> 9;
    *((unsigned long long *)&v16) = 19572099 + *(v69);
    v20 = ((*(v69) * 0x80000000000000 | *(v69) >> 9) * (438934233 ^ (459425208 | *(v69))) & 19572099 + *(v69)) + 1003442444 + *(v69);
    v26 = *(v69) * 1009641952;
    v32 = ((438934233 ^ (459425208 | *(v69))) & *(v69)) - 9223372036860195530;
    *((unsigned long long *)&v35) = (438934233 ^ (459425208 | *(v69))) * 2 + (((438934233 ^ (459425208 | *(v69))) & *(v69)) - 9223372036860195530 ^ *(v69));
    v42 = __ROL__(((438934233 ^ (459425208 | *(v69))) & *(v69)) - 9223372036860195530, 59) + (438934233 ^ (459425208 | *(v69))) ^ (*(v69) << ((char)(64 - (1 | 15 & ((*(v69) * 0x80000000000000 | *(v69) >> 9) * (438934233 ^ (459425208 | *(v69))) & 19572099 + *(v69)) + 1003442444 + *(v69) >> 3)) & 63) | *(v69) >> ((char)(1 | 15 & ((*(v69) * 0x80000000000000 | *(v69) >> 9) * (438934233 ^ (459425208 | *(v69))) & 19572099 + *(v69)) + 1003442444 + *(v69) >> 3) & 63));
    v45 = 0;
    while (true)
    {
        v0 = v45 < 7;
        if (!v0)
            break;
        v46 = *((char *)&v20 + 2);
        v22 = *((char *)&v20 + 1);
        v21 = v46;
        v1 = v45 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v4 = v45 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v47 = v16;
        v18 = v16;
        v17 = v47;
        v16 = v47;
        v4 = 1 + v45;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v3 = v9 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v9;
        v9 = v0;
        v1 = 1 + v45;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 + v0;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v2 = 1 + v45;
        v2 *= 8;
        v1 = v2;
        v1 += &v9;
        v0 = *(v1);
        v48 = v0;
        v2 = 1 + v45;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = 1 + v45;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v9;
        *(v2) = v0;
        v3 = 1 + v45;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v48;
        v2 = 1 + v45;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v48 = v0;
        v2 = 1 + v45;
        v2 *= 8;
        v1 = v2;
        v1 += &v9;
        v0 = *(v1);
        v3 = 1 + v45;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = 1 + v45;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v9;
        *(v2) = v48;
        v2 = 31 & *((long long *)&v35);
        v1 = v2 * 8;
        v0 = v1 | v26;
        v26 = v0;
        v2 = v45 * 8;
        v1 = v2;
        v1 += &v9;
        v0 = *(v1);
        v49 = v0;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = v45 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        *(v2) = v0;
        v3 = v45 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v49;
        v3 = 15 & v42;
        v3 = 1 | v3;
        v3 = v11 >> ((char)v3 & 63);
        v5 = 15 & v42;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v11 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v42;
        v42 = v0;
        v50 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 4);
        v14 = v50;
        v5 = v45 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = v20 * v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v1 = 1 + v45;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 += -0x1 * v1;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v0 = 2 + v45;
        v45 = v0;
    }
    v2 = 7 & *((long long *)&v16);
    v1 = v2 * 4;
    v0 = v1 | v11;
    v11 = v0;
    v51 = *((char *)&v26 + 7);
    v31 = *((char *)&v26 + 1);
    v27 = v51;
    v51 = *((char *)&v26 + 3);
    v28 = *((char *)&v26 + 4);
    v29 = v51;
    v45 = 0;
    while (true)
    {
        v0 = v45 < 7;
        if (!v0)
            break;
        v2 = v45 * 8;
        v1 = v2;
        v1 += &v9;
        v0 = *(v1);
        v52 = v0;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = v45 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        *(v2) = v0;
        v3 = v45 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v52;
        v3 = 1 + v45;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 2 + v2;
        v1 = *(v1);
        v53 = v1;
        v2 = 1 + v45;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 2 + v1;
        v3 = 1 + v45;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 1 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v45;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 1 + v1;
        *(v0) = v53;
        v3 = v45 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 5 + v2;
        v1 = *(v1);
        v54 = v1;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 5 + v1;
        v3 = v45 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 3 + v1;
        *(v0) = v54;
        v1 = 1 + v45;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 *= v1;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v6 = v45 * 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        *((long long *)&v3) = *((long long *)&v35) << ((char)v3 & 63);
        v8 = v45 * 8;
        v7 = v8;
        v7 = (int)v7 + (char *)&v9;
        v7 = *(v7);
        v6 = v7 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        *((long long *)&v4) = *((long long *)&v35) >> ((char)v4 & 63);
        *((long long *)&v3) = *((long long *)&v4) | *((long long *)&v3);
        v2 = 31 & *((long long *)&v3);
        v1 = v2 * 8;
        v0 = v1 | v32;
        v32 = v0;
        v1 = v45 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 *= v1;
        v2 = 1 + v45;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v5 = 1 + v45;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = 7 & v4;
        v3 = 1 | v3;
        v5 = 1 + v45;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v20;
        v20 = v0;
        v3 = 1 + v45;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 3;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v2 = 1 + v45;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v4 = v45 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v5 = 1 + v45;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = (char *)v3 + -1 * v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
        v4 = 1 + v45;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v20;
        v20 = v0;
        v1 = v45 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        *((unsigned long *)&v3) = *((long long *)&v16) * v26;
        v2 = 7 & *((long long *)&v3);
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v45 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v0 = 1 + v45;
        v45 = v0;
    }
    v0 = v9 * v11;
    v2 = v20 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    *((long long *)&v1) = *((long long *)&v16) << ((char)v1 & 63);
    v4 = v20 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v16) >> ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    v0 = v1 + v0;
    v1 = 15 & v32;
    v1 = 1 | v1;
    v1 = v26 << ((char)v1 & 63);
    v3 = 15 & v32;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v26 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v42 | *((long long *)&v35);
    v1 -= v2;
    v0 = v0 != v1;
    if (!v0)
    {
        v56 = *((short *)((char *)&v42 + 6));
        v44 = *((short *)((char *)&v42 + 2));
        v43 = v56;
        v0 = v9 * v42;
        v0 = *((long long *)&v16) - v0;
        v42 = v0;
        v0 = *((long long *)&v35) - v32;
        v20 = v0;
        v57 = v11;
        v11 = *((char *)&v11 + 3);
        v13 = v57;
        v57 = *((char *)&v11 + 4);
        v14 = *((char *)&v11 + 1);
        v12 = v57;
        v58 = *((char *)&v11 + 6);
        v15 = v14;
        v14 = v58;
        v0 = v42 * v42;
        v16 = v0;
        v1 = v9 >> 4;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v20 << ((char)v0 & 63);
        *((unsigned long *)&v0) = v0 + v20;
        *((long long *)&v35) = *((long long *)&v0);
        v2 = 31 & *((long long *)&v0);
        v1 = v2 * 16;
        v0 = v1 | v20;
        v20 = v0;
        v59 = *((short *)((char *)&v16 + 4));
        v18 = *((short *)((char *)&v16 + 6));
        v19 = v59;
        v60 = *((char *)&(&v35)[1] + 1);
        v38 = (&v35)[1];
        v37 = v60;
        v3 = v16 + *((long long *)&v35);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v42;
        v42 = v0;
        v61 = *((short *)((char *)&v20 + 6));
        v24 = *((short *)((char *)&v20 + 2));
        v22 = v61;
        v2 = 31 & v11;
        v1 = v2 * 8;
        v0 = v1 | v20;
        v20 = v0;
        v0 = v42 - v11;
        v26 = v0;
    }
    else
    {
        v2 = 31 & v42;
        v1 = v2 * 8;
        v0 = v1 | v42;
        v42 = v0;
        v2 = 15 & *((long long *)&v16);
        v1 = v2 * 4;
        v0 = v1 | v32;
        v3 = v11 | v9;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v32 = v0;
        v4 = *((long long *)&v16) >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v32 << ((char)v3 & 63);
        v6 = *((long long *)&v16) >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v32 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v32;
        v32 = v0;
        v2 = 15 & v0;
        v1 = v2 * 4;
        v0 = v1 | v20;
        v20 = v0;
        v3 = 15 & v9;
        v3 = 1 | v3;
        *((long long *)&v3) = *((long long *)&v35) >> ((char)v3 & 63);
        v5 = 15 & v9;
        v5 = 1 | v5;
        v4 = 64 - v5;
        *((long long *)&v4) = *((long long *)&v35) << ((char)v4 & 63);
        *((long long *)&v3) = *((long long *)&v4) | *((long long *)&v3);
        v2 = 15 & *((long long *)&v3);
        v1 = v2 * 4;
        v0 = v1 | v32;
        v32 = v0;
        v2 = 15 & v20;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v16);
        v55 = v35;
        v35 = (&v35)[2];
        v39 = v55;
        v2 = 15 & *((long long *)&v35);
        v1 = v2 * 8;
        v0 = v1 | v0;
        v16 = v0;
    }
    v62 = *((char *)&v20 + 7);
    v25 = *((char *)&v20 + 3);
    v23 = v62;
    v0 = v26 + v11;
    v9 = v0;
    v0 = v26 - v32;
    v2 = v42 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    *((long long *)&v1) = *((long long *)&v35) >> ((char)v1 & 63);
    v4 = v42 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v35) << ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    *((unsigned long *)&v0) = *((long long *)&v1) | v0;
    v1 = v11 + v9;
    v2 = v20 | v16;
    v1 *= v2;
    v0 = v1 < *((long long *)&v0);
    if (v0)
    {
        v63 = *((short *)((char *)&v26 + 6));
        v30 = *((short *)((char *)&v26 + 4));
        v29 = v63;
        v3 = v26 + *((long long *)&v35);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v9;
        v9 = v0;
        v64 = *((char *)&v37 + 1);
        v38 = *((char *)&v35 + 1);
        v36 = v64;
        v64 = *((char *)&(&v35)[2] + 1);
        v40 = (&v35)[3];
        v41 = v64;
        v0 = v16 * *((long long *)&v35);
        v26 = v0;
        v0 = v11 | v20;
        v16 = v0;
        v1 = v42 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v32 << ((char)v0 & 63);
        v3 = v42 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v32 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v35 = v0;
        v0 = v16 + v42;
        v20 = v0;
        v2 = 31 & v11;
        v1 = v2 * 8;
        v0 = v1 | v32;
        v32 = v0;
        v2 = 63 & v9;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
        v3 = 7 & v26;
        v3 = 1 | v3;
        v3 = v26 >> ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v9;
        v9 = v0;
        v3 = v26 + v11;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v9;
        v9 = v0;
        v3 = v32 * v16;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v16;
        v16 = v0;
        v65 = *((int *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v65;
        v0 = v20 ^ v32;
        v26 = v0;
        v0 = *((short *)((char *)&v26 + 4));
        v29 = v26;
        v26 = v0;
        v4 = v16 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v26 << ((char)v3 & 63);
        v6 = v16 >> 2;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v26 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v35;
        v2 = 7 & v32;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v35 = v0;
        v3 = 15 & v32;
        v3 = 1 | v3;
        v3 = v20 >> ((char)v3 & 63);
        v5 = 15 & v32;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v20 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v9);
        v9 = v0;
        v0 = *((int *)((char *)&v26 + 4));
        v29 = v26;
        v26 = v0;
        v66 = v26;
        v26 = v29;
        v29 = v66;
        v3 = *((long long *)&v26) + v20;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v35;
        v35 = v0;
    }
    v0 = v42 + v26;
    v32 = v0;
    v0 = *((int *)((char *)&v35 + 4));
    v39 = v35;
    v35 = v0;
    v67 = *((char *)&v32 + 3);
    v33 = *((char *)&v32 + 4);
    v34 = v67;
    v2 = v26 * v32;
    v3 = v42 + *((long long *)&v35);
    v2 = v3 + v2;
    v1 = v2 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v9 * v11;
    v2 = v20 ^ v16;
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v4 = v26 * v32;
    v5 = v42 + *((long long *)&v35);
    v4 = v5 + v4;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v9 * v11;
    v3 = v20 ^ v16;
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v70) = v0;
    return 0;
}
