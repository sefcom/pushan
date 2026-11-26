extern void g_409020;

int VM_1()
{
    unsigned long v0;  // [bp-0x26b8], Other Possible Types: unsigned long long
    unsigned long v1;  // [bp-0x26b0], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x26a8], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x26a0], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2698]
    char v5;  // [bp-0x25c8]
    unsigned long v6;  // [bp-0x58]
    unsigned long v7;  // [bp-0x50]
    unsigned long v8;  // [bp-0x48], Other Possible Types: char
    char v9;  // [bp-0x45]
    unsigned long v10;  // [bp-0x40]
    unsigned long v11;  // [bp-0x38]
    unsigned long v12;  // [bp-0x30]
    unsigned long v13;  // [bp-0x28]
    char v14;  // [bp-0x20], Other Possible Types: unsigned long
    char v15;  // [bp-0x1d]
    char v16;  // [bp-0x19]
    char v17;  // [bp-0x14]
    char v18;  // [bp-0x13]
    unsigned long long *v20;  // rdi
    unsigned long long *v21;  // rsi

    memcpy(&v5, &g_409020, 9560);
    v1 = *(v20) * 108612399;
    v0 = -576460752288217292 + v1;
    v6 = v0;
    v1 = 361135636 | *(v20);
    v0 = 564892148 + v1;
    v7 = v0;
    v1 = v6 - 725905630;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v1 = *(v20) * 593726015;
    v0 = v1 << ((char)v0 & 63);
    v8 = v0;
    v3 = v6 >> 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v0 << ((char)v2 & 63);
    v1 = v2 >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = *(v20) >> ((char)v0 & 63);
    v4 = v6 >> 4;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v8 << ((char)v3 & 63);
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = *(v20) << ((char)v1 & 63);
    v0 = v1 | v0;
    v10 = v0;
    v1 = v7 >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = *(v20) << ((char)v0 & 63);
    v2 = v7 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = *(v20) >> ((char)v1 & 63);
    v0 = v1 | v0;
    v11 = v0;
    v0 = *(v20) - v10;
    v12 = v0;
    v0 = v7 >> 15;
    v1 = v7 * 0x2000000000000;
    v0 = v1 | v0;
    v1 = *(v20) * 2;
    v0 += v1;
    v13 = v0;
    v2 = 7 & v11;
    v2 = 1 | v2;
    v2 = 312201342 >> ((char)v2 & 63);
    v2 += v10;
    v1 = v2 >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v8 | *(v20);
    v0 = v1 << ((char)v0 & 63);
    v3 = 7 & v11;
    v3 = 1 | v3;
    v3 = 312201342 >> ((char)v3 & 63);
    v3 += v10;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v8 | *(v20);
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v14 = v0;
    v17 = v8;
    v8 = *((char *)&v8 + 3);
    v9 = v17;
    v18 = *((char *)&v14 + 3);
    v15 = v14;
    v14 = *((char *)&v14 + 7);
    v16 = v18;
    v0 = v10 | v8;
    v1 = v7 + v6;
    v0 ^= v1;
    v1 = 15 & v14;
    v1 = 1 | v1;
    v1 = v13 << ((char)v1 & 63);
    v2 = 15 & v14;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v13 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = v12 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v11 << ((char)v2 & 63);
    v4 = v12 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v11 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 - v1;
    v0 = v1 | v0;
    *(v21) = v0;
    return 0;
}
