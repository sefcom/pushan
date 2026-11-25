int VM_1()
{
    unsigned long v0;  // [bp-0x1b0], Other Possible Types: unsigned long long, char, unsigned int
    unsigned long long v1;  // [bp-0x1a8], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned long long v2;  // [bp-0x1a0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x198], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x190], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x188]
    unsigned long v6;  // [bp-0xa8], Other Possible Types: unsigned int, unsigned long long, unsigned short
    unsigned int v7;  // [bp-0xa4]
    unsigned short v8;  // [bp-0xa2]
    unsigned long v9;  // [bp-0xa0], Other Possible Types: char, unsigned int
    unsigned short v10;  // [bp-0x9e]
    char v11;  // [bp-0x9d]
    unsigned int v12;  // [bp-0x9c]
    unsigned short v13;  // [bp-0x9a]
    unsigned long long v14;  // [bp-0x98], Other Possible Types: unsigned long, unsigned int, char
    unsigned int v15;  // [bp-0x94]
    char v16;  // [bp-0x91]
    unsigned long v17;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short
    char v18;  // [bp-0x8f]
    char v19;  // [bp-0x8e]
    char v20;  // [bp-0x8d]
    char v21;  // [bp-0x8c], Other Possible Types: unsigned short
    char v22;  // [bp-0x8b]
    unsigned short v23;  // [bp-0x8a]
    unsigned long v24;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v25;  // [bp-0x87]
    unsigned short v26;  // [bp-0x86]
    unsigned int v27;  // [bp-0x84], Other Possible Types: unsigned short
    unsigned short v28;  // [bp-0x82], Other Possible Types: char
    unsigned long v29;  // [bp-0x80]
    unsigned long long v30;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned short v31;  // [bp-0x76]
    unsigned short v32;  // [bp-0x74], Other Possible Types: char, unsigned int
    char v33;  // [bp-0x73]
    unsigned long v34;  // [bp-0x70], Other Possible Types: unsigned long long, char
    char v35;  // [bp-0x6f]
    char v36;  // [bp-0x69]
    unsigned short v37;  // [bp-0x64]
    unsigned short v38;  // [bp-0x62]
    char v39;  // [bp-0x60]
    char v40;  // [bp-0x56]
    unsigned int v41;  // [bp-0x52]
    unsigned short v42;  // [bp-0x4c]
    char v43;  // [bp-0x4a]
    unsigned int v44;  // [bp-0x44]
    unsigned short v45;  // [bp-0x40]
    unsigned short v46;  // [bp-0x3e]
    char v47;  // [bp-0x3c]
    unsigned int v48;  // [bp-0x34]
    char v49;  // [bp-0x30]
    char v50;  // [bp-0x2f]
    unsigned short v51;  // [bp-0x2c]
    unsigned short v52;  // [bp-0x28]
    unsigned long long *v54;  // rdi
    unsigned long long *v55;  // rsi

    v9 = *(v54) >> ((char)(64 - (1 | 15 & *(v54) * 817782288 >> 1)) & 63) | *(v54) << ((char)(1 | 15 & *(v54) * 817782288 >> 1) & 63);
    v14 = *(v54) * 0x617cbc200 + (*(v54) >> ((char)(64 - (1 | 15 & *(v54) * 817782288 >> 1)) & 63) | *(v54) << ((char)(1 | 15 & *(v54) * 817782288 >> 1) & 63)) ^ 247067823 + *(v54);
    v17 = ...;
    v24 = ...;
    v29 = (*(v54) >> ((char)(64 - (1 | 15 & *(v54) * 817782288 >> 1)) & 63) | *(v54) << ((char)(1 | 15 & *(v54) * 817782288 >> 1) & 63)) ^ *(v54);
    v30 = 31443317 & *(v54);
    v34 = (*(v54) - (*(v54) * 0x617cbc200 + (*(v54) >> ((char)(64 - (1 | 15 & *(v54) * 817782288 >> 1)) & 63) | *(v54) << ((char)(1 | 15 & *(v54) * 817782288 >> 1) & 63)) ^ 247067823 + *(v54))) * (*(v54) * 817782288 >> 3);
    v0 = ...;
    if (v0)
    {
        v0 = v17 + v34;
        v24 = v0;
        v0 = v9 * v14;
        v17 = v0;
    }
    else
    {
        v1 = v14 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v34 >> ((char)v1 & 63);
        v2 = v14 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v34 << ((char)v1 & 63);
        v0 = v1 | v0;
        v30 = v0;
    }
    v0 = v30 + v30;
    v6 = v0;
    v2 = 31 & v30;
    v1 = v2 * 8;
    v0 = v1 | v29;
    v29 = v0;
    v1 = v14 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v2 = v14 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v29 << ((char)v1 & 63);
    v0 = v1 | v0;
    v29 = v0;
    v0 = v9 + v6;
    v1 = v17 + v14;
    v0 *= v1;
    v1 = v29 + v24;
    v2 = v34 | v30;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v3 = v34 | v30;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v29 + v24;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v37 = *((short *)((char *)&v30 + 2));
        v31 = *((short *)((char *)&v30 + 4));
        v32 = v37;
        v2 = v9 - v30;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v34;
        v34 = v0;
        v1 = v0 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v17 >> ((char)v1 & 63);
        v24 = v0;
    }
    else
    {
        v2 = v29 + v29;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v24;
        v24 = v0;
        v2 = 7 & v9;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v2 = 31 & v17;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v30 = v0;
        v2 = v14 + v34;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v14;
        v14 = v0;
        v0 = v34 | v6;
        v6 = v0;
        v38 = v24;
        v24 = *((short *)((char *)&v24 + 2));
        v26 = v38;
        v2 = 63 & v34;
        v1 = v2 * 16;
        v0 = v1 | v34;
        v34 = v0;
        v0 = *((char *)&v24 + 6);
        v39 = v0;
        v0 = *((char *)&v24 + 1);
        v28 = v0;
        v25 = v39;
        v2 = v30 + v30;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v6;
        v6 = v0;
        v2 = v17 & v0;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v14;
        v14 = v0;
        v0 = v24 + v30;
        v9 = v0;
        v1 = *((short *)((char *)&v17 + 6));
        v23 = v17;
        v17 = v1;
        v0 = v34;
        v34 = v0;
        v0 = *((char *)&v34 + 5);
        v35 = v0;
        v1 = *((int *)((char *)&v9 + 4));
        v12 = v9;
        v9 = v1;
        v2 = 15 & v14;
        v1 = v2 * 8;
        v0 = v1 | v17;
        v17 = v0;
        v0 = v29 * v29;
        v14 = v0;
        v0 = v24 + v29;
        v24 = v0;
        v0 = *((char *)&v17 + 3);
        v40 = v0;
        v0 = *((char *)&v17 + 1);
        v20 = v0;
        v0 = v40;
        v40 = v0;
        v0 = *((char *)&v17 + 5);
        v18 = v0;
        v22 = v40;
        v41 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v27 = v41;
        v2 = 15 & v14;
        v1 = v2 * 8;
        v0 = v1 | v17;
        v17 = v0;
        v0 = v6 + *((long long *)&v9);
        v9 = v0;
        v0 = v17 - v29;
        v6 = v0;
        v0 = 7 & *((long long *)&v24);
        v0 = 1 | v0;
        v0 = v9 << ((char)v0 & 63);
        v9 = v0;
    }
    v0 = *((char *)&v14 + 7);
    v16 = v14;
    v14 = v0;
    v2 = v29 - v9;
    v2 = 15 & v2;
    v1 = v2 * 8;
    v0 = v1 | v34;
    v34 = v0;
    v2 = v9 * v29;
    v2 = 31 & v2;
    v1 = v2 * 16;
    v0 = v1 | v30;
    v30 = v0;
    v0 = v24 * v29;
    v1 = v34 + v30;
    v1 >>= 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v2 = v34 + v30;
    v2 >>= 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v24 * v29;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v9 + v6;
    v2 = v17 + v14;
    v1 -= v2;
    v0 = v1 != v0;
    if (!v0)
    {
        v0 = v17 | v14;
        v9 = v0;
        v0 = v24 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v17 << ((char)v0 & 63);
        v3 = v24 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v17 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v34 = v0;
        v45 = v17;
        v17 = *((short *)((char *)&v17 + 4));
        v21 = v45;
        v46 = *((short *)((char *)&v9 + 2));
        v10 = *((short *)((char *)&v9 + 6));
        v13 = v46;
        v2 = 7 & v17;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v0 = *((char *)&v30 + 5);
        v47 = v0;
        v0 = *((char *)&v30 + 4);
        v33 = v0;
        v32 = v47;
        v2 = 31 & v6;
        v1 = v2 * 8;
        v0 = v1 | v14;
        v14 = v0;
        v48 = v30;
        v30 = *((int *)((char *)&v30 + 4));
        v32 = v48;
        v2 = v17 + *((long long *)&v30);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v34;
        v34 = v0;
        v0 = *((char *)&v34 + 1);
        v49 = v0;
        v0 = *((char *)&v34 + 7);
        v35 = v0;
        v36 = v49;
        v0 = *((char *)&v17 + 3);
        v50 = v0;
        v0 = v21;
        v20 = v0;
        v21 = v50;
        v2 = v14 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v34 << ((char)v2 & 63);
        v5 = v14 >> 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v34 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v14;
        v2 = v9 >> 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = *((long long *)&v30) << ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v14 = v0;
        v1 = v6 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v34 >> ((char)v1 & 63);
        v24 = v0;
        v0 = *((char *)&v9 + 4);
        v9 = v0;
        v51 = *((short *)((char *)&v6 + 6));
        v8 = v6;
        v6 = v51;
        v2 = 31 & *((long long *)&v30);
        v1 = v2 * 16;
        v0 = v1 | *((long long *)&v30);
        v30 = v0;
        v0 = *((char *)&v17 + 7);
        v19 = v0;
        v52 = v24;
        v24 = *((short *)((char *)&v24 + 6));
        v28 = v52;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v0 = v1 | v34;
        v34 = v0;
        v0 = v6 + v24;
    }
    else
    {
        v0 = v14 ^ v29;
        v34 = v0;
        v0 = v14 * v0;
        v24 = v0;
        v42 = *((short *)((char *)&v24 + 4));
        v27 = *((short *)((char *)&v24 + 6));
        v28 = v42;
        v0 = v29 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v24 << ((char)v0 & 63);
        v3 = v29 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v24 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v9 = v0;
        v0 = v14 ^ v6;
        v6 = v0;
        v2 = v30 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v9 << ((char)v2 & 63);
        v5 = v30 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v9 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v17;
        v2 = v29 + v34;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v17 = v0;
        v2 = v34 + v14;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v43 = v9;
        v0 = *((char *)&v9 + 3);
        v9 = v0;
        v11 = v43;
        v0 = v9 & v6;
        v6 = v0;
        v2 = v34 | v0;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v17;
        v17 = v0;
        v44 = *((int *)((char *)&v6 + 4));
        v7 = v6;
        v6 = v44;
        v1 = v9 >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = *((long long *)&v6) >> ((char)v1 & 63);
        v14 = v0;
        v0 = v9 * v30;
    }
    v24 = v0;
    v1 = v24 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v34 >> ((char)v1 & 63);
    v2 = v24 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v34 << ((char)v1 & 63);
    v0 = v1 | v0;
    v29 = v0;
    v1 = *((int *)((char *)&v14 + 4));
    v15 = v14;
    v14 = v1;
    v0 = *((long long *)&v6) + v34;
    v34 = v0;
    v0 = *((long long *)&v14) - v17;
    v1 = *((long long *)&v6) - v9;
    v0 += v1;
    v2 = v34 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v30 >> ((char)v2 & 63);
    v3 = v29 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v24 >> ((char)v3 & 63);
    v1 ^= v2;
    v1 >>= 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v3 = v34 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v30 >> ((char)v3 & 63);
    v4 = v29 >> 1;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v24 >> ((char)v4 & 63);
    v2 ^= v3;
    v2 >>= 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = *((long long *)&v14) - v17;
    v3 = *((long long *)&v6) - v9;
    v2 += v3;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    *(v55) = v0;
    return 0;
}
