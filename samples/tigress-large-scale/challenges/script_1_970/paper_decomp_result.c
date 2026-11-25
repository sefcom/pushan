extern void g_429020;

int VM_1()
{
    unsigned long v0;  // [bp-0x12350], Other Possible Types: unsigned long long, unsigned int
    unsigned long long v1;  // [bp-0x12348], Other Possible Types: unsigned long, char, unsigned int
    unsigned long long v2;  // [bp-0x12340], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x12338], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x12330], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x12328], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x12320]
    char v7;  // [bp-0x12258]
    unsigned long long v8;  // [bp-0xa8], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0xa0], Other Possible Types: unsigned long, char
    char v10;  // [bp-0x9d]
    char v11;  // [bp-0x9c]
    unsigned long v12;  // [bp-0x98], Other Possible Types: unsigned int, unsigned long long, char
    char v13;  // [bp-0x96], Other Possible Types: unsigned short
    char v14;  // [bp-0x95]
    unsigned int v15;  // [bp-0x94], Other Possible Types: char
    unsigned short v16;  // [bp-0x92]
    char v17;  // [bp-0x91]
    unsigned long v18;  // [bp-0x90], Other Possible Types: unsigned long long, char
    char v19;  // [bp-0x8d]
    char v20;  // [bp-0x8b]
    char v21;  // [bp-0x8a]
    unsigned long long v22;  // [bp-0x88], Other Possible Types: unsigned long
    char v23;  // [bp-0x85]
    char v24;  // [bp-0x81]
    unsigned long v25;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned int v26;  // [bp-0x7c], Other Possible Types: char, unsigned short
    unsigned short v27;  // [bp-0x7a]
    char v28;  // [bp-0x79]
    unsigned long v29;  // [bp-0x78], Other Possible Types: unsigned short, unsigned long long, char
    unsigned short v30;  // [bp-0x76]
    unsigned short v31;  // [bp-0x72]
    unsigned long v32;  // [bp-0x70], Other Possible Types: unsigned long long, char, unsigned short
    char v33;  // [bp-0x6f]
    unsigned short v34;  // [bp-0x6e], Other Possible Types: char
    char v35;  // [bp-0x6d]
    char v36;  // [bp-0x6b]
    char v37;  // [bp-0x6a]
    char v38;  // [bp-0x69]
    unsigned short v39;  // [bp-0x68]
    char v40;  // [bp-0x64]
    char v41;  // [bp-0x63]
    unsigned int v42;  // [bp-0x60]
    unsigned short v43;  // [bp-0x5c]
    char v44;  // [bp-0x57]
    unsigned short v45;  // [bp-0x56]
    char v46;  // [bp-0x54]
    char v47;  // [bp-0x53]
    unsigned short v48;  // [bp-0x52]
    unsigned short v49;  // [bp-0x50]
    char v50;  // [bp-0x48]
    char v51;  // [bp-0x42]
    char v52;  // [bp-0x3a]
    char v53;  // [bp-0x39]
    char v54;  // [bp-0x37]
    unsigned short v55;  // [bp-0x34]
    unsigned short v56;  // [bp-0x22]
    unsigned int v57;  // [bp-0x20]
    unsigned long long *v59;  // rdi
    unsigned long long *v60;  // rsi

    memcpy(&v7, &g_429020, 74136);
    v0 = *(v59) - 183339933;
    v8 = v0;
    v2 = 327939351 * v0;
    v2 >>= 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 = *(v59) >> ((char)v1 & 63);
    v9 = v0;
    v1 = *(v59) * 32;
    v0 = v1 - 470581803315450135;
    v12 = v0;
    v0 = 761861033 | *(v59);
    v1 = v8 * 1066922990;
    v0 = v1 | v0;
    v18 = v0;
    v0 += *(v59);
    v22 = v0;
    v0 = v8 * 8;
    v1 = v8 >> 61;
    v0 = v1 | v0;
    v1 = 207743043 ^ *(v59);
    v0 ^= v1;
    v25 = v0;
    v2 = 199380425 + v9;
    v2 >>= 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = 703514313 << ((char)v1 & 63);
    v1 >>= 4;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v1 = *(v59) - v12;
    v0 = v1 << ((char)v0 & 63);
    v29 = v0;
    v1 = v25 + 725855718;
    v0 = v1 | *(v59);
    v32 = v0;
    v0 = v22 - v25;
    v2 = v32 + v29;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v2 = v32 + v29;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v22 - v25;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v8 * v9;
    v2 = v12 - v18;
    v1 = v2 + v1;
    v0 = v1 != v0;
    if (!v0)
    {
        v44 = v9;
        v9 = *((char *)&v9 + 3);
        v10 = v44;
        v3 = v18 * v25;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v22;
        v22 = v0;
        v45 = *((short *)((char *)&v25 + 4));
        v26 = *((short *)((char *)&v25 + 6));
        v27 = v45;
        v3 = v18 | v9;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v32;
        v32 = v0;
        v0 = v8 + v25;
        v29 = v0;
        v46 = v9;
        v9 = *((char *)&v9 + 4);
        v11 = v46;
        v2 = 63 & v0;
        v1 = v2 * 16;
        v0 = v1 | v9;
        v9 = v0;
        v5 = v18 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v18 >> ((char)v4 & 63);
        v5 = v18 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v18 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v32;
        v32 = v0;
    }
    else
    {
        v3 = v22 + v22;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v8;
        v8 = v0;
        v39 = *((short *)((char *)&v29 + 6));
        v31 = *((short *)((char *)&v29 + 2));
        v30 = v39;
        v3 = v32 - v22;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v32;
        v32 = v0;
        v3 = v0 + v29;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = *((char *)&v32 + 5);
        v36 = v32;
        v32 = v1;
        v40 = *((char *)&v32 + 1);
        v33 = *((char *)&v32 + 3);
        v35 = v40;
        v1 = v12 >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v18 << ((char)v0 & 63);
        v3 = v12 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v18 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v25 = v0;
        v4 = v32 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v32 << ((char)v3 & 63);
        v6 = v32 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v32 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v29;
        v5 = v9 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v32 >> ((char)v4 & 63);
        v5 = v9 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v32 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v0 *= v12;
        v29 = v0;
        v3 = v12 + v22;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v22;
        v22 = v0;
        v0 = 144 | v9;
        v9 = v0;
        v2 = 63 & v25;
        v1 = v2 * 16;
        v0 = v1 | v25;
        v25 = v0;
        v2 = 31 & v9;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v41 = *((char *)&v32 + 2);
        v34 = *((char *)&v32 + 6);
        v37 = v41;
        v41 = v32;
        v32 = *((char *)&v32 + 7);
        v38 = v41;
        v0 = v32 & v8;
        v0 -= v18;
        v8 = v0;
        v42 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v15 = v42;
        v0 = v18 + v25;
        v32 = v0;
        v43 = v32;
        v32 = *((short *)((char *)&v32 + 2));
        v34 = v43;
        v5 = v32 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v8 >> ((char)v4 & 63);
        v5 = v32 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v8 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v9 + v9;
        v25 = v0;
        v2 = 15 & v9;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v0 -= v32;
        v9 = v0;
        v29 = *((char *)&v29 + 6);
    }
    v0 = v29 * v32;
    v2 = v25 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v22 << ((char)v1 & 63);
    v0 ^= v1;
    v1 = v8 * v9;
    v2 = v12 - v18;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v47 = v12;
        v12 = *((char *)&v12 + 2);
        v13 = v47;
        v1 = v29 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v29 << ((char)v0 & 63);
        v3 = v29 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v29 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v9 = v0;
        v48 = *((short *)((char *)&v12 + 6));
        v16 = *((short *)((char *)&v12 + 2));
        v13 = v48;
        v49 = v29;
        v29 = *((short *)((char *)&v29 + 2));
        v30 = v49;
        v0 = v32 + v32;
        v0 += v32;
        v8 = v0;
        v3 = v32 | v12;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v22;
        v22 = v0;
        v0 = v8 + v12;
        v18 = v0;
        v2 = 31 & v32;
        v1 = v2 * 16;
        v0 = v1 | v29;
        v29 = v0;
        v2 = 63 & v22;
        v1 = v2 * 16;
        v0 = v1 | v9;
        v9 = v0;
        v2 = 63 & v25;
        v1 = v2 * 16;
        v0 = v1 | v12;
        v12 = v0;
    }
    v3 = v18 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v12 >> ((char)v2 & 63);
    v1 >>= 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v9 | v8;
    v0 = v1 << ((char)v0 & 63);
    v1 = v9 | v8;
    v5 = v18 >> 3;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v12 >> ((char)v4 & 63);
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v29 * v32;
    v2 = v25 + v22;
    v1 ^= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v5 = v25 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v22 >> ((char)v4 & 63);
        v5 = v25 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v22 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v3 = 7 & v29;
        v3 = 1 | v3;
        v3 = v29 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v9;
        v9 = v0;
        v2 = v12 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v25 >> ((char)v1 & 63);
        v2 = v12 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v25 << ((char)v1 & 63);
        v0 = v1 | v0;
        v18 = v0;
    }
    else
    {
        v50 = *((char *)&v12 + 3);
        v14 = *((char *)&v12 + 7);
        v17 = v50;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v0 = v1 | v29;
        v29 = v0;
        v51 = *((char *)&v12 + 2);
        v13 = v14;
        v14 = v51;
        v51 = *((char *)&v12 + 4);
        v15 = v13;
        v13 = v51;
        v3 = v32 + v8;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
    }
    v0 = v9 - v8;
    v25 = v0;
    v2 = 15 & v9;
    v1 = v2 * 8;
    v0 = v1 | v8;
    v8 = v0;
    v0 -= v9;
    v22 = v0;
    v0 *= v25;
    v1 = v29 * v32;
    v0 = v1 | v0;
    v1 = v18 + v12;
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v8 >> ((char)v3 & 63);
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v8 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 &= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = 15 & v9;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v52 = *((char *)&v25 + 4);
        v26 = *((char *)&v25 + 7);
        v28 = v52;
        v3 = v25 - v8;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v9;
        v9 = v0;
        v3 = v32 + v32;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v53 = *((char *)&v22 + 7);
        v24 = *((char *)&v22 + 3);
        v23 = v53;
        v2 = 31 & v8;
        v1 = v2 * 16;
        v0 = v1 | v9;
        v9 = v0;
        v2 = 31 & v12;
        v1 = v2 * 16;
        v0 = v1 | v32;
        v32 = v0;
        v0 = v8 & v22;
        v29 = v0;
        v3 = v32 | v18;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v32;
        v32 = v0;
        v1 = *((char *)&v18 + 3);
        v19 = v18;
        v18 = v1;
        v54 = *((char *)&v18 + 5);
        v20 = *((char *)&v18 + 6);
        v21 = v54;
        v55 = *((short *)((char *)&v29 + 6));
        v31 = *((short *)((char *)&v29 + 2));
        v30 = v55;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v0 = v1 | v29;
        v29 = v0;
        v3 = v12 | v32;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v9;
        v9 = v0;
        v3 = v0 & v12;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v22;
        v22 = v0;
        v0 = v9 | v12;
        v25 = v0;
        v25 = *((short *)((char *)&v25 + 6));
        v0 = v22 + v22;
        v8 = v0;
    }
    v1 = *((int *)((char *)&v25 + 4));
    v26 = v25;
    v25 = v26;
    v26 = v1;
    v2 = 15 & *((long long *)&v25);
    v1 = v2 * 4;
    v0 = v1 | v22;
    v22 = v0;
    v0 -= *((long long *)&v25);
    v2 = v29 * v32;
    v2 >>= 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v2 = v29 * v32;
    v2 >>= 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v22 - v25;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = 15 & v18;
    v2 = 1 | v2;
    v1 = v12 >> ((char)v2 & 63);
    v2 = 15 & v18;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v12 << ((char)v2 & 63);
    v1 = v2 | v1;
    v4 = v9 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v8 >> ((char)v3 & 63);
    v4 = v9 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v8 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = 31 & v9;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v3 = *((long long *)&v25) - v22;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v22;
        v22 = v0;
        v0 = v32 ^ v8;
        v8 = v0;
        v2 = 31 & v9;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v2 = 7 & v12;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v22 | *((long long *)&v25);
        v32 = v0;
        v3 = v18 + v0;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v56 = *((short *)((char *)&v12 + 2));
        v13 = *((short *)((char *)&v12 + 6));
        v16 = v56;
        v57 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v15 = v57;
        v3 = v0 + v29;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v32;
        v32 = v0;
        v0 = *((long long *)&v25) + *((long long *)&v25);
        v9 = v0;
    }
    v1 = v32 + v29;
    v1 >>= 4;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v1 = *((long long *)&v25) & v22;
    v0 = v1 << ((char)v0 & 63);
    v1 = v12 * v18;
    v2 = v9 + v8;
    v1 &= v2;
    v0 = v1 - v0;
    *(v60) = v0;
    return 0;
}
