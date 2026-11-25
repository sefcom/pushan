int VM_1()
{
    unsigned int v0;  // [bp-0x2c0], Other Possible Types: unsigned long
    unsigned long long v1;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x2b0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x2a8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2a0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x280]
    unsigned long v9;  // [bp-0xb8], Other Possible Types: unsigned int, char
    char v10;  // [bp-0xb6]
    char v11;  // [bp-0xb5]
    unsigned int v12;  // [bp-0xb4]
    char v13;  // [bp-0xb3]
    char v14;  // [bp-0xb2]
    char v15;  // [bp-0xb1]
    unsigned long long v16;  // [bp-0xb0], Other Possible Types: unsigned short, unsigned int, unsigned long
    unsigned int v17;  // [bp-0xac], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0xaa]
    unsigned long long v19;  // [bp-0xa8], Other Possible Types: unsigned long
    unsigned short v20;  // [bp-0xa6]
    unsigned short v21;  // [bp-0xa2]
    unsigned long v22;  // [bp-0xa0], Other Possible Types: char, unsigned long long
    char v23;  // [bp-0x9f]
    unsigned short v24;  // [bp-0x9e]
    char v25;  // [bp-0x9d]
    unsigned short v26;  // [bp-0x9c], Other Possible Types: char
    char v27;  // [bp-0x9b]
    unsigned short v28;  // [bp-0x9a], Other Possible Types: char
    unsigned long v29;  // [bp-0x98], Other Possible Types: unsigned short
    unsigned short v30;  // [bp-0x96]
    unsigned short v31;  // [bp-0x94]
    unsigned short v32;  // [bp-0x92]
    unsigned long v33;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short
    unsigned short v34;  // [bp-0x8e]
    unsigned short v35;  // [bp-0x8c]
    unsigned long long v36;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long, char
    char v37;  // [bp-0x87]
    char v38;  // [bp-0x85]
    unsigned int v39;  // [bp-0x84]
    char v40;  // [bp-0x83]
    unsigned long v41;  // [bp-0x80], Other Possible Types: unsigned long long
    unsigned short v42;  // [bp-0x76]
    unsigned int v43;  // [bp-0x74]
    unsigned short v44;  // [bp-0x70]
    unsigned short v45;  // [bp-0x6e]
    unsigned short v46;  // [bp-0x6c]
    unsigned int v47;  // [bp-0x68]
    char v48;  // [bp-0x5c]
    char v49;  // [bp-0x5b]
    unsigned short v50;  // [bp-0x5a]
    char v51;  // [bp-0x54]
    char v52;  // [bp-0x53]
    char v53;  // [bp-0x52]
    unsigned short v54;  // [bp-0x50]
    unsigned int v55;  // [bp-0x48]
    unsigned short v56;  // [bp-0x44]
    char v57;  // [bp-0x41]
    unsigned short v58;  // [bp-0x3e]
    unsigned short v59;  // [bp-0x34]
    char v60;  // [bp-0x32]
    unsigned long long *v62;  // rdi
    unsigned long long *v63;  // rsi

    v9 = *(v62) * 0x2000000000000 | *(v62) >> 15;
    v22 = 975831835 + *(v62);
    v33 = *(v62) >> 57 | *(v62) * 128;
    v36 = *(v62) << ((char)(1 | 7 & (*(v62) * 0x8000000000000 | *(v62) >> 13) >> 1) & 63);
    v29 = (7 & (*(v62) * 0x8000000000000 | *(v62) >> 13) + (__ROR__(*(v62) * 0x2000000000000 | *(v62) >> 15, 59) | *(v62))) * 4 | *(v62) * 0x8000000000000 | *(v62) >> 13;
    v16 = (31 & 975831835 + *(v62)) * 16 | __ROR__(*(v62) * 0x2000000000000 | *(v62) >> 15, 59) | *(v62);
    v19 = (*(v62) >> 57 | *(v62) * 128) << ((char)(64 - (1 | 15 & ((7 & (*(v62) * 0x8000000000000 | *(v62) >> 13) + (__ROR__(*(v62) * 0x2000000000000 | *(v62) >> 15, 59) | *(v62))) * 4 | *(v62) * 0x8000000000000 | *(v62) >> 13))) & 63) | (*(v62) >> 57 | *(v62) * 128) >> ((char)(1 | 15 & ((7 & (*(v62) * 0x8000000000000 | *(v62) >> 13) + (__ROR__(*(v62) * 0x2000000000000 | *(v62) >> 15, 59) | *(v62))) * 4 | *(v62) * 0x8000000000000 | *(v62) >> 13)) & 63);
    v41 = (7 & ((31 & 975831835 + *(v62)) * 16 | __ROR__(*(v62) * 0x2000000000000 | *(v62) >> 15, 59) | *(v62)) + (*(v62) >> 57 | *(v62) * 128)) * 4 | (*(v62) * 0x800000000000000 | *(v62) >> 5) * 0x80000000000000 | (*(v62) * 0x800000000000000 | *(v62) >> 5) >> 9;
    v0 = ...;
    if (!v0)
    {
        v48 = *((char *)&v9 + 3);
        v11 = *((char *)&v9 + 5);
        v13 = v48;
        v1 = v33 - v36;
        v33 = v1;
        v49 = v9;
        v9 = *((char *)&v9 + 2);
        v10 = v49;
        v50 = *((short *)((char *)&v22 + 6));
        v28 = *((short *)((char *)&v22 + 2));
        v24 = v50;
        v3 = v9 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v16 << ((char)v3 & 63);
        v5 = v9 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v16 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v16;
        v16 = v1;
        v0 = *((int *)((char *)&v16 + 4));
        v17 = v16;
        v16 = v0;
        v3 = v33 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v9 >> ((char)v3 & 63);
        v5 = v33 >> 3;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v9 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v36;
        v36 = v1;
        v51 = v36;
        v36 = *((char *)&v36 + 3);
        v38 = v51;
        v51 = *((char *)&v36 + 5);
        v40 = *((char *)&v36 + 1);
        v37 = v51;
        v2 = 63 & v19;
        v2 *= 16;
        v1 = v2 | v36;
        v36 = v1;
        v1 = v9 | *((long long *)&v16);
        v19 = v1;
        v52 = *((char *)&v24 + 1);
        v25 = v28;
        v28 = v52;
        v3 = 15 & v36;
        v3 = 1 | v3;
        v2 = v36 >> ((char)v3 & 63);
        v5 = 15 & v36;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v36 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v41;
        v41 = v1;
        v2 = 15 & v33;
        v2 *= 8;
        v1 = v2 | v22;
        v2 = 31 & v41;
        v2 *= 8;
        v1 = v2 | v1;
        v2 = 15 & v29;
        v2 *= 4;
        v1 = v2 | v1;
        v22 = v1;
        v1 = v19 * v41;
        v41 = v1;
        v1 = v22 + v22;
        v22 = v1;
    }
    else
    {
        v1 = v29 * v22;
        v33 = v1;
        v42 = v16;
        v16 = *((short *)((char *)&v16 + 4));
        v17 = v42;
        v1 = *((short *)((char *)&v16 + 6));
        v18 = v16;
        v16 = v1;
        v2 = v9 - v29;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v19;
        v19 = v1;
        v43 = v36;
        v36 = *((int *)((char *)&v36 + 4));
        v39 = v43;
        v1 += *((long long *)&v36);
        v29 = v1;
        v2 = v1 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v22 >> ((char)v2 & 63);
        v4 = v29 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v22 << ((char)v3 & 63);
        v1 = v2 | v1;
        v9 = v1;
        v2 = 31 & v1;
        v2 *= 8;
        v1 = v2 | v16;
        v2 = v1 & v9;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | *((long long *)&v36);
        v36 = v1;
        v44 = *((short *)((char *)&v19 + 6));
        v21 = *((short *)((char *)&v19 + 2));
        v20 = v44;
        v1 = v9 | v33;
        v29 = v1;
        v1 = *((short *)((char *)&v29 + 4));
        v31 = v29;
        v45 = *((short *)((char *)&v29 + 6));
        v29 = *((short *)((char *)&v29 + 2));
        v32 = v1;
        v46 = v31;
        v31 = v45;
        v30 = v46;
        v47 = v36;
        v36 = *((int *)((char *)&v36 + 4));
        v39 = v47;
        v2 = 15 & v9;
        v2 *= 8;
        v1 = v2 | v33;
        v33 = v1;
        v1 = v41 & v19;
        v19 = v1;
        v2 = 15 & v1;
        v2 *= 4;
        v1 = v2 | *((long long *)&v36);
        v36 = v1;
        v1 = v19 - *((long long *)&v29);
        v29 = v1;
        v2 = 63 & v19;
        v2 *= 16;
        v1 = v2 | v9;
        v9 = v1;
        v3 = v41 >> 4;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 = v41 >> ((char)v3 & 63);
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v33 = *((short *)((char *)&v33 + 6));
    }
    v2 = 31 & v33;
    v2 *= 8;
    v1 = v2 | v19;
    v19 = v1;
    v1 = v29 | v36;
    v16 = v1;
    v2 = 31 & v9;
    v2 *= 16;
    v1 = v2 | v41;
    v41 = v1;
    v0 = v33 & v29;
    v1 = v36 * v1;
    v1 >>= 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v22 | v19;
    v3 = 7 & v16;
    v3 = 1 | v3;
    v2 = v9 >> ((char)v3 & 63);
    v1 += v2;
    v0 = v1 != v0;
    if (v0)
    {
        v53 = *((char *)&v22 + 4);
        v26 = *((char *)&v22 + 5);
        v27 = v53;
        v54 = v29;
        v29 = *((short *)((char *)&v29 + 4));
        v31 = v54;
        v1 = *((short *)((char *)&v33 + 2));
        v34 = v33;
        v33 = v1;
        v1 = v16 - v29;
        v9 = v1;
        v3 = v41 >> 2;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 = v33 << ((char)v3 & 63);
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v22;
        v22 = v1;
        v3 = 15 & v19;
        v3 = 1 | v3;
        v2 = v36 >> ((char)v3 & 63);
        v5 = 15 & v19;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v36 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v36;
        v36 = v1;
        v55 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v12 = v55;
        v55 = v12;
        v12 = v9;
        v9 = v55;
        v2 = v1 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v16 >> ((char)v2 & 63);
        v4 = v36 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v16 << ((char)v3 & 63);
        v1 = v2 | v1;
        v33 = v1;
        v56 = *((short *)((char *)&v33 + 2));
        v34 = *((short *)((char *)&v33 + 4));
        v35 = v56;
        v2 = 63 & *((long long *)&v9);
        v2 *= 16;
        v1 = v2 | v33;
        v33 = v1;
        v2 = 15 & v29;
        v2 *= 4;
        v1 = v2 | *((long long *)&v9);
        v9 = v1;
        v1 = v41 * v29;
        v16 = v1;
        v1 = v9 + v22;
        v29 = v1;
        v3 = v41 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v36 >> ((char)v3 & 63);
        v5 = v41 >> 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v36 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v19;
        v19 = v1;
        v1 = v9 * v29;
        v29 = v1;
        v3 = v22 >> 3;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 = v33 >> ((char)v3 & 63);
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v33;
        v33 = v1;
    }
    else
    {
        v1 = v19 + v16;
        v16 = v1;
        v57 = *((char *)&v9 + 7);
        v15 = *((char *)&v9 + 6);
        v14 = v57;
        v2 = 31 & v9;
        v2 *= 16;
        v1 = v2 | v33;
        v33 = v1;
        v58 = *((short *)((char *)&v29 + 6));
        v32 = *((short *)((char *)&v29 + 4));
        v31 = v58;
        v2 = v29 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v19 >> ((char)v2 & 63);
        v4 = v29 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v19 << ((char)v3 & 63);
        v1 = v2 | v1;
        v22 = v1;
        v59 = *((short *)((char *)&v22 + 2));
        v24 = *((short *)((char *)&v22 + 4));
        v26 = v59;
        v60 = v22;
        v22 = *((char *)&v22 + 1);
        v23 = v60;
    }
    v1 = v16 ^ v9;
    v3 = v22 >> 2;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v19 << ((char)v3 & 63);
    v1 = v2 | v1;
    v3 = 15 & v33;
    v3 = 1 | v3;
    v2 = v29 >> ((char)v3 & 63);
    v5 = 15 & v33;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v29 << ((char)v4 & 63);
    v2 = v3 | v2;
    v4 = v41 >> 2;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v36 << ((char)v4 & 63);
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 >>= (char)v3 & 63;
    v4 = 15 & v33;
    v4 = 1 | v4;
    v3 = v29 >> ((char)v4 & 63);
    v6 = 15 & v33;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v29 << ((char)v5 & 63);
    v3 = v4 | v3;
    v6 = v41 >> 2;
    v6 = 7 & v6;
    v6 = 1 | v6;
    v5 = v36 << ((char)v6 & 63);
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v2 >>= 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v2 = v16 ^ v9;
    v4 = v22 >> 2;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v19 << ((char)v4 & 63);
    v2 = v3 | v2;
    v5 = 15 & v33;
    v5 = 1 | v5;
    v4 = v29 >> ((char)v5 & 63);
    v7 = 15 & v33;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v5 = v29 << ((char)v6 & 63);
    v4 = v5 | v4;
    v6 = v41 >> 2;
    v6 = 7 & v6;
    v6 = 1 | v6;
    v5 = v36 << ((char)v6 & 63);
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 >>= (char)v5 & 63;
    v6 = 15 & v33;
    v6 = 1 | v6;
    v5 = v29 >> ((char)v6 & 63);
    v8 = 15 & v33;
    v8 = 1 | v8;
    v7 = 64 - v8;
    v6 = v29 << ((char)v7 & 63);
    v5 = v6 | v5;
    v8 = v41 >> 2;
    v8 = 7 & v8;
    v8 = 1 | v8;
    v7 = v36 << ((char)v8 & 63);
    v7 = 15 & v7;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v5 <<= (char)v6 & 63;
    v4 = v5 | v4;
    v4 >>= 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    *(v63) = v1;
    return 0;
}
