int VM_1()
{
    unsigned long v0;  // [bp-0x1a0], Other Possible Types: unsigned long long, char *, unsigned long long *, void*, unsigned int, unsigned short *
    unsigned long v1;  // [bp-0x198], Other Possible Types: unsigned long long *, unsigned long long, void*, char, char *, unsigned short, unsigned short *
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x160]
    unsigned long long v9;  // [bp-0x158]
    unsigned long long v10;  // [bp-0x150]
    unsigned long v11;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    char v12;  // [bp-0x97]
    unsigned short v13;  // [bp-0x96]
    unsigned int v14;  // [bp-0x94]
    unsigned short v15;  // [bp-0x92], Other Possible Types: char
    unsigned long v16;  // [bp-0x90], Other Possible Types: unsigned int, char
    char v17;  // [bp-0x8f]
    char v18;  // [bp-0x8d]
    unsigned int v19;  // [bp-0x8c]
    char v20;  // [bp-0x8b]
    char v21;  // [bp-0x8a]
    unsigned long v22;  // [bp-0x88]
    char v23;  // [bp-0x82]
    char v24;  // [bp-0x81]
    unsigned long v25;  // [bp-0x80], Other Possible Types: char, unsigned int
    unsigned int v26;  // [bp-0x7c]
    char v27;  // [bp-0x7b]
    char v28;  // [bp-0x7a]
    char v29;  // [bp-0x79]
    unsigned long long v30;  // [bp-0x78], Other Possible Types: unsigned long
    char v31;  // [bp-0x76]
    char v32;  // [bp-0x75]
    char v33;  // [bp-0x74]
    char v34;  // [bp-0x73]
    unsigned long long v35;  // [bp-0x70]
    unsigned long long v36;  // [bp-0x68], Other Possible Types: unsigned long
    char v37;  // [bp-0x66]
    char v38;  // [bp-0x64]
    char v39;  // [bp-0x62]
    char v40;  // [bp-0x61]
    unsigned long v41;  // [bp-0x60]
    unsigned int v42;  // [bp-0x58]
    char v43;  // [bp-0x54]
    void* v44;  // [bp-0x4e]
    char v45;  // [bp-0x46]
    char v46;  // [bp-0x45]
    unsigned short v47;  // [bp-0x44]
    char v48;  // [bp-0x42]
    unsigned short v49;  // [bp-0x40]
    unsigned short v50;  // [bp-0x3e]
    char v51;  // [bp-0x3c]
    char v52;  // [bp-0x3b]
    char v53;  // [bp-0x34]
    char v54;  // [bp-0x33]
    char v55;  // [bp-0x32]
    char v56;  // [bp-0x31]
    unsigned int v57;  // [bp-0x30]
    char v58;  // [bp-0x2c]
    unsigned int v59;  // [bp-0x28]
    unsigned int v60;  // [bp-0x22]
    char v61;  // [bp-0x1e]
    unsigned long long *v63;  // rdi
    unsigned long long *v64;  // rsi

    v11 = *(v63) >> 51 | *(v63) * 0x2000;
    v16 = *(v63) >> ((char)(1 | 7 & (*(v63) >> 51 | *(v63) * 0x2000) >> 2) & 63);
    v22 = 845520810 + *(v63);
    v25 = 74032243458683860 | *(v63) << ((char)(64 - (1 | 15 & (*(v63) >> 51 | *(v63) * 0x2000) >> 1)) & 63) | *(v63) >> ((char)(1 | 15 & (*(v63) >> 51 | *(v63) * 0x2000) >> 1) & 63);
    v30 = (12362306 ^ *(v63) >> ((char)(1 | 7 & (*(v63) >> 51 | *(v63) * 0x2000) >> 2) & 63)) + (74032243458683860 | *(v63) << ((char)(64 - (1 | 15 & (*(v63) >> 51 | *(v63) * 0x2000) >> 1)) & 63) | *(v63) >> ((char)(1 | 15 & (*(v63) >> 51 | *(v63) * 0x2000) >> 1) & 63)) + *(v63);
    v35 = 1054859195 | *(v63) >> 57 | *(v63) * 128;
    v36 = 699153783 - (74032243458683860 | *(v63) << ((char)(64 - (1 | 15 & (*(v63) >> 51 | *(v63) * 0x2000) >> 1)) & 63) | *(v63) >> ((char)(1 | 15 & (*(v63) >> 51 | *(v63) * 0x2000) >> 1) & 63)) | (*(v63) >> 51 | *(v63) * 0x2000) + *(v63);
    v41 = *(v63) * (*(v63) >> ((char)(1 | 7 & (*(v63) >> 51 | *(v63) * 0x2000) >> 2) & 63)) * 128;
    v0 = ...;
    if (v0)
    {
        v0 = v22 | v35;
        v41 = v0;
        v0 = 31 & v35;
        v0 *= 8;
        v0 |= v36;
        v36 = v0;
        v0 = *((int *)((char *)&v25 + 4));
        v42 = v0;
        v0 = v25;
        v25 = v0;
        v26 = v42;
        v0 = v30 & v16;
        v2 = v0 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v35 << ((char)v1 & 63);
        v30 = v0;
        v43 = *((char *)&v16 + 3);
        v18 = *((char *)&v16 + 5);
        v20 = v43;
        v43 = v16;
        v16 = *((char *)&v16 + 6);
        v21 = v43;
    }
    v44 = 0;
    while (true)
    {
        v0 = v44 < 7;
        if (!v0)
            break;
        v0 = v11 | v22;
        v0 = 63 & v0;
        v0 *= 16;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v45 = *((char *)&v30 + 5);
        v34 = *((char *)&v30 + 3);
        v32 = v45;
        v0 = v44 * 8;
        v0 += &v11;
        v0 = *(v0);
        v3 = v11 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 <<= (char)v1 & 63;
        v2 = v11 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v2 = v44 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v3 = 1 + v44;
        v3 *= 8;
        v3 += (char *)&v11;
        v3 = *(v3);
        v2 = v3 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v30 >> ((char)v0 & 63);
        v4 = 1 + v44;
        v4 *= 8;
        v4 += (char *)&v11;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v30 << ((char)v2 & 63);
        v0 |= v1;
        v36 = v0;
        v1 = 1 + v44;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        v1 = *(v1);
        v46 = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 += 4;
        v1 = 1 + v44;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 5 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 5 + v0;
        *(v0) = v46;
        v47 = *((short *)((char *)&v11 + 6));
        v15 = *((short *)((char *)&v11 + 2));
        v13 = v47;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 = v16 * v1;
        v0 = 31 & v0;
        v0 *= 16;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v3 = v35 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v22 << ((char)v1 & 63);
        v2 = v35 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v22 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v0 = 1 + v44;
        v0 *= 8;
        v0 += &v11;
        v0 = *(v0);
        v1 = v44 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 = (char *)v1 + v0;
        v0 = 7 & v0;
        v0 *= 4;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v1 = v44 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 3 + v1;
        v1 = *(v1);
        v48 = v1;
        v0 = v44 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 3 + v0;
        v1 = v44 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 1 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v44 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 1 + v0;
        *(v0) = v48;
        v0 = v44 * 8;
        v0 += &v11;
        v0 = *(v0);
        v0 *= v41;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v35;
        v35 = v0;
        v0 = 15 & v30;
        v0 *= 4;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v49 = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 += &v11;
        v1 = 1 + v44;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 += 3;
        *(v0) = v49;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v50 = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 += &v11;
        v1 = 1 + v44;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = &v0[4];
        *(v0) = v50;
        v0 = 1 + v44;
        v0 *= 8;
        v0 += &v11;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v3 = v0 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v35 << ((char)v1 & 63);
        v2 = v22 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v35 >> ((char)v1 & 63);
        v0 |= v1;
        v30 = v0;
        v1 = 1 + v44;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        v1 = *(v1);
        v51 = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 += 4;
        v1 = 1 + v44;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 5 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 5 + v0;
        *(v0) = v51;
        v1 = 1 + v44;
        v1 *= 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 = v11 | v1;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v1 = 1 + v44;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 6 + v1;
        v1 = *(v1);
        v52 = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = &v0[3];
        v1 = 1 + v44;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 5 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v44;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 5 + v0;
        *(v0) = v52;
        v0 = 1 + v44;
        v0 *= 8;
        v0 += &v11;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 8;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v0 = 7 & v30;
        v0 *= 4;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v0 = v1 + v36;
        v1 = v44 * 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v0 = v44 * 8;
        v0 += &v11;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v35;
        v35 = v0;
        v0 = 2 + v44;
        v44 = v0;
    }
    v3 = v41 | v36;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v4 = v35 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v30 << ((char)v2 & 63);
    v3 = v35 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v30 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    v4 = v35 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v30 << ((char)v2 & 63);
    v3 = v35 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v30 >> ((char)v2 & 63);
    v1 |= v2;
    v4 = v41 | v36;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v3 = v25 + v22;
    v2 = v3 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v3 = 7 & v16;
    v2 = 1 | v3;
    v2 = v11 >> ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 != v0;
    if (v0)
    {
        v0 = v25 & v22;
        v30 = v0;
        v0 = v35 - v25;
        v36 = v0;
        v0 = v22 | v35;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = 15 & v16;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v2 = v36 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v16 >> ((char)v0 & 63);
        v3 = v36 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v16 << ((char)v2 & 63);
        v0 |= v1;
        v16 = v0;
        v0 = v41 * v36;
        v11 = v0;
        v0 = v36 ^ v30;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v36;
        v36 = v0;
        v53 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 6);
        v15 = v53;
        v2 = v11 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v41 << ((char)v1 & 63);
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v36;
        v36 = v0;
        v54 = *((char *)&v36 + 2);
        v37 = *((char *)&v36 + 4);
        v38 = v54;
        v54 = *((char *)&v36 + 7);
        v40 = *((char *)&v36 + 6);
        v39 = v54;
        v55 = *((char *)&v16 + 1);
        v17 = *((char *)&v16 + 6);
        v21 = v55;
        v0 = 31 & v25;
        v0 *= 8;
        v0 |= v36;
        v36 = v0;
        v0 = v30 - v41;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v0 = v36 + v36;
        v41 = v0;
        v56 = *((char *)&v25 + 6);
        v28 = *((char *)&v25 + 5);
        v27 = v56;
        v1 = *((char *)&v25 + 7);
        v29 = v25;
        v25 = v1;
        v57 = *((int *)((char *)&v11 + 4));
        v14 = v11;
        v11 = v57;
        v58 = *((char *)&v30 + 4);
        v33 = *((char *)&v30 + 2);
        v31 = v58;
        v0 = 31 & v16;
        v0 *= 16;
        v0 |= v36;
        v36 = v0;
        v0 = *((int *)((char *)&v16 + 4));
        v19 = v16;
        v16 = v0;
        v59 = v16;
        v16 = v19;
        v19 = v59;
        v0 = 63 & v35;
        v0 *= 16;
        v0 |= *((long long *)&v11);
        v11 = v0;
        v0 = 15 & v35;
        v0 *= 8;
        v0 |= v30;
        v30 = v0;
    }
    v60 = *((int *)((char *)&v11 + 4));
    v14 = v11;
    v11 = v60;
    v61 = *((char *)&v22 + 7);
    v24 = *((char *)&v22 + 6);
    v23 = v61;
    v3 = v25 + v22;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v16 ^ *((long long *)&v11);
    v0 = v1 >> ((char)v0 & 63);
    v1 = v16 ^ *((long long *)&v11);
    v4 = v25 + v22;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v8 = v41 >> 4;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v6 = v36 >> ((char)v6 & 63);
    v9 = v41 >> 4;
    v9 = 15 & v9;
    v8 = 1 | v9;
    v7 = v36 << ((char)v8 & 63);
    v6 |= v7;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v5 = v35 ^ v30;
    v4 = v5 >> ((char)v4 & 63);
    v5 = v35 ^ v30;
    v9 = v41 >> 4;
    v9 = 15 & v9;
    v8 = 1 | v9;
    v7 = 64 - v8;
    v7 = v36 >> ((char)v7 & 63);
    v10 = v41 >> 4;
    v10 = 15 & v10;
    v9 = 1 | v10;
    v8 = v36 << ((char)v9 & 63);
    v7 |= v8;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 <<= (char)v6 & 63;
    v4 |= v5;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v7 = v41 >> 4;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v36 >> ((char)v5 & 63);
    v8 = v41 >> 4;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v6 = v36 << ((char)v7 & 63);
    v5 |= v6;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v4 = v35 ^ v30;
    v3 = v4 >> ((char)v3 & 63);
    v4 = v35 ^ v30;
    v8 = v41 >> 4;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v6 = v36 >> ((char)v6 & 63);
    v9 = v41 >> 4;
    v9 = 15 & v9;
    v8 = 1 | v9;
    v7 = v36 << ((char)v8 & 63);
    v6 |= v7;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 <<= (char)v5 & 63;
    v3 |= v4;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v5 = v25 + v22;
    v4 = v5 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v3 = v16 ^ *((long long *)&v11);
    v2 = v3 >> ((char)v2 & 63);
    v3 = v16 ^ *((long long *)&v11);
    v6 = v25 + v22;
    v5 = v6 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 <<= (char)v4 & 63;
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    *(v64) = v0;
    return 0;
}
