int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x88], Other Possible Types: char, unsigned int
    unsigned int v6;  // [bp-0x84], Other Possible Types: char
    char v7;  // [bp-0x83]
    char v8;  // [bp-0x82]
    unsigned long long v9;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    unsigned int v10;  // [bp-0x7c]
    unsigned long long v11;  // [bp-0x78]
    char v12;  // [bp-0x76]
    char v13;  // [bp-0x75]
    unsigned long long v14;  // [bp-0x70]
    unsigned long long v15;  // [bp-0x68], Other Possible Types: unsigned int, unsigned long
    char v16;  // [bp-0x66]
    unsigned int v17;  // [bp-0x64]
    char v18;  // [bp-0x61]
    unsigned long long v19;  // [bp-0x60]
    unsigned long long v20;  // [bp-0x58]
    unsigned long v21;  // [bp-0x50], Other Possible Types: unsigned short, unsigned long long
    unsigned short v22;  // [bp-0x4e]
    unsigned short v23;  // [bp-0x4a]
    unsigned short v24;  // [bp-0x48]
    unsigned int v25;  // [bp-0x42]
    unsigned short v26;  // [bp-0x34]
    unsigned short v27;  // [bp-0x2c]
    char v28;  // [bp-0x2a]
    char v29;  // [bp-0x29]
    unsigned int v30;  // [bp-0x28]
    char v31;  // [bp-0x1a]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    v5 = 521232484944045160 | 444431213 + *(v33);
    v9 = *(v33) - (521232484944045160 | 444431213 + *(v33));
    v11 = *(v33) >> ((char)(64 - (1 | 15 & (521232484944045160 | 444431213 + *(v33)) >> 3)) & 63) | *(v33) << ((char)(1 | 15 & (521232484944045160 | 444431213 + *(v33)) >> 3) & 63);
    v14 = 521232484944045160 | 444431213 + *(v33) | *(v33);
    v15 = (*(v33) >> ((char)(64 - (1 | 15 & (521232484944045160 | 444431213 + *(v33)) >> 1)) & 63) | *(v33) << ((char)(1 | 15 & (521232484944045160 | 444431213 + *(v33)) >> 1) & 63)) * ((*(v33) >> ((char)(64 - (1 | 15 & (521232484944045160 | 444431213 + *(v33)) >> 3)) & 63) | *(v33) << ((char)(1 | 15 & (521232484944045160 | 444431213 + *(v33)) >> 3) & 63)) ^ *(v33) - (521232484944045160 | 444431213 + *(v33)));
    v19 = ...;
    v20 = (521232484944045160 | 444431213 + *(v33) | 0x6b73a00) + 1034083001 + *(v33);
    v21 = 1047685237 + *(v33);
    v0 = ...;
    if (v0)
    {
        v24 = *((short *)((char *)&v21 + 6));
        v23 = *((short *)((char *)&v21 + 2));
        v22 = v24;
        v4 = v15 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v11 << ((char)v3 & 63);
        v4 = v15 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v11 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v5;
        v5 = v0;
        v0 = v11 | v21;
        v15 = v0;
        v1 = 15 & v9;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
    }
    else
    {
        v1 = v15 >> 4;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v15 >> ((char)v0 & 63);
        v14 = v0;
        v1 = 15 & v5;
        v1 = 1 | v1;
        v0 = v5 << ((char)v1 & 63);
        v1 = 15 & v5;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v5 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v21 = v0;
        v2 = v9 + v20;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
        v25 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v10 = v25;
        v1 = 15 & v19;
        v1 *= 4;
        v0 = v1 | v5;
        v5 = v0;
        v1 = 7 & v14;
        v1 *= 4;
        v0 = v1 | *((long long *)&v9);
        v9 = v0;
        v1 = 31 & v0;
        v1 *= 16;
        v0 = v1 | v5;
        v5 = v0;
    }
    v0 = v15 - v20;
    v15 = v0;
    v26 = v21;
    v21 = *((short *)((char *)&v21 + 2));
    v22 = v26;
    v1 = *((int *)((char *)&v15 + 4));
    v17 = v15;
    v15 = v1;
    v0 = v11 * v14;
    v1 = v9 | v5;
    v0 = v1 - v0;
    v1 = *((long long *)&v15) - v19;
    v3 = v20 * v21;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v3 = v20 * v21;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = *((long long *)&v15) - v19;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 != v1;
    if (v0)
    {
        v27 = v21;
        v21 = v22;
        v22 = v27;
        v1 = 31 & v21;
        v1 *= 16;
        v0 = v1 | v11;
        v11 = v0;
        v1 = 31 & v14;
        v1 *= 8;
        v0 = v1 | v19;
        v19 = v0;
        v28 = *((char *)&v17 + 3);
        v18 = *((char *)&v15 + 2);
        v16 = v28;
        v2 = v14 - v20;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | *((long long *)&v15);
        v15 = v0;
        v29 = *((char *)&v11 + 2);
        v12 = *((char *)&v11 + 3);
        v13 = v29;
        v0 = v21 | v9;
        v2 = v20 | v21;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v14 = v0;
        v2 = v15 + v0;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v11;
        v11 = v0;
        v2 = v5 + v5;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v21;
        v21 = v0;
        v2 = v15 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v9 << ((char)v1 & 63);
        v2 = v15 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v9 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v20 = v0;
        v30 = v5;
        v5 = *((int *)((char *)&v5 + 4));
        v6 = v30;
        v0 = v21 - v11;
        v9 = v0;
        v0 = v11 | v21;
        v15 = v0;
        v1 = 15 & v0;
        v1 *= 4;
        v0 = v1 | v19;
        v19 = v0;
        v1 = 15 & v0;
        v1 *= 8;
        v0 = v1 | *((long long *)&v5);
        v5 = v0;
        v0 = v19 * v19;
        v11 = v0;
        v2 = v15 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v9 << ((char)v1 & 63);
        v2 = v15 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v9 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v21 = v0;
        v0 = v21 * v5;
        v15 = v0;
        v1 = 31 & v19;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 31 & v5;
        v1 *= 16;
        v0 = v1 | v20;
        v20 = v0;
        v0 = v5 * v9;
        v5 = v0;
        v1 = *((int *)((char *)&v15 + 4));
        v17 = v15;
        v15 = v1;
    }
    v0 = v20 * v11;
    v9 = v0;
    v31 = *((char *)&v5 + 4);
    v6 = *((char *)&v5 + 6);
    v8 = v31;
    v31 = v5;
    v5 = *((char *)&v5 + 5);
    v7 = v31;
    v2 = v21 | v20;
    v1 = v2 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v2 = v19 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = *((long long *)&v15) >> ((char)v1 & 63);
    v4 = v19 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = *((long long *)&v15) << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 >> ((char)v0 & 63);
    v2 = v19 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = *((long long *)&v15) >> ((char)v1 & 63);
    v4 = v19 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = *((long long *)&v15) << ((char)v3 & 63);
    v1 = v2 | v1;
    v4 = v21 | v20;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v9 ^ v5;
    v4 = v14 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v11 << ((char)v3 & 63);
    v1 *= v2;
    v0 = v1 - v0;
    *(v34) = v0;
    return 0;
}
