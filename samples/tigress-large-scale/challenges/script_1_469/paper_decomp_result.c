extern void g_428020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x11b90], Other Possible Types: unsigned long, unsigned short *, unsigned int, char, char *, unsigned long long *
    unsigned long v1;  // [bp-0x11b88], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *, unsigned short, char *
    unsigned long v2;  // [bp-0x11b80], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x11b78], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x11b70], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x11b68], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x11b60]
    unsigned long long v7;  // [bp-0x11b58]
    unsigned long long v8;  // [bp-0x11b50]
    char v9;  // [bp-0x11a98]
    unsigned int v10;  // [bp-0xb8], Other Possible Types: unsigned short, unsigned long long, unsigned long
    char v11;  // [bp-0xb7]
    unsigned short v12;  // [bp-0xb6], Other Possible Types: char
    char v13;  // [bp-0xb5]
    unsigned int v14;  // [bp-0xb4], Other Possible Types: unsigned short
    char v15;  // [bp-0xb3]
    unsigned short v16;  // [bp-0xb2]
    char v17;  // [bp-0xb1]
    unsigned long long v18;  // [bp-0xb0], Other Possible Types: unsigned long, unsigned short
    unsigned short v19;  // [bp-0xae]
    unsigned short v20;  // [bp-0xac]
    unsigned short v21;  // [bp-0xaa]
    unsigned long long v22;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned int, char
    char v23;  // [bp-0xa6]
    char v24;  // [bp-0xa5]
    unsigned int v25;  // [bp-0xa4], Other Possible Types: char
    unsigned long long v26;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned short, char
    char v27;  // [bp-0x9f]
    char v28;  // [bp-0x9e]
    unsigned short v29;  // [bp-0x9c]
    char v30;  // [bp-0x9b]
    unsigned short v31;  // [bp-0x9a]
    char v32;  // [bp-0x99]
    unsigned long v33;  // [bp-0x98], Other Possible Types: unsigned short, char
    char v34;  // [bp-0x97]
    char v35;  // [bp-0x96]
    unsigned short v36;  // [bp-0x94]
    char v37;  // [bp-0x93]
    char v38;  // [bp-0x92], Other Possible Types: unsigned short
    unsigned long long v39;  // [bp-0x90]
    unsigned long v40;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned int, unsigned short
    char v41;  // [bp-0x87]
    unsigned int v42;  // [bp-0x84], Other Possible Types: char, unsigned short
    unsigned short v43;  // [bp-0x82]
    unsigned long v44;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v45;  // [bp-0x7c]
    unsigned short v46;  // [bp-0x78]
    unsigned short v47;  // [bp-0x76]
    unsigned short v48;  // [bp-0x74]
    char v49;  // [bp-0x72]
    unsigned long long v50;  // [bp-0x6a]
    char v51;  // [bp-0x62]
    unsigned short v52;  // [bp-0x60]
    unsigned short v53;  // [bp-0x5e]
    unsigned short v54;  // [bp-0x5c]
    unsigned short v55;  // [bp-0x5a]
    char v56;  // [bp-0x58]
    unsigned short v57;  // [bp-0x52]
    char v58;  // [bp-0x50]
    unsigned short v59;  // [bp-0x4e]
    unsigned int v60;  // [bp-0x48]
    char v61;  // [bp-0x42]
    char v62;  // [bp-0x41]
    char v63;  // [bp-0x3b]
    unsigned short v64;  // [bp-0x3a]
    char v65;  // [bp-0x30]
    unsigned int v66;  // [bp-0x2e]
    unsigned int v67;  // [bp-0x28]
    unsigned short v68;  // [bp-0x24]
    unsigned int v69;  // [bp-0x20]
    unsigned short v70;  // [bp-0x1a]
    unsigned short v71;  // [bp-0x18]
    unsigned int v72;  // [bp-0x14]
    unsigned long long *v74;  // rdi
    unsigned long long *v75;  // rsi

    memcpy(&v9, &g_428020, 72144);
    v0 = 1153218039 + *(v74);
    *((unsigned long *)&v10) = v0;
    v0 = *(v74) - v0;
    v18 = v0;
    v4 = *((long long *)&v10) >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = *(v74) << ((char)v1 & 63);
    v4 = *((long long *)&v10) >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = *(v74) >> ((char)v2 & 63);
    v0 |= v1;
    v4 = 599511310 + v18;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v5 = *((long long *)&v10) >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = *(v74) << ((char)v2 & 63);
    v5 = *((long long *)&v10) >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v74) >> ((char)v3 & 63);
    v1 |= v2;
    v4 = 599511310 + v18;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v22 = v0;
    v0 = *(v74) >> 49;
    v1 = *(v74) * 0x8000;
    v0 |= v1;
    v5 = v22 * 0x80000000000000;
    v6 = v22 >> 9;
    v5 |= v6;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = 890204524 << ((char)v2 & 63);
    v5 = v22 * 0x80000000000000;
    v6 = v22 >> 9;
    v5 |= v6;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 890204524 >> ((char)v3 & 63);
    v1 |= v2;
    v0 -= v1;
    v26 = v0;
    v0 = *(v74) - v0;
    v33 = v0;
    v1 = 203738587 | *(v74);
    v0 = 0x53396034000 & v1;
    v39 = v0;
    v0 = *(v74) * 244369633;
    v4 = v18 - 780071049;
    v3 = v4 ^ 636569444;
    v3 >>= 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v40 = v0;
    v46 = *((short *)((char *)&v33 + 4));
    v36 = v33;
    v33 = *((short *)((char *)&v33 + 6));
    v38 = v46;
    v0 = 15 & *((long long *)&v10);
    v0 *= 8;
    v0 |= v22;
    v22 = v0;
    v47 = *((short *)((char *)&(&v10)[1] + 2));
    v16 = v10;
    v10 = v47;
    v48 = *((short *)((char *)&v26 + 6));
    v31 = *((short *)((char *)&v26 + 4));
    v29 = v48;
    v48 = v26;
    v26 = v31;
    v31 = v48;
    v49 = *((char *)&v22 + 2);
    v23 = *((char *)&v22 + 4);
    v25 = v49;
    v49 = *((char *)&v22 + 3);
    v24 = v22;
    v22 = v49;
    v3 = 15 & v40;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v39 << ((char)v1 & 63);
    v3 = 15 & v40;
    v2 = 1 | v3;
    v1 = v39 >> ((char)v2 & 63);
    v0 |= v1;
    v18 = v0;
    v50 = 1;
    while (true)
    {
        v0 = v50 < 6;
        if (!v0)
            break;
        v2 = v50 * 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 8;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = v1 + (char *)&v10;
        v0 = *(v0);
        v5 = v50 * 8;
        v4 = v5 + (char *)&v10;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 >>= (char)v1 & 63;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v5 = v50 * 8;
        v4 = v5 + (char *)&v10;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v3 = 7 & v40;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 = 15 & v1;
        v0 *= 8;
        v2 = v50 * 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 |= v1;
        v2 = v50 * 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = v1 + (char *)&v10;
        v0 = *(v0);
        v51 = v0;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 5;
        v0 = *(v0);
        v2 = -1 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 5 + v1;
        *(v1) = v51;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 16;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v52 = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        *(v0) = v52;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v52 = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        *(v0) = v52;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v53 = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        *(v0) = v53;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v53 = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 3;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 6 + v0;
        *(v0) = v53;
        v2 = v50 * 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v33;
        v33 = v0;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v54 = v1;
        v1 = 2 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 3;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 6 + v0;
        *(v0) = v54;
        v0 = 15 & v33;
        v0 *= 4;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v50;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 3;
        v1 = *(v1);
        v55 = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 6 + v0;
        v2 = -1 + v50;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v50;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        *(v0) = v55;
        v0 = 2 + v50;
        v50 = v0;
    }
    v0 = 63 & v26;
    v0 *= 16;
    v0 |= v39;
    v39 = v0;
    v4 = v18 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v33 >> ((char)v1 & 63);
    v4 = v18 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v33 << ((char)v2 & 63);
    v0 |= v1;
    v44 = v0;
    v0 = 63 & v40;
    v0 *= 16;
    v0 |= v18;
    v18 = v0;
    v0 = v33 * 0x8000000000000000;
    v1 = v33 >> 1;
    v0 |= v1;
    v8 = v44 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v40 >> ((char)v5 & 63);
    v8 = v44 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v40 << ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v1 = v33 * 0x8000000000000000;
    v2 = v33 >> 1;
    v1 |= v2;
    v8 = v44 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v40 >> ((char)v5 & 63);
    v8 = v44 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v40 << ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v18 | *((long long *)&v10);
    v5 = v26 >> 3;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v22 >> ((char)v3 & 63);
    v1 -= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v0 = 15 & v40;
        v0 *= 4;
        v0 |= v33;
        v33 = v0;
        v56 = *((char *)&v33 + 5);
        v37 = *((char *)&v33 + 6);
        v38 = v56;
        v3 = v33 >> 3;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v22 >> ((char)v1 & 63);
        v44 = v0;
        v0 = v40 + *((long long *)&v10);
        v26 = v0;
        v0 = v18 & v22;
        v40 = v0;
    }
    else
    {
        v1 = v26 + v39;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= *((long long *)&v10);
        v10 = v0;
        v57 = v10;
        v10 = *((short *)((char *)&v10 + 2));
        v12 = v57;
        v57 = *((short *)((char *)&v10 + 4));
        v14 = v10;
        v10 = v57;
        v1 = v10 - v22;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v0 = 15 & v26;
        v0 *= 4;
        v0 |= v44;
        v44 = v0;
        v0 = 15 & v10;
        v0 *= 4;
        v0 |= v18;
        v18 = v0;
        v58 = *((char *)&v10 + 1);
        v11 = *((char *)&v10 + 7);
        v17 = v58;
        v0 = v22 | v10;
        v33 = v0;
        v59 = *((short *)((char *)&v18 + 4));
        v20 = *((short *)((char *)&v18 + 2));
        v19 = v59;
        v33 = *((short *)((char *)&v33 + 4));
        v60 = *((int *)((char *)&v10 + 4));
        v14 = *((int *)&v10);
        v10 = v60;
        v1 = v22 + v44;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v39;
        v39 = v0;
        v0 = *((char *)&v33 + 6);
        v38 = v33;
        v33 = v0;
        v34 = v38;
        v0 = 15 & v44;
        v0 *= 4;
        v0 |= v39;
        v39 = v0;
        v61 = *((char *)&v40 + 4);
        v42 = *((char *)&v40 + 1);
        v41 = v61;
        v0 = 15 & *((long long *)&v10);
        v0 *= 8;
        v0 |= v39;
        v39 = v0;
        v4 = v18 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v18 << ((char)v2 & 63);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 = v18 * v26;
        v44 = v0;
        v0 = *((char *)&v26 + 7);
        v32 = v26;
        v26 = v0;
        v62 = *((char *)&v26 + 1);
        v27 = *((char *)&v26 + 5);
        v30 = v62;
        v44 = *((short *)((char *)&v44 + 6));
        v4 = *((long long *)&v10) >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v40 >> ((char)v1 & 63);
        v4 = *((long long *)&v10) >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v40 << ((char)v2 & 63);
        v0 |= v1;
        v18 = v0;
        v0 = 15 & v22;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
    }
    v0 = 63 & v44;
    v0 *= 16;
    v0 |= v40;
    v40 = v0;
    v0 = v18 * v33;
    v44 = v0;
    v0 = 31 & v39;
    v0 *= 8;
    v0 |= v40;
    v40 = v0;
    v0 = v18 + *((long long *)&v10);
    v1 = v26 | v22;
    v0 = v1 + v0;
    v1 = v39 | v33;
    v4 = v44 + v40;
    v4 >>= 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v0 < v1;
    if (v0)
    {
        v5 = v39 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v44 << ((char)v2 & 63);
        v5 = v39 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v44 >> ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v0 = 7 & v26;
        v0 *= 4;
        v0 |= v40;
        v40 = v0;
        v0 = 31 & v44;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v63 = *((char *)&v26 + 1);
        v27 = *((char *)&v26 + 2);
        v28 = v63;
        v0 = v39 + v18;
        v22 = v0;
        v64 = v10;
        v10 = *((short *)((char *)&(&v10)[1] + 2));
        v16 = v64;
        v0 = v22 + v26;
        v26 = v0;
        v0 = 63 & v33;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v4 = v39 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v22 >> ((char)v1 & 63);
        v4 = v39 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v22 << ((char)v2 & 63);
        v0 |= v1;
        v44 = v0;
        v1 = v22 | v0;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 = *((int *)((char *)&v22 + 4));
        v25 = v22;
        v22 = v0;
        v0 = 15 & *((long long *)&v22);
        v0 *= 4;
        v0 |= v44;
        v44 = v0;
        v0 = v26 * v18;
        v39 = v0;
        v5 = v33 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v26 >> ((char)v2 & 63);
        v5 = v33 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v26 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v18;
        v18 = v0;
        v0 = *((int *)((char *)&v44 + 4));
        v45 = v44;
        v44 = v0;
        v1 = v33 * v33;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v39;
        v39 = v0;
        v0 = 31 & *((long long *)&v44);
        v0 *= 16;
        v0 |= *((long long *)&v10);
        v10 = v0;
        v65 = *((char *)&v10 + 5);
        v15 = *((char *)&v10 + 3);
        v13 = v65;
        v65 = *((char *)&v10 + 7);
        v17 = *((char *)&v10 + 2);
        v12 = v65;
        v0 = 31 & v18;
        v0 *= 8;
        v0 |= *((long long *)&v22);
        v22 = v0;
        v1 = v18 + v40;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v33;
        v33 = v0;
        v0 = 63 & v33;
        v0 *= 16;
        v0 |= v22;
        v22 = v0;
        v0 = *((int *)((char *)&v40 + 4));
        v42 = v40;
        v40 = v0;
        v66 = v40;
        v40 = v42;
        v42 = v66;
        v1 = *((long long *)&v44) | v18;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
    }
    else
    {
        v4 = v39 >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v39 >> ((char)v2 & 63);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= *((long long *)&v10);
        v10 = v0;
        v67 = *((int *)((char *)&v10 + 4));
        v14 = v10;
        v10 = v67;
        v68 = *((short *)((char *)&v40 + 6));
        v43 = *((short *)((char *)&v40 + 4));
        v42 = v68;
        v68 = v40;
        v40 = v43;
        v43 = v68;
        v3 = v18 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v40 >> ((char)v1 & 63);
        v26 = v0;
        v0 = 15 & *((long long *)&v10);
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v0 = 31 & v33;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v0 = v39 + v44;
        v18 = v0;
        v0 = 7 & v22;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v69 = v40;
        v40 = *((int *)&v42);
        v42 = v69;
        v0 = 7 & v22;
        v0 *= 4;
        v0 |= *((long long *)&v40);
        v40 = v0;
        v35 = *((char *)&v33 + 6);
        v0 = v39 | v44;
        v22 = v0;
        v70 = v18;
        v18 = *((short *)((char *)&v18 + 4));
        v20 = v70;
        v0 = 31 & v26;
        v0 *= 8;
        v0 |= v18;
        v18 = v0;
        v0 = 15 & *((long long *)&v10);
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v0 = 15 & v26;
        v0 *= 4;
        v0 |= v44;
        v44 = v0;
        v5 = v39 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = *((long long *)&v10) >> ((char)v2 & 63);
        v5 = v39 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = *((long long *)&v10) << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v44;
        v44 = v0;
    }
    v0 = v22 - v26;
    v1 = v10 * v18;
    v0 |= v1;
    v1 = v39 ^ v33;
    v5 = v44 & v40;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v2 = v39 ^ v33;
    v5 = v44 & v40;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v71 = v18;
        v18 = *((short *)((char *)&v18 + 6));
        v21 = v71;
        v72 = v44;
        v44 = *((int *)((char *)&v44 + 4));
        v45 = v72;
        v0 = v26 - v39;
        v40 = v0;
        v1 = v40 + *((long long *)&v10);
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 = v40 + v33;
        v39 = v0;
    }
    v0 = v18 + *((long long *)&v10);
    v1 = v22 - v26;
    v0 = v1 + v0;
    v1 = v33 * v39;
    v2 = v44 | v40;
    v1 = v2 + v1;
    v0 = v1 + v0;
    *(v75) = v0;
    return 0;
}
