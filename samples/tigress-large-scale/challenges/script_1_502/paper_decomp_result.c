extern void g_43a020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x1a620], Other Possible Types: unsigned long, unsigned long long *, char, char *, unsigned int, void*
    unsigned long long v1;  // [bp-0x1a618], Other Possible Types: unsigned long, unsigned long long *, void*, char *, unsigned short
    unsigned long long v2;  // [bp-0x1a610], Other Possible Types: unsigned long, void*
    unsigned long v3;  // [bp-0x1a608], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x1a600], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x1a5f8], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x1a5f0], Other Possible Types: unsigned long long *
    unsigned long v7;  // [bp-0x1a5e8]
    unsigned long v8;  // [bp-0x1a5e0]
    char v9;  // [bp-0x1a528]
    unsigned long long v10;  // [bp-0xe8], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0xe6]
    unsigned short v12;  // [bp-0xe4]
    unsigned short v13;  // [bp-0xe2]
    unsigned long long v14;  // [bp-0xe0], Other Possible Types: unsigned long, unsigned short, char
    unsigned short v15;  // [bp-0xde]
    char v16;  // [bp-0xdd]
    char v17;  // [bp-0xdc]
    unsigned short v18;  // [bp-0xda]
    unsigned long v19;  // [bp-0xd8], Other Possible Types: unsigned long long, unsigned short
    char v20;  // [bp-0xd7]
    unsigned short v21;  // [bp-0xd6], Other Possible Types: char
    unsigned short v22;  // [bp-0xd4], Other Possible Types: char
    unsigned short v23;  // [bp-0xd2]
    char v24;  // [bp-0xd1]
    unsigned long long v25;  // [bp-0xd0], Other Possible Types: char, unsigned int
    char v26;  // [bp-0xcf]
    char v27;  // [bp-0xcd]
    unsigned int v28;  // [bp-0xcc]
    char v29;  // [bp-0xcb]
    char v30;  // [bp-0xc9]
    unsigned long long v31;  // [bp-0xc8], Other Possible Types: unsigned long, unsigned int, char
    unsigned short v32;  // [bp-0xc6]
    char v33;  // [bp-0xc5]
    unsigned short v34;  // [bp-0xc4], Other Possible Types: unsigned int, char
    unsigned short v35;  // [bp-0xc2]
    char v36;  // [bp-0xc1]
    unsigned long v37;  // [bp-0xc0], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v38;  // [bp-0xbe]
    unsigned int v39;  // [bp-0xbc], Other Possible Types: unsigned short
    unsigned long long v40;  // [bp-0xb8], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned short v41;  // [bp-0xb6]
    unsigned short v42;  // [bp-0xb4], Other Possible Types: char, unsigned int
    char v43;  // [bp-0xb3]
    char v44;  // [bp-0xb2]
    char v45;  // [bp-0xb1]
    unsigned long long v46;  // [bp-0xb0], Other Possible Types: unsigned short, unsigned long
    unsigned short v47;  // [bp-0xac]
    unsigned short v48;  // [bp-0xaa]
    char v49;  // [bp-0xa4]
    char v50;  // [bp-0xa3]
    unsigned short v51;  // [bp-0xa0]
    unsigned int v52;  // [bp-0x9c]
    unsigned short v53;  // [bp-0x96]
    unsigned int v54;  // [bp-0x94]
    char v55;  // [bp-0x8e]
    unsigned short v56;  // [bp-0x76]
    unsigned int v57;  // [bp-0x6c]
    unsigned int v58;  // [bp-0x68]
    unsigned short v59;  // [bp-0x60]
    unsigned short v60;  // [bp-0x5e]
    unsigned short v61;  // [bp-0x5a]
    char v62;  // [bp-0x58]
    char v63;  // [bp-0x56]
    unsigned short v64;  // [bp-0x54]
    char v65;  // [bp-0x52]
    unsigned short v66;  // [bp-0x4a]
    unsigned short v67;  // [bp-0x46]
    unsigned short v68;  // [bp-0x3c]
    unsigned short v69;  // [bp-0x3a]
    char v70;  // [bp-0x36]
    void* v71;  // [bp-0x2c]
    char v72;  // [bp-0x24]
    unsigned short v73;  // [bp-0x22]
    char v74;  // [bp-0x20]
    unsigned short v75;  // [bp-0x1e]
    char v76;  // [bp-0x1c]
    char v77;  // [bp-0x1b]
    char v78;  // [bp-0x18]
    unsigned long long *v80;  // rdi
    unsigned long long *v81;  // rsi

    memcpy(&v9, &g_43a020, 107568);
    v0 = *(v80) * 0x200;
    v1 = *(v80) >> 55;
    v0 = v1 | v0;
    v10 = v0;
    v0 = 654087581 + *(v80);
    v14 = v0;
    v0 *= 2;
    v0 = 753980862 * v0;
    v2 = v10 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = *(v80) << ((char)v1 & 63);
    v3 = v10 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v80) >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 * v0;
    v19 = v0;
    v0 = 947155898 & *(v80);
    v0 = 527979671 | v0;
    v25 = v0;
    v0 = 15 & v19;
    v0 = 1 | v0;
    v0 = v10 << ((char)v0 & 63);
    v1 = 15 & v19;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v10 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v0 += *(v80);
    v31 = v0;
    v0 = *(v80) * 2;
    v1 = *(v80) >> 63;
    v0 = v1 | v0;
    v37 = v0;
    v0 = *(v80) - v19;
    v40 = v0;
    v0 = 7 & v31;
    v0 = 1 | v0;
    v0 = *(v80) << ((char)v0 & 63);
    v46 = v0;
    v1 = v0 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v40 >> ((char)v0 & 63);
    v2 = v46 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v40 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v37 + v31;
    v0 = v1 * v0;
    v1 = v25 + v19;
    v2 = v10 * v14;
    v1 += v2;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = 15 & v10;
        v1 = v2 * 4;
        v0 = v1 | v14;
        v2 = 31 & v0;
        v1 = v2 * 8;
        v0 = v1 | v40;
        v40 = v0;
        v49 = *((char *)&v31 + 3);
        v33 = *((char *)&v31 + 7);
        v36 = v49;
        v0 = v31 + v0;
        v2 = 15 & v19;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v14 = v0;
        v1 = v10 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v37 >> ((char)v0 & 63);
        v2 = v10 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v37 << ((char)v1 & 63);
        v0 = v1 | v0;
        v10 = v0;
        v0 = v31 * v25;
        v37 = v0;
        v2 = 31 & v14;
        v1 = v2 * 16;
        v0 = v1 | v46;
        v50 = *((char *)&v40 + 6);
        v44 = *((char *)&v40 + 7);
        v45 = v50;
        v2 = 31 & v19;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v46 = v0;
        v4 = v19 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v37 << ((char)v3 & 63);
        v5 = v19 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v37 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v14;
        v14 = v0;
        v2 = 31 & v31;
        v1 = v2 * 8;
        v0 = v1 | v19;
        v19 = v0;
        v14 = *((char *)&v14 + 6);
        v51 = *((short *)((char *)&v19 + 2));
        v21 = *((short *)((char *)&v19 + 4));
        v22 = v51;
        v51 = v19;
        v19 = *((short *)((char *)&v19 + 6));
        v23 = v51;
        v52 = v31;
        v31 = *((int *)((char *)&v31 + 4));
        v34 = v52;
        v1 = *((short *)((char *)&v40 + 4));
        v42 = v40;
        v40 = v1;
        v3 = v10 + v40;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v37;
        v37 = v0;
        v53 = v34;
        v34 = *((short *)((char *)&v34 + 2));
        v35 = v53;
    }
    else
    {
        v0 = v31 * v46;
        v54 = v25;
        v25 = 0;
        v28 = v54;
        v2 = 15 & v37;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v19 = v0;
        v1 = v46 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = *((long long *)&v25) << ((char)v0 & 63);
        v2 = v46 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = *((long long *)&v25) >> ((char)v1 & 63);
        v0 = v1 | v0;
        v40 = v0;
        v2 = 63 & v0;
        v1 = v2 * 16;
        v0 = v1 | *((long long *)&v25);
        v25 = v0;
        v1 = v37 >> 2;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v40 << ((char)v0 & 63);
        v31 = v0;
        v1 = v10 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v31 << ((char)v0 & 63);
        v2 = v10 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v31 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v10 = v0;
        v3 = v31 - v0;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v31;
        v31 = v0;
        v0 = v25 + v19;
        v40 = v0;
        v2 = 31 & v46;
        v1 = v2 * 16;
        v0 = v1 | v31;
        v31 = v0;
        v55 = *((char *)&v25 + 1);
        v26 = *((char *)&v25 + 5);
        v29 = v55;
        v0 = *((int *)((char *)&v31 + 4));
        v34 = v31;
        v31 = v0;
        v34 = *((char *)&v31 + 3);
        v22 = *((char *)&v19 + 3);
        v0 = v10 + v37;
        v14 = v0;
        v56 = *((short *)((char *)&v40 + 2));
        v41 = *((short *)((char *)&v40 + 4));
        v42 = v56;
        v14 = *((short *)((char *)&v14 + 6));
        v2 = 15 & v10;
        v1 = v2 * 4;
        v0 = v1 | v25;
        v25 = v0;
    }
    v0 = v46 | v40;
    v1 = v31 - v37;
    v0 += v1;
    v1 = v19 - v25;
    v2 = v14 + v10;
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = 15 & v19;
        v3 = 1 | v3;
        v3 = v37 >> ((char)v3 & 63);
        v4 = 15 & v19;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v37 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v40;
        v40 = v0;
        v57 = v37;
        v37 = *((int *)((char *)&v37 + 4));
        v39 = v57;
    }
    else
    {
        v58 = v40;
        v40 = *((int *)((char *)&v40 + 4));
        v42 = v58;
        v4 = v46 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v46 >> ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v10;
        v10 = v0;
        v0 = v14 ^ v25;
        v37 = v0;
        v4 = v25 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v19 >> ((char)v3 & 63);
        v5 = v25 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v19 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v25;
        v25 = v0;
        v3 = v14 * *((long long *)&v40);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v31;
        v31 = v0;
        v59 = *((short *)((char *)&v31 + 6));
        v35 = *((short *)((char *)&v31 + 4));
        v34 = v59;
        v3 = v31 | v37;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v10;
        v10 = v0;
        v2 = 15 & v14;
        v1 = v2 * 4;
        v0 = v1 | v25;
        v25 = v0;
        v2 = 63 & v19;
        v1 = v2 * 16;
        v0 = v1 | v19;
        v19 = v0;
        v2 = 31 & v37;
        v1 = v2 * 16;
        v0 = v1 | v37;
        v37 = v0;
        v60 = *((short *)((char *)&v10 + 2));
        v11 = v10;
        v10 = v60;
        v60 = *((short *)((char *)&v10 + 4));
        v12 = *((short *)((char *)&v10 + 6));
        v13 = v60;
        v0 *= v19;
        v46 = v0;
        v2 = 15 & *((long long *)&v40);
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v10);
        v10 = v0;
        v3 = v10 + v14;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v10;
        v10 = v0;
        v3 = v46 - v10;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v10;
        v10 = v0;
        v2 = 15 & v19;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v40);
        v40 = v0;
        v2 = 31 & v10;
        v1 = v2 * 8;
        v0 = v1 | v19;
        v19 = v0;
    }
    v1 = v46 >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v40 << ((char)v0 & 63);
    v2 = v46 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v40 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = 7 & v37;
    v1 = 1 | v1;
    v1 = v31 << ((char)v1 & 63);
    v0 = v1 - v0;
    v1 = v10 - v14;
    v2 = v25 | v19;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = 63 & v31;
        v1 = v2 * 16;
        v0 = v1 | v37;
        v37 = v0;
        v4 = v25 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v37 << ((char)v3 & 63);
        v5 = v25 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v37 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v19;
        v19 = v0;
        v2 = 63 & v25;
        v1 = v2 * 16;
        v0 = v1 | v14;
        v14 = v0;
        v2 = 31 & v37;
        v1 = v2 * 16;
        v0 = v1 | v37;
        v37 = v0;
        v2 = 31 & v19;
        v1 = v2 * 16;
        v0 = v1 | v25;
        v25 = v0;
    }
    else
    {
        v3 = v19 + v31;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v40;
        v40 = v0;
        v61 = v19;
        v19 = *((short *)((char *)&v19 + 4));
        v22 = v61;
        v61 = *((short *)((char *)&v19 + 2));
        v21 = *((short *)((char *)&v19 + 6));
        v23 = v61;
        v0 = 7 & v10;
        v0 = 1 | v0;
        v0 = v10 << ((char)v0 & 63);
        v31 = v0;
        v1 = *((long long *)&v19) >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v10 >> ((char)v0 & 63);
        v2 = *((long long *)&v19) >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v10 << ((char)v1 & 63);
        v0 = v1 | v0;
        v25 = v0;
        v62 = v21;
        v21 = v22;
        v22 = v62;
        v0 = v46 + v37;
        v37 = v0;
        v0 = *((char *)&v25 + 1);
        v26 = v25;
        v25 = v0;
        v63 = *((char *)&v25 + 7);
        v30 = *((char *)&v25 + 3);
        v27 = v63;
        v2 = 15 & v31;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v19);
        v19 = v0;
        v64 = *((short *)((char *)&v10 + 2));
        v11 = *((short *)((char *)&v10 + 4));
        v12 = v64;
        v65 = *((char *)&v14 + 3);
        v16 = *((char *)&v14 + 4);
        v17 = v65;
        v4 = v37 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v14 << ((char)v3 & 63);
        v5 = v37 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v14 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v10;
        v10 = v0;
        v0 = v19 + v19;
        v46 = v0;
        v2 = 7 & v14;
        v1 = v2 * 4;
        v0 = v1 | v19;
        v19 = v0;
        v3 = v14 * v40;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v25;
        v25 = v0;
        v66 = *((short *)((char *)&v46 + 6));
        v48 = *((short *)((char *)&v46 + 4));
        v47 = v66;
        v0 = *((char *)&v25 + 7);
        v30 = v25;
        v25 = v0;
        v3 = v37 - v10;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v46;
        v46 = v0;
        v0 = v37 + v25;
        v31 = v0;
        v2 = 15 & v19;
        v1 = v2 * 4;
        v0 = v1 | v25;
        v25 = v0;
        v2 = 63 & v40;
        v1 = v2 * 16;
        v0 = v1 | v37;
        v37 = v0;
        v2 = 15 & v46;
        v1 = v2 * 4;
        v0 = v1 | v40;
        v40 = v0;
        v67 = *((short *)((char *)&v14 + 6));
        v18 = *((short *)((char *)&v14 + 2));
        v15 = v67;
        v14 = v18;
        v4 = v40 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v19 >> ((char)v3 & 63);
        v5 = v40 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v19 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v46;
        v46 = v0;
    }
    v2 = v46 + v40;
    v1 = v2 >> 4;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v37 + v31;
    v0 = v1 << ((char)v0 & 63);
    v3 = v46 + v40;
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v37 + v31;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v14 ^ v10;
    v2 = v25 | v19;
    v1 = v2 ^ v1;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = v19 + v25;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v31;
        v31 = v0;
        v1 = *((short *)((char *)&v19 + 2));
        v21 = v19;
        v19 = v1;
        v68 = v37;
        v37 = *((short *)((char *)&v37 + 2));
        v38 = v68;
        v69 = *((short *)((char *)&v31 + 6));
        v35 = *((short *)((char *)&v31 + 2));
        v32 = v69;
        v0 = v46 * v19;
        v25 = v0;
        v0 = v31 | v46;
        v14 = v0;
        v4 = v25 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v25 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v37;
        v37 = v0;
        v0 += v40;
        v3 = v46 - v37;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v10 = v0;
        v2 = 31 & v40;
        v1 = v2 * 8;
        v0 = v1 | v19;
        v19 = v0;
        v2 = 7 & v25;
        v1 = v2 * 4;
        v0 = v1 | v14;
        v14 = v0;
        v2 = 63 & v46;
        v1 = v2 * 16;
        v0 = v1 | v40;
        v40 = v0;
        v3 = v40 + v37;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v40;
        v40 = v0;
    }
    else
    {
        v0 = 15 & v25;
        v0 = 1 | v0;
        v0 = v25 << ((char)v0 & 63);
        v1 = 15 & v25;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v25 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v14 = v0;
        v4 = v46 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v19 >> ((char)v3 & 63);
        v5 = v46 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v19 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v37;
        v37 = v0;
        v70 = v31;
        v31 = *((char *)&v31 + 3);
        v33 = v70;
        v0 = v40 + v31;
        v25 = v0;
        v0 = v19 | v31;
        v19 = v0;
        v38 = v37;
        v37 = *((short *)((char *)&v37 + 6));
    }
    v71 = 0;
    while (true)
    {
        v0 = v71 < 7;
        if (!v0)
            break;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 7;
        v0 = *(v0);
        v72 = v0;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 5 + v0;
        v0 = *(v0);
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 7;
        *(v1) = v0;
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 5 + v1;
        *(v1) = v72;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v72 = v0;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 3;
        v0 = *(v0);
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 4;
        *(v1) = v0;
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 3 + v1;
        *(v1) = v72;
        v1 = v71 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v7 = 1 + v71;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v46 >> ((char)v3 & 63);
        v8 = 1 + v71;
        v7 = v8 * 8;
        v6 = (int)v7 + (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v46 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = v71 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v73 = v46;
        v46 = *((short *)((char *)&v46 + 4));
        v47 = v73;
        v5 = 1 + v71;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v19;
        v19 = v0;
        v74 = *((char *)&v19 + 1);
        v20 = *((char *)&v19 + 7);
        v24 = v74;
        v75 = *((short *)((char *)&v37 + 2));
        v38 = *((short *)((char *)&v37 + 4));
        v39 = v75;
        v1 = v71 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v2 = 15 & v25;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v71 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v1 = v71 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v6 = 1 + v71;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 = v4 | v14;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = v71 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v4 = v71 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v10;
        v10 = v0;
        v2 = 63 & v25;
        v1 = v2 * 16;
        v0 = v1 | v40;
        v40 = v0;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v4 = v71 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v1 = v71 * 8;
        v0 = v1 + (char *)&v10;
        v0 = *(v0);
        v76 = v0;
        v1 = v71 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 1 + v0;
        v0 = *(v0);
        v2 = v71 * 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v2 = v71 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 1 + v1;
        *(v1) = v76;
        v2 = 15 & v40;
        v1 = v2 * 8;
        v0 = v1 | v10;
        v10 = v0;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v4 = v71 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v6 = 1 + v71;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 = v4 * v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 5 + v0;
        v0 = *(v0);
        v77 = v0;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 3;
        v0 = *(v0);
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 5 + v1;
        *(v1) = v0;
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 3 + v1;
        *(v1) = v77;
        v5 = 1 + v71;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v14;
        v14 = v0;
        v1 = v71 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v2 = 15 & v37;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v71 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v1 = v71 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v4 = v71 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v71 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v7 = 1 + v71;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v6 = 1 + v71;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v8 = 1 + v71;
        v7 = v8 * 8;
        v6 = (int)v7 + (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v7 = 1 + v71;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v31;
        v31 = v0;
        v1 = v71 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v0 = v19 ^ v0;
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v2 = 1 + v71;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v4 = v71 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = 1 + v71;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v1 = v71 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v4 = v71 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v71 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v0 = 2 + v71;
        v71 = v0;
    }
    v3 = v19 + v14;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v0 = v1 | v31;
    v31 = v0;
    v3 = v40 + v14;
    v2 = 31 & v3;
    v1 = v2 * 8;
    v0 = v1 | v19;
    v19 = v0;
    v78 = *((char *)&v40 + 4);
    v42 = *((char *)&v40 + 5);
    v43 = *((char *)&v40 + 6);
    v44 = v78;
    v0 = v46 | v40;
    v1 = v31 - v37;
    v0 = v1 - v0;
    v1 = v19 * v25;
    v2 = v14 + v10;
    v1 &= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = 7 & v19;
        v0 = 1 | v0;
        v0 = v40 << ((char)v0 & 63);
        v14 = v0;
        v2 = 15 & v40;
        v1 = v2 * 8;
        v0 = v1 | v37;
        v37 = v0;
    }
    v3 = v46 ^ v10;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v0 = v1 | v25;
    v2 = 7 & v31;
    v1 = v2 * 4;
    v0 = v1 | v0;
    v25 = v0;
    v3 = v46 + v40;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v3 = v37 + v31;
    v2 = v3 >> ((char)v2 & 63);
    v4 = v46 + v40;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v4 = v37 + v31;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 4;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v19 * v25;
    v3 = v14 >> 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v10 << ((char)v2 & 63);
    v1 = v2 * v1;
    v0 = v1 << ((char)v0 & 63);
    v4 = v46 + v40;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v4 = v37 + v31;
    v3 = v4 >> ((char)v3 & 63);
    v5 = v46 + v40;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v5 = v37 + v31;
    v4 = v5 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v19 * v25;
    v4 = v14 >> 4;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v10 << ((char)v3 & 63);
    v2 = v3 * v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v81) = v0;
    return 0;
}
