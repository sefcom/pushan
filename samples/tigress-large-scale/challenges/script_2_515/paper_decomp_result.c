int VM_1()
{
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long, unsigned short, unsigned int, char
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x278], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x268]
    unsigned long v8;  // [bp-0x98], Other Possible Types: unsigned long long
    char v9;  // [bp-0x97]
    char v10;  // [bp-0x96]
    char v11;  // [bp-0x95]
    char v12;  // [bp-0x92]
    unsigned long v13;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int
    char v14;  // [bp-0x8c]
    char v15;  // [bp-0x8b]
    unsigned long v16;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v17;  // [bp-0x84], Other Possible Types: unsigned int
    unsigned long v18;  // [bp-0x80], Other Possible Types: unsigned long long
    unsigned short v19;  // [bp-0x7e]
    unsigned short v20;  // [bp-0x7a]
    unsigned long v21;  // [bp-0x78], Other Possible Types: unsigned short, char
    char v22;  // [bp-0x76]
    char v23;  // [bp-0x75]
    char v24;  // [bp-0x74], Other Possible Types: unsigned short
    unsigned short v25;  // [bp-0x72]
    unsigned long v26;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v27;  // [bp-0x6e]
    unsigned short v28;  // [bp-0x6c]
    unsigned short v29;  // [bp-0x6a]
    unsigned long long v30;  // [bp-0x68], Other Possible Types: unsigned long, unsigned short, char
    unsigned short v31;  // [bp-0x64]
    unsigned short v32;  // [bp-0x62]
    unsigned long v33;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned short
    unsigned short v34;  // [bp-0x5e], Other Possible Types: char
    char v35;  // [bp-0x5d]
    unsigned short v36;  // [bp-0x5c]
    unsigned short v37;  // [bp-0x5a]
    unsigned short v38;  // [bp-0x58]
    char v39;  // [bp-0x56]
    unsigned short v40;  // [bp-0x54]
    unsigned short v41;  // [bp-0x52]
    char v42;  // [bp-0x4f]
    unsigned short v43;  // [bp-0x4e]
    unsigned short v44;  // [bp-0x4c]
    unsigned short v45;  // [bp-0x4a]
    char v46;  // [bp-0x44]
    char v47;  // [bp-0x43]
    unsigned short v48;  // [bp-0x42]
    char v49;  // [bp-0x40]
    unsigned short v50;  // [bp-0x30]
    char v51;  // [bp-0x2d]
    unsigned short v52;  // [bp-0x2c]
    unsigned long long *v54;  // rdi
    unsigned long long *v55;  // rsi

    v8 = *(v54) * 0x2000000000000000 | *(v54) >> 3;
    v13 = *(v54) << ((char)(64 - (1 | 15 & (*(v54) * 0x2000000000000000 | *(v54) >> 3) >> 2)) & 63) | *(v54) >> ((char)(1 | 15 & (*(v54) * 0x2000000000000000 | *(v54) >> 3) >> 2) & 63);
    v16 = ...;
    v18 = 384424480 | *(v54);
    v21 = ...;
    v26 = 377261330 + *(v54) - (*(v54) * 0x2000000000000000 | *(v54) >> 3);
    v30 = 377261330 + *(v54) - (*(v54) * 0x2000000000000000 | *(v54) >> 3) + *(v54) >> 49 | (377261330 + *(v54) - (*(v54) * 0x2000000000000000 | *(v54) >> 3) + *(v54)) * 0x8000;
    v33 = ...;
    v0 = ...;
    if (v0)
    {
        v38 = v26;
        v26 = *((short *)((char *)&v26 + 2));
        v27 = v38;
        v0 = *((short *)((char *)&v26 + 4));
        v28 = v26;
        v26 = v0;
        v0 = v16 & v8;
        v33 = v0;
        v0 = *((char *)&v21 + 2);
        v39 = v0;
        v0 = *((char *)&v21 + 4);
        v22 = v0;
        v24 = v39;
        v1 = 15 & v16;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v1 = 31 & v33;
        v0 = v1 * 16;
        v0 |= v13;
        v13 = v0;
        v0 = *((short *)((char *)&v30 + 6));
        v32 = v30;
        v30 = v0;
        v0 = *((short *)((char *)&v30 + 4));
        v40 = v0;
        v0 = v32;
        v31 = v0;
        v32 = v40;
        v3 = v16 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v33 << ((char)v0 & 63);
        v3 = v16 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v33 >> ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v0 = v30 | v13;
        v8 = v0;
        v1 = 31 & v21;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v0 = v26 * v16;
        v30 = v0;
        v41 = v16;
        v0 = *((short *)((char *)&v16 + 4));
        v16 = v0;
        v17 = v41;
        v0 = *((char *)&v30 + 4);
        v30 = v0;
        v42 = v21;
        v0 = *((char *)&v21 + 3);
        v21 = v0;
        v23 = v42;
        v2 = v21 * v33;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v43 = v33;
        v0 = *((short *)((char *)&v33 + 2));
        v33 = v0;
        v34 = v43;
        v0 = *((short *)((char *)&v33 + 6));
        v43 = v0;
        v0 = *((short *)((char *)&v33 + 4));
        v37 = v0;
        v36 = v43;
        v0 = v16 + v16;
        v16 = v0;
    }
    v0 = v26 + v21;
    v1 = v33 + v30;
    v0 *= v1;
    v1 = v18 + v16;
    v2 = v13 ^ v8;
    v1 += v2;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = v30 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v30 >> ((char)v0 & 63);
        v3 = v30 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v30 << ((char)v1 & 63);
        v0 |= v1;
        v21 = v0;
        v0 = v13 + v33;
        v1 = 7 & v0;
        v0 = v1 * 4;
        v0 |= v33;
        v33 = v0;
        v44 = v33;
        v33 = *((short *)((char *)&v33 + 6));
        v37 = v44;
        v0 = v13 - v26;
        v18 = v0;
        v45 = *((short *)((char *)&v21 + 4));
        v24 = *((short *)((char *)&v21 + 6));
        v0 = v45;
        v25 = v21;
        v21 = v0;
        v0 = v33 * v16;
        v26 = v0;
        v1 = 7 & v8;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v2 = v30 * v21;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v30;
        v30 = v0;
        v3 = v18 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v13 >> ((char)v0 & 63);
        v3 = v18 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v13 << ((char)v1 & 63);
        v0 |= v1;
        v16 = v0;
        v0 = v13 & v30;
        v18 = v0;
        v2 = v13 | v33;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v21;
        v21 = v0;
        v0 = v13 & v26;
        v33 = v0;
    }
    else
    {
        v1 = 7 & v8;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v4 = v26 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v21 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v46 = *((char *)&v8 + 1);
        v9 = *((char *)&v8 + 3);
        v11 = v46;
        v47 = *((char *)&v33 + 2);
        v34 = *((char *)&v33 + 3);
        v35 = v47;
        v0 = v33 * v33;
        v21 = v0;
        v1 = 31 & v13;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v48 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 6));
        v20 = v48;
        v5 = v26 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v8 >> ((char)v2 & 63);
        v5 = v26 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v8 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v18;
        v18 = v0;
        v49 = *((char *)&v13 + 5);
        v15 = *((char *)&v13 + 4);
        v14 = v49;
        v2 = v16 * v30;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v18;
        v2 = v0 + v8;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
        v2 = v21 + v8;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v33;
        v33 = v0;
        v0 = v13 | v26;
        v30 = v0;
        v2 = 15 & v26;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v30 << ((char)v0 & 63);
        v2 = 15 & v26;
        v1 = 1 | v2;
        v1 = v30 >> ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v2 = v0 + v8;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v0 = v13;
        v13 = v0;
    }
    v4 = v33 | v30;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v26 | v21;
    v0 = v1 << ((char)v0 & 63);
    v4 = v33 | v30;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v26 | v21;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v7 = 15 & v18;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v16 >> ((char)v5 & 63);
    v7 = 15 & v18;
    v6 = 1 | v7;
    v6 = v16 << ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v13 & v8;
    v1 = v2 << ((char)v1 & 63);
    v7 = 15 & v18;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v16 >> ((char)v5 & 63);
    v7 = 15 & v18;
    v6 = 1 | v7;
    v6 = v16 << ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v13 & v8;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = *((int *)((char *)&v16 + 4));
        v17 = v16;
        v16 = v0;
        v0 = v33 + v8;
        v18 = v0;
        v2 = 15 & v26;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v13 << ((char)v0 & 63);
        v2 = 15 & v26;
        v1 = 1 | v2;
        v1 = v13 >> ((char)v1 & 63);
        v0 |= v1;
        v33 = v0;
        v1 = 7 & v13;
        v0 = v1 * 4;
        v0 |= *((long long *)&v16);
        v16 = v0;
        v1 = 31 & v18;
        v0 = v1 * 8;
        v0 |= v8;
        v8 = v0;
        v50 = v26;
        v26 = *((short *)((char *)&v26 + 6));
        v29 = v50;
        v1 = 31 & v30;
        v0 = v1 * 8;
        v0 |= v18;
        v18 = v0;
        v2 = v0 * v8;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v1 = 15 & v18;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v2 = v21 * v21;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v26;
        v26 = v0;
        v1 = 31 & v8;
        v0 = v1 * 16;
        v0 |= v33;
        v33 = v0;
        v3 = v0 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v21 << ((char)v0 & 63);
        v3 = v33 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v21 >> ((char)v1 & 63);
        v0 |= v1;
        v8 = v0;
        v2 = v30 & v21;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v8;
        v8 = v0;
        v51 = *((char *)&v8 + 6);
        v12 = *((char *)&v8 + 3);
        v11 = v51;
        v51 = *((char *)&v8 + 2);
        v10 = *((char *)&v8 + 1);
        v9 = v51;
        v2 = v8 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v13 << ((char)v0 & 63);
        v33 = v0;
        v3 = v8 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v30 >> ((char)v0 & 63);
        v3 = v8 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v30 << ((char)v1 & 63);
        v0 |= v1;
        v30 = v0;
        v0 = v33 + v13;
        v21 = v0;
        v52 = v26;
        v26 = *((short *)((char *)&v26 + 2));
        v27 = v52;
        v0 = v8 * v13;
        v8 = v0;
    }
    v1 = 31 & v16;
    v0 = v1 * 8;
    v0 |= v33;
    v33 = v0;
    v2 = v26 + v16;
    v1 = 31 & v2;
    v0 = v1 * 16;
    v0 |= v18;
    v18 = v0;
    v0 = v8 + v30;
    v0 = v33 ^ v0;
    v4 = v26 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v21 >> ((char)v1 & 63);
    v4 = v26 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v21 << ((char)v2 & 63);
    v1 |= v2;
    v0 += v1;
    v1 = v18 | v16;
    v2 = v13 + v8;
    v1 &= v2;
    v0 += v1;
    *(v55) = v0;
    return 0;
}
