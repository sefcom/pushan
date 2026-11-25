int VM_1()
{
    unsigned long long v0;  // [bp-0x1c0], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned short *, unsigned int, unsigned int *, char *, char
    unsigned long v1;  // [bp-0x1b8], Other Possible Types: unsigned long long *, void*, unsigned long long, unsigned short, unsigned int, unsigned short *, unsigned int *, char *
    unsigned long long v2;  // [bp-0x1b0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x1a8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x198]
    unsigned long long v6;  // [bp-0x190]
    unsigned long long v7;  // [bp-0x188]
    unsigned long v8;  // [bp-0xb8], Other Possible Types: unsigned short, unsigned long long
    char v9;  // [bp-0xb6], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0xb4]
    unsigned short v11;  // [bp-0xb2], Other Possible Types: char
    unsigned long long v12;  // [bp-0xb0], Other Possible Types: unsigned long, unsigned int, unsigned short
    char v13;  // [bp-0xae], Other Possible Types: unsigned short
    unsigned int v14;  // [bp-0xac], Other Possible Types: unsigned short
    char v15;  // [bp-0xa9]
    unsigned long long v16;  // [bp-0xa8], Other Possible Types: unsigned long
    unsigned short v17;  // [bp-0xa6]
    unsigned short v18;  // [bp-0xa2]
    unsigned long long v19;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned int
    unsigned int v20;  // [bp-0x9c]
    unsigned long long v21;  // [bp-0x98], Other Possible Types: unsigned long, char, unsigned short
    unsigned short v22;  // [bp-0x96]
    unsigned short v23;  // [bp-0x94]
    unsigned short v24;  // [bp-0x92]
    unsigned long v25;  // [bp-0x90], Other Possible Types: unsigned int
    char v26;  // [bp-0x8d]
    unsigned int v27;  // [bp-0x8c]
    char v28;  // [bp-0x8b]
    unsigned long v29;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long long
    unsigned short v30;  // [bp-0x86]
    unsigned int v31;  // [bp-0x84]
    unsigned short v32;  // [bp-0x82]
    unsigned long long v33;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    char v34;  // [bp-0x7f]
    unsigned int v35;  // [bp-0x7c]
    char v36;  // [bp-0x7b]
    void* v37;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned short v38;  // [bp-0x70]
    unsigned short v39;  // [bp-0x6c]
    char v40;  // [bp-0x6a]
    char v41;  // [bp-0x69]
    unsigned short v42;  // [bp-0x68]
    unsigned int v43;  // [bp-0x64]
    unsigned int v44;  // [bp-0x5c]
    unsigned short v45;  // [bp-0x58]
    unsigned short v46;  // [bp-0x56]
    unsigned int v47;  // [bp-0x54]
    char v48;  // [bp-0x4a]
    unsigned int v49;  // [bp-0x46]
    char v50;  // [bp-0x3c]
    char v51;  // [bp-0x38]
    unsigned short v52;  // [bp-0x36]
    unsigned short v53;  // [bp-0x2c]
    unsigned short v54;  // [bp-0x2a]
    unsigned short v55;  // [bp-0x28]
    unsigned short v56;  // [bp-0x24]
    unsigned short v57;  // [bp-0x22]
    unsigned int v58;  // [bp-0x20]
    unsigned long long *v60;  // rdi
    unsigned long long *v61;  // rsi

    v8 = *(v60) * 816779419 - 16176929861515164750;
    v12 = *(v60) - 469770964;
    v16 = *(v60) * 780326747 - (534946062 | *(v60) - 469770964);
    v21 = *(v60) * 844634876 * (*(v60) * 780326747 - (534946062 | *(v60) - 469770964));
    v25 = *(v60) >> 55 | *(v60) * 0x200;
    v29 = *(v60) >> ((char)(1 | 7 & *(v60) * 844634876 * (*(v60) * 780326747 - (534946062 | *(v60) - 469770964)) * 939715081) & 63);
    v33 = 870084793 ^ *(v60);
    v37 = 1;
    while (true)
    {
        v0 = v37 < 7;
        if (!v0)
            break;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v38 = v1;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v38;
        v0 = -1 + v37;
        v0 *= 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v3 = 1 + v37;
        v3 *= 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 <<= (char)v1 & 63;
        v1 = -1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v37;
        v37 = v0;
    }
    v39 = *((short *)((char *)&v29 + 6));
    v32 = *((short *)((char *)&v29 + 2));
    v30 = v39;
    v1 = v12 >> 2;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v0 = v33 >> ((char)v0 & 63);
    v19 = v0;
    v0 = 7 & v0;
    v0 *= 4;
    v0 |= v19;
    v19 = v0;
    v40 = *((char *)&v8 + 6);
    v11 = *((char *)&v8 + 2);
    v9 = v40;
    v37 = 0;
    while (true)
    {
        v0 = v37 < 7;
        if (!v0)
            break;
        v0 = 1 + v37;
        v0 *= 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 *= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v21;
        v21 = v0;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v41 = v0;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 2;
        v0 = *(v0);
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v41;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 += v1;
        v0 = 15 & v0;
        v0 *= 4;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v42 = v1;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v42;
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        v1 = *(v1);
        v42 = v1;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = &v0[2];
        *(v0) = v42;
        v3 = v25 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v21 << ((char)v1 & 63);
        v2 = v25 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v21 >> ((char)v1 & 63);
        v0 |= v1;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v3 = v37 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = v37 * 8;
        v4 += &v8;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v19 = v0;
        v43 = v25;
        v25 = *((int *)((char *)&v25 + 4));
        v27 = v43;
        v0 = 1 + v37;
        v0 *= 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v3 = v12 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 <<= (char)v1 & 63;
        v2 = v12 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v2 = 1 + v37;
        v2 *= 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 8;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 8;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v37;
        v37 = v0;
    }
    v37 = 0;
    while (true)
    {
        v0 = v37 < 7;
        if (!v0)
            break;
        v1 = *((int *)((char *)&v29 + 4));
        v31 = v29;
        v29 = v1;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v44 = v1;
        v0 = 1 + v37;
        v0 *= 8;
        v0 += (char *)&v8;
        v1 = 1 + v37;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v37;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v44;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 16;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v0 = 7 & v0;
        v0 *= 4;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 31 & v8;
        v0 *= 16;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v45 = v1;
        v0 = 1 + v37;
        v0 *= 8;
        v0 += (char *)&v8;
        v1 = 1 + v37;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v37;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = &v0[2];
        *(v0) = v45;
        v0 = 1 + v37;
        v37 = v0;
    }
    v0 = v33 | v29;
    v4 = v25 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v21 << ((char)v2 & 63);
    v3 = v25 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v21 >> ((char)v2 & 63);
    v1 |= v2;
    v0 += v1;
    v1 = v12 ^ v8;
    v6 = 15 & v19;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v16 >> ((char)v4 & 63);
    v7 = 15 & v19;
    v6 = 1 | v7;
    v5 = v16 << ((char)v6 & 63);
    v4 |= v5;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v5 = 15 & v19;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v16 >> ((char)v3 & 63);
    v6 = 15 & v19;
    v5 = 1 | v6;
    v4 = v16 << ((char)v5 & 63);
    v3 |= v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v12 ^ v8;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v0 = 63 & v25;
        v0 *= 16;
        v0 |= v29;
        v29 = v0;
        v0 = v19 - v16;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v33;
        v33 = v0;
        v0 = v19 + v25;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v33;
        v33 = v0;
        v3 = v25 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v12 << ((char)v1 & 63);
        v2 = v25 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v12 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v0 = v21 * v19;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v21;
        v21 = v0;
        v0 = 7 & v19;
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v0 = v21 & v29;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v0 = 63 & v8;
        v0 *= 16;
        v0 |= v29;
        v29 = v0;
        v0 = v19 * v25;
        v19 = v0;
        v0 = v8 | v29;
        v21 = v0;
        v0 = 15 & v33;
        v0 *= 8;
        v0 |= v29;
        v29 = v0;
        v0 = v12 | v21;
        v12 = v0;
        v0 = v19 | v25;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v33;
        v33 = v0;
        v46 = *((short *)((char *)&v16 + 2));
        v17 = *((short *)((char *)&v16 + 6));
        v18 = v46;
        v1 = *((int *)((char *)&v29 + 4));
        v31 = v29;
        v29 = v1;
        v47 = v29;
        v29 = v31;
        v31 = v47;
        v0 = v19 | v0;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v33;
        v33 = v0;
        v0 = 31 & v16;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
        v21 = *((char *)&v21 + 5);
        v2 = v33 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v16 >> ((char)v0 & 63);
        v3 = v33 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v16 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v0 = 7 & v19;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
    }
    v37 = 1;
    while (true)
    {
        v0 = v37 < 6;
        if (!v0)
            break;
        v1 = -1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v21 * v1;
        v1 = -1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = (&v19)[1];
        v20 = v19;
        v19 = v1;
        v0 = 1 + v37;
        v37 = v0;
    }
    v0 = v25 | v21;
    v1 = v33 ^ v29;
    v0 -= v1;
    v1 = v8 - v12;
    v5 = *((long long *)&v19) >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v16 << ((char)v3 & 63);
    v4 = *((long long *)&v19) >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v16 >> ((char)v3 & 63);
    v2 |= v3;
    v1 *= v2;
    v0 = v1 <= v0;
    if (!v0)
    {
        v51 = *((char *)&v33 + 1);
        v34 = *((char *)&v33 + 5);
        v36 = v51;
        v0 = 63 & v25;
        v0 *= 16;
        v0 |= v16;
        v16 = v0;
        v0 = 15 & v33;
        v0 *= 8;
        v0 |= v33;
        v33 = v0;
        v0 += v8;
        v19 = v0;
        v0 = 15 & v33;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v1 = 7 & v16;
        v0 = 1 | v1;
        v0 = v33 >> ((char)v0 & 63);
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v52 = v21;
        v21 = *((short *)((char *)&v21 + 6));
        v24 = v52;
        v0 = v29 + v33;
        v29 = v0;
        v0 = 15 & v19;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v3 = v12 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v12 << ((char)v1 & 63);
        v2 = v12 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v12 >> ((char)v1 & 63);
        v0 |= v1;
        v33 = v0;
        v1 = *((int *)((char *)&v29 + 4));
        v31 = v29;
        v29 = v1;
        v1 = *((int *)((char *)&v33 + 4));
        v35 = v33;
        v33 = v1;
        v0 = *((long long *)&v33) + v25;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v53 = *((short *)((char *)&v21 + 6));
        v24 = *((short *)((char *)&v21 + 4));
        v23 = v53;
        v53 = *((short *)((char *)&v21 + 2));
        v22 = v24;
        v24 = v53;
        v0 = 63 & v16;
        v0 *= 16;
        v0 |= v21;
        v21 = v0;
        v54 = v8;
        v8 = *((short *)((char *)&v8 + 4));
        v10 = v54;
        v54 = *((short *)((char *)&v8 + 6));
        v11 = *((short *)((char *)&v8 + 2));
        v9 = v54;
        v0 = v25 & *((long long *)&v33);
        v33 = v0;
    }
    else
    {
        v0 = 15 & v8;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v3 = v16 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v16 << ((char)v1 & 63);
        v2 = v16 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v16 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v48 = *((char *)&v25 + 3);
        v26 = *((char *)&v25 + 5);
        v28 = v48;
        v3 = v33 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v12 << ((char)v1 & 63);
        v2 = v33 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v12 >> ((char)v1 & 63);
        v0 |= v1;
        v33 = v0;
        v0 = v16 + v12;
        v16 = v0;
        v0 = v12 & v29;
        v19 = v0;
        v49 = v25;
        v25 = *((int *)((char *)&v25 + 4));
        v27 = v49;
        v1 = *((int *)((char *)&v12 + 4));
        v14 = v12;
        v12 = v14;
        v14 = v1;
        v0 = 31 & v16;
        v0 *= 16;
        v0 |= *((long long *)&v12);
        v12 = v0;
        v50 = *((char *)&v12 + 2);
        v13 = *((char *)&v12 + 7);
        v15 = v50;
        v0 = 63 & *((long long *)&v25);
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v0 = 15 & v21;
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v0 = v16 + v19;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v0 = 31 & v29;
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v0 = v33 & v21;
        v21 = v0;
        v0 = v16 + v19;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v0 = v16 - *((long long *)&v25);
        v19 = v0;
        v0 = 7 & v8;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v0 = v12 + v21;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v29;
        v29 = v0;
        v0 = 15 & v21;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v0 = 31 & v19;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
    }
    v37 = 0;
    while (true)
    {
        v0 = v37 < 7;
        if (!v0)
            break;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v55 = v1;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        *(v0) = v55;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v1 & v0;
        v16 = v0;
        v4 = 1 + v37;
        v4 *= 8;
        v4 += &v8;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v12 << ((char)v1 & 63);
        v3 = 1 + v37;
        v3 *= 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v12 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 15 & v19;
        v0 *= 8;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v56 = v1;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = &v0[2];
        *(v0) = v56;
        v57 = *((short *)((char *)&v12 + 4));
        v14 = *((short *)((char *)&v12 + 2));
        v13 = v12;
        v12 = v57;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v58 = v1;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v58;
        v1 = v37 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v58 = v1;
        v0 = v37 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        *(v0) = v58;
        v0 = 1 + v37;
        v0 *= 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v0 *= v8;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v33;
        v33 = v0;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v1 & v25;
        v1 = 1 + v37;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v37;
        v37 = v0;
    }
    v0 = v21 * v25;
    v5 = v33 >> 2;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v4 = v29 >> ((char)v4 & 63);
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v4 = v33 >> 2;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = v29 >> ((char)v3 & 63);
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v21 * v25;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v12 + v8;
    v4 = v19 >> 1;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 = v16 << ((char)v3 & 63);
    v1 -= v2;
    v0 |= v1;
    *(v61) = v0;
    return 0;
}
