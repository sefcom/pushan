int VM_1()
{
    unsigned long v0;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned int
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, char, unsigned short
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0x70], Other Possible Types: char
    char v7;  // [bp-0x6f]
    unsigned long v8;  // [bp-0x68]
    unsigned long v9;  // [bp-0x60]
    unsigned long v10;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    unsigned short v11;  // [bp-0x56]
    unsigned short v12;  // [bp-0x54]
    unsigned short v13;  // [bp-0x52]
    unsigned long v14;  // [bp-0x50], Other Possible Types: char
    char v15;  // [bp-0x4f]
    char v16;  // [bp-0x4e]
    unsigned short v17;  // [bp-0x4c]
    unsigned short v18;  // [bp-0x4a]
    unsigned long v19;  // [bp-0x48], Other Possible Types: unsigned short, unsigned int
    unsigned short v20;  // [bp-0x46], Other Possible Types: unsigned long
    unsigned int v21;  // [bp-0x44], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x42]
    unsigned long v23;  // [bp-0x40], Other Possible Types: unsigned long long, unsigned short
    unsigned short v24;  // [bp-0x38]
    unsigned short v25;  // [bp-0x30]
    unsigned int v26;  // [bp-0x2c]
    unsigned short v27;  // [bp-0x20]
    unsigned short v28;  // [bp-0x1e]
    unsigned long long *v30;  // rdi
    unsigned long long *v31;  // rsi

    v5 = 812453143 + *(v30);
    v6 = *(v30) >> ((char)(64 - (1 | 15 & 812453143 + *(v30) >> 4)) & 63) | *(v30) << ((char)(1 | 15 & 812453143 + *(v30) >> 4) & 63);
    v8 = *(v30) >> ((char)(1 | 7 & (812453143 + *(v30)) * 1064552968 >> 4) & 63);
    v9 = ...;
    v10 = ...;
    v14 = ...;
    v19 = ...;
    v23 = -603761320 + *(v30);
    v0 = ...;
    if (v0)
    {
        v0 = v19 - v14;
        v8 = v0;
        v0 = 31 & v23;
        v0 *= 16;
        v0 |= v6;
        v6 = v0;
        v24 = *((short *)((char *)&v19 + 4));
        v21 = *((short *)((char *)&v19 + 2));
        v20 = v24;
        v2 = v8 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v19 >> ((char)v1 & 63);
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v5;
        v5 = v0;
    }
    v0 = v19 * v23;
    v1 = v10 * v14;
    v0 = v1 - v0;
    v3 = v6 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v5 >> ((char)v2 & 63);
    v3 = v9 + v8;
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v4 = v6 >> 2;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 = v5 >> ((char)v3 & 63);
    v4 = v9 + v8;
    v4 >>= 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v5 | v23;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v9;
        v0 += v8;
        v9 = v0;
        v0 = v10 | v19;
        v23 = v0;
        v0 = v14 & v0;
        v6 = v0;
        v0 = v5 + v10;
        v8 = v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v9;
        v0 = v19 | v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v6;
        v6 = v0;
        v25 = v19;
        v19 = v20;
        v20 = v25;
        v1 = *((short *)((char *)&v19 + 6));
        v22 = v19;
        v19 = v1;
        v0 = v6 + v6;
        v9 = v0;
    }
    v2 = v9 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v8 << ((char)v1 & 63);
    v3 = v9 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v8 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v6 + v5;
    v0 = v1 - v0;
    v1 = v14 + v10;
    v3 = v23 ^ v19;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v2 = v14 + v10;
    v4 = v23 ^ v19;
    v4 >>= 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v0 = v8 + v8;
        v0 = v6 | v0;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v23;
        v23 = v0;
        v0 = v19 + v0;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v23;
        v23 = v0;
        v0 = 15 & v14;
        v0 *= 8;
        v0 |= v23;
        v23 = v0;
        v0 = v6 + v19;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
        v26 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v21 = v26;
        v2 = v8 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = *((long long *)&v19) << ((char)v1 & 63);
        v3 = v8 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = *((long long *)&v19) >> ((char)v2 & 63);
        v0 |= v1;
        v5 = v0;
        v0 = v9 | v10;
        v8 = v0;
        v0 = 63 & *((long long *)&v19);
        v0 *= 16;
        v0 |= v5;
        v5 = v0;
        v0 = v9 + v9;
        v10 = v0;
        v0 = v6 + v5;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v2 = *((long long *)&v19) >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = *((long long *)&v19) >> ((char)v1 & 63);
        v3 = *((long long *)&v19) >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = *((long long *)&v19) << ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v10;
        v1 = *((char *)&v6 + 1);
        v7 = v6;
        v6 = v1;
        v0 -= *((long long *)&v19);
        v10 = v0;
        v0 = v6 + v14;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v6;
        v6 = v0;
        v27 = *((short *)((char *)&v14 + 4));
        v17 = *((short *)((char *)&v14 + 6));
        v18 = v27;
        v28 = *((short *)((char *)&v10 + 2));
        v11 = *((short *)((char *)&v10 + 4));
        v12 = v28;
        v28 = v10;
        v10 = *((short *)((char *)&v10 + 6));
        v13 = v28;
        v0 = *((long long *)&v10) + *((long long *)&v10);
        v19 = v0;
        v2 = v8 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v8 << ((char)v1 & 63);
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v8 >> ((char)v2 & 63);
        v0 |= v1;
        v5 = v0;
        v15 = *((char *)&v18 + 1);
        v1 = *((char *)&v14 + 2);
        v16 = v14;
        v14 = v1;
        v0 = v6 + *((long long *)&v10);
        v9 = v0;
        v23 = *((short *)((char *)&v23 + 4));
    }
    v2 = v14 >> 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v10 << ((char)v1 & 63);
    v3 = v23 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v19 >> ((char)v2 & 63);
    v4 = v23 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v19 << ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 & v0;
    v1 = v9 + v8;
    v2 = v5 * v6;
    v1 += v2;
    v0 += v1;
    *(v31) = v0;
    return 0;
}
