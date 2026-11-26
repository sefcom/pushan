int VM_1()
{
    unsigned long v0;  // [bp-0x190], Other Possible Types: unsigned long long, unsigned int, unsigned short, unsigned int *, unsigned long long *
    unsigned long v1;  // [bp-0x188], Other Possible Types: unsigned long long, unsigned long long *, unsigned int *
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *, unsigned int *
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x168], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0x160], Other Possible Types: unsigned long long
    unsigned long long v7;  // [bp-0x88], Other Possible Types: unsigned long, unsigned short
    char v8;  // [bp-0x86], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x82], Other Possible Types: char
    unsigned long v10;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short
    unsigned short v11;  // [bp-0x7e]
    char v12;  // [bp-0x7b]
    char v13;  // [bp-0x7a]
    unsigned long long v14;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long v15;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short
    unsigned short v16;  // [bp-0x6e]
    unsigned short v17;  // [bp-0x6c]
    unsigned long long v18;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v19;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int
    unsigned int v20;  // [bp-0x5c]
    unsigned long v21;  // [bp-0x58], Other Possible Types: unsigned short, unsigned long long, unsigned int
    unsigned int v22;  // [bp-0x54], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0x52]
    unsigned long v24;  // [bp-0x50], Other Possible Types: unsigned int, unsigned long long
    unsigned int v25;  // [bp-0x4c]
    unsigned long long v26;  // [bp-0x48]
    unsigned int v27;  // [bp-0x40]
    char v28;  // [bp-0x3b]
    unsigned short v29;  // [bp-0x32]
    unsigned short v30;  // [bp-0x30]
    char v31;  // [bp-0x2d]
    unsigned int v32;  // [bp-0x28]
    unsigned long long *v34;  // rdi
    unsigned long long *v35;  // rsi

    v7 = 1056044863 + *(v34) * 278574271;
    v10 = 212927404778724870 + *(v34) * (1056044863 + *(v34) * 278574271);
    v15 = ...;
    v18 = 387890060 + *(v34) * 643991098;
    v21 = 1056044863 + *(v34) * 278574271 + 387890060 + *(v34) * 643991098 | *(v34);
    v24 = 314468659 - (*(v34) * 278574271 + 2113088314) | 387890060 + *(v34) * 643991098 | *(v34);
    v26 = 1;
    while (true)
    {
        v0 = v26 < 6;
        if (!v0)
            break;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v27 = v0;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v0 = *(v1);
        v4 = -1 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = -1 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        *(v2) = v27;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v5 = 2 + v26;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> 1;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v6 = 2 + v26;
        v6 *= 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 8;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v26;
        v26 = v0;
    }
    v1 = v7 >> 4;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v21 >> ((char)v0 & 63);
    v3 = v7 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v21 << ((char)v2 & 63);
    v0 |= v1;
    v14 = v0;
    v0 = v7 - v0;
    v7 = v0;
    v0 = v14 * v24;
    v0 = 31 & v0;
    v0 *= 16;
    v0 |= v7;
    v7 = v0;
    v0 = 31 & v10;
    v0 *= 16;
    v0 |= v7;
    v7 = v0;
    v0 = v18 * v10;
    v0 = 15 & v0;
    v0 *= 8;
    v0 |= v7;
    v7 = v0;
    v0 = v10 * v15;
    v19 = v0;
    v2 = v21 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v15 << ((char)v1 & 63);
    v2 = v21 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v15 >> ((char)v1 & 63);
    v0 |= v1;
    v0 = 31 & v0;
    v0 *= 8;
    v0 |= v21;
    v21 = v0;
    v0 = v15 + v10;
    v24 = v0;
    v0 = v21 + v0;
    v0 = 31 & v0;
    v0 *= 16;
    v0 |= v10;
    v10 = v0;
    v28 = *((char *)&v7 + 6);
    v9 = *((char *)&v7 + 2);
    v8 = v28;
    v0 = 63 & v0;
    v0 *= 16;
    v0 |= v21;
    v21 = v0;
    v0 = 31 & v7;
    v0 *= 8;
    v0 |= v15;
    v15 = v0;
    v0 = v10 + v7;
    v2 = v15 + v14;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v2 = v15 + v14;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v10 + v7;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v3 = v24 | v21;
    v2 = v3 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = v19 + v18;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v0 <= v1;
    if (v0)
    {
        v1 = v18 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v24 >> ((char)v0 & 63);
        v3 = v18 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v24 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v0 = v7 & v21;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v24;
        v24 = v0;
        v0 = v7 * v10;
        v15 = v0;
        v0 += v14;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v24;
        v24 = v0;
        v0 = v18 + v7;
        v21 = v0;
    }
    v1 = v24 & v21;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v19 & v18;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v15 + v14;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v10 | v7;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v10 | v7;
    v5 = v15 + v14;
    v4 = v5 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = *((int *)((char *)&v24 + 4));
        v25 = v24;
        v24 = v0;
        v0 = *((short *)((char *)&v21 + 6));
        v23 = v21;
        v21 = v0;
        v0 = 7 & v15;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v0 = 7 & v10;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v0 = 15 & v10;
        v0 *= 4;
        v0 |= v21;
        v21 = v0;
        v0 = *((long long *)&v24) + v18;
        v10 = v0;
        v0 = *((long long *)&v24) | v15;
        v18 = v0;
        v29 = v15;
        v15 = *((short *)((char *)&v15 + 4));
        v17 = v29;
        v0 = 31 & v7;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v0 = 31 & v7;
        v0 *= 8;
        v0 |= v18;
        v18 = v0;
        v1 = v15 >> 2;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v15 >> ((char)v0 & 63);
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v2 = v14 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v15 << ((char)v1 & 63);
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v30 = v21;
        v21 = *((short *)((char *)&v21 + 4));
        v22 = v30;
        v31 = *((char *)&v10 + 5);
        v12 = *((char *)&v10 + 6);
        v13 = v31;
        v0 = 31 & v7;
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
        v0 = v21 | v14;
        v24 = v0;
        v17 = *((short *)((char *)&v15 + 2));
        v16 = v29;
        v32 = v21;
        v21 = *((int *)((char *)&v21 + 4));
        v22 = v32;
        v0 = v7 - v14;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v0 = *((short *)((char *)&v10 + 2));
        v11 = v10;
        v10 = v0;
    }
    v0 = v7 - v10;
    v1 = v15 | v14;
    v0 = v1 + v0;
    v1 = v18 - v19;
    v4 = v24 + v21;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v4 = v24 + v21;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v18 - v19;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v8 = *((short *)((char *)&v7 + 6));
        v9 = v7;
        v7 = v9;
    }
    else
    {
        v0 = v24 ^ v19;
        v15 = v0;
        v1 = 15 & v18;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v21 >> ((char)v0 & 63);
        v3 = 15 & v18;
        v2 = 1 | v3;
        v1 = v21 << ((char)v2 & 63);
        v0 |= v1;
        v0 = v24 + v0;
        v10 = v0;
        v2 = v21 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v24 << ((char)v1 & 63);
        v24 = v0;
        v0 = 31 & v7;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v0 *= v24;
        v7 = v0;
    }
    v0 = v7 * v21;
    v18 = v0;
    v0 = v19 * v24;
    v14 = v0;
    v2 = 7 & v15;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v2 = v10 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v7 >> ((char)v1 & 63);
    v4 = v10 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v7 << ((char)v3 & 63);
    v1 |= v2;
    v0 |= v1;
    v3 = v19 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v18 << ((char)v2 & 63);
    v3 = v24 ^ v21;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 = v0 <= v1;
    if (v0)
    {
        v0 = v21 ^ v24;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
        v2 = 15 & v19;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 <<= (char)v1 & 63;
        v2 = 15 & v19;
        v1 = 1 | v2;
        v1 = v10 >> ((char)v1 & 63);
        v0 |= v1;
        v10 = v0;
        v0 = *((int *)((char *)&v19 + 4));
        v20 = v19;
        v19 = v0;
        v0 = v14 & v7;
        v18 = v0;
    }
    v0 = v19 ^ v18;
    v4 = 15 & v24;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v21 >> ((char)v3 & 63);
    v6 = 15 & v24;
    v5 = 1 | v6;
    v4 = v21 << ((char)v5 & 63);
    v3 |= v4;
    v2 = v3 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v1 = v15 + v14;
    v2 = v10 + v7;
    v1 = v2 - v1;
    v0 ^= v1;
    *(v35) = v0;
    return 0;
}
