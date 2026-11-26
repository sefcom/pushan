int VM_1()
{
    unsigned long v0;  // [bp-0x2d0], Other Possible Types: unsigned long long, unsigned int, unsigned short, unsigned long long *, void*
    unsigned long long v1;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v2;  // [bp-0x2c0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x2b0], Other Possible Types: unsigned long, void*
    unsigned long long v5;  // [bp-0x2a8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x2a0], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0xc8], Other Possible Types: unsigned int, unsigned long long, char
    char v8;  // [bp-0xc6], Other Possible Types: unsigned short
    char v9;  // [bp-0xc5]
    unsigned short v10;  // [bp-0xc4], Other Possible Types: unsigned int
    unsigned long v11;  // [bp-0xc0], Other Possible Types: unsigned short, char
    char v12;  // [bp-0xbb]
    char v13;  // [bp-0xba]
    unsigned long v14;  // [bp-0xb8], Other Possible Types: unsigned long long, unsigned short, char
    char v15;  // [bp-0xb7]
    char v16;  // [bp-0xb5]
    unsigned short v17;  // [bp-0xb2], Other Possible Types: char
    unsigned long v18;  // [bp-0xb0], Other Possible Types: unsigned short
    unsigned short v19;  // [bp-0xac]
    unsigned short v20;  // [bp-0xaa]
    unsigned long v21;  // [bp-0xa8], Other Possible Types: unsigned short, unsigned long long
    char v22;  // [bp-0xa7]
    char v23;  // [bp-0xa6]
    char v24;  // [bp-0xa3]
    char v25;  // [bp-0xa1]
    unsigned long v26;  // [bp-0xa0], Other Possible Types: char, unsigned long long
    char v27;  // [bp-0x9f]
    unsigned long long v28;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long v29;  // [bp-0x90], Other Possible Types: unsigned short
    unsigned short v30;  // [bp-0x8e]
    char v31;  // [bp-0x8b]
    unsigned short v32;  // [bp-0x8a]
    char v33;  // [bp-0x89]
    unsigned long long v34;  // [bp-0x88], Other Possible Types: void*
    unsigned short v35;  // [bp-0x7e]
    unsigned short v36;  // [bp-0x72]
    char v37;  // [bp-0x69]
    char v38;  // [bp-0x68]
    char v39;  // [bp-0x62]
    unsigned short v40;  // [bp-0x5c]
    char v41;  // [bp-0x52]
    char v42;  // [bp-0x4a]
    unsigned short v43;  // [bp-0x48]
    char v44;  // [bp-0x46]
    char v45;  // [bp-0x3c]
    char v46;  // [bp-0x3b]
    char v47;  // [bp-0x38]
    unsigned int v48;  // [bp-0x36]
    unsigned long long *v50;  // rdi
    unsigned long long *v51;  // rsi

    v7 = (880341736 & *(v50)) >> 1;
    v11 = ((880341736 & *(v50)) >> 1) * 0x200 + *(v50);
    v14 = *(v50) * 2;
    v18 = *(v50) >> ((char)(1 | 7 & 867450681 >> ((char)(1 | 7 & *(v50) * 2 >> 4) & 63)) & 63);
    v21 = (173285052 & (880341736 & *(v50)) >> 1) + *(v50) * *(v50) * 2;
    v26 = ...;
    v28 = ...;
    v29 = *(v50) >> ((char)(1 | 7 & 867450681 >> ((char)(1 | 7 & *(v50) * 2 >> 4) & 63)) & 63) << ((char)(64 - (1 | 15 & (173285052 & (880341736 & *(v50)) >> 1) + *(v50) * *(v50) * 2 >> 2)) & 63) | *(v50) >> ((char)(1 | 7 & 867450681 >> ((char)(1 | 7 & *(v50) * 2 >> 4) & 63)) & 63) >> ((char)(1 | 15 & (173285052 & (880341736 & *(v50)) >> 1) + *(v50) * *(v50) * 2 >> 2) & 63) | *(v50);
    v34 = 1;
    while (true)
    {
        v0 = v34 < 6;
        if (!v0)
            break;
        v0 = *((short *)((char *)&v14 + 6));
        v17 = v14;
        v14 = v0;
        v35 = *((short *)((char *)&v7 + 2));
        v8 = *((short *)((char *)&v7 + 4));
        v10 = v35;
        v3 = v34 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v4 = v34 * 8;
        v3 = v4;
        v3 += &v7;
        v3 = *(v3);
        v2 *= v3;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v2 = v34 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = v1;
        v0 += &v7;
        v0 = *(v0);
        v0 |= v28;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v4 = 2 + v34;
        v4 *= 8;
        v3 = v4;
        v3 += &v7;
        v3 = *(v3);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v34;
        v34 = v0;
    }
    v34 = 0;
    while (true)
    {
        v0 = v34 < 7;
        if (!v0)
            break;
        v4 = v34 * 8;
        v3 = v4;
        v3 += &v7;
        v3 = *(v3);
        v2 = v14 & v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v2 = v34 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v34;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v28;
        v28 = v0;
        v2 = v14 | v18;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v2 = 1 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v34;
        v34 = v0;
    }
    v0 = v28 - v29;
    v4 = 15 & v26;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v21 >> ((char)v2 & 63);
    v3 = 15 & v26;
    v2 = 1 | v3;
    v2 = v21 << ((char)v2 & 63);
    v1 |= v2;
    v0 += v1;
    v3 = v11 >> 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v7 << ((char)v1 & 63);
    v5 = v18 & v14;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = v18 & v14;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v5 = v11 >> 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v3 = v7 << ((char)v3 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v1 = 7 & v26;
        v0 = v1 * 4;
        v0 |= v28;
        v28 = v0;
        v1 = 15 & v7;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v37 = *((char *)&v11 + 6);
        v13 = *((char *)&v11 + 5);
        v12 = v37;
        v38 = *((char *)&v7 + 2);
        v8 = *((char *)&v7 + 3);
        v9 = v38;
        v0 = v11 * v7;
        v11 = v0;
        v1 = 31 & v14;
        v0 = v1 * 8;
        v0 |= v28;
        v28 = v0;
        v2 = v18 + v18;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v7;
        v7 = v0;
        v1 = 7 & v29;
        v0 = v1 * 4;
        v0 |= v26;
        v26 = v0;
    }
    else
    {
        v2 = v7 | v14;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v29;
        v29 = v0;
        v36 = *((short *)((char *)&v18 + 6));
        v20 = *((short *)((char *)&v18 + 4));
        v0 = v36;
        v19 = v18;
        v18 = v0;
        v2 = v21 >> 3;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v7 << ((char)v0 & 63);
        v11 = v0;
        v1 = 31 & v29;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v11 = *((char *)&v11 + 6);
        v0 = v7 + v7;
        v28 = v0;
    }
    v0 = v11 + v18;
    v14 = v0;
    v1 = 15 & v21;
    v0 = v1 * 8;
    v0 |= v26;
    v26 = v0;
    v0 -= v7;
    v21 = v0;
    v3 = v29 + v28;
    v3 >>= 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v21 - v26;
    v0 = v1 << ((char)v0 & 63);
    v1 = v21 - v26;
    v4 = v29 + v28;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v4 = v18 + v14;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v11 + v7;
    v1 = v2 << ((char)v1 & 63);
    v2 = v11 + v7;
    v5 = v18 + v14;
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 != v0;
    if (!v0)
    {
        v1 = 15 & v7;
        v0 = v1 * 8;
        v0 |= v7;
        v7 = v0;
        v41 = *((char *)&v21 + 1);
        v22 = *((char *)&v21 + 7);
        v25 = v41;
        v1 = 63 & v28;
        v0 = v1 * 16;
        v0 |= v28;
        v28 = v0;
        v42 = v14;
        v14 = *((char *)&v14 + 6);
        v17 = v42;
        v1 = 15 & v7;
        v0 = v1 * 8;
        v0 |= v28;
        v28 = v0;
        v43 = *((short *)((char *)&v29 + 2));
        v30 = *((short *)((char *)&v29 + 6));
        v32 = v43;
        v5 = v28 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v7 << ((char)v2 & 63);
        v6 = v28 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v7 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v14;
        v14 = v0;
        v2 = v14 + v14;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v26;
        v26 = v0;
        v44 = *((char *)&v21 + 2);
        v23 = *((char *)&v21 + 5);
        v24 = v44;
        v0 = v14 + v7;
        v11 = v0;
        v1 = 31 & v21;
        v0 = v1 * 8;
        v0 |= v28;
        v28 = v0;
        v3 = v26 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v11 << ((char)v0 & 63);
        v4 = v26 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v11 >> ((char)v2 & 63);
        v0 |= v1;
        v7 = v0;
        v45 = v26;
        v26 = *((char *)&v26 + 1);
        v27 = v45;
        v6 = v26 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v28 >> ((char)v3 & 63);
        v5 = v26 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v28 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v46 = *((char *)&v32 + 1);
        v33 = *((char *)&v29 + 5);
        v31 = v46;
        v0 = v11 * v21;
        v18 = v0;
        v6 = v26 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v18 >> ((char)v3 & 63);
        v5 = v26 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v18 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v29;
        v29 = v0;
    }
    else
    {
        v1 = 7 & v28;
        v0 = v1 * 4;
        v0 |= v21;
        v21 = v0;
        v0 = v29 | v7;
        v26 = v0;
        v39 = *((char *)&v14 + 1);
        v15 = *((char *)&v14 + 3);
        v16 = v39;
        v11 = *((short *)((char *)&v11 + 4));
        v0 = *((short *)((char *)&v14 + 6));
        v17 = v14;
        v14 = v0;
        v40 = *((short *)((char *)&v29 + 6));
        v32 = *((short *)((char *)&v29 + 2));
        v30 = v40;
        v29 = v32;
        v0 = v7 * v21;
        v28 = v0;
        v0 = v14 - v26;
        v21 = v0;
        v21 = *((short *)((char *)&v21 + 4));
    }
    v0 = v11 & v7;
    v1 = v14 - v18;
    v0 -= v1;
    v4 = v29 + v28;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v26 + v21;
    v1 = v2 << ((char)v1 & 63);
    v2 = v26 + v21;
    v5 = v29 + v28;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v0 = v28 * v29;
        v7 = v0;
        v4 = v26 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v7 >> ((char)v1 & 63);
        v3 = v26 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v7 << ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v1 = 7 & v29;
        v0 = v1 * 4;
        v0 |= v26;
        v26 = v0;
        v2 = v28 >> 4;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v18 << ((char)v0 & 63);
        v14 = v0;
        v1 = 31 & v18;
        v0 = v1 * 16;
        v0 |= v28;
        v28 = v0;
        v3 = 15 & v18;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v11 >> ((char)v1 & 63);
        v2 = 15 & v18;
        v1 = 1 | v2;
        v1 = v11 << ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v1 = 63 & v21;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
    }
    v0 = v14 + v14;
    v11 = v0;
    v47 = v7;
    v7 = *((char *)&v7 + 2);
    v8 = v47;
    v0 = v14 + v21;
    v29 = v0;
    v2 = v7 * v11;
    v1 = 63 & v2;
    v0 = v1 * 16;
    v0 |= v28;
    v28 = v0;
    v48 = *((int *)((char *)&v7 + 4));
    v10 = v7;
    v7 = v48;
    v2 = v26 ^ v21;
    v6 = v29 + v28;
    v6 >>= 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v5 = v29 + v28;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v4 = v26 ^ v21;
    v3 = v4 << ((char)v3 & 63);
    v2 |= v3;
    v2 >>= 3;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v3 = v18 + v14;
    v3 >>= 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v5 = v11 >> 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = *((long long *)&v7) >> ((char)v3 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 << ((char)v0 & 63);
    *(v51) = v0;
    return 0;
}
