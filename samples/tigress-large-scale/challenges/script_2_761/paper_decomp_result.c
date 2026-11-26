int VM_1()
{
    int tmp_4214;  // tmp #4214
    unsigned long v0;  // [bp-0x2d0], Other Possible Types: unsigned long long, char, unsigned short, unsigned int, void*, unsigned long long *, char *, unsigned int *, unsigned short *
    unsigned long v1;  // [bp-0x2c8], Other Possible Types: unsigned long long, unsigned long long *, void*, char *, unsigned int *, unsigned short *
    unsigned long long v2;  // [bp-0x2c0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x2b8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x2b0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x2a8]
    unsigned long long v6;  // [bp-0xc8], Other Possible Types: unsigned long, unsigned int
    char v7;  // [bp-0xc6]
    char v8;  // [bp-0xc5]
    unsigned int v9;  // [bp-0xc4]
    char v10;  // [bp-0xc3]
    char v11;  // [bp-0xc2]
    unsigned long v12;  // [bp-0xc0], Other Possible Types: char, unsigned long long, unsigned short
    char v13;  // [bp-0xbf]
    unsigned short v14;  // [bp-0xbe], Other Possible Types: char
    char v15;  // [bp-0xbb]
    char v16;  // [bp-0xba]
    unsigned long v17;  // [bp-0xb8], Other Possible Types: unsigned int
    unsigned short v18;  // [bp-0xb6]
    unsigned short v19;  // [bp-0xb4], Other Possible Types: unsigned int
    unsigned short v20;  // [bp-0xb2]
    unsigned long long v21;  // [bp-0xb0], Other Possible Types: unsigned long
    unsigned long v22;  // [bp-0xa8], Other Possible Types: unsigned int, unsigned short, unsigned long long
    unsigned short v23;  // [bp-0xa6]
    unsigned int v24;  // [bp-0xa4], Other Possible Types: unsigned short
    unsigned short v25;  // [bp-0xa2]
    unsigned long long v26;  // [bp-0xa0], Other Possible Types: unsigned int
    unsigned short v27;  // [bp-0x9e]
    char v28;  // [bp-0x9d]
    unsigned int v29;  // [bp-0x9c], Other Possible Types: unsigned short
    char v30;  // [bp-0x9b]
    char v31;  // [bp-0x9a]
    char v32;  // [bp-0x99]
    unsigned long v33;  // [bp-0x98], Other Possible Types: unsigned long long
    char v34;  // [bp-0x97]
    char v35;  // [bp-0x96]
    char v36;  // [bp-0x94]
    char v37;  // [bp-0x93]
    char v38;  // [bp-0x92]
    unsigned long v39;  // [bp-0x90], Other Possible Types: unsigned short, unsigned long long, char
    char v40;  // [bp-0x8f]
    unsigned short v41;  // [bp-0x8e], Other Possible Types: char
    char v42;  // [bp-0x8d]
    char v43;  // [bp-0x8c]
    char v44;  // [bp-0x89]
    char v45;  // [bp-0x88]
    unsigned short v46;  // [bp-0x86]
    void* v47;  // [bp-0x80], Other Possible Types: unsigned long long
    unsigned short v48;  // [bp-0x78]
    unsigned short v49;  // [bp-0x76]
    char v50;  // [bp-0x74]
    char v51;  // [bp-0x73]
    char v52;  // [bp-0x72]
    unsigned short v53;  // [bp-0x70]
    char v54;  // [bp-0x6e]
    unsigned short v55;  // [bp-0x6c]
    char v56;  // [bp-0x6a]
    char v57;  // [bp-0x69]
    char v58;  // [bp-0x68]
    char v59;  // [bp-0x67]
    char v60;  // [bp-0x66]
    unsigned int v61;  // [bp-0x62]
    unsigned short v62;  // [bp-0x5e]
    unsigned short v63;  // [bp-0x5c]
    unsigned short v64;  // [bp-0x5a]
    char v65;  // [bp-0x58]
    char v66;  // [bp-0x57]
    unsigned int v67;  // [bp-0x54]
    unsigned short v68;  // [bp-0x4e]
    char v69;  // [bp-0x4c]
    char v70;  // [bp-0x4b]
    char v71;  // [bp-0x4a]
    unsigned int v72;  // [bp-0x46]
    char v73;  // [bp-0x42]
    unsigned int v74;  // [bp-0x3e]
    unsigned int v75;  // [bp-0x38]
    unsigned short v76;  // [bp-0x34]
    unsigned int v77;  // [bp-0x30]
    unsigned long long *v79;  // rdi
    unsigned long long *v81;  // rsi

    v6 = *(v79) * 0x80000000000000 | *(v79) >> 9;
    v12 = 0x70109a000 ^ *(v79);
    v17 = *(v79) * 0x800000000000000 | *(v79) >> 5;
    v21 = *(v79) << ((char)(64 - (1 | 15 & ((*(v79) * 0x800000000000000 | *(v79) >> 5) ^ 241573441) >> 3)) & 63) | *(v79) >> ((char)(1 | 15 & ((*(v79) * 0x800000000000000 | *(v79) >> 5) ^ 241573441) >> 3) & 63);
    v26 = (*(v79) * 0x20000000000000 | *(v79) >> 11) >> 49 | (*(v79) * 0x20000000000000 | *(v79) >> 11) * 0x8000;
    v33 = ...;
    v39 = *(v79) * 0x800000000000000 | *(v79) >> 5;
    v45 = *((char *)&v26 + 7);
    v32 = *((char *)&v26 + 6);
    v31 = v45;
    tmp_4214 = *((char *)&v26 + 3);
    v0 = tmp_4214;
    v28 = v32;
    v32 = v0;
    v0 = *((short *)((char *)&v17 + 6));
    v46 = v0;
    v0 = *((short *)((char *)&v17 + 2));
    v20 = v0;
    v0 = v46;
    v18 = v0;
    v22 = ...;
    v47 = 0;
    while (true)
    {
        v0 = v47 < 7;
        if (!v0)
            break;
        v0 = v47;
        v0 = 1 + v0;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v1 = 1 + v47;
        v1 *= 8;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 = v1 + (char *)v0;
        v1 = 1 + v47;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v39;
        v4 = 1 + v47;
        v4 *= 8;
        v4 += (char *)&v6;
        v4 = *(v4);
        v3 = 7 & v4;
        v3 = 1 | v3;
        v4 = 1 + v47;
        v4 *= 8;
        v4 += (char *)&v6;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v39 = v0;
        v0 = v47;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 += 3;
        v0 = *(v0);
        v48 = v0;
        v0 = v47;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 6 + v1;
        *(v1) = v0;
        v0 = v48;
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v0 = v22;
        v3 = v47 * 8;
        v3 += &v6;
        v3 = *(v3);
        v4 = 1 + v47;
        v4 *= 8;
        v4 += (char *)&v6;
        v4 = *(v4);
        v3 = v4 + -0x1 * v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v22 = v0;
        v0 = v12;
        v3 = 1 + v47;
        v3 *= 8;
        v3 += &v6;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v22;
        v49 = v0;
        v0 = *((short *)((char *)&v22 + 2));
        v22 = v0;
        v0 = v49;
        v23 = v0;
        v0 = v17;
        v0 *= v39;
        v1 = v47 * 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v47;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v4 = v47 * 8;
        v4 += (char *)&v6;
        v4 = *(v4);
        v3 = v4 | v12;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v1 = v47 * 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v47;
        v0 = 2 + v0;
        v47 = v0;
    }
    v47 = 1;
    while (true)
    {
        v0 = v47 < 6;
        if (!v0)
            break;
        v0 = v47;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 7 + v0;
        v0 = *(v0);
        v50 = v0;
        v0 = v47;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = &v0[3];
        v0 = *(v0);
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 += 7;
        *(v1) = v0;
        v0 = v50;
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 6 + v1;
        *(v1) = v0;
        v0 = v47;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v50 = v0;
        v0 = v47;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = &v0[2];
        v0 = *(v0);
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v0 = v50;
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 2 + v1;
        *(v1) = v0;
        v0 = v47;
        v0 = 2 + v0;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v0 = v6 | v0;
        v1 = -1 + v47;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v47;
        v0 = -1 + v0;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = -1 + v47;
        v3 *= 8;
        v3 += &v6;
        v3 = *(v3);
        v4 = -1 + v47;
        v4 *= 8;
        v4 += (char *)&v6;
        v4 = *(v4);
        v3 *= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v1 = -1 + v47;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v47;
        v0 = 2 + v0;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 7 + v0;
        v0 = *(v0);
        v51 = v0;
        v0 = v47;
        v0 = 2 + v0;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = &v0[3];
        v0 = *(v0);
        v1 = 2 + v47;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 += 7;
        *(v1) = v0;
        v0 = v51;
        v1 = 2 + v47;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 6 + v1;
        *(v1) = v0;
        v0 = *((char *)&v39 + 4);
        v52 = v0;
        v0 = *((char *)&v39 + 3);
        v43 = v0;
        v0 = v52;
        v42 = v0;
        v2 = -1 + v47;
        v2 *= 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v1 = v47 * 8;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v3 = -1 + v47;
        v3 *= 8;
        v3 += &v6;
        v3 = *(v3);
        v2 = v3 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v2 = v47 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v33 = v0;
        v0 = v47;
        v0 = 1 + v0;
        v47 = v0;
    }
    v0 = v22;
    v0 *= v26;
    v2 = v39 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v33 << ((char)v1 & 63);
    v3 = v39 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v33 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 + (char *)v0;
    v2 = v12 >> 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v6 >> ((char)v1 & 63);
    v2 = v21 & v17;
    v1 *= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v12;
        v53 = v0;
        v0 = *((short *)((char *)&v12 + 2));
        v12 = v0;
        v0 = v53;
        v14 = v0;
        v0 = *((char *)&v6 + 3);
        v54 = v0;
        v0 = *((char *)&v6 + 2);
        v8 = v0;
        v0 = v54;
        v7 = v0;
        v0 = *((char *)&v6 + 6);
        v54 = v0;
        v0 = *((char *)&v6 + 5);
        v11 = v0;
        v0 = v54;
        v10 = v0;
        v0 = *((short *)((char *)&v17 + 4));
        v55 = v0;
        v0 = v18;
        v19 = v0;
        v0 = v55;
        v18 = v0;
        v0 = v21;
        v2 = 63 & v26;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v17;
        v0 = v26 + v0;
        v33 = v0;
        v0 = v21;
        v2 = 31 & v39;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v26;
        v4 = v26 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v17 << ((char)v3 & 63);
        v5 = v26 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v17 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v26 = v0;
        v0 = *((char *)&v39 + 2);
        v56 = v0;
        v0 = *((char *)&v39 + 7);
        v41 = v0;
        v0 = v56;
        v56 = v0;
        v0 = *((char *)&v39 + 1);
        v44 = v0;
        v0 = v56;
        v40 = v0;
        v0 = *((char *)&v33 + 5);
        v57 = v0;
        v0 = *((char *)&v33 + 6);
        v37 = v0;
        v0 = v57;
        v38 = v0;
        v0 = v6;
        v3 = v6 ^ v33;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v6 = v0;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v21 << ((char)v0 & 63);
        v1 = 15 & v6;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v21 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v22 = v0;
    }
    v0 = *((char *)&v33 + 1);
    v58 = v0;
    v0 = *((char *)&v33 + 4);
    v34 = v0;
    v0 = v58;
    v36 = v0;
    v0 = *((char *)&v33 + 2);
    v58 = v0;
    v0 = *((char *)&v33 + 5);
    v35 = v0;
    v0 = v58;
    v37 = v0;
    v0 = v33;
    v0 = v6 | v0;
    v33 = v0;
    v1 = v39 + v33;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v2 = v26 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v22 >> ((char)v1 & 63);
    v3 = v26 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v22 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v2 = v21 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v17 << ((char)v1 & 63);
    v3 = v21 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v17 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = 7 & v12;
    v2 = 1 | v2;
    v2 = v6 << ((char)v2 & 63);
    v1 &= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = v39;
        v0 *= v21;
        v22 = v0;
        v0 = v26;
        v3 = 15 & v39;
        v3 = 1 | v3;
        v3 = v6 << ((char)v3 & 63);
        v4 = 15 & v39;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v6 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v26 = v0;
        v0 = v21;
        v3 = 15 & v22;
        v3 = 1 | v3;
        v3 = v21 >> ((char)v3 & 63);
        v4 = 15 & v22;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v21 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v6;
        v4 = v17 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v17 >> ((char)v3 & 63);
        v5 = v17 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v17 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v6 = v0;
        v0 = v17;
        v0 = v22 | v0;
        v22 = v0;
        v0 = *((char *)&v26 + 3);
        v59 = v0;
        v0 = *((char *)&v26 + 5);
        v28 = v0;
        v0 = v59;
        v30 = v0;
        v0 = *((char *)&v26 + 7);
        v59 = v0;
        v0 = v28;
        v32 = v0;
        v0 = v59;
        v28 = v0;
        v0 = *((char *)&v12 + 5);
        v60 = v0;
        v0 = *((char *)&v12 + 1);
        v15 = v0;
        v0 = v60;
        v13 = v0;
        v0 = v12;
        v60 = v0;
        v0 = *((char *)&v12 + 6);
        v12 = v0;
        v0 = v60;
        v16 = v0;
        v0 = v6;
        v2 = 15 & v26;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v6 = v0;
    }
    else
    {
        v0 = *((int *)((char *)&v6 + 4));
        v61 = v0;
        v0 = v6;
        v9 = v0;
        v0 = v61;
        v6 = v0;
        v0 = *((long long *)&v6);
        v3 = v22 * v33;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v6 = v0;
        v0 = v39;
        v0 *= v39;
        v17 = v0;
        v0 = *((short *)((char *)&v22 + 4));
        v62 = v0;
        v0 = *((short *)((char *)&v22 + 6));
        v24 = v0;
        v0 = v62;
        v62 = v0;
        v0 = *((short *)((char *)&v22 + 2));
        v25 = v0;
        v0 = v62;
        v23 = v0;
        v1 = v26 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v33 << ((char)v0 & 63);
        v2 = v26 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v33 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v33 = v0;
        v0 = *((short *)((char *)&v26 + 4));
        v63 = v0;
        v0 = *((short *)((char *)&v26 + 2));
        v29 = v0;
        v0 = v63;
        v27 = v0;
        v0 = v22;
        v4 = v6 >> 2;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v26 >> ((char)v3 & 63);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v22 = v0;
        v0 = *((short *)((char *)&v17 + 4));
        v64 = v0;
        v0 = *((short *)((char *)&v17 + 6));
        v19 = v0;
        v0 = v64;
        v64 = v0;
        v0 = *((short *)((char *)&v17 + 2));
        v20 = v0;
        v0 = v64;
        v18 = v0;
        v0 = v22;
        v0 &= v21;
        v39 = v0;
        v0 = v22;
        v4 = v22 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v26 >> ((char)v3 & 63);
        v5 = v22 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v26 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v22 = v0;
        v0 = v39;
        v65 = v0;
        v0 = *((char *)&v39 + 7);
        v39 = v0;
        v0 = v65;
        v44 = v0;
        v0 = 15 & v6;
        v0 = 1 | v0;
        v0 = v33 >> ((char)v0 & 63);
        v1 = 15 & v6;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v33 << ((char)v1 & 63);
        v0 = v1 | v0;
        v3 = v22 + v17;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v39;
        v2 = 7 & v33;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v39 = v0;
        v0 = *((char *)&v27 + 1);
        v66 = v0;
        v0 = *((char *)&v26 + 6);
        v28 = v0;
        v0 = v66;
        v31 = v0;
        v0 = *((int *)((char *)&v26 + 4));
        v67 = v0;
        v0 = v26;
        v29 = v0;
        v0 = v67;
        v26 = v0;
        v1 = v33 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v39 << ((char)v0 & 63);
        v2 = v33 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v39 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v39 = v0;
        v0 = v12;
        v3 = v6 | v33;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v12 = v0;
        v0 = *((long long *)&v26);
        v3 = v39 + v39;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v26 = v0;
        v0 = v21;
        v2 = 31 & v33;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v33;
        v2 = 15 & v39;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v33 = v0;
        v0 = v39;
        v3 = v6 - v22;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v39 = v0;
    }
    v0 = v39;
    v4 = v33 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v39 >> ((char)v3 & 63);
    v5 = v33 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v39 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = 7 & v3;
    v1 = v2 * 4;
    v0 = v1 | v0;
    v39 = v0;
    v0 = v39;
    v68 = v0;
    v0 = *((short *)((char *)&v39 + 2));
    v39 = v0;
    v0 = v68;
    v41 = v0;
    v0 = *((char *)&v39 + 4);
    v69 = v0;
    v0 = *((char *)&v39 + 7);
    v43 = v0;
    v0 = v69;
    v44 = v0;
    v1 = v12 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v6 >> ((char)v0 & 63);
    v2 = v12 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v6 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v21 + v17;
    v0 = v1 + (char *)v0;
    v1 = 15 & v39;
    v1 = 1 | v1;
    v1 = v33 << ((char)v1 & 63);
    v2 = 15 & v39;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v33 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = v26 >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v22 << ((char)v2 & 63);
    v1 &= v2;
    v0 = v0 == v1;
    if (v0)
    {
        v0 = v33;
        v2 = 31 & v21;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v33 = v0;
        v0 = v21;
        v4 = v17 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v12 << ((char)v3 & 63);
        v5 = v17 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v12 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v39;
        v70 = v0;
        v0 = v44;
        v39 = v0;
        v0 = v70;
        v44 = v0;
        v0 = v21;
        v4 = v17 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v12 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v17;
        v0 = v17 + v0;
        v6 = v0;
        v0 = *((char *)&v41 + 1);
        v71 = v0;
        v0 = *((char *)&v39 + 1);
        v42 = v0;
        v0 = v71;
        v40 = v0;
        v0 = v33;
        v2 = 31 & v6;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v33 = v0;
        v0 = *((int *)((char *)&v22 + 4));
        v72 = v0;
        v0 = v22;
        v24 = v0;
        v0 = v72;
        v72 = v0;
        v0 = v24;
        v22 = v0;
        v0 = v72;
        v24 = v0;
        v0 = v12;
        v73 = v0;
        v0 = *((char *)&v12 + 2);
        v12 = v0;
        v0 = v73;
        v14 = v0;
        v0 = v17;
        v74 = v0;
        v0 = *((int *)((char *)&v17 + 4));
        v17 = v0;
        v0 = v74;
        v19 = v0;
        v0 = v26;
        v4 = v33 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v39 >> ((char)v3 & 63);
        v5 = v33 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v39 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v26 = v0;
        v0 = v6;
        v2 = 31 & v33;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v6 = v0;
        v1 = *((long long *)&v22) >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v39 >> ((char)v0 & 63);
        v2 = *((long long *)&v22) >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v39 << ((char)v1 & 63);
        v0 = v1 | v0;
        v2 = 31 & *((long long *)&v17);
        v1 = v2 * 8;
        v0 = v1 | v0;
        v22 = v0;
        v0 = v39;
        v3 = v21 + v21;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v39 = v0;
        v0 = 15 & v6;
        v0 = 1 | v0;
        v0 = v39 << ((char)v0 & 63);
        v1 = 15 & v6;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v39 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v33 = v0;
    }
    v47 = 0;
    while (true)
    {
        v0 = v47 < 6;
        if (!v0)
            break;
        v0 = v26;
        v3 = v47 * 8;
        v3 += &v6;
        v3 = *(v3);
        v3 = v22 + (char *)v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v26 = v0;
        v0 = v47;
        v0 = 2 + v0;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v47 * 8;
        v3 += &v6;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v1 = 2 + v47;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v2 = v47 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v1 = v47 * 8;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v3 = v47 * 8;
        v3 += &v6;
        v3 = *(v3);
        v2 = v3 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v2 = v47 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 = v1 | v0;
        v6 = v0;
        v0 = v47;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v75 = v0;
        v0 = v47;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v47 * 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v75;
        v1 = v47 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v0 = v47;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v47 * 8;
        v3 += &v6;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v1 = v47 * 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v47;
        v0 = 2 + v0;
        v47 = v0;
    }
    v47 = 0;
    while (true)
    {
        v0 = v47 < 7;
        if (!v0)
            break;
        v0 = v47;
        v0 = 1 + v0;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v0 = v22 | v0;
        v1 = 1 + v47;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v22;
        v3 = v47 * 8;
        v3 += &v6;
        v3 = *(v3);
        v4 = v47 * 8;
        v4 += (char *)&v6;
        v4 = *(v4);
        v3 = v4 + (char *)v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v22 = v0;
        v0 = v39;
        v76 = v0;
        v0 = (&v39)[1];
        v39 = v0;
        v0 = v76;
        v41 = v0;
        v0 = v6;
        v3 = 1 + v47;
        v3 *= 8;
        v3 += &v6;
        v3 = *(v3);
        v4 = v47 * 8;
        v4 += (char *)&v6;
        v4 = *(v4);
        v3 &= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v6 = v0;
        v0 = v47;
        v0 = 1 + v0;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v77 = v0;
        v0 = v47;
        v0 = 1 + v0;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v1 = 1 + v47;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v0 = v77;
        v1 = 1 + v47;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v47;
        v0 = 1 + v0;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v47 * 8;
        v3 += &v6;
        v3 = *(v3);
        v3 = v26 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v1 = 1 + v47;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v47;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v47 * 8;
        v3 += &v6;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v1 = v47 * 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = v47;
        v0 = 1 + v0;
        v47 = v0;
    }
    v0 = 7 & v21;
    v0 = 1 | v0;
    v0 = v17 >> ((char)v0 & 63);
    v1 = 15 & v12;
    v1 = 1 | v1;
    v1 = v6 << ((char)v1 & 63);
    v2 = 15 & v12;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v6 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 &= v1;
    v2 = v26 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v22 << ((char)v1 & 63);
    v3 = v26 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v22 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v39 + v33;
    v1 *= v2;
    v0 = v1 | v0;
    *(v81) = v0;
    return 0;
}
