int VM_1()
{
    unsigned long v0;  // [bp-0x220], Other Possible Types: void*, unsigned long long *, unsigned short *, char *, unsigned int, unsigned int *
    unsigned long v1;  // [bp-0x218], Other Possible Types: unsigned long long, void*, unsigned short, char, unsigned short *, unsigned int, char *, unsigned long long *, unsigned int *
    unsigned long long v2;  // [bp-0x210], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x208], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x200], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x1f8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v6;  // [bp-0x1f0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v7;  // [bp-0x1e8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v8;  // [bp-0x1e0]
    unsigned long v9;  // [bp-0x118], Other Possible Types: unsigned long long, char, unsigned short
    unsigned short v10;  // [bp-0x116], Other Possible Types: char
    char v11;  // [bp-0x115]
    unsigned short v12;  // [bp-0x114]
    char v13;  // [bp-0x113]
    char v14;  // [bp-0x111]
    unsigned long v15;  // [bp-0x110], Other Possible Types: unsigned long long, unsigned int, char, unsigned short
    unsigned short v16;  // [bp-0x10e], Other Possible Types: char
    char v17;  // [bp-0x10d]
    unsigned int v18;  // [bp-0x10c], Other Possible Types: unsigned short
    char v19;  // [bp-0x10a], Other Possible Types: unsigned short
    unsigned long long v20;  // [bp-0x108], Other Possible Types: unsigned long, unsigned short, unsigned long long *, unsigned int, char
    unsigned short v21;  // [bp-0x106]
    unsigned short v22;  // [bp-0x104], Other Possible Types: unsigned int, char
    char v23;  // [bp-0x103]
    unsigned short v24;  // [bp-0x102], Other Possible Types: char
    unsigned long v25;  // [bp-0x100], Other Possible Types: unsigned short, unsigned int, unsigned long long
    char v26;  // [bp-0xff], Other Possible Types: unsigned long
    char v27;  // [bp-0xfd]
    unsigned int v28;  // [bp-0xfc], Other Possible Types: char, unsigned short
    char v29;  // [bp-0xfb]
    char v30;  // [bp-0xf9]
    unsigned long v31;  // [bp-0xf8], Other Possible Types: unsigned short, unsigned long long
    unsigned short v32;  // [bp-0xf6]
    char v33;  // [bp-0xf4], Other Possible Types: unsigned short
    char v34;  // [bp-0xf2], Other Possible Types: unsigned short
    unsigned long v35;  // [bp-0xf0], Other Possible Types: unsigned long long, unsigned short, char, unsigned int
    unsigned short v36;  // [bp-0xee]
    char v37;  // [bp-0xed]
    unsigned short v38;  // [bp-0xec], Other Possible Types: char, unsigned int
    char v39;  // [bp-0xeb]
    unsigned short v40;  // [bp-0xea], Other Possible Types: char
    char v41;  // [bp-0xe9]
    unsigned long v42;  // [bp-0xe8], Other Possible Types: unsigned short, unsigned long long, unsigned int, char
    char v43;  // [bp-0xe7]
    unsigned short v44;  // [bp-0xe6], Other Possible Types: char
    char v45;  // [bp-0xe5]
    unsigned int v46;  // [bp-0xe4], Other Possible Types: char, unsigned short
    char v47;  // [bp-0xe2], Other Possible Types: unsigned short
    char v48;  // [bp-0xe1]
    unsigned long v49;  // [bp-0xe0], Other Possible Types: unsigned long long, unsigned short, unsigned long long *
    unsigned short v50;  // [bp-0xde]
    unsigned short v51;  // [bp-0xdc]
    unsigned short v52;  // [bp-0xda]
    char v53;  // [bp-0xd8]
    unsigned short v54;  // [bp-0xd4]
    char v55;  // [bp-0xd0]
    char v56;  // [bp-0xcc]
    char v57;  // [bp-0xcb]
    char v58;  // [bp-0xc9]
    unsigned short v59;  // [bp-0xc8]
    unsigned short v60;  // [bp-0xc0]
    unsigned int v61;  // [bp-0xb8]
    unsigned int v62;  // [bp-0xb4]
    char v63;  // [bp-0xae]
    char v64;  // [bp-0xa0]
    char v65;  // [bp-0x9f]
    char v66;  // [bp-0x9e]
    unsigned short v67;  // [bp-0x98]
    unsigned short v68;  // [bp-0x96]
    unsigned short v69;  // [bp-0x94]
    char v70;  // [bp-0x92]
    unsigned short v71;  // [bp-0x90]
    char v72;  // [bp-0x8e]
    unsigned short v73;  // [bp-0x8c]
    void* v74;  // [bp-0x84]
    char v75;  // [bp-0x78]
    unsigned int v76;  // [bp-0x76]
    unsigned int v77;  // [bp-0x70]
    char v78;  // [bp-0x6a]
    unsigned short v79;  // [bp-0x68]
    unsigned short v80;  // [bp-0x66]
    unsigned short v81;  // [bp-0x64]
    unsigned int v82;  // [bp-0x60]
    char v83;  // [bp-0x5c]
    char v84;  // [bp-0x56]
    char v85;  // [bp-0x52]
    unsigned short v86;  // [bp-0x50]
    unsigned short v87;  // [bp-0x4c]
    unsigned short v88;  // [bp-0x4a]
    char v89;  // [bp-0x48]
    char v90;  // [bp-0x47]
    char v91;  // [bp-0x46]
    unsigned int v92;  // [bp-0x42]
    char v93;  // [bp-0x3e]
    unsigned short v94;  // [bp-0x38]
    unsigned int v95;  // [bp-0x2e]
    unsigned short v96;  // [bp-0x2a]
    unsigned long long *v98;  // rdi
    unsigned long v99;  // rsi

    v9 = (*(v98) >> 5) * 57619021;
    v15 = *(v98) >> 7;
    v20 = ((*(v98) >> 5) * 57619021 ^ *(v98) >> 7) & *(v98) - 864243860;
    v25 = (*(v98) >> 7) + *(v98) << ((char)(1 | 7 & ((*(v98) >> 5) * 57619021 - 576645064 | ((*(v98) >> 5) * 57619021 ^ *(v98) >> 7) & *(v98) - 864243860) >> 2) & 63);
    v31 = ...;
    v35 = *(v98) * 0x8000000000000000 | *(v98) >> 1;
    v42 = ((*(v98) >> 7) + *(v98) << ((char)(1 | 7 & ((*(v98) >> 5) * 57619021 - 576645064 | ((*(v98) >> 5) * 57619021 ^ *(v98) >> 7) & *(v98) - 864243860) >> 2) & 63)) * 501641988 & *(v98);
    v49 = 681137995 + *(v98) - (*(v98) >> 7 >> ((char)(64 - (1 | 15 & ((*(v98) * 0x8000000000000000 | *(v98) >> 1) ^ 461791312) >> 2)) & 63) | *(v98) >> 7 << ((char)(1 | 15 & ((*(v98) * 0x8000000000000000 | *(v98) >> 1) ^ 461791312) >> 2) & 63));
    v0 = ...;
    if (v0)
    {
        v3 = v9 + v31;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v35;
        v35 = v1;
        v6 = 15 & v42;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v49 >> ((char)v4 & 63);
        v5 = 15 & v42;
        v4 = 1 | v5;
        v4 = v49 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v35;
        v35 = v1;
        v53 = *((char *)&v31 + 4);
        v33 = *((char *)&v31 + 6);
        v34 = v53;
        v4 = v49 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v31 << ((char)v1 & 63);
        v5 = v49 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v31 >> ((char)v3 & 63);
        v1 |= v2;
        v49 = v1;
        v2 = 15 & v9;
        v1 = v2 * 4;
        v1 |= v42;
        v42 = v1;
        v54 = *((short *)((char *)&v49 + 4));
        v51 = *((short *)((char *)&v49 + 6));
        v52 = v54;
        v3 = v25 | v35;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v35;
        v35 = v1;
        v2 = 31 & v20;
        v1 = v2 * 16;
        v1 |= v35;
        v35 = v1;
        v55 = v42;
        v42 = *((char *)&v42 + 6);
        v47 = v55;
        v55 = *((char *)&v42 + 3);
        v45 = *((char *)&v42 + 2);
        v44 = v55;
        v2 = 15 & v25;
        v1 = v2 * 4;
        v1 |= v35;
        v35 = v1;
        v1 = v20 - v15;
        v31 = v1;
        v2 = 15 & v15;
        v1 = v2 * 8;
        v1 |= v49;
        v49 = v1;
        v1 = v42 + v15;
        v9 = v1;
    }
    v56 = *((char *)&v9 + 5);
    v13 = v9;
    v9 = v56;
    v2 = 15 & v9;
    v1 = v2 * 4;
    v1 |= v42;
    v42 = v1;
    v57 = *((char *)&v42 + 7);
    v48 = *((char *)&v42 + 4);
    v46 = v57;
    v0 = v49 + v42;
    v1 = v35 | v31;
    v0 |= v1;
    v1 = v25 ^ v20;
    v2 = v15 | v9;
    v1 = v2 * v1;
    v0 = v1 != v0;
    if (v0)
    {
        v3 = v31 * v9;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v25;
        v25 = v1;
        v58 = *((char *)&v25 + 5);
        v29 = *((char *)&v25 + 1);
        v26 = v58;
        v3 = v15 ^ v31;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
        v4 = v25 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v42 = v1;
        v2 = 31 & v42;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
        v59 = v42;
        v42 = *((short *)((char *)&v42 + 2));
        v44 = v59;
        v2 = 15 & v35;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
        v1 = *((short *)((char *)&v35 + 2));
        v36 = v35;
        v35 = v1;
        v1 = *((char *)&v20 + 6);
        v24 = v20;
        v20 = v1;
        v3 = v31 ^ v15;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v1 = *((short *)((char *)&v42 + 4));
        v46 = v42;
        v42 = v1;
        v60 = *((short *)((char *)&v20 + 4));
        v22 = *((short *)((char *)&v20 + 6));
        v24 = v60;
        v3 = v15 * v35;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v2 = 7 & v9;
        v1 = v2 * 4;
        v1 |= v42;
        v42 = v1;
        v47 = *((short *)((char *)&v42 + 4));
        v42 = v47;
    }
    else
    {
        v1 = *((int *)((char *)&v42 + 4));
        v46 = v42;
        v42 = v1;
        v61 = v42;
        v42 = v46;
        v46 = v61;
        v7 = v20 >> 1;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v31 >> ((char)v4 & 63);
        v6 = v20 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v31 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v35;
        v35 = v1;
        v6 = *((long long *)&v42) >> 4;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 = *((long long *)&v42) >> ((char)v4 & 63);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v25;
        v25 = v1;
        v1 = v15 + v9;
        v42 = v1;
        v62 = v15;
        v15 = *((int *)((char *)&v15 + 4));
        v1 = v20 + v42;
        v31 = v1;
        v63 = *((char *)&v35 + 5);
        v39 = *((char *)&v35 + 7);
        v41 = v63;
        v18 = v62;
        v2 = 31 & v25;
        v1 = v2 * 8;
        v1 |= *((long long *)&v15);
        v15 = v1;
        v2 = 15 & v1;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v1 = v20 | v35;
        v9 = v1;
        v5 = v15 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v42 >> ((char)v2 & 63);
        v4 = v15 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v42 << ((char)v2 & 63);
        v1 |= v2;
        v49 = v1;
        v2 = 31 & v20;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
    }
    v3 = v42 - v49;
    v3 >>= 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v4 = v35 >> 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v31 >> ((char)v2 & 63);
    v0 = v1 << ((char)v0 & 63);
    v4 = v35 >> 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v31 >> ((char)v2 & 63);
    v4 = v42 - v49;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v6 = 7 & v25;
    v5 = 1 | v6;
    v4 = v20 >> ((char)v5 & 63);
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v15 + v9;
    v1 = v2 << ((char)v1 & 63);
    v2 = v15 + v9;
    v7 = 7 & v25;
    v6 = 1 | v7;
    v5 = v20 >> ((char)v6 & 63);
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v4 = 15 & v25;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v9 >> ((char)v2 & 63);
        v3 = 15 & v25;
        v2 = 1 | v3;
        v2 = v9 << ((char)v2 & 63);
        v1 |= v2;
        v49 = v1;
        v1 = *((char *)&v42 + 1);
        v43 = v42;
        v42 = v1;
        v64 = *((char *)&v42 + 2);
        v44 = *((char *)&v42 + 3);
        v45 = v64;
        v65 = *((char *)&v9 + 2);
        v10 = v9;
        v9 = v65;
        v2 = 31 & v9;
        v1 = v2 * 16;
        v1 |= v35;
        v35 = v1;
        v3 = v49 + v42;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v49;
        v49 = v1;
        v2 = 15 & v20;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v66 = *((char *)&v9 + 7);
        v14 = *((char *)&v9 + 5);
        v13 = v66;
        v9 = *((char *)&v9 + 3);
        v11 = v65;
        v67 = *((short *)((char *)&v35 + 6));
        v40 = *((short *)((char *)&v35 + 4));
        v38 = v67;
        v4 = v15 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v25 << ((char)v1 & 63);
        v5 = v15 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v25 >> ((char)v3 & 63);
        v1 |= v2;
        v31 = v1;
        v68 = v35;
        v35 = v40;
        v40 = v68;
        v69 = *((short *)((char *)&v15 + 4));
        v18 = *((short *)((char *)&v15 + 2));
        v16 = v69;
        v1 = *((short *)((char *)&v15 + 6));
        v19 = v15;
        v15 = v1;
        v70 = *((char *)&v25 + 5);
        v29 = *((char *)&v25 + 1);
        v26 = v70;
        v70 = *((char *)&v25 + 4);
        v28 = v29;
        v29 = v70;
        v71 = *((short *)&v42);
        v42 = *((short *)&v44);
        v44 = v71;
        v72 = *((char *)&v20 + 5);
        v23 = *((char *)&v20 + 4);
        v22 = v72;
        v73 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 6));
        v24 = v73;
        v73 = v20;
        v20 = *((short *)&v22);
        v22 = v73;
    }
    v74 = 0;
    while (true)
    {
        v0 = v74 < 7;
        if (!v0)
            break;
        v1 = *((int *)((char *)&v25 + 4));
        v28 = v25;
        v25 = v1;
        v1 = v74 * 8;
        v1 += &v9;
        v1 = *(v1);
        v3 = 1 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 += v2;
        v15 = v1;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 7 + v1;
        v1 = *(v1);
        v75 = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 7 + v0;
        v1 = v74 * 8;
        v1 += &v9;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v74 * 8;
        v0 += &v9;
        *(v0) = v75;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        v75 = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 3 + v0;
        *(v0) = v75;
        v1 = v74 * 8;
        v1 += &v9;
        v1 = *(v1);
        v76 = v1;
        v0 = v74 * 8;
        v0 += &v9;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 1;
        *(v0) = v76;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v7 = 1 + v74;
        v6 = v7 * 8;
        v6 += (char *)&v9;
        v6 = *(v6);
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 = v31 >> ((char)v4 & 63);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = 1 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        v77 = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 1;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 += &v9;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        *(v0) = v77;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v4 = v74 * 8;
        v4 += &v9;
        v4 = *(v4);
        v3 = v31 | v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = 1 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 63 & v42;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v1 = *((short *)((char *)&v49 + 4));
        v51 = v49;
        v49 = *((short *)((char *)&v49 + 2));
        v50 = v1;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 5 + v1;
        v1 = *(v1);
        v78 = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 5 + v0;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        *(v0) = v78;
        v79 = *((short *)((char *)&v31 + 4));
        v33 = *((short *)((char *)&v31 + 6));
        v34 = v79;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v80 = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v80;
        v0 = v74 * 8;
        v0 += &v9;
        v4 = 1 + v74;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v4 = v74 * 8;
        v4 += &v9;
        v4 = *(v4);
        v3 &= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v2 = v74 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 += &v9;
        v1 = *(v1);
        v81 = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        *(v0) = v81;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        v81 = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = &v0[1];
        *(v0) = v81;
        v5 = 1 + v74;
        v4 = v5 * 8;
        v4 += &v9;
        v4 = *(v4);
        v4 >>= 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v3 = 1 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v3 = 1 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v6 = 1 + v74;
        v5 = v6 * 8;
        v5 += (char *)&v9;
        v5 = *(v5);
        v5 >>= 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        v20 = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v4 = 1 + v74;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = 1 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 += &v9;
        v1 = *(v1);
        v82 = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = 1 + v74;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v74;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 1;
        *(v0) = v82;
        v1 = 1 + v74;
        v74 = v1;
    }
    v2 = 7 & v49;
    v1 = 1 | v2;
    v0 = v42 >> ((char)v1 & 63);
    v1 = v31 - v35;
    v0 &= v1;
    v3 = 7 & v15;
    v2 = 1 | v3;
    v1 = v9 >> ((char)v2 & 63);
    v5 = v25 + v20;
    v5 >>= 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = v25 + v20;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v5 = 7 & v15;
    v4 = 1 | v5;
    v3 = v9 >> ((char)v4 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v6 = v49 >> 2;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 = v35 >> ((char)v4 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v1 = v42 + v15;
        v20 = v1;
        v1 = v15 & v31;
        v31 = v1;
        v83 = *((char *)&v15 + 6);
        v19 = *((char *)&v15 + 3);
        v17 = v83;
        v1 = *((int *)((char *)&v15 + 4));
        v18 = v15;
        v15 = v1;
        v3 = v35 + v35;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v31;
        v31 = v1;
        v84 = *((char *)&v15 + 2);
        v16 = *((char *)&v15 + 3);
        v17 = v84;
        v6 = v49 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v49 << ((char)v3 & 63);
        v7 = v49 >> 1;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v49 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v35;
        v35 = v1;
        v1 = *((short *)((char *)&v26 + 3));
        v28 = v25;
        v25 = v1;
        v85 = *((char *)&v35 + 4);
        v38 = *((char *)&v35 + 6);
        v40 = v85;
        v1 = v49 | v35;
        v42 = v1;
        v86 = v20;
        v20 = *((short *)((char *)&v20 + 4));
        v22 = v86;
    }
    v74 = 0;
    while (true)
    {
        v0 = v74 < 6;
        if (!v0)
            break;
        v1 = *((short *)((char *)&v20 + 4));
        v22 = (short)v20;
        v20 = v1;
        v2 = 2 + v74;
        v1 = v2 * 8;
        v1 += &v9;
        v1 = *(v1);
        v3 = 2 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v2 * v1;
        v49 = v1;
        v3 = v74 * 8;
        v3 += &v9;
        v3 = *(v3);
        v5 = 7 & v25;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v1 = v74 * 8;
        v1 += &v9;
        v1 = *(v1);
        v5 = v74 * 8;
        v5 += (char *)&v9;
        v5 = *(v5);
        v5 >>= 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v4 = v74 * 8;
        v4 += &v9;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v3 = v74 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v20 = v1;
        v1 = 2 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v3 = v74 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v3 = 2 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v74 * 8;
        v0 += &v9;
        v3 = v74 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v2 = v74 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v74 * 8;
        v0 += &v9;
        v4 = 2 + v74;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v2 = v74 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v1 = v31 | v9;
        *(v0) = v1;
        v0 = v74 * 8;
        v0 += &v9;
        v3 = v74 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v2 = v74 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v74;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v3 = (char *)v3 + v42;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v31;
        v31 = v1;
        v87 = v9;
        v9 = *((short *)((char *)&v9 + 4));
        v12 = v87;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        v88 = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = &v0[1];
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        *(v0) = v88;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        v88 = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = &v0[1];
        *(v0) = v88;
        v0 = v74 * 8;
        v0 += &v9;
        v7 = v74 * 8;
        v7 += &v9;
        v7 = *(v7);
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v15 >> ((char)v4 & 63);
        v6 = v74 * 8;
        v6 += (char *)&v9;
        v6 = *(v6);
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v15 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v2 = v74 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v74 * 8;
        v3 += &v9;
        v3 = *(v3);
        v4 = v74 * 8;
        v4 += &v9;
        v4 = *(v4);
        v3 += v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v25;
        v25 = v1;
        v0 = v74 * 8;
        v0 += &v9;
        v1 = v74 * 8;
        v1 += &v9;
        v1 = *(v1);
        v1 = v15 * v1;
        *(v0) = v1;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 3 + v1;
        v1 = *(v1);
        v89 = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 3 + v0;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        *(v0) = v89;
        v1 = v74 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 7 + v1;
        v1 = *(v1);
        v90 = v1;
        v0 = v74 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 7 + v0;
        v1 = v74 * 8;
        v1 += &v9;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v74 * 8;
        v0 += &v9;
        *(v0) = v90;
        v1 = 2 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v3 = v74 * 8;
        v3 += &v9;
        v3 = *(v3);
        v8 = 2 + v74;
        v7 = v8 * 8;
        v7 += &v9;
        v7 = *(v7);
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 >>= (char)v4 & 63;
        v7 = 2 + v74;
        v6 = v7 * 8;
        v6 += (char *)&v9;
        v6 = *(v6);
        v5 = 15 & v6;
        v4 = 1 | v5;
        v5 = v74 * 8;
        v5 += (char *)&v9;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v3 = 2 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v74;
        v0 = v1 * 8;
        v0 += &v9;
        v4 = 2 + v74;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v3 = 2 + v74;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v74 * 8;
        v0 += &v9;
        v4 = 2 + v74;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v4 = v74 * 8;
        v4 += &v9;
        v4 = *(v4);
        v3 = v4 * v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v2 = v74 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v74;
        v74 = v1;
    }
    v91 = *((char *)&v25 + 3);
    v27 = *((char *)&v25 + 7);
    v30 = v91;
    v1 = v20 & v49;
    v49 = v1;
    v2 = 31 & v20;
    v1 = v2 * 16;
    v1 |= v20;
    v20 = v1;
    v0 = v49 + v42;
    v4 = v35 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v31 << ((char)v1 & 63);
    v5 = v35 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v31 >> ((char)v3 & 63);
    v1 |= v2;
    v0 &= v1;
    v3 = v20 - v25;
    v3 >>= 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v5 = v15 >> 4;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 <= v0;
    if (v0)
    {
        v92 = v35;
        v35 = *((int *)((char *)&v35 + 4));
        v38 = v92;
        v93 = *((char *)&v38 + 2);
        v40 = *((char *)&v38 + 1);
        v39 = v93;
        v2 = 15 & v9;
        v1 = v2 * 8;
        v1 |= v25;
        v25 = v1;
        v2 = 7 & v9;
        v1 = 1 | v2;
        v1 = v31 << ((char)v1 & 63);
        v15 = v1;
        v1 = v20 - v42;
        v9 = v1;
        v3 = v31 - v25;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v3 = v42 + v31;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v31;
        v31 = v1;
        v1 = v38;
        v38 = v35;
        v35 = v1;
        v94 = v31;
        v31 = *((short *)((char *)&v31 + 2));
        v32 = v94;
        v1 = *((char *)&v35 + 3);
        v37 = v35;
        v35 = v1;
        v4 = v20 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v9 << ((char)v1 & 63);
        v5 = v20 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v9 >> ((char)v3 & 63);
        v1 |= v2;
        v49 = v1;
        v3 = v25 + v1;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v1 = *((long long *)&v35) - v9;
        v25 = v1;
        v15 = *((char *)&v15 + 2);
        v1 = v31 + v31;
        v9 = v1;
        v1 = v20 - *((long long *)&v35);
        v42 = v1;
        v1 = *((int *)((char *)&v20 + 4));
        v22 = v20;
        v20 = v1;
        v95 = v20;
        v20 = v22;
        v22 = v95;
        v2 = 15 & v9;
        v1 = v2 * 8;
        v1 |= *((long long *)&v35);
        v35 = v1;
        v2 = 15 & v35;
        v1 = v2 * 8;
        v1 |= v9;
        v9 = v1;
    }
    else
    {
        v5 = v31 >> 1;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v25 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v49;
        v49 = v1;
        v96 = *((short *)((char *)&v9 + 2));
        v10 = *((short *)((char *)&v9 + 4));
        v12 = v96;
        v96 = v9;
        v9 = v10;
        v10 = v96;
        v4 = v1 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v35 << ((char)v1 & 63);
        v5 = v49 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v35 >> ((char)v3 & 63);
        v1 |= v2;
        v15 = v1;
        v5 = v25 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v49 >> ((char)v2 & 63);
        v4 = v25 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v49 << ((char)v2 & 63);
        v1 |= v2;
        v20 = v1;
        v1 = v20 + v9;
        v35 = v1;
        v2 = 15 & v35;
        v1 = v2 * 4;
        v1 |= v35;
        v35 = v1;
        v2 = 15 & v35;
        v1 = v2 * 4;
        v1 |= v35;
        v35 = v1;
        v2 = 15 & v35;
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v2 = 15 & v25;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v5 = v35 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v15 >> ((char)v2 & 63);
        v4 = v35 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v15 << ((char)v2 & 63);
        v1 |= v2;
        v20 = v1;
        v2 = 63 & v15;
        v1 = v2 * 16;
        v1 |= v49;
        v49 = v1;
        v36 = *((short *)((char *)&v35 + 4));
        v5 = v9 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v15 >> ((char)v2 & 63);
        v4 = v9 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v15 << ((char)v2 & 63);
        v1 |= v2;
        v15 = v1;
        v35 = *((char *)&v36 + 1);
    }
    v0 = v99;
    v1 = v35 + v31;
    v5 = v49 + v42;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = v49 + v42;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v35 + v31;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v3 = 7 & v15;
    v2 = 1 | v3;
    v2 = v9 << ((char)v2 & 63);
    v3 = v25 + v20;
    v2 = v3 ^ v2;
    v1 += v2;
    *(v0) = v1;
    return 0;
}
