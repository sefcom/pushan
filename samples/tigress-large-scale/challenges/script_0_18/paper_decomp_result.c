int VM_1()
{
    unsigned long v0;  // [bp-0x1c0], Other Possible Types: unsigned int, unsigned short, char, unsigned long long *, char *, unsigned short *
    unsigned long v1;  // [bp-0x1b8], Other Possible Types: unsigned long long, char *, unsigned short *, unsigned long long *
    unsigned long long v2;  // [bp-0x1b0], Other Possible Types: unsigned long, unsigned long long *, unsigned short *, char *
    unsigned long long v3;  // [bp-0x1a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x190], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x188]
    unsigned long v8;  // [bp-0xb8], Other Possible Types: unsigned int, unsigned long long
    char v9;  // [bp-0xb7]
    unsigned short v10;  // [bp-0xb6]
    unsigned int v11;  // [bp-0xb4]
    char v12;  // [bp-0xb3]
    unsigned short v13;  // [bp-0xb2]
    char v14;  // [bp-0xb1]
    unsigned long v15;  // [bp-0xb0], Other Possible Types: unsigned long long, char, unsigned short
    char v16;  // [bp-0xaf]
    char v17;  // [bp-0xae], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0xac]
    unsigned long v19;  // [bp-0xa8], Other Possible Types: unsigned long long, char
    char v20;  // [bp-0xa1]
    unsigned long v21;  // [bp-0xa0], Other Possible Types: unsigned int, unsigned long long
    unsigned short v22;  // [bp-0x9e]
    unsigned int v23;  // [bp-0x9c]
    char v24;  // [bp-0x9b]
    unsigned short v25;  // [bp-0x9a]
    char v26;  // [bp-0x99]
    unsigned long v27;  // [bp-0x98], Other Possible Types: unsigned short, unsigned long long
    unsigned short v28;  // [bp-0x96]
    unsigned short v29;  // [bp-0x94]
    unsigned short v30;  // [bp-0x92]
    unsigned long v31;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int
    unsigned int v32;  // [bp-0x8c]
    unsigned long v33;  // [bp-0x88], Other Possible Types: unsigned long long, char
    char v34;  // [bp-0x87]
    unsigned short v35;  // [bp-0x86], Other Possible Types: char
    char v36;  // [bp-0x85]
    char v37;  // [bp-0x84], Other Possible Types: unsigned short
    char v38;  // [bp-0x83]
    char v39;  // [bp-0x82]
    char v40;  // [bp-0x81]
    unsigned long v41;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v42;  // [bp-0x7e]
    char v43;  // [bp-0x7d]
    char v44;  // [bp-0x7c], Other Possible Types: unsigned int
    char v45;  // [bp-0x7a], Other Possible Types: unsigned short
    char v46;  // [bp-0x79]
    unsigned long long v47;  // [bp-0x78]
    unsigned short v48;  // [bp-0x70]
    char v49;  // [bp-0x6e]
    char v50;  // [bp-0x6d]
    char v51;  // [bp-0x6c]
    unsigned short v52;  // [bp-0x6a]
    unsigned short v53;  // [bp-0x68]
    char v54;  // [bp-0x65]
    unsigned int v55;  // [bp-0x60]
    unsigned short v56;  // [bp-0x5c]
    char v57;  // [bp-0x5a]
    char v58;  // [bp-0x4d]
    unsigned int v59;  // [bp-0x4c]
    unsigned int v60;  // [bp-0x46]
    char v61;  // [bp-0x42]
    unsigned short v62;  // [bp-0x40]
    char v63;  // [bp-0x3e]
    unsigned short v64;  // [bp-0x3c]
    unsigned short v65;  // [bp-0x38]
    unsigned short v66;  // [bp-0x36]
    unsigned short v67;  // [bp-0x34]
    unsigned int v68;  // [bp-0x30]
    char v69;  // [bp-0x26]
    char v70;  // [bp-0x1e]
    unsigned int v71;  // [bp-0x1a]
    unsigned long long *v73;  // rdi
    unsigned long long *v74;  // rsi

    v8 = (*(v73) >> 55 | *(v73) * 0x200) * 0x20000000000000 | (*(v73) >> 55 | *(v73) * 0x200) >> 11;
    v15 = __ROR__((*(v73) >> 55 | *(v73) * 0x200) * 0x20000000000000 | (*(v73) >> 55 | *(v73) * 0x200) >> 11, 7) | *(v73);
    v19 = *(v73) - 763762759;
    v21 = *(v73) * ((*(v73) >> 55 | *(v73) * 0x200) * 0x20000000000000 | (*(v73) >> 55 | *(v73) * 0x200) >> 11) * ((__ROR__((*(v73) >> 55 | *(v73) * 0x200) * 0x20000000000000 | (*(v73) >> 55 | *(v73) * 0x200) >> 11, 7) | *(v73)) << ((char)(64 - (1 | 15 & *(v73) - 763762759 >> 4)) & 63) | (__ROR__((*(v73) >> 55 | *(v73) * 0x200) * 0x20000000000000 | (*(v73) >> 55 | *(v73) * 0x200) >> 11, 7) | *(v73)) >> ((char)(1 | 15 & *(v73) - 763762759 >> 4) & 63));
    v27 = ...;
    v31 = ...;
    v33 = ...;
    v41 = 599341576 + *(v73);
    v47 = 1;
    while (true)
    {
        v0 = v47 < 7;
        if (!v0)
            break;
        v5 = v21 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v19 >> ((char)v2 & 63);
        v4 = v21 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v19 << ((char)v2 & 63);
        v1 |= v2;
        v31 = v1;
        v5 = 1 + v47;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v41;
        v41 = v1;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 6 + v1;
        v0 = *(v0);
        v48 = v0;
        v3 = v47 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v48;
        v3 = v47 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v48 = v0;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v0;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v48;
        v2 = v47 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v3 = v41 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        *(v0) = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v6 = v27 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v6 = v47 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v6 = v47 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v7 = v27 >> 4;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 >>= (char)v5 & 63;
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v49 = *((char *)&v21 + 7);
        v26 = *((char *)&v21 + 5);
        v24 = v49;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v5 = -1 + v47;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v6 = 1 + v47;
        v6 *= 8;
        v5 = v6;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v3 += v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 3 + v1;
        v0 = *(v0);
        v50 = v0;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 1 + v1;
        v0 = *(v0);
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 3 + v2;
        *(v1) = v0;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 1 + v2;
        *(v1) = v50;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v51 = v0;
        v3 = v47 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v51;
        v2 = v47 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v3 = v47 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v7 = v47 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v8;
        v5 = *(v5);
        v5 >>= 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v6 = v47 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v5 = v47 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v5 = v47 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v6 = v8 >> 1;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v47;
        v47 = v1;
    }
    v3 = v31 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v27 << ((char)v0 & 63);
    v4 = v31 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v27 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v41 ^ v33;
    v0 -= v1;
    v5 = 7 & v21;
    v4 = 1 | v5;
    v3 = v19 >> ((char)v4 & 63);
    v3 >>= 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v15 | v8;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 != v0;
    if (v0)
    {
        v52 = *((short *)((char *)&v15 + 2));
        v17 = *((short *)((char *)&v15 + 4));
        v18 = v52;
        v3 = v21 & v41;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v2 = 15 & v8;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
        v2 = 15 & v31;
        v1 = v2 * 8;
        v1 |= v19;
        v19 = v1;
        v2 = 63 & v21;
        v1 = v2 * 16;
        v1 |= v33;
        v33 = v1;
        v53 = *((short *)((char *)&v27 + 2));
        v28 = *((short *)((char *)&v27 + 4));
        v29 = *((short *)((char *)&v27 + 6));
        v30 = v53;
        v1 = v15 | v1;
        v41 = v1;
        v2 = 31 & v27;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v15 = *((char *)&v15 + 5);
        v3 = v8 + v33;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v33;
        v33 = v1;
        v54 = *((char *)&v8 + 7);
        v14 = *((char *)&v8 + 5);
        v12 = v54;
        v54 = *((char *)&v8 + 1);
        v9 = v14;
        v14 = v54;
        v4 = v31 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v33 << ((char)v1 & 63);
        v5 = v31 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v33 >> ((char)v3 & 63);
        v1 |= v2;
        v31 = v1;
        v1 *= v41;
        v21 = v1;
        v0 = v29;
        v29 = v27;
        v27 = v0;
    }
    v3 = v41 | v33;
    v3 >>= 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v31 | v27;
    v0 = v1 << ((char)v0 & 63);
    v1 = v31 | v27;
    v4 = v41 | v33;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v8 - v15;
    v4 = v19 * v21;
    v4 >>= 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = v8 * v21;
        v41 = v1;
        v55 = *((int *)((char *)&v8 + 4));
        v11 = v8;
        v8 = v55;
        v55 = v8;
        v8 = v11;
        v11 = v55;
        v56 = *((short *)((char *)&v8 + 2));
        v10 = *((short *)((char *)&v11 + 2));
        v13 = v56;
        v2 = 31 & v19;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v2 = 7 & v1;
        v1 = v2 * 4;
        v1 |= v33;
        v33 = v1;
        v1 = v41 * *((long long *)&v8);
        v8 = v1;
        v57 = *((char *)&v33 + 4);
        v37 = *((char *)&v33 + 5);
        v38 = v57;
        v0 = *((char *)&v33 + 6);
        v39 = v33;
        v33 = v0;
        v2 = 15 & v33;
        v1 = v2 * 8;
        v1 |= v19;
        v19 = v1;
        v1 = v8 - v31;
        v31 = v1;
        v1 = v19 + v1;
        v0 = *((int *)((char *)&v41 + 4));
        v44 = v41;
        v41 = v0;
        v0 = *((short *)((char *)&v27 + 4));
        v29 = v27;
        v27 = v0;
        v3 = v1 + v31;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v2 = 15 & v8;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v7 = v33 >> 1;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v33 >> ((char)v4 & 63);
        v6 = v33 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v33 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v2 = 15 & v8;
        v1 = v2 * 4;
        v1 |= v33;
        v33 = v1;
        v1 = v27 & v21;
        v15 = v1;
        v19 = *((char *)&v19 + 5);
        v58 = *((char *)&v41 + 3);
        v43 = *((char *)&v44 + 3);
        v46 = v58;
        v58 = *((char *)&v44 + 2);
        v45 = v44;
        v44 = v58;
        v3 = *((long long *)&v41) + *((long long *)&v41);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= *((long long *)&v41);
        v41 = v1;
        v59 = *((int *)((char *)&v8 + 4));
        v11 = v8;
        v8 = v59;
    }
    v2 = 15 & v21;
    v1 = v2 * 8;
    v1 |= v19;
    v19 = v1;
    v4 = v31 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v31 << ((char)v1 & 63);
    v5 = v31 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v31 >> ((char)v3 & 63);
    v1 |= v2;
    v21 = v1;
    v1 = v19 | v21;
    v21 = v1;
    v2 = 15 & v19;
    v1 = v2 * 8;
    v1 |= v41;
    v41 = v1;
    v60 = v21;
    v21 = *((int *)((char *)&v21 + 4));
    v23 = v60;
    v0 = v23;
    v23 = v21;
    v21 = v0;
    v2 = 31 & v27;
    v1 = v2 * 16;
    v1 |= v41;
    v41 = v1;
    v6 = 15 & v41;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v33 >> ((char)v4 & 63);
    v5 = 15 & v41;
    v4 = 1 | v5;
    v4 = v33 << ((char)v4 & 63);
    v3 |= v4;
    v3 >>= 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v31 + v27;
    v0 = v1 << ((char)v0 & 63);
    v1 = v31 + v27;
    v7 = 15 & v41;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v33 >> ((char)v5 & 63);
    v6 = 15 & v41;
    v5 = 1 | v6;
    v5 = v33 << ((char)v5 & 63);
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v5 = v15 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v8 >> ((char)v2 & 63);
    v4 = v15 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v8 << ((char)v2 & 63);
    v1 |= v2;
    v5 = *((long long *)&v21) + v19;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = *((long long *)&v21) + v19;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v7 = v15 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v8 >> ((char)v4 & 63);
    v6 = v15 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v8 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v61 = *((char *)&v33 + 7);
        v40 = *((char *)&v33 + 5);
        v38 = v61;
        v62 = v15;
        v15 = *((short *)((char *)&v15 + 4));
        v18 = v62;
        v2 = 63 & v15;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v63 = *((char *)&v33 + 2);
        v35 = *((char *)&v33 + 4);
        v37 = v63;
        v63 = *((char *)&v33 + 1);
        v34 = *((char *)&v33 + 3);
        v36 = v63;
        v1 |= v31;
        v21 = v1;
        v64 = *((short *)&v35);
        v35 = *((short *)&v37);
        v37 = v64;
        v3 = v21 + v15;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v33;
        v33 = v1;
        v5 = v1 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v21 >> ((char)v2 & 63);
        v4 = v33 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v21 << ((char)v2 & 63);
        v1 |= v2;
        v27 = v1;
        v2 = 31 & v8;
        v1 = v2 * 16;
        v1 |= v31;
        v31 = v1;
        v0 = *((short *)((char *)&v41 + 2));
        v42 = v41;
        v41 = v0;
        v4 = v21 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v27 >> ((char)v2 & 63);
        v15 = v1;
        v1 = v21 + v33;
        v33 = v1;
        v3 = v19 | v27;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v2 = 31 & v41;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v5 = v15 >> 1;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v21 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v33;
        v33 = v1;
        v5 = v8 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v4 = v8 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v33 << ((char)v2 & 63);
        v1 |= v2;
        v1 &= v19;
        v27 = v1;
        v65 = v42;
        v42 = *((short *)((char *)&v41 + 6));
        v45 = v65;
        v3 = v21 - v19;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v31;
        v31 = v1;
        v1 ^= v21;
        v15 = v1;
        v1 = v41 ^ v8;
        v19 = v1;
        v3 = v8 * v1;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v41;
        v41 = v1;
        v66 = *((short *)((char *)&v21 + 6));
        v25 = *((short *)((char *)&v21 + 2));
        v22 = v66;
        v6 = v8 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v15 << ((char)v3 & 63);
        v7 = v8 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v15 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v3 = v33 + v15;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
    }
    v0 = v19 * v21;
    v1 = v15 + v8;
    v0 &= v1;
    v5 = v41 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v33 >> ((char)v2 & 63);
    v4 = v41 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v33 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v31 + v27;
    v1 += v2;
    v0 = v0 < v1;
    if (v0)
    {
        v67 = *((short *)((char *)&v27 + 2));
        v28 = *((short *)((char *)&v27 + 6));
        v30 = v67;
        v3 = v33 * v33;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v31;
        v31 = v1;
        v3 = v8 * v33;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v31;
        v31 = v1;
        v1 = v33 + v8;
        v15 = v1;
        v1 *= v27;
        v19 = v1;
        v2 = 31 & v15;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        v7 = v15 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v21 >> ((char)v4 & 63);
        v6 = v15 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v21 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v68 = v21;
        v21 = *((int *)((char *)&v21 + 4));
        v23 = v68;
        v0 = v23;
        v23 = v21;
        v21 = v0;
        v2 = 15 & v31;
        v1 = v2 * 8;
        v1 |= v31;
        v31 = v1;
        v2 = 7 & v19;
        v1 = v2 * 4;
        v1 |= *((long long *)&v21);
        v21 = v1;
        v2 = 15 & v19;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
        v0 = *((char *)&v19 + 7);
        v20 = v19;
        v19 = v0;
        v0 = *((int *)((char *)&v21 + 4));
        v23 = v21;
        v21 = v0;
        v1 = v31 ^ *((long long *)&v21);
        v21 = v1;
        v69 = *((char *)&v15 + 1);
        v16 = *((char *)&v15 + 2);
        v17 = v69;
        v0 = *((int *)((char *)&v21 + 4));
        v23 = v21;
        v21 = v23;
        v23 = v0;
        v70 = *((char *)&v8 + 5);
        v12 = *((char *)&v8 + 1);
        v9 = v70;
        v2 = 7 & v33;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v2 = 7 & v19;
        v1 = 1 | v2;
        v1 = v27 << ((char)v1 & 63);
        v41 = v1;
    }
    v0 = v33 - v41;
    v5 = v31 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v27 >> ((char)v2 & 63);
    v4 = v31 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v27 << ((char)v2 & 63);
    v1 |= v2;
    v0 += v1;
    v1 = v8 * v15;
    v6 = 7 & v21;
    v5 = 1 | v6;
    v5 = v19 << ((char)v5 & 63);
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v5 = 7 & v21;
    v4 = 1 | v5;
    v4 = v19 << ((char)v4 & 63);
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v8 * v15;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v15 | v31;
        v19 = v1;
        v5 = v41 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v41 >> ((char)v2 & 63);
        v4 = v41 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v41 << ((char)v2 & 63);
        v1 |= v2;
        v41 = v1;
        v5 = v21 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v19 >> ((char)v2 & 63);
        v4 = v21 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v19 << ((char)v2 & 63);
        v1 |= v2;
        v19 = v1;
        v3 = v27 | v33;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v4 = 15 & v19;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v41 >> ((char)v2 & 63);
        v3 = 15 & v19;
        v2 = 1 | v3;
        v2 = v41 << ((char)v2 & 63);
        v1 |= v2;
        v33 = v1;
        v4 = v19 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v27 << ((char)v1 & 63);
        v5 = v19 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v27 >> ((char)v3 & 63);
        v1 |= v2;
        v21 = v1;
        v2 = 31 & v33;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v4 = v19 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v19 << ((char)v1 & 63);
        v5 = v19 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v19 >> ((char)v3 & 63);
        v1 |= v2;
        v31 = v1;
        v3 = 15 & v33;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v21 << ((char)v1 & 63);
        v4 = 15 & v33;
        v3 = 1 | v4;
        v2 = v21 >> ((char)v3 & 63);
        v1 |= v2;
        v41 = v1;
    }
    else
    {
        v71 = v31;
        v31 = *((int *)((char *)&v31 + 4));
        v32 = v71;
        v3 = v19 * v33;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v27;
        v27 = v1;
    }
    v1 = v41 ^ v33;
    v6 = v31 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v27 >> ((char)v3 & 63);
    v5 = v31 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v27 << ((char)v3 & 63);
    v2 |= v3;
    v1 |= v2;
    v2 = v8 - v15;
    v5 = v21 >> 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v3 = v19 << ((char)v3 & 63);
    v2 = v3 ^ v2;
    v1 += v2;
    *(v74) = v1;
    return 0;
}
