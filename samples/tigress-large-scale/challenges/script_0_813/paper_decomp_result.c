int VM_1()
{
    unsigned long v0;  // [bp-0x1b0], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int, unsigned short, unsigned short *, char *, unsigned int *
    unsigned long v1;  // [bp-0x1a8], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned int, char, char *, unsigned short *, unsigned int *
    unsigned long v2;  // [bp-0x1a0], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned int, unsigned int *
    unsigned long v3;  // [bp-0x198], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned int
    unsigned long v4;  // [bp-0x190], Other Possible Types: void*, unsigned long long *
    void* v5;  // [bp-0x188]
    unsigned long v6;  // [bp-0xa8], Other Possible Types: unsigned long long, char, unsigned int, unsigned short
    unsigned short v7;  // [bp-0xa6]
    char v8;  // [bp-0xa5]
    char v9;  // [bp-0xa4], Other Possible Types: unsigned int
    unsigned short v10;  // [bp-0xa2]
    char v11;  // [bp-0xa1]
    unsigned long v12;  // [bp-0xa0], Other Possible Types: unsigned short, unsigned long long
    char v13;  // [bp-0x9f]
    unsigned short v14;  // [bp-0x9e], Other Possible Types: char
    unsigned short v15;  // [bp-0x9c]
    char v16;  // [bp-0x9a]
    char v17;  // [bp-0x99]
    unsigned long v18;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned short
    unsigned short v19;  // [bp-0x96]
    unsigned short v20;  // [bp-0x94]
    unsigned short v21;  // [bp-0x92]
    unsigned long v22;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v23;  // [bp-0x8e]
    unsigned int v24;  // [bp-0x8c]
    unsigned long v25;  // [bp-0x88], Other Possible Types: unsigned int
    unsigned int v26;  // [bp-0x84], Other Possible Types: unsigned short
    char v27;  // [bp-0x83]
    unsigned short v28;  // [bp-0x82]
    char v29;  // [bp-0x81]
    unsigned long v30;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short
    unsigned short v31;  // [bp-0x7e]
    unsigned short v32;  // [bp-0x7c]
    unsigned long v33;  // [bp-0x78], Other Possible Types: unsigned long long
    char v34;  // [bp-0x75]
    char v35;  // [bp-0x71]
    unsigned int v36;  // [bp-0x70]
    unsigned int v37;  // [bp-0x6c]
    void* v38;  // [bp-0x68]
    char v39;  // [bp-0x60]
    unsigned short v40;  // [bp-0x5e]
    unsigned int v41;  // [bp-0x5c]
    unsigned short v42;  // [bp-0x54]
    char v43;  // [bp-0x50]
    unsigned short v44;  // [bp-0x4e]
    char v45;  // [bp-0x48]
    unsigned short v46;  // [bp-0x46]
    char v47;  // [bp-0x40]
    char v48;  // [bp-0x3f]
    unsigned short v49;  // [bp-0x3c]
    unsigned short v50;  // [bp-0x3a]
    unsigned short v51;  // [bp-0x38]
    char v52;  // [bp-0x2c]
    unsigned int v53;  // [bp-0x28]
    unsigned short v54;  // [bp-0x20]
    unsigned long long *v56;  // rdi
    unsigned long long *v57;  // rsi

    v6 = 613887941 + *(v56);
    v12 = 613887941 + *(v56) + *(v56);
    v18 = (613887941 + *(v56) >> ((char)(64 - (1 | 15 & 613887941 + *(v56) + *(v56) >> 1)) & 63) | 613887941 + *(v56) << ((char)(1 | 15 & 613887941 + *(v56) + *(v56) >> 1) & 63)) + *(v56);
    v22 = ...;
    v25 = ...;
    v30 = *(v56) * 552068819;
    v33 = 613887941 + *(v56) + *(v56);
    *((unsigned long long *)&v36) = 204079004 + *(v56) - (*(v56) + 1415255574 | 360942271);
    v38 = 0;
    while (true)
    {
        v0 = v38 < 7;
        if (!v0)
            break;
        v0 = v25 >> 2;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = v25 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v39 = *((char *)&v12 + 1);
        v13 = *((char *)&v12 + 6);
        v16 = v39;
        v39 = *((char *)&v12 + 7);
        v17 = *((char *)&v12 + 2);
        v14 = v39;
        v1 = 1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v2 = 31 & v25;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v40 = *((short *)((char *)&v12 + 2));
        v14 = *((short *)((char *)&v12 + 4));
        v15 = v40;
        v2 = 7 & *((long long *)&v36);
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v36);
        v0 = v6 + v0;
        v30 = v0;
        v1 = 1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = 1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v0 = v18 | v0;
        v33 = v0;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v2 = 31 & v18;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 = 1 | v2;
        v4 = v38 * 8;
        v3 = v4;
        v3 += &v6;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v4 = 1 + v38;
        v4 *= 8;
        v3 = v4;
        v3 += &v6;
        v3 = *(v3);
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v5 = v38 * 8;
        v4 = v5;
        v4 += &v6;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v0 += v6;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v4 = 1 + v38;
        v4 *= 8;
        v3 = v4;
        v3 += &v6;
        v3 = *(v3);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = 1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v2 = 15 & v30;
        v1 = v2 * 4;
        v0 = v1 | v12;
        v12 = v0;
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v1 = *(v2);
        v41 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        *(v0) = v41;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 ^= v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 = v1 & v22;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        *((unsigned long *)&v0) = v0 + v1;
        *((long long *)&v36) = *((long long *)&v0);
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v42 = v22;
        v22 = *((short *)((char *)&v22 + 2));
        v23 = v42;
        v0 = 1 + v38;
        v38 = v0;
    }
    v38 = 0;
    while (true)
    {
        v0 = v38 < 7;
        if (!v0)
            break;
        v0 = *((short *)((char *)&v12 + 2));
        v14 = v12;
        v12 = v0;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        v1 = *(v1);
        v43 = v1;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 7 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 7 + v1;
        *(v0) = v43;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        v0 = *(v0);
        v44 = v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v44;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v6;
        v6 = v0;
        v1 = 1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v38 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = (&v36)[1];
        v37 = v36;
        v36 = v1;
        v1 = v38 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v2 = 15 & v33;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v0 = 2 + v38;
        v38 = v0;
    }
    v0 = v18 - v22;
    v1 = v12 | v6;
    v0 += v1;
    v2 = v33 * *((long long *)&v36);
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = 7 & v30;
    v2 = 1 | v2;
    v2 = v25 >> ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v3 = v33 * *((long long *)&v36);
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = 7 & v30;
    v3 = 1 | v3;
    v3 = v25 >> ((char)v3 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v45 = v6;
        v6 = *((char *)&v6 + 4);
        v9 = v45;
        v0 = v12 + v12;
        v33 = v0;
        v2 = v30 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = v25 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v0 = 15 & v12;
        v0 = 1 | v0;
        v0 = v6 >> ((char)v0 & 63);
        v1 = 15 & v12;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v6 << ((char)v1 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v46 = *((short *)((char *)&v6 + 6));
        v10 = *((short *)((char *)&v6 + 2));
        v7 = v46;
        v46 = v6;
        v6 = v10;
        v10 = v46;
    }
    v0 = v30 + v25;
    v1 = *((long long *)&v36) + v33;
    v0 *= v1;
    v2 = v22 + v18;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v6 - v12;
    v1 = v2 >> ((char)v1 & 63);
    v3 = v22 + v18;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v6 - v12;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 != v0;
    if (v0)
    {
        v0 = v30 ^ v25;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v18 = v0;
        v2 = 15 & v12;
        v1 = v2 * 4;
        v0 = v1 | v22;
        v22 = v0;
        v1 = *((int *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v2 = v30 - v25;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v2 = 31 & *((long long *)&v22);
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        *((unsigned long long *)&v2) = *((long long *)&v36) | v18;
        v2 = 63 & *((long long *)&v2);
        v1 = v2 * 16;
        v0 = v1 | v33;
        v33 = v0;
        v47 = *((char *)&v33 + 3);
        v34 = *((char *)&v33 + 7);
        v35 = v47;
        v2 = v33 * *((long long *)&v22);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v25;
        v25 = v0;
        v48 = *((char *)&v25 + 5);
        v27 = *((char *)&v25 + 7);
        v29 = v48;
        v2 = v25 | *((long long *)&v22);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v6;
        v6 = v0;
        v2 = v18 - v22;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v49 = v18;
        v18 = *((short *)((char *)&v18 + 6));
        v21 = v49;
        v49 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 4));
        v20 = v49;
        v50 = *((short *)((char *)&v12 + 4));
        v15 = *((short *)((char *)&v12 + 2));
        v14 = v50;
        v51 = v22;
        v22 = *((short *)((char *)&v22 + 2));
        v23 = v51;
        v0 = v12 * v6;
        v33 = v0;
        v2 = 7 & v6;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v22);
        v22 = v0;
        v0 = *((long long *)&v36) - v33;
        v6 = v0;
    }
    v52 = *((char *)&v6 + 7);
    v11 = v6;
    v6 = v52;
    v52 = *((char *)&v6 + 4);
    v9 = *((char *)&v6 + 3);
    v8 = v52;
    *((unsigned long *)&v2) = *((long long *)&v36) | v33;
    v2 = 15 & *((long long *)&v2);
    v1 = v2 * 4;
    v0 = v1 | v22;
    v22 = v0;
    v2 = *((long long *)&v36) >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    *((long long *)&v2) = *((long long *)&v36) >> ((char)v2 & 63);
    v3 = *((long long *)&v36) >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    *((long long *)&v3) = *((long long *)&v36) << ((char)v3 & 63);
    *((long long *)&v2) = *((long long *)&v3) | *((long long *)&v2);
    v2 = 31 & *((long long *)&v2);
    v1 = v2 * 16;
    v0 = v1 | v30;
    v30 = v0;
    v0 = v12 - v0;
    v33 = v0;
    v2 = 15 & *((long long *)&v36);
    v2 = 1 | v2;
    *((long long *)&v2) = *((long long *)&v36) << ((char)v2 & 63);
    v3 = 15 & *((long long *)&v36);
    v3 = 1 | v3;
    v3 = 64 - v3;
    *((long long *)&v3) = *((long long *)&v36) >> ((char)v3 & 63);
    *((long long *)&v2) = *((long long *)&v3) | *((long long *)&v2);
    v2 = 31 & *((long long *)&v2);
    v1 = v2 * 8;
    v0 = v1 | v12;
    v12 = v0;
    v0 = 7 & v22;
    v0 = 1 | v0;
    v0 = v18 << ((char)v0 & 63);
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v12 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v6 << ((char)v1 & 63);
    v0 = v1 >> ((char)v0 & 63);
    v1 = 7 & *((long long *)&v36);
    v1 = 1 | v1;
    v1 = v33 >> ((char)v1 & 63);
    v2 = v30 + v25;
    v1 += v2;
    v0 = v0 == v1;
    if (v0)
    {
        v0 = v18 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v18 << ((char)v0 & 63);
        v1 = v18 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v18 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v25 = v0;
        v0 = *((short *)((char *)&v30 + 2));
        v31 = v30;
        v30 = *((short *)((char *)&v30 + 4));
        v32 = v0;
        v53 = *((int *)((char *)&v6 + 4));
        v9 = v6;
        v6 = v53;
        v2 = *((long long *)&v6) >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v25 >> ((char)v2 & 63);
        v3 = *((long long *)&v6) >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v25 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v30 = v0;
        v1 = *((int *)((char *)&v25 + 4));
        v26 = v25;
        v25 = v1;
        v54 = v26;
        v26 = *((short *)((char *)&v26 + 2));
        v28 = v54;
        v0 = v22 + v18;
        v6 = v0;
    }
    v2 = 31 & v12;
    v1 = v2 * 8;
    v0 = v1 | v18;
    v2 = 15 & v0;
    v1 = v2 * 8;
    v0 = v1 | v6;
    v6 = v0;
    v0 = v30 + v22;
    v18 = v0;
    v1 = v30 + v25;
    v2 = v33 - *((long long *)&v36);
    v1 = v2 | v1;
    v0 = v1 >> 1;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v2 = v22 & v18;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v12 >> 3;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v6 << ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 << ((char)v0 & 63);
    v2 = v30 + v25;
    v3 = v33 - *((long long *)&v36);
    v2 = v3 | v2;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v3 = v22 & v18;
    v2 = v3 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v3 = v12 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v6 << ((char)v3 & 63);
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v57) = v0;
    return 0;
}
