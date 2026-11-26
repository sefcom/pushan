extern void g_409020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x2c30], Other Possible Types: unsigned long, unsigned int
    unsigned long v1;  // [bp-0x2c28], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x2c20], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x2c18], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2c10], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x2c08], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x2c00], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x2bf8]
    char v8;  // [bp-0x2b38]
    unsigned long v9;  // [bp-0x58]
    unsigned long long v10;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned long long v11;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long v12;  // [bp-0x40]
    unsigned long v13;  // [bp-0x38]
    unsigned long v14;  // [bp-0x30]
    unsigned long long v15;  // [bp-0x28]
    unsigned long long v16;  // [bp-0x20]
    unsigned long long *v18;  // rdi
    unsigned long long *v19;  // rsi

    memcpy(&v8, &g_409020, 10952);
    v1 = *(v18) * 1736785395;
    v9 = v1;
    v3 = v1 - -716130144;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = *(v18) >> 61;
    v3 = *(v18) * 8;
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v10 = v1;
    v3 = v1 + 730664701;
    v3 >>= 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = *(v18) * 979289979;
    v1 = v2 << ((char)v1 & 63);
    v11 = v1;
    v1 = 545022337 + *(v18);
    v5 = 15 & v10;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v9 << ((char)v4 & 63);
    v7 = 15 & v10;
    v6 = 1 | v7;
    v5 = v9 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v5 = 15 & v10;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v9 << ((char)v4 & 63);
    v7 = 15 & v10;
    v6 = 1 | v7;
    v5 = v9 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = 545022337 + *(v18);
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v12 = v1;
    v4 = v1 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v9 >> ((char)v2 & 63);
    v4 = v12 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v9 << ((char)v2 & 63);
    v1 |= v2;
    v1 |= *(v18);
    v13 = v1;
    v1 = *(v18) * 521386390;
    v14 = v1;
    v2 = 910831069 + *(v18);
    v1 = 59666123 | v2;
    v15 = v1;
    v3 = v1 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v18) << ((char)v1 & 63);
    v5 = v15 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v18) >> ((char)v3 & 63);
    v1 |= v2;
    v16 = v1;
    v3 = v14 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v11 << ((char)v1 & 63);
    v5 = v14 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v11 >> ((char)v3 & 63);
    v1 |= v2;
    v10 = v1;
    v2 = 15 & v16;
    v1 = v2 * 8;
    v1 |= v11;
    v11 = v1;
    v2 = v12 + v1;
    v2 >>= 3;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v1 = v9 - v10;
    v0 = v1 << ((char)v0 & 63);
    v2 = 7 & v14;
    v1 = 1 | v2;
    v1 = v13 << ((char)v1 & 63);
    v4 = v15 * v16;
    v4 >>= 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v0 <= v1;
    if (v0)
    {
        v3 = v13 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v13 << ((char)v1 & 63);
        v5 = v13 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v13 >> ((char)v3 & 63);
        v1 |= v2;
        v15 = v1;
        v2 = 7 & v16;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v3 = v15 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v11 << ((char)v1 & 63);
        v16 = v1;
    }
    v3 = v10 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v9 << ((char)v1 & 63);
    v2 = v12 | v11;
    v1 = v2 + v1;
    v4 = v16 + v15;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v3 = v14 | v13;
    v2 = v3 << ((char)v2 & 63);
    v3 = v14 | v13;
    v6 = v16 + v15;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 >>= (char)v4 & 63;
    v2 |= v3;
    v1 = v2 + v1;
    *(v19) = v1;
    return 0;
}
