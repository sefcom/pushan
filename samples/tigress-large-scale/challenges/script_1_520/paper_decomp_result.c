extern void g_424020;

int VM_1()
{
    char v0;  // [bp-0xf950], Other Possible Types: unsigned long, unsigned short, char *, unsigned long long *, unsigned int, unsigned long long, unsigned short *, unsigned int *, void*
    unsigned long long v1;  // [bp-0xf948], Other Possible Types: unsigned long, void*, char *, unsigned long long *, unsigned int, unsigned short *, unsigned int *
    unsigned long long v2;  // [bp-0xf940], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int *
    unsigned long v3;  // [bp-0xf938], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0xf930], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0xf928], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v6;  // [bp-0xf920], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0xf918], Other Possible Types: unsigned long long *, unsigned long
    unsigned long v8;  // [bp-0xf910]
    char v9;  // [bp-0xf858]
    unsigned long long v10;  // [bp-0xa8], Other Possible Types: unsigned long
    unsigned short v11;  // [bp-0xa6]
    unsigned short v12;  // [bp-0xa2]
    unsigned long long v13;  // [bp-0xa0], Other Possible Types: unsigned short, unsigned long
    unsigned short v14;  // [bp-0x9e]
    char v15;  // [bp-0x9d]
    unsigned short v16;  // [bp-0x9c]
    char v17;  // [bp-0x9a], Other Possible Types: unsigned short
    unsigned long long v18;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned short v19;  // [bp-0x96]
    unsigned short v20;  // [bp-0x94]
    unsigned short v21;  // [bp-0x92]
    unsigned long v22;  // [bp-0x90], Other Possible Types: unsigned long long
    char v23;  // [bp-0x8d]
    char v24;  // [bp-0x89]
    unsigned long long v25;  // [bp-0x88], Other Possible Types: unsigned short, unsigned long
    unsigned short v26;  // [bp-0x86]
    unsigned long v27;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short, char
    unsigned short v28;  // [bp-0x7e]
    unsigned short v29;  // [bp-0x7c], Other Possible Types: char
    unsigned short v30;  // [bp-0x7a]
    unsigned long v31;  // [bp-0x78], Other Possible Types: unsigned int, unsigned long long, char
    char v32;  // [bp-0x75]
    char v33;  // [bp-0x74], Other Possible Types: unsigned int
    char v34;  // [bp-0x72]
    char v35;  // [bp-0x71]
    unsigned long long v36;  // [bp-0x70]
    unsigned short v37;  // [bp-0x6e]
    unsigned short v38;  // [bp-0x6c]
    unsigned short v39;  // [bp-0x6a]
    unsigned short v40;  // [bp-0x68]
    void* v41;  // [bp-0x64]
    unsigned short v42;  // [bp-0x5c]
    char v43;  // [bp-0x5a]
    unsigned int v44;  // [bp-0x56]
    char v45;  // [bp-0x52]
    unsigned int v46;  // [bp-0x4e]
    unsigned short v47;  // [bp-0x4a]
    unsigned short v48;  // [bp-0x42]
    unsigned int v49;  // [bp-0x40]
    char v50;  // [bp-0x3c]
    unsigned short v51;  // [bp-0x34]
    unsigned short v52;  // [bp-0x30]
    unsigned short v53;  // [bp-0x2c]
    unsigned short v54;  // [bp-0x2a]
    char v55;  // [bp-0x28]
    unsigned short v56;  // [bp-0x24]
    char v57;  // [bp-0x21]
    char v58;  // [bp-0x1a]
    unsigned short v59;  // [bp-0x18]
    unsigned short v60;  // [bp-0x16]
    unsigned long long *v62;  // rdi
    unsigned long long *v63;  // rsi

    memcpy(&v9, &g_424020, 63392);
    v1 = 26882594 + *(v62);
    v10 = v1;
    v1 = *(v62) >> 5;
    v3 = 421139432 * v10;
    v3 >>= 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v2 = *(v62) >> 5;
    v5 = 421139432 * v10;
    v5 >>= 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v13 = v1;
    v1 = *(v62) - 606548631;
    v18 = v1;
    v3 = v10 >> 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = *(v62) << ((char)v2 & 63);
    v2 = v13 + v18;
    v1 *= v2;
    v22 = v1;
    v1 = *(v62) - 457503392;
    v1 >>= 7;
    v25 = v1;
    v1 = *(v62) * 2;
    v27 = v1;
    v1 = *(v62) - v13;
    v31 = v1;
    v2 = 7 & v10;
    v2 = 1 | v2;
    v1 = 297737593 << ((char)v2 & 63);
    v1 += 996916377;
    v2 = 476376993 + *(v62);
    v1 += v2;
    v3 = v18 + v31;
    v2 = 7 & v3;
    v2 *= 4;
    v1 = v2 | v1;
    v36 = v1;
    v2 = 7 & v1;
    v2 *= 4;
    v1 = v2 | v18;
    v18 = v1;
    v40 = *((short *)((char *)&v13 + 4));
    v16 = *((short *)((char *)&v13 + 6));
    v17 = v40;
    v41 = 0;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v1 = v41 * 8;
        v0 = v1;
        v0 += &v10;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v10;
        v1 = *(v1);
        v4 = v41 * 8;
        v3 = v4;
        v3 += &v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v41;
        v1 *= 8;
        v0 = v1;
        v0 += &v10;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 += &v10;
        v1 = *(v1);
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4;
        v3 += &v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 2 + v1;
        v0 = *(v0);
        v42 = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 2 + v2;
        *(v1) = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v42;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v42 = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v42;
        v1 = v41 * 8;
        v0 = v1;
        v0 += &v10;
        v3 = v41 * 8;
        v2 = v3;
        v2 += &v10;
        v2 = *(v2);
        v1 = v25 + v2;
        *(v0) = v1;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 1 + v1;
        v0 = *(v0);
        v43 = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 1 + v2;
        *(v1) = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v43;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v43 = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 7 + v1;
        v0 = *(v0);
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 7 + v2;
        *(v1) = v43;
        v1 = v41 * 8;
        v0 = v1;
        v0 += &v10;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v10;
        v1 = *(v1);
        v4 = v41 * 8;
        v3 = v4;
        v3 += &v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        v44 = v1;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3;
        v2 += &v10;
        v1 = *(v2);
        *(v0) = v1;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 += &v10;
        *(v1) = v44;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v45 = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 5 + v1;
        v0 = *(v0);
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 5 + v2;
        *(v1) = v45;
        v3 = v41 * 8;
        v2 = v3;
        v2 += &v10;
        v1 = *(v2);
        v46 = v1;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = v1;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v46;
        v1 = 1 + v41;
        v1 *= 8;
        v0 = v1;
        v0 += &v10;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 += &v10;
        v1 = *(v1);
        v4 = v41 * 8;
        v3 = v4;
        v3 += &v10;
        v3 = *(v3);
        v6 = 1 + v41;
        v6 *= 8;
        v5 = v6;
        v5 += (char *)&v10;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 <<= (char)v4 & 63;
        v5 = v41 * 8;
        v4 = v5;
        v4 += &v10;
        v4 = *(v4);
        v8 = 1 + v41;
        v8 *= 8;
        v7 = v8;
        v7 += (char *)&v10;
        v7 = *(v7);
        v7 >>= 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 >>= (char)v5 & 63;
        v3 = v4 | v3;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v41;
        v1 *= 8;
        v0 = v1;
        v0 += &v10;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v10;
        v1 = *(v1);
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3;
        v2 += &v10;
        v2 = *(v2);
        v1 ^= v2;
        *(v0) = v1;
        v1 = 2 + v41;
        v41 = v1;
    }
    v47 = *((short *)((char *)&v18 + 4));
    v20 = *((short *)((char *)&v18 + 6));
    v21 = v47;
    v1 = v13 + v13;
    v25 = v1;
    v2 = v13 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v10 >> ((char)v1 & 63);
    v4 = v13 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v10 << ((char)v2 & 63);
    v0 = v1 | v0;
    v2 = 7 & v22;
    v2 = 1 | v2;
    v1 = v18 << ((char)v2 & 63);
    v0 *= v1;
    v3 = v27 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v25 << ((char)v2 & 63);
    v5 = v27 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v25 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v36 | v31;
    v1 *= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = *((short *)((char *)&v25 + 2));
        v26 = v25;
        v25 = v0;
        v2 = 15 & v18;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v5 = v31 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v10 >> ((char)v4 & 63);
        v7 = v31 >> 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v10 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v1 &= v22;
        v27 = v1;
        v1 = v31 + v13;
        v22 = v1;
        v1 = v27 | v18;
        v27 = v1;
        v2 = 7 & v10;
        v2 *= 4;
        v1 = v2 | v25;
        v25 = v1;
        v48 = v20;
        v20 = v47;
        v21 = v48;
        v3 = v18 & v31;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v1 = *((int *)((char *)&v31 + 4));
        v49 = *((int *)((char *)&v31 + 4));
        v33 = v31;
        v31 = v1;
        v1 = *((long long *)&v31) * v13;
        v36 = v1;
        v50 = *((char *)&v22 + 3);
        v23 = *((char *)&v22 + 7);
        v24 = v50;
        v0 = *((short *)((char *)&v27 + 2));
        v28 = v27;
        v27 = v0;
        v31 = v49;
        v51 = *((short *)((char *)&v27 + 4));
        v29 = *((short *)((char *)&v27 + 6));
        v30 = v28;
        v28 = v51;
        v3 = v22 + v1;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | *((long long *)&v27);
        v27 = v1;
        v3 = v18 >> 1;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v10 = v1;
        v3 = v25 ^ v1;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
    }
    else
    {
        v2 = 15 & v36;
        v2 *= 4;
        v1 = v2 | v22;
        v22 = v1;
        v2 = 15 & v18;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 15 & v18;
        v2 *= 4;
        v1 = v2 | v36;
        v36 = v1;
        v2 = 31 & v27;
        v2 *= 16;
        v1 = v2 | v25;
        v25 = v1;
        v3 = v36 - v10;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v36;
        v36 = v1;
        v52 = *((short *)((char *)&v27 + 4));
        v29 = *((short *)((char *)&v27 + 2));
        v28 = v52;
        v0 = *((short *)((char *)&v27 + 6));
        v30 = v27;
        v27 = v0;
        v5 = v13 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v13 >> ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v22;
        v22 = v1;
        v2 = 7 & v31;
        v2 *= 4;
        v1 = v2 | v25;
        v25 = v1;
        v2 = 15 & *((long long *)&v27);
        v2 *= 4;
        v1 = v2 | v22;
        v22 = v1;
    }
    v2 = 15 & v31;
    v2 = 1 | v2;
    v1 = v36 >> ((char)v2 & 63);
    v4 = 15 & v31;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v36 << ((char)v3 & 63);
    v1 = v2 | v1;
    v18 = v1;
    v2 = 63 & v22;
    v2 *= 16;
    v1 = v2 | v25;
    v25 = v1;
    v53 = *((short *)((char *)&v10 + 2));
    v11 = *((short *)((char *)&v10 + 6));
    v12 = v53;
    v2 = v22 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v18 >> ((char)v1 & 63);
    v4 = v22 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v18 << ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v13 ^ v10;
    v0 += v1;
    v3 = v36 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v31 << ((char)v2 & 63);
    v5 = v36 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v31 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v27 & v25;
    v1 += v2;
    v0 = v0 < v1;
    if (v0)
    {
        v54 = *((short *)((char *)&v36 + 2));
        v37 = *((short *)((char *)&v36 + 4));
        v38 = *((short *)((char *)&v36 + 6));
        v39 = v54;
        v55 = *((char *)&v31 + 4);
        v33 = *((char *)&v31 + 3);
        v32 = v55;
    }
    v2 = v22 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v18 >> ((char)v1 & 63);
    v4 = v22 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v18 << ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v13 + v10;
    v0 += v1;
    v1 = v27 + v25;
    v4 = 15 & v36;
    v4 = 1 | v4;
    v3 = v31 << ((char)v4 & 63);
    v6 = 15 & v36;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v31 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v0 = v0 == v1;
    if (v0)
    {
        v5 = v25 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v31 >> ((char)v4 & 63);
        v7 = v25 >> 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v31 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v31;
        v31 = v1;
        v3 = v13 & v22;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v18;
        v18 = v1;
        v2 = 15 & v13;
        v2 = 1 | v2;
        v1 = v25 << ((char)v2 & 63);
        v4 = 15 & v13;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v25 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v36 = v1;
        v0 = *((char *)&v27 + 4);
        v29 = v27;
        v27 = v0;
        v3 = v27 * v27;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v25;
        v25 = v1;
        v1 = v27 + v31;
        v22 = v1;
        v3 = v31 | v10;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v36;
        v3 = v25 + v10;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        v36 = v1;
        v56 = v13;
        v13 = *((short *)((char *)&v13 + 2));
        v14 = v56;
        v0 = *((char *)&v31 + 7);
        v35 = v31;
        v31 = v0;
        v57 = *((char *)&v31 + 6);
        v34 = v35;
        v35 = v57;
        v3 = v27 * v31;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v25;
        v25 = v1;
        v5 = v25 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v25 << ((char)v4 & 63);
        v7 = v25 >> 3;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v25 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v31;
        v31 = v1;
        v2 = 7 & v13;
        v2 *= 4;
        v1 = v2 | v13;
        v13 = v1;
        v3 = v31 & v22;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v10;
        v2 = 31 & v27;
        v2 *= 8;
        v1 = v2 | v1;
        v10 = v1;
        v2 = 15 & v1;
        v2 *= 4;
        v1 = v2 | v25;
        v25 = v1;
    }
    else
    {
        v3 = v36 + v18;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v1 = v13 - v36;
        v22 = v1;
        v2 = 15 & v36;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
        v1 += v18;
        v13 = v1;
        v2 = 15 & v10;
        v2 *= 8;
        v1 = v2 | v27;
        v27 = v1;
        v5 = v22 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v13 << ((char)v4 & 63);
        v7 = v22 >> 3;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v13 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v22;
        v22 = v1;
        v58 = *((char *)&v13 + 3);
        v15 = *((char *)&v13 + 6);
        v17 = v58;
        v3 = v22 + v13;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v59 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 4));
        v20 = v59;
        v2 = 31 & v18;
        v2 *= 16;
        v1 = v2 | v18;
        v18 = v1;
        v3 = v13 * v31;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v10;
        v10 = v1;
        v1 = v31 * v31;
        v22 = v1;
        v2 = 15 & v27;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 31 & v18;
        v2 *= 8;
        v1 = v2 | v27;
        v27 = v1;
        v60 = *((short *)((char *)&v27 + 6));
        v30 = *((short *)((char *)&v27 + 2));
        v28 = v60;
        v5 = v13 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v18 << ((char)v4 & 63);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v18;
        v18 = v1;
    }
    v1 = v10 * v13;
    v2 = v22 ^ v18;
    v1 *= v2;
    v4 = v36 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v31 >> ((char)v3 & 63);
    v6 = v36 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v31 << ((char)v4 & 63);
    v2 = v3 | v2;
    v3 = v27 & v25;
    v2 += v3;
    v1 *= v2;
    *(v63) = v1;
    return 0;
}
