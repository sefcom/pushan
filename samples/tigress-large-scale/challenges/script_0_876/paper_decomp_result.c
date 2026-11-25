int VM_1()
{
    int tmp_2418;  // tmp #2418
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148]
    unsigned long long v6;  // [bp-0x140]
    unsigned long long v7;  // [bp-0x68]
    unsigned long long v8;  // [bp-0x60]
    unsigned long v9;  // [bp-0x58], Other Possible Types: unsigned short
    char v10;  // [bp-0x56]
    char v11;  // [bp-0x54], Other Possible Types: unsigned short
    unsigned long long v12;  // [bp-0x50]
    char v13;  // [bp-0x4d]
    char v14;  // [bp-0x4a]
    unsigned long long v15;  // [bp-0x48]
    unsigned short v16;  // [bp-0x44]
    unsigned short v17;  // [bp-0x42]
    unsigned long long v18;  // [bp-0x40], Other Possible Types: unsigned short
    unsigned short v19;  // [bp-0x3e]
    unsigned short v20;  // [bp-0x3c]
    unsigned short v21;  // [bp-0x3a]
    unsigned long v22;  // [bp-0x38], Other Possible Types: unsigned long long
    unsigned long v23;  // [bp-0x30]
    char v24;  // [bp-0x2f]
    char v25;  // [bp-0x2e]
    char v26;  // [bp-0x28]
    char v27;  // [bp-0x24]
    unsigned short v28;  // [bp-0x22]
    unsigned short v29;  // [bp-0x20]
    char v30;  // [bp-0x1e]
    unsigned long long *v32;  // rdi
    unsigned long v34;  // rsi

    v8 = *(v32) >> 50 | (*(v32) >> 1) * 0x8000;
    v9 = (946078400 | *(v32)) * 0x2000000000000 | (946078400 | *(v32)) >> 15;
    v18 = *(v32) - 835849349 >> ((char)(64 - (1 | 15 & 1044768934 - (*(v32) >> 50 | (*(v32) >> 1) * 0x8000))) & 63) | *(v32) - 835849349 << ((char)(1 | 15 & 1044768934 - (*(v32) >> 50 | (*(v32) >> 1) * 0x8000)) & 63);
    v22 = *(v32) * (*(v32) - 835849349 >> ((char)(64 - (1 | 15 & 1044768934 - (*(v32) >> 50 | (*(v32) >> 1) * 0x8000))) & 63) | *(v32) - 835849349 << ((char)(1 | 15 & 1044768934 - (*(v32) >> 50 | (*(v32) >> 1) * 0x8000)) & 63) | __ROL__(*(v32) >> 50 | (*(v32) >> 1) * 0x8000, 57) ^ *(v32));
    v26 = *((char *)&v9 + 2);
    v10 = *((char *)&v9 + 4);
    v11 = v26;
    v7 = *(v32) * 32 + (23316211 | *(v32));
    v23 = (15 & (*(v32) >> 50 | (*(v32) >> 1) * 0x8000) - v9) * 4 | 23316211 | *(v32);
    v15 = (*(v32) * 32 + (23316211 | *(v32))) * (__ROL__(*(v32) >> 50 | (*(v32) >> 1) * 0x8000, 57) ^ *(v32)) >> ((char)(64 - (1 | 15 & (__ROL__(*(v32) >> 50 | (*(v32) >> 1) * 0x8000, 57) ^ *(v32)) >> 2)) & 63) | (*(v32) * 32 + (23316211 | *(v32))) * (__ROL__(*(v32) >> 50 | (*(v32) >> 1) * 0x8000, 57) ^ *(v32)) << ((char)(1 | 15 & (__ROL__(*(v32) >> 50 | (*(v32) >> 1) * 0x8000, 57) ^ *(v32)) >> 2) & 63);
    v12 = (15 & (*(v32) - 835849349 >> ((char)(64 - (1 | 15 & 1044768934 - (*(v32) >> 50 | (*(v32) >> 1) * 0x8000))) & 63) | *(v32) - 835849349 << ((char)(1 | 15 & 1044768934 - (*(v32) >> 50 | (*(v32) >> 1) * 0x8000)) & 63)) * (*(v32) * 32 + (23316211 | *(v32)))) * 8 | (*(v32) * 32 + (23316211 | *(v32))) * (__ROL__(*(v32) >> 50 | (*(v32) >> 1) * 0x8000, 57) ^ *(v32));
    tmp_2418 = v9;
    v0 = tmp_2418;
    v9 = *((short *)((char *)&v9 + 4));
    v11 = v0;
    v27 = *((char *)&v23 + 1);
    v24 = *((char *)&v23 + 2);
    v25 = v27;
    v0 = ...;
    if (v0)
    {
        v0 = *((short *)((char *)&v15 + 4));
        v28 = v0;
        v0 = *((short *)((char *)&v15 + 6));
        v16 = v0;
        v0 = v28;
        v17 = v0;
        v0 = v15;
        v2 = v18 - v15;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v0;
        v15 = v0;
        v0 = v7;
        v1 = 15 & v9;
        v1 *= 4;
        v0 = v1 | v0;
        v7 = v0;
        v0 = v12;
        v1 = 15 & v22;
        v1 *= 4;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v15;
        v2 = v8 + v8;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v15 = v0;
        v0 = *((short *)((char *)&v18 + 2));
        v29 = v0;
        v0 = v18;
        v19 = v0;
        v0 = v29;
        v18 = v0;
        v0 = *((short *)((char *)&v18 + 6));
        v29 = v0;
        v0 = *((short *)((char *)&v18 + 4));
        v21 = v0;
        v0 = v29;
        v20 = v0;
        v0 = *((long long *)&v18);
        v1 = 15 & v15;
        v1 *= 4;
        v0 = v1 | v0;
        v18 = v0;
        v0 = v22;
        v0 *= v8;
        v23 = v0;
        v0 = v9;
        v1 = 63 & v9;
        v1 *= 16;
        v0 = v1 | v0;
        v9 = v0;
        v0 = v23;
        v2 = v18 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v4 = v18 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v23 << ((char)v2 & 63);
        v0 = v1 | v0;
        v23 = v0;
        v30 = *((char *)&v12 + 6);
        v14 = *((char *)&v12 + 3);
        v13 = v30;
        v0 = v22;
        v2 = v15 + v8;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v22 = v0;
        v0 = v15;
        v0 ^= v8;
        v8 = v0;
        v0 = v12;
        v3 = 7 & v9;
        v3 = 1 | v3;
        v2 = v22 >> ((char)v3 & 63);
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v8;
        v0 *= v18;
        v4 = v9 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v23 >> ((char)v3 & 63);
        v6 = v9 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v23 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v22 = v0;
        v0 = v12;
        v1 = 31 & v12;
        v1 *= 16;
        v0 = v1 | v0;
        v12 = v0;
    }
    v0 = v9;
    v0 -= v12;
    v1 = v8 ^ v7;
    v0 ^= v1;
    v1 = v18 + v15;
    v2 = v23 | v22;
    v1 *= v2;
    v0 = v1 + v0;
    v1 = v34;
    *(v1) = v0;
    return 0;
}
