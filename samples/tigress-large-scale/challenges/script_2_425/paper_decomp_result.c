int VM_1()
{
    unsigned long long v0;  // [bp-0x2d0], Other Possible Types: unsigned long, unsigned int, unsigned long long *, unsigned int *, unsigned short, void*
    unsigned long v1;  // [bp-0x2c8], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *, char
    unsigned long long v2;  // [bp-0x2c0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x2b0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x2a8], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0x2a0]
    unsigned long long v7;  // [bp-0xc8], Other Possible Types: unsigned int
    unsigned int v8;  // [bp-0xc4]
    unsigned long v9;  // [bp-0xc0], Other Possible Types: unsigned long long, char, unsigned int, unsigned short
    char v10;  // [bp-0xbf]
    unsigned short v11;  // [bp-0xbe], Other Possible Types: char
    char v12;  // [bp-0xbd]
    unsigned int v13;  // [bp-0xbc]
    unsigned short v14;  // [bp-0xba]
    char v15;  // [bp-0xb9]
    unsigned long v16;  // [bp-0xb8], Other Possible Types: unsigned long long
    unsigned long long v17;  // [bp-0xb0], Other Possible Types: unsigned short
    char v18;  // [bp-0xae]
    unsigned short v19;  // [bp-0xaa], Other Possible Types: char
    unsigned long v20;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v21;  // [bp-0xa4], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0xa2]
    unsigned long v23;  // [bp-0xa0], Other Possible Types: unsigned long long, char
    char v24;  // [bp-0x9f]
    unsigned long long v25;  // [bp-0x98], Other Possible Types: unsigned long, unsigned int
    char v26;  // [bp-0x96], Other Possible Types: unsigned short
    char v27;  // [bp-0x95]
    unsigned int v28;  // [bp-0x94], Other Possible Types: char
    char v29;  // [bp-0x92], Other Possible Types: unsigned short
    char v30;  // [bp-0x91]
    unsigned long v31;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned int v32;  // [bp-0x8c]
    char v33;  // [bp-0x8b]
    char v34;  // [bp-0x8a]
    void* v35;  // [bp-0x88]
    char v36;  // [bp-0x7e]
    unsigned int v37;  // [bp-0x7a]
    char v38;  // [bp-0x76]
    char v39;  // [bp-0x75]
    char v40;  // [bp-0x6c]
    unsigned short v41;  // [bp-0x66]
    unsigned int v42;  // [bp-0x64]
    unsigned int v43;  // [bp-0x60]
    char v44;  // [bp-0x5c]
    char v45;  // [bp-0x5b]
    char v46;  // [bp-0x5a]
    char v47;  // [bp-0x54]
    unsigned short v48;  // [bp-0x48]
    unsigned short v49;  // [bp-0x46]
    unsigned int v50;  // [bp-0x44]
    unsigned short v51;  // [bp-0x40]
    char v52;  // [bp-0x36]
    unsigned long long *v54;  // rdi
    unsigned long long *v56;  // rsi

    v7 = (334621538 & *(v54)) * 0x1056200;
    v9 = (334621538 & *(v54)) * 0x1056200 + *(v54);
    v16 = *(v54) * 381255228 << ((char)(64 - (1 | 15 & ((334621538 & *(v54)) * 0x1056200 + *(v54)) * 828433855 + (334621538 & *(v54)) * 0x1056200)) & 63) | *(v54) * 381255228 >> ((char)(1 | 15 & ((334621538 & *(v54)) * 0x1056200 + *(v54)) * 828433855 + (334621538 & *(v54)) * 0x1056200) & 63);
    v17 = 138418888 | *(v54);
    v23 = ...;
    v25 = ((334621538 & *(v54)) * 0x1056200 + *(v54)) * (138418888 | *(v54)) + *(v54);
    v31 = ...;
    v35 = 0;
    while (true)
    {
        v0 = v35 < 7;
        if (!v0)
            break;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v31;
        v31 = v0;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v4 = v35 * 8;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v2 = v35 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v5 = v35 * 8;
        v5 = (int)v5 + (char *)&v7;
        v5 = *(v5);
        v5 >>= 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v31 = *((short *)((char *)&v31 + 6));
        v0 = 15 & v7;
        v0 *= 8;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = v35 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 - v0;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v36 = *((char *)&v25 + 3);
        v27 = *((char *)&v25 + 7);
        v30 = v36;
        v1 = 1 + v35;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v37 = v0;
        v1 = 1 + v35;
        v0 = v1 * 8;
        v0 += &v7;
        v0 = *(v0);
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 += (char *)&v7;
        *(v1) = v37;
        v38 = *((char *)&v9 + 7);
        v15 = *((char *)&v9 + 1);
        v10 = v38;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 4;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v39 = *((char *)&v9 + 3);
        v12 = v15;
        v15 = v39;
        v1 = *((char *)&v9 + 2);
        v11 = v9;
        v9 = v1;
        v1 = 1 + v35;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 |= v17;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = 1 + v35;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v3 = v35 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 <<= (char)v1 & 63;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v4 = v35 * 8;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v4 >>= 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = v25 & v17;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v23;
        v23 = v0;
        v1 = v7 + v16;
        v0 = 15 & v1;
        v0 *= 4;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v35;
        v35 = v0;
    }
    v0 = v17 + v16;
    v25 = v0;
    v0 = *((int *)((char *)&v9 + 4));
    v13 = v9;
    v9 = v0;
    v2 = 15 & v31;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = *((long long *)&v9) >> ((char)v1 & 63);
    v3 = 15 & v31;
    v2 = 1 | v3;
    v1 = *((long long *)&v9) << ((char)v2 & 63);
    v0 |= v1;
    v7 = v0;
    v0 = 7 & v25;
    v0 *= 4;
    v0 |= v31;
    v31 = v0;
    v4 = v17 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v17 >> ((char)v2 & 63);
    v5 = v17 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v17 << ((char)v3 & 63);
    v1 |= v2;
    v0 = 31 & v1;
    v0 *= 16;
    v0 |= v17;
    v17 = v0;
    v0 = *((short *)((char *)&v13 + 2));
    v14 = v9;
    v9 = v0;
    v0 = *((short *)((char *)&v17 + 6));
    v19 = v17;
    v17 = v0;
    v0 = v31 + v16;
    v20 = v0;
    v0 = 7 & v7;
    v0 *= 4;
    v0 |= *((long long *)&v9);
    v9 = v0;
    v4 = v20 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v9 >> ((char)v2 & 63);
    v5 = v20 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v9 << ((char)v3 & 63);
    v1 |= v2;
    v0 = 15 & v1;
    v0 *= 4;
    v0 |= v16;
    v16 = v0;
    v40 = *((char *)&v31 + 5);
    v33 = *((char *)&v31 + 6);
    v34 = v40;
    v0 = 7 & v7;
    v0 *= 4;
    v0 |= v23;
    v23 = v0;
    v41 = v9;
    v9 = *((short *)((char *)&v9 + 2));
    v11 = v41;
    v42 = v20;
    v20 = *((int *)((char *)&v20 + 4));
    v21 = v42;
    v3 = v0 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = *((long long *)&v20) >> ((char)v1 & 63);
    v4 = v23 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = *((long long *)&v20) << ((char)v2 & 63);
    v0 |= v1;
    v3 = v25 * v31;
    v3 >>= 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v4 = v23 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = *((long long *)&v20) >> ((char)v2 & 63);
    v5 = v23 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *((long long *)&v20) << ((char)v3 & 63);
    v1 |= v2;
    v4 = v25 * v31;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v7 << ((char)v2 & 63);
    v5 = v9 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v7 >> ((char)v3 & 63);
    v1 |= v2;
    v4 = v16 * v17;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v5 = v9 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v7 << ((char)v3 & 63);
    v6 = v9 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v7 >> ((char)v4 & 63);
    v2 |= v3;
    v5 = v16 * v17;
    v5 >>= 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = v31 * *((long long *)&v20);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v31;
        v31 = v0;
        v1 = v23 + v0;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v4 = v9 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v17 >> ((char)v2 & 63);
        v5 = v9 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v17 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v0 = 31 & v9;
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v43 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v8 = v43;
        v44 = v9;
        v9 = *((char *)&v9 + 3);
        v12 = v44;
        v45 = *((char *)&v25 + 6);
        v29 = *((char *)&v25 + 7);
        v30 = v45;
        v45 = *((char *)&v25 + 2);
        v26 = *((char *)&v25 + 4);
        v28 = v45;
        v0 = *((long long *)&v7) * *((long long *)&v7);
        v23 = v0;
        v1 = v25 + v25;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
        v1 = v17 + *((long long *)&v7);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= *((long long *)&v7);
        v7 = v0;
        v0 = v16 + v16;
        v20 = v0;
        v0 = 31 & v31;
        v0 *= 8;
        v0 |= v25;
        v25 = v0;
        v0 = 15 & v16;
        v0 *= 8;
        v0 |= v25;
        v25 = v0;
        v1 = v17 * v17;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v46 = v23;
        v23 = *((char *)&v23 + 1);
        v24 = v46;
        v9 = *((char *)&v9 + 7);
        v0 = v25 | v31;
        v16 = v0;
        v1 = v16 + v16;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v31;
        v31 = v0;
        v0 = 63 & v16;
        v0 *= 16;
        v0 |= v20;
        v20 = v0;
    }
    else
    {
        v0 = 31 & *((long long *)&v20);
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v0 = *((int *)((char *)&v25 + 4));
        v28 = v25;
        v25 = v0;
        v0 = *((long long *)&v20) - v17;
        v20 = v0;
        v0 = 31 & v16;
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v47 = *((char *)&v25 + 2);
        v26 = *((char *)&v28 + 3);
        v30 = v47;
        v3 = v31 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = *((long long *)&v25) << ((char)v1 & 63);
        v23 = v0;
        v0 = 31 & v31;
        v0 *= 16;
        v0 |= v23;
        v23 = v0;
        v0 = *((long long *)&v25) + v16;
        v7 = v0;
        v0 = *((int *)((char *)&v31 + 4));
        v32 = v31;
        v31 = v0;
        v0 = v28;
        v28 = v25;
        v25 = v0;
    }
    v0 = v17 + v16;
    v1 = v9 + v7;
    v0 &= v1;
    v1 = v31 ^ v25;
    v5 = v23 >> 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v20 << ((char)v3 & 63);
    v1 = v2 - v1;
    v0 = v0 < v1;
    if (!v0)
    {
        v50 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v13 = v50;
        v0 = 31 & *((long long *)&v9);
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v0 = 15 & v7;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v51 = *((short *)((char *)&v9 + 2));
        v11 = *((short *)((char *)&v13 + 2));
        v14 = v51;
        v0 = 31 & *((long long *)&v9);
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = v16 + v7;
        v7 = v0;
        v0 = 31 & v16;
        v0 *= 8;
        v0 |= v25;
        v25 = v0;
        v3 = 7 & v23;
        v2 = 1 | v3;
        v1 = v16 >> ((char)v2 & 63);
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v52 = *((char *)&v17 + 6);
        v19 = *((char *)&v17 + 2);
        v18 = v52;
        v0 = v31 + v7;
        v16 = v0;
        v3 = v7 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v17 >> ((char)v1 & 63);
        v4 = v7 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v17 << ((char)v2 & 63);
        v0 |= v1;
        v20 = v0;
        v0 = 31 & v17;
        v0 *= 8;
        v0 |= v31;
        v31 = v0;
        v0 = v25 * v7;
        v25 = v0;
        v1 = v17 * v7;
        v0 = 15 & v1;
        v0 *= 4;
    }
    else
    {
        v0 = 31 & v16;
        v0 *= 8;
        v0 |= v20;
        v20 = v0;
        v0 = v23 & v9;
        v23 = v0;
        v48 = *((short *)((char *)&v25 + 6));
        v29 = *((short *)((char *)&v25 + 2));
        v26 = v48;
        v0 = 31 & v25;
        v0 *= 16;
        v0 |= v9;
        v9 = v0;
        v49 = *((short *)((char *)&v20 + 6));
        v22 = *((short *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v49;
        v0 = 15 & v20;
        v0 *= 8;
    }
    v0 |= v9;
    v9 = v0;
    v0 = v9 | v7;
    v3 = v17 + v16;
    v3 >>= 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v1 = v23 + v20;
    v2 = v31 + v25;
    v1 = v2 + v1;
    v0 = v1 + v0;
    *(v56) = v0;
    return 0;
}
