int VM_1()
{
    int tmp_4428;  // tmp #4428
    unsigned long v0;  // [bp-0x2d0], Other Possible Types: char, unsigned long long *, void*, unsigned int *, unsigned int, char *, unsigned long long, unsigned short *
    int tmp_835;  // tmp #835
    unsigned long long v1;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned int *, unsigned int, void*, char *, unsigned long long *, unsigned short, unsigned short *
    unsigned long v2;  // [bp-0x2c0], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v3;  // [bp-0x2b8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x2b0]
    unsigned long long v5;  // [bp-0x2a8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x2a0], Other Possible Types: unsigned long long *, unsigned long, void*
    unsigned long v7;  // [bp-0x298]
    unsigned long v8;  // [bp-0xc8], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v9;  // [bp-0xc6]
    unsigned int v10;  // [bp-0xc4], Other Possible Types: unsigned short, char
    char v11;  // [bp-0xc3]
    unsigned long v12;  // [bp-0xc0], Other Possible Types: char, unsigned long long
    char v13;  // [bp-0xbe]
    char v14;  // [bp-0xbb]
    char v15;  // [bp-0xb9]
    unsigned long long v16;  // [bp-0xb8], Other Possible Types: unsigned long, unsigned short
    char v17;  // [bp-0xb7]
    unsigned short v18;  // [bp-0xb6]
    unsigned short v19;  // [bp-0xb4], Other Possible Types: char
    unsigned short v20;  // [bp-0xb2]
    unsigned long long v21;  // [bp-0xb0], Other Possible Types: unsigned long, unsigned short
    unsigned long long v22;  // [bp-0xa8]
    unsigned short v23;  // [bp-0xa6]
    unsigned short v24;  // [bp-0xa2]
    unsigned long v25;  // [bp-0xa0], Other Possible Types: char, unsigned int, unsigned long long
    char v26;  // [bp-0x9f]
    unsigned int v27;  // [bp-0x9c], Other Possible Types: char
    unsigned long v28;  // [bp-0x98], Other Possible Types: unsigned int, char, unsigned long long
    char v29;  // [bp-0x96]
    unsigned int v30;  // [bp-0x94]
    char v31;  // [bp-0x93]
    char v32;  // [bp-0x92]
    unsigned long v33;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int
    unsigned int v34;  // [bp-0x8c], Other Possible Types: unsigned short
    char v35;  // [bp-0x88]
    char v36;  // [bp-0x87]
    unsigned short v37;  // [bp-0x86]
    unsigned long long v38;  // [bp-0x80], Other Possible Types: void*
    unsigned int v39;  // [bp-0x74]
    unsigned int v40;  // [bp-0x70]
    char v41;  // [bp-0x6b]
    unsigned int v42;  // [bp-0x68]
    char v43;  // [bp-0x64]
    unsigned short v44;  // [bp-0x60]
    unsigned int v45;  // [bp-0x5c]
    char v46;  // [bp-0x58]
    char v47;  // [bp-0x57]
    char v48;  // [bp-0x56]
    unsigned int v49;  // [bp-0x52]
    unsigned short v50;  // [bp-0x4a]
    unsigned int v51;  // [bp-0x44]
    char v52;  // [bp-0x3c]
    char v53;  // [bp-0x3b]
    unsigned int v54;  // [bp-0x38]
    unsigned short v55;  // [bp-0x34]
    unsigned short v56;  // [bp-0x32]
    unsigned long long *v58;  // rdi
    unsigned long v62;  // rsi

    v8 = 447826764 + *(v58) >> 5;
    v12 = *(v58) >> ((char)(1 | 7 & 447826764 + *(v58) >> 7) & 63);
    v22 = 491596520 | *(v58);
    v25 = ...;
    v28 = ...;
    v35 = *((char *)&v28 + 5);
    v31 = *((char *)&v28 + 6);
    v32 = v35;
    v33 = ...;
    v21 = ...;
    v16 = ...;
    v36 = *((char *)&v12 + 2);
    v13 = *((char *)&v12 + 7);
    v15 = v36;
    tmp_4428 = *((char *)&v12 + 5);
    v0 = tmp_4428;
    v36 = v0;
    tmp_835 = v12;
    v0 = tmp_835;
    v14 = v0;
    v12 = v36;
    v37 = v8;
    v8 = *((short *)((char *)&v8 + 4));
    v10 = v37;
    v28 = ...;
    v38 = 1;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = -1 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = 1 + v38;
        v38 = v1;
    }
    v38 = 1;
    while (true)
    {
        v0 = v38;
        v0 = v0 < 7;
        if (!v0)
            break;
        v1 = -1 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = -1 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 * v1;
        v28 = v1;
        v39 = v28;
        v28 = *((int *)((char *)&v28 + 4));
        v30 = v39;
        v1 = v21 + v33;
        v25 = v1;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v40 = v1;
        v1 = -1 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v38;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v40;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v40 = v1;
        v1 = -1 + v38;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        *(v0) = v40;
        v0 = v38 * 8;
        v0 += (char *)&v8;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v3 = v38 * 8;
        v3 += &v8;
        v3 = *(v3);
        v2 |= v3;
        v1 = 63 & v2;
        v1 *= 16;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v38 * 8;
        v0 += (char *)&v8;
        v1 = 31 & v8;
        v1 *= 8;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v1 = 31 & *((long long *)&v28);
        v1 *= 16;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v38;
        v38 = v1;
    }
    v1 = v16 + v8;
    v8 = v1;
    v2 = v33 >> 49;
    v3 = v33 * 0x8000;
    v2 |= v3;
    v1 = 31 & v2;
    v1 *= 8;
    v1 |= v8;
    v8 = v1;
    v0 = v33;
    v0 += v28;
    v1 = v25 | v22;
    v0 += v1;
    v1 = v21 + v16;
    v4 = 7 & v12;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v1 += v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v1 = 63 & v12;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v1 = 15 & v33;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v0 = *((char *)&v28 + 2);
        v41 = v0;
        v0 = v28;
        v29 = v0;
        v0 = v41;
        v28 = v0;
        v42 = *((int *)((char *)&v8 + 4));
        v10 = v8;
        v8 = v42;
        v1 = v33 | v21;
        v33 = v1;
        v0 = v25;
        v43 = v0;
        v0 = *((char *)&v25 + 4);
        v25 = v0;
        v0 = v43;
        v27 = v0;
        v2 = v28 + v28;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= *((long long *)&v8);
        v8 = v1;
        v4 = v25 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v16 >> ((char)v2 & 63);
        v12 = v1;
        v1 = v8 + v33;
        v21 = v1;
    }
    v0 = v28;
    v3 = v33 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v4 = v25 >> 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v22 << ((char)v2 & 63);
    v0 += v1;
    v1 = v8 * v12;
    v6 = v21 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v16 >> ((char)v3 & 63);
    v6 = v21 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v16 << ((char)v4 & 63);
    v2 |= v3;
    v1 -= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v2 = v28 * v8;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v12;
        v12 = v1;
        v1 = 15 & v8;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        v1 = v8 - v1;
        v33 = v1;
        v4 = 7 & v22;
        v3 = 1 | v4;
        v2 = v21 >> ((char)v3 & 63);
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v1 = 7 & v12;
        v1 *= 4;
        v1 |= v21;
        v21 = v1;
        v44 = *((short *)((char *)&v8 + 2));
        v9 = *((short *)((char *)&v8 + 4));
        v10 = v44;
        v21 = *((short *)((char *)&v21 + 6));
        v5 = v28 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v22 >> ((char)v2 & 63);
        v5 = v28 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v22 << ((char)v3 & 63);
        v1 |= v2;
        v25 = v1;
        v45 = v25;
        v25 = *((int *)((char *)&v25 + 4));
        v27 = v45;
        v2 = *((long long *)&v25) + v22;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v33;
        v1 = v22 * v1;
        v16 = v1;
        v0 = *((char *)&v16 + 4);
        v46 = v0;
        v0 = *((char *)&v16 + 1);
        v19 = v0;
        v0 = v46;
        v17 = v0;
        v4 = 15 & v28;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v28 << ((char)v2 & 63);
        v4 = 15 & v28;
        v3 = 1 | v4;
        v2 = v28 >> ((char)v3 & 63);
        v1 |= v2;
        v33 = v1;
        v0 = *((char *)&v25 + 1);
        v47 = v0;
        v0 = v25;
        v26 = v0;
        v0 = v47;
        v25 = v0;
        v1 = 7 & v22;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v1 = v33 ^ v8;
        v12 = v1;
        v1 = v12 | v8;
        v8 = v1;
        v0 = *((char *)&v8 + 5);
        v48 = v0;
        v0 = *((char *)&v8 + 4);
        v11 = v0;
        v0 = v48;
        v10 = v0;
    }
    else
    {
        v1 = 15 & v12;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v49 = v33;
        v33 = *((int *)((char *)&v33 + 4));
        v34 = v49;
        v1 = v22 | v16;
        v16 = v1;
        v1 = 31 & v12;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        v1 = 31 & v25;
        v1 *= 8;
        v1 |= v8;
        v8 = v1;
        v2 = v28 + v28;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v2 = v21 - v1;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v1 = 15 & v8;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = 15 & v16;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v1 = *((short *)((char *)&v16 + 4));
        v19 = v16;
        v16 = v1;
        v1 = 63 & v8;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v50 = v19;
        v19 = *((short *)((char *)&v16 + 6));
        v20 = v50;
        v50 = *((short *)((char *)&v16 + 2));
        v18 = v19;
        v19 = v50;
        v4 = v12 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v8 >> ((char)v2 & 63);
        v28 = v1;
        v34 = *((short *)((char *)&v33 + 2));
        v1 = v28 + v25;
        v12 = v1;
        v1 = v8 ^ v28;
        v25 = v1;
        v1 = 63 & v28;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v51 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v10 = v51;
        v51 = v10;
        v10 = v8;
        v8 = v51;
    }
    v38 = 0;
    while (true)
    {
        v0 = v38;
        v0 = v0 < 6;
        if (!v0)
            break;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v33 | v2;
        *(v0) = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v52 = v0;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v38 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v0;
        v0 = v52;
        v1 = v38 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 &= v2;
        *(v0) = v1;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v2 += v8;
        v1 = 31 & v2;
        v1 *= 8;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 15 & v22;
        v1 *= 8;
        v1 |= v28;
        v28 = v1;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v2 = v8 * v2;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v8;
        v8 = v1;
        v0 = v38 * 8;
        v0 += (char *)&v8;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 += v33;
        *(v0) = v1;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 7 + v0;
        v0 = *(v0);
        v53 = v0;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 7 + v1;
        *(v1) = v0;
        v0 = v53;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v0 = v38 * 8;
        v0 += (char *)&v8;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v6 = v38 * 8;
        v6 += &v8;
        v6 = *(v6);
        v6 >>= 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v3 = v38 * 8;
        v3 += &v8;
        v3 = *(v3);
        v6 = v38 * 8;
        v6 += &v8;
        v6 = *(v6);
        v6 >>= 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v54 = v1;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        *(v0) = v54;
        v0 = v38 * 8;
        v0 += (char *)&v8;
        v7 = 2 + v38;
        v6 = v7 * 8;
        v6 += &v8;
        v6 = *(v6);
        v6 >>= 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v8 >> ((char)v3 & 63);
        v7 = 2 + v38;
        v6 = v7 * 8;
        v6 += &v8;
        v6 = *(v6);
        v6 >>= 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v8 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v1 *= 16;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v55 = *((short *)((char *)&v22 + 2));
        v23 = *((short *)((char *)&v22 + 6));
        v24 = v55;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v6 = v38 * 8;
        v6 += &v8;
        v6 = *(v6);
        v6 >>= 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v33 >> ((char)v3 & 63);
        v6 = v38 * 8;
        v6 += &v8;
        v6 = *(v6);
        v6 >>= 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v33 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 16;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v38 * 8;
        v0 += (char *)&v8;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = v38 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v2 |= v22;
        v1 = 63 & v2;
        v1 *= 16;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v1 = v38 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        v1 = *(v1);
        v56 = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v1 = v38 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v56;
        v6 = v8 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v25 >> ((char)v3 & 63);
        v6 = v8 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v25 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v1 = 2 + v38;
        v38 = v1;
    }
    v0 = v62;
    v5 = v33 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v28 << ((char)v2 & 63);
    v5 = v33 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v28 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v25 | v22;
    v1 += v2;
    v2 = v8 * v12;
    v5 = v16 - v21;
    v5 >>= 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 * v1;
    *(v0) = v1;
    return 0;
}
