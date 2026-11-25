int VM_1()
{
    unsigned long long *v0;  // [bp-0x290], Other Possible Types: unsigned long, void*, unsigned int, char *, unsigned long long, unsigned short *
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned short, unsigned short *, char *, char
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short, unsigned short *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned short
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long, void*
    unsigned long long v5;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x88]
    char v7;  // [bp-0x87]
    char v8;  // [bp-0x83]
    char v9;  // [bp-0x81]
    unsigned long long v10;  // [bp-0x80]
    unsigned short v11;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned short v12;  // [bp-0x76]
    unsigned short v13;  // [bp-0x74]
    unsigned short v14;  // [bp-0x72]
    unsigned long long v15;  // [bp-0x70]
    unsigned long v16;  // [bp-0x68], Other Possible Types: char
    char v17;  // [bp-0x64]
    unsigned long long v18;  // [bp-0x60]
    unsigned long v19;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    unsigned short v20;  // [bp-0x54]
    unsigned long long v21;  // [bp-0x50], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x4c]
    char v23;  // [bp-0x48]
    char v24;  // [bp-0x46]
    unsigned short v25;  // [bp-0x44]
    unsigned short v26;  // [bp-0x40]
    unsigned long long v27;  // [bp-0x3a], Other Possible Types: void*
    char v28;  // [bp-0x32]
    unsigned short v29;  // [bp-0x30]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    v6 = *(v31) * 128;
    v10 = *(v31) * 128;
    *((unsigned long long *)&v11) = (*(v31) >> 63 | *(v31) * 2) - 73348363;
    v15 = 727123397 ^ *(v31);
    v16 = (*(v31) >> 63 | *(v31) * 2) - 73348363 + *(v31);
    v18 = (*(v31) * 128 | 727123397 ^ *(v31)) + (*(v31) >> 63 | *(v31) * 2) - 73348363 + *(v31) | 76306797 ^ *(v31);
    v19 = ((*(v31) >> 63 | *(v31) * 2) - 73348363 >> 7) + *(v31);
    v21 = (*(v31) * 128 | *(v31)) << ((char)(64 - (1 | 15 & __ROL__(727123397 ^ *(v31), 9) >> 2)) & 63) | (*(v31) * 128 | *(v31)) >> ((char)(1 | 15 & ((727123397 ^ *(v31)) >> 55 | (727123397 ^ *(v31)) * 0x200) >> 2) & 63);
    v0 = ...;
    if (v0)
    {
        v23 = v16;
        v16 = *((char *)&v16 + 4);
        v17 = v23;
        v3 = 15 & v15;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v21 << ((char)v1 & 63);
        v4 = 15 & v15;
        v3 = 1 | v4;
        v2 = v21 >> ((char)v3 & 63);
        v1 |= v2;
        v18 = v1;
        v4 = v10 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        *((long long *)&v2) = *((long long *)&v11) << ((char)v2 & 63);
        v5 = v10 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        *((long long *)&v3) = *((long long *)&v11) >> ((char)v4 & 63);
        *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
        v2 = 31 & *((long long *)&v2);
        v1 = v2 * 8;
        v1 |= *((long long *)&v11);
        v11 = v1;
        v24 = *((char *)&v6 + 1);
        v7 = *((char *)&v6 + 5);
        v8 = *((char *)&v6 + 7);
        v9 = v24;
        v1 = v18 * 0x8000000000000000;
        v2 = v18 >> 1;
        v1 |= v2;
        v10 = v1;
        v25 = *((short *)((char *)&v11 + 4));
        v13 = *((short *)((char *)&v11 + 2));
        v12 = v25;
        v25 = v11;
        v11 = *((short *)((char *)&v11 + 6));
        v14 = v25;
        v2 = 15 & v15;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
        v2 = 7 & v18;
        v1 = v2 * 4;
        v1 |= v6;
        v6 = v1;
        v1 -= v19;
        v15 = v1;
        v5 = v16 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v21 >> ((char)v3 & 63);
        v4 = v16 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v21 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v2 = v1 + v15;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v6;
        v6 = v1;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v1 |= v6;
        v6 = v1;
    }
    v0 = v18 + v16;
    v5 = v21 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v19 >> ((char)v3 & 63);
    v4 = v21 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v19 << ((char)v3 & 63);
    v2 |= v3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v1 = v15 ^ *((long long *)&v11);
    v2 = v10 | v6;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = *((short *)((char *)&v21 + 4));
        v22 = v21;
        v21 = v1;
        v2 = 31 & *((long long *)&v11);
        v1 = v2 * 16;
        v1 |= v6;
        v6 = v1;
        v1 = v19 ^ v1;
        v16 = v1;
        v26 = v19;
        v19 = *((short *)((char *)&v19 + 4));
        v20 = v26;
        v2 = 63 & v18;
        v1 = v2 * 16;
        v1 |= v6;
        v6 = v1;
        v2 = 15 & v16;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v2 = v10 + v10;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
    }
    v1 = v10 | v6;
    v6 = v1;
    v4 = v21 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v16 << ((char)v2 & 63);
    v5 = v21 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v16 >> ((char)v4 & 63);
    v2 |= v3;
    v2 = 63 & v2;
    v1 = v2 * 16;
    v1 |= v19;
    v19 = v1;
    v4 = 15 & v6;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v19 << ((char)v2 & 63);
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v19 >> ((char)v4 & 63);
    v2 |= v3;
    v2 = 7 & v2;
    v1 = v2 * 4;
    v1 |= v19;
    v19 = v1;
    v27 = 0;
    while (true)
    {
        v0 = v27 < 6;
        if (!v0)
            break;
        v1 = v27 * 8;
        v0 = v1;
        v0 += &v6;
        v4 = v6 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 >> ((char)v2 & 63);
        v3 = v6 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v18 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v1 = v27 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v5 = 15 & v16;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v10 >> ((char)v3 & 63);
        v4 = 15 & v16;
        v3 = 1 | v4;
        v3 = v10 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = v27 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v27 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = v10 & v1;
        v15 = v1;
        v1 = v27 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 += (char *)v2;
        *(v0) = v1;
        v1 = v27 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = v27 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v3 = v27 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v21 << ((char)v1 & 63);
        *(v0) = v1;
        v2 = v27 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 += (char *)v2;
        v10 = v1;
        v1 = v19 + v15;
        v16 = v1;
        v1 = v27 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 += (char *)v2;
        *(v0) = v1;
        v5 = 2 + v27;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v4 = v27 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        v1 = *(v1);
        v28 = v1;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        *(v0) = v28;
        v1 = 2 + v27;
        v27 = v1;
    }
    v27 = 1;
    while (true)
    {
        v0 = v27 < 7;
        if (!v0)
            break;
        v1 = v27 * 8;
        v0 = v1;
        v0 += &v6;
        v3 = v27 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = v27 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v27;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = 7 & v10;
        v1 = v2 * 4;
        v4 = 1 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v27 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        v1 = *(v1);
        v29 = v1;
        v2 = v27 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        v3 = v27 * 8;
        v2 = v3;
        v2 += &v6;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v27 * 8;
        v1 = v2;
        v1 += &v6;
        *(v1) = v29;
        v2 = 1 + v27;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v4 = 1 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v4 = 1 + v27;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v27 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v10 >> ((char)v2 & 63);
        v10 = v1;
        v3 = 1 + v27;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v27 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 += (char *)v2;
        v6 = v1;
        v2 = 15 & *((long long *)&v11);
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v1 = 2 + v27;
        v27 = v1;
    }
    v1 = v18 + v16;
    v4 = v21 | v19;
    v4 >>= 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v3 = v21 | v19;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v18 + v16;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v5 = v15 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    *((long long *)&v2) = *((long long *)&v11) >> ((char)v3 & 63);
    v4 = v15 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    *((long long *)&v3) = *((long long *)&v11) << ((char)v3 & 63);
    *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
    v3 = v6 * v10;
    v2 = *((long long *)&v2) + v3;
    v1 = v2 * v1;
    *(v32) = v1;
    return 0;
}
