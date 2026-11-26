int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned short v4;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned short v5;  // [bp-0x86]
    unsigned long v6;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v7;  // [bp-0x7e]
    unsigned short v8;  // [bp-0x7c], Other Possible Types: unsigned int
    unsigned long v9;  // [bp-0x78], Other Possible Types: unsigned short, unsigned long long, unsigned int
    unsigned int v10;  // [bp-0x74], Other Possible Types: unsigned short
    unsigned long v11;  // [bp-0x70]
    char v12;  // [bp-0x6b]
    char v13;  // [bp-0x6a]
    unsigned long long v14;  // [bp-0x68], Other Possible Types: unsigned long, unsigned int
    char v15;  // [bp-0x67]
    char v16;  // [bp-0x66]
    unsigned int v17;  // [bp-0x64]
    unsigned long long v18;  // [bp-0x60], Other Possible Types: unsigned long
    char v19;  // [bp-0x5d]
    char v20;  // [bp-0x5a]
    unsigned long v21;  // [bp-0x58], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x56]
    unsigned long long v23;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned short v24;  // [bp-0x44]
    char v25;  // [bp-0x42]
    char v26;  // [bp-0x3a]
    unsigned short v27;  // [bp-0x38]
    unsigned short v28;  // [bp-0x36]
    unsigned int v29;  // [bp-0x28]
    unsigned short v30;  // [bp-0x20]
    char v31;  // [bp-0x1e]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    *((unsigned long long *)&v4) = *(v33) * 32;
    v6 = *(v33) * 8;
    v9 = *(v33) * 32 - (243385675 + *(v33) * 8) | 718186090 + *(v33);
    v11 = (524650423 + *(v33)) * 2;
    v14 = (*(v33) * 8 | 27387205) + (*(v33) * 0x8000000000000 | *(v33) >> 13);
    v18 = *(v33) * 8 | *(v33);
    v21 = (*(v33) * 32 ^ *(v33)) * ((*(v33) * 8 | 27387205) + (*(v33) * 0x8000000000000 | *(v33) >> 13) & 873631927);
    v23 = 1053749416 << ((char)(1 | 7 & 524650423 + *(v33)) & 63) | *(v33) - 538969299;
    v0 = ...;
    if (!v0)
    {
        v0 = v18 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v21 >> ((char)v0 & 63);
        v2 = v18 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v21 << ((char)v2 & 63);
        v0 = v1 | v0;
        v6 = v0;
        v0 = v18 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v18 >> ((char)v0 & 63);
        v2 = v18 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v18 << ((char)v2 & 63);
        v0 = v1 | v0;
        v14 = v0;
        v1 = 31 & v21;
        v1 *= 8;
        v0 = v1 | v23;
        v23 = v0;
        v1 = *((int *)((char *)&v14 + 4));
        v17 = v14;
        v14 = v1;
        v0 >>= 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v11 >> ((char)v0 & 63);
        v2 = v23 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v11 << ((char)v2 & 63);
        v0 = v1 | v0;
        v11 = v0;
        v0 = v9 + *((long long *)&v14);
        v18 = v0;
        v1 = 31 & v11;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v1 = v0 + v23;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v6;
        v6 = v0;
        v1 = v9 | v6;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v6;
        v6 = v0;
        v29 = v6;
        v6 = *((int *)((char *)&v6 + 4));
        v8 = v29;
        v1 = *((long long *)&v6) * 2;
        v2 = *((long long *)&v6) >> 63;
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = *((int *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v1;
        v30 = v9;
        v9 = v10;
        v10 = v30;
        v1 = 7 & v23;
        v1 *= 4;
        v0 = v1 | v21;
        v21 = v0;
        v0 = *((long long *)&v6) + *((long long *)&v6);
        v4 = v0;
        v31 = *((char *)&v11 + 6);
        v13 = *((char *)&v11 + 5);
        v12 = v31;
        v1 = 15 & *((long long *)&v6);
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = v11 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v23 >> ((char)v1 & 63);
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | *((long long *)&v14);
        v1 = 15 & v4;
        v1 *= 4;
        v0 = v1 | v0;
        v14 = v0;
        v0 = v18 + v0;
        *((unsigned long *)&v4) = v0;
    }
    else
    {
        v0 = v21 * v21;
        v9 = v0;
        v24 = v6;
        v6 = *((short *)((char *)&v6 + 2));
        v7 = *((short *)((char *)&v6 + 4));
        v8 = v24;
        v1 = v14 + v14;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v18;
        v18 = v0;
        v25 = *((char *)&v14 + 2);
        v16 = *((char *)&v14 + 1);
        v15 = v25;
        v1 = 15 & v14;
        v1 *= 8;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 31 & v9;
        v1 *= 16;
        v0 = v1 | v18;
        v18 = v0;
        v1 = v6 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v6 << ((char)v1 & 63);
        v1 = v6 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v6 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v23 = v0;
        v26 = *((char *)&v18 + 3);
        v19 = *((char *)&v18 + 6);
        v20 = v26;
        v0 = v9 + *((long long *)&v4);
        v21 = v0;
        v27 = (&v4)[1];
        v5 = v4;
        v4 = v27;
        v0 = v14 + *((long long *)&v4);
        v6 = v0;
        v1 = v18 + *((long long *)&v4);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v23;
        v23 = v0;
        v1 = v9 * v21;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v21;
        v21 = v0;
        v28 = v21;
        v21 = *((short *)((char *)&v21 + 2));
        v22 = v28;
        v0 = v18 - *((long long *)&v4);
        v11 = v0;
        v0 = v21 - v6;
        v14 = v0;
        v1 = v11 - v18;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = *((long long *)&v4) >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v18 >> ((char)v1 & 63);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 31 & v14;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
        v1 = v14 & *((long long *)&v4);
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v6;
        v6 = v0;
    }
    v0 = v6 | *((long long *)&v4);
    v1 = v11 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v9 >> ((char)v1 & 63);
    v3 = v11 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v9 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 *= v1;
    v1 = 15 & v18;
    v1 = 1 | v1;
    v1 = v14 >> ((char)v1 & 63);
    v3 = 15 & v18;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v14 << ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v23 | v21;
    v1 *= v2;
    v0 *= v1;
    *(v34) = v0;
    return 0;
}
