extern void g_409020;

int VM_1()
{
    unsigned long v0;  // [bp-0x25c0], Other Possible Types: unsigned long long
    unsigned long v1;  // [bp-0x25b8], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x25b0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x25a8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x25a0]
    unsigned long long v5;  // [bp-0x2598], Other Possible Types: unsigned long
    char v6;  // [bp-0x24c8]
    unsigned long long v7;  // [bp-0x58]
    unsigned long v8;  // [bp-0x50], Other Possible Types: char
    char v9;  // [bp-0x4d]
    unsigned long v10;  // [bp-0x48]
    unsigned long v11;  // [bp-0x40]
    unsigned long v12;  // [bp-0x38]
    unsigned long long v13;  // [bp-0x30], Other Possible Types: unsigned long
    unsigned long v14;  // [bp-0x28]
    unsigned long v15;  // [bp-0x20]
    char v16;  // [bp-0x14]
    unsigned long long *v18;  // rdi
    unsigned long v19;  // rsi

    memcpy(&v6, &g_409020, 9312);
    v0 = 983709911 | *(v18);
    v7 = v0;
    v0 += *(v18);
    v8 = v0;
    v1 = v7 * 2;
    v0 = 775017140 * v1;
    v1 = 31880392 | *(v18);
    v0 += v1;
    v10 = v0;
    v0 = *(v18) - 728736172;
    v2 = 286984261 | v8;
    v2 |= v10;
    v2 >>= 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v11 = v0;
    v3 = v10 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = *(v18) >> ((char)v1 & 63);
    v3 = v10 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = *(v18) << ((char)v2 & 63);
    v0 |= v1;
    v4 = v11 >> 49;
    v5 = v11 * 0x8000;
    v4 |= v5;
    v3 = v7 - v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v4 = v10 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = *(v18) >> ((char)v2 & 63);
    v4 = v10 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = *(v18) << ((char)v3 & 63);
    v1 |= v2;
    v4 = v11 >> 49;
    v5 = v11 * 0x8000;
    v4 |= v5;
    v3 = v7 - v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v12 = v0;
    v0 = *(v18) - v8;
    v1 = 637318152 & v11;
    v0 *= v1;
    v13 = v0;
    v0 >>= 5;
    v1 = v10 | *(v18);
    v0 += v1;
    v14 = v0;
    v1 = *(v18) - v10;
    v0 = 1873497444989876748 + v1;
    v15 = v0;
    v0 = 31 & v8;
    v0 *= 16;
    v0 |= v13;
    v13 = v0;
    v16 = *((char *)&v8 + 3);
    v9 = v8;
    v8 = v16;
    v3 = v13 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v13 << ((char)v1 & 63);
    v3 = v13 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v13 >> ((char)v2 & 63);
    v0 |= v1;
    v13 = v0;
    v0 = v11 + v10;
    v1 = v8 & v7;
    v0 |= v1;
    v1 = v14 * v15;
    v5 = v13 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v12 << ((char)v3 & 63);
    v5 = v13 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v12 >> ((char)v4 & 63);
    v2 |= v3;
    v1 += v2;
    v0 *= v1;
    v2 = v19;
    *(v2) = v0;
    return 0;
}
