extern void g_40c020;

int VM_1()
{
    unsigned long v0;  // [bp-0x3c70], Other Possible Types: unsigned int
    unsigned long v1;  // [bp-0x3c68], Other Possible Types: unsigned long long, char
    unsigned long v2;  // [bp-0x3c60], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x3c58], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x3c50], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x3c48], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x3c40]
    unsigned long long v7;  // [bp-0x3c38], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x3c30]
    unsigned long long v9;  // [bp-0x3c28]
    char v10;  // [bp-0x3b78]
    unsigned long v11;  // [bp-0x58]
    char v12;  // [bp-0x53]
    char v13;  // [bp-0x51]
    unsigned long v14;  // [bp-0x50], Other Possible Types: char
    char v15;  // [bp-0x4f]
    unsigned long v16;  // [bp-0x48]
    unsigned long long v17;  // [bp-0x40]
    unsigned long v18;  // [bp-0x38]
    unsigned long long v19;  // [bp-0x30]
    unsigned long v20;  // [bp-0x28]
    unsigned long long v21;  // [bp-0x20]
    unsigned short v22;  // [bp-0x1c]
    unsigned short v23;  // [bp-0x1a]
    char v24;  // [bp-0x18]
    unsigned short v25;  // [bp-0x16]
    unsigned long long *v27;  // rdi
    unsigned long long *v28;  // rsi

    memcpy(&v10, &g_40c020, 15112);
    v1 = *(v27) >> 1;
    v2 = *(v27) * 0x8000000000000000;
    v1 = v2 | v1;
    v1 *= 10985405391063515066;
    v11 = v1;
    v1 = 85511836 & *(v27);
    v14 = v1;
    v3 = v11 >> 3;
    v4 = v11 * 0x2000000000000000;
    v3 = v4 | v3;
    v2 = v3 + 737638411;
    v2 >>= 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v14 | *(v27);
    v1 = v2 << ((char)v1 & 63);
    v16 = v1;
    v1 = 75118613 + *(v27);
    v2 = v11 * v14;
    v1 = v2 + v1;
    v17 = v1;
    v1 = *(v27) >> 15;
    v2 = *(v27) * 0x2000000000000;
    v1 = v2 | v1;
    v3 = 553556132 + v16;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = 553556132 + v16;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = *(v27) >> 15;
    v4 = *(v27) * 0x2000000000000;
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v18 = v1;
    v1 = *(v27) - v17;
    v19 = v1;
    v2 = v14 + v11;
    v1 = v2 | *(v27);
    v20 = v1;
    v2 = v17 + v11;
    v1 = v2 + *(v27);
    v21 = v1;
    v2 = v14 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v11 >> ((char)v1 & 63);
    v3 = v14 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v11 << ((char)v1 & 63);
    v0 = v1 | v0;
    v3 = v17 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v16 << ((char)v2 & 63);
    v6 = v17 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v16 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v4 = v17 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v16 << ((char)v3 & 63);
    v7 = v17 >> 4;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v16 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v4 = v14 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v11 >> ((char)v3 & 63);
    v5 = v14 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v11 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v20 - v21;
    v2 >>= 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v18 - v19;
    v1 = v2 << ((char)v1 & 63);
    v2 = v18 - v19;
    v5 = v20 - v21;
    v5 >>= 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v24 = *((char *)&v11 + 7);
        v13 = *((char *)&v11 + 5);
        v12 = v24;
        v1 = *((char *)&v14 + 1);
        v15 = v14;
        v14 = v1;
        v1 = v19 ^ v14;
        v17 = v1;
        v4 = v14 | v11;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v19;
        v19 = v1;
        v25 = *((short *)((char *)&v21 + 4));
        v22 = *((short *)((char *)&v21 + 6));
        v23 = v25;
        v3 = 31 & v16;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
    }
    v4 = v17 >> 4;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v16 >> ((char)v3 & 63);
    v2 >>= 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v14 + v11;
    v1 = v2 << ((char)v1 & 63);
    v2 = v14 + v11;
    v7 = v17 >> 4;
    v6 = 7 & v7;
    v6 = 1 | v6;
    v5 = v16 >> ((char)v6 & 63);
    v5 >>= 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v3 = v20 * v21;
    v4 = v19 ^ v18;
    v3 ^= v4;
    v3 >>= 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v20 * v21;
    v5 = v19 ^ v18;
    v4 ^= v5;
    v4 >>= 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v6 = v17 >> 4;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v16 >> ((char)v5 & 63);
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v4 = v14 + v11;
    v3 = v4 << ((char)v3 & 63);
    v4 = v14 + v11;
    v9 = v17 >> 4;
    v8 = 7 & v9;
    v8 = 1 | v8;
    v7 = v16 >> ((char)v8 & 63);
    v7 >>= 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 >>= (char)v5 & 63;
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    *(v28) = v1;
    return 0;
}
