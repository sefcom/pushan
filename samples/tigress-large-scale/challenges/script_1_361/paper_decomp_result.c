extern void g_410020;

int VM_1()
{
    unsigned long v0;  // [bp-0x5e30], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x5e28], Other Possible Types: unsigned long, unsigned short
    unsigned long v2;  // [bp-0x5e20], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x5e18], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x5e10]
    unsigned long long v5;  // [bp-0x5e08], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x5e00], Other Possible Types: unsigned long
    char v7;  // [bp-0x5d38]
    unsigned long long v8;  // [bp-0x78]
    unsigned long v9;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x6a]
    unsigned long long v11;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v12;  // [bp-0x60], Other Possible Types: unsigned int, unsigned short
    unsigned short v13;  // [bp-0x5e]
    unsigned int v14;  // [bp-0x5c]
    unsigned long v15;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    char v16;  // [bp-0x55]
    char v17;  // [bp-0x53]
    unsigned long v18;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v19;  // [bp-0x4c]
    unsigned long v20;  // [bp-0x48], Other Possible Types: unsigned short
    unsigned short v21;  // [bp-0x44]
    unsigned long long v22;  // [bp-0x40], Other Possible Types: unsigned long
    char v23;  // [bp-0x38]
    unsigned int v24;  // [bp-0x36]
    unsigned int v25;  // [bp-0x30]
    unsigned short v26;  // [bp-0x1c]
    unsigned long long *v28;  // rdi
    unsigned long long *v29;  // rsi

    memcpy(&v7, &g_410020, 23728);
    v1 = *(v28) - 615027102;
    v8 = v1;
    v1 = *(v28) * 0x20000000000000;
    v2 = *(v28) >> 11;
    v1 |= v2;
    v4 = v8 >> 1;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v2 = *(v28) * 0x20000000000000;
    v3 = *(v28) >> 11;
    v2 |= v3;
    v5 = v8 >> 1;
    v5 >>= 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v9 = v1;
    v1 = 681648634 + *(v28);
    v11 = v1;
    v1 = 201214132 ^ v8;
    v1 = *(v28) * v1;
    v15 = v1;
    v1 = v9 * v1;
    v2 = *(v28) * 0x2000000000000;
    v3 = *(v28) >> 15;
    v2 |= v3;
    v1 |= v2;
    v18 = v1;
    v1 = *(v28) * 0x20000000000000;
    v2 = *(v28) >> 11;
    v1 |= v2;
    v20 = v1;
    v1 -= v11;
    v1 &= *(v28);
    v22 = v1;
    v4 = v15 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v18 << ((char)v2 & 63);
    v5 = v15 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v18 >> ((char)v3 & 63);
    v1 |= v2;
    v12 = v1;
    v1 = 15 & v18;
    v1 *= 4;
    v1 |= v11;
    v11 = v1;
    v1 = 31 & v1;
    v1 *= 8;
    v1 |= v11;
    v11 = v1;
    v0 = v20 - v22;
    v1 = v18 ^ v15;
    v0 = v1 - v0;
    v1 = v12 + v11;
    v2 = v9 | v8;
    v1 = v2 * v1;
    v0 = v1 != v0;
    if (v0)
    {
        v2 = v15 ^ v20;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v15;
        v15 = v1;
        v23 = *((char *)&v15 + 5);
        v17 = *((char *)&v15 + 3);
        v16 = v23;
        v24 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v14 = v24;
        v25 = v18;
        v18 = *((int *)((char *)&v18 + 4));
        v19 = v25;
        v1 = 15 & v9;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v1 = 15 & v9;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = 15 & v8;
        v1 *= 8;
        v1 |= *((long long *)&v12);
        v12 = v1;
        v1 = 7 & v8;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v1 = v8 + v12;
        v4 = v1 >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v12 >> ((char)v2 & 63);
        v9 = v1;
        v15 = *((short *)((char *)&v15 + 6));
        v1 = *((short *)((char *)&v9 + 6));
        v10 = v9;
        v9 = v1;
        v1 = *((long long *)&v18) + v8;
        v20 = v1;
        v1 = v8 * v9;
        v11 = v1;
        v13 = v12;
        v12 = *((short *)((char *)&v12 + 6));
    }
    else
    {
        v2 = v18 - v8;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v8;
        v8 = v1;
        v1 = *((short *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v1;
        v4 = v20 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v20 << ((char)v2 & 63);
        v18 = v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v12;
        v1 = v9 ^ v1;
        v15 = v1;
        v26 = v9;
        v9 = *((short *)((char *)&v9 + 6));
        v10 = v26;
        v1 = v8 - v1;
        v12 = v1;
        v5 = v20 >> 4;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v9 << ((char)v3 & 63);
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
    }
    v1 = v20 * v22;
    v2 = v18 + v15;
    v1 = v2 - v1;
    v4 = 7 & v9;
    v3 = 1 | v4;
    v2 = v8 << ((char)v3 & 63);
    v5 = v12 & v11;
    v5 >>= 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v5 = 7 & v9;
    v4 = 1 | v5;
    v3 = v8 << ((char)v4 & 63);
    v6 = v12 & v11;
    v6 >>= 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 >>= (char)v4 & 63;
    v2 |= v3;
    v1 &= v2;
    *(v29) = v1;
    return 0;
}
