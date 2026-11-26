extern void g_409020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x2c30], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x2c28], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x2c20]
    unsigned long long v3;  // [bp-0x2c18]
    unsigned long long v4;  // [bp-0x2c10]
    char v5;  // [bp-0x2b38]
    unsigned long long v6;  // [bp-0x68]
    unsigned long long v7;  // [bp-0x60]
    unsigned long long v8;  // [bp-0x58]
    unsigned long long v9;  // [bp-0x50]
    unsigned short v10;  // [bp-0x4e]
    unsigned short v11;  // [bp-0x4a]
    unsigned long v12;  // [bp-0x48]
    unsigned long long v13;  // [bp-0x40]
    unsigned long long v14;  // [bp-0x38], Other Possible Types: unsigned int
    unsigned int v15;  // [bp-0x34]
    unsigned long long v16;  // [bp-0x30]
    char v17;  // [bp-0x2b]
    char v18;  // [bp-0x29]
    unsigned short v19;  // [bp-0x24]
    char v20;  // [bp-0x22]
    unsigned long long *v22;  // rdi
    unsigned long long *v23;  // rsi

    memcpy(&v5, &g_409020, 10936);
    v0 = *(v22) >> 1;
    v6 = v0;
    v0 = *(v22) * 128;
    v2 = v6 * 689255228;
    v2 |= 833316106;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v7 = v0;
    v0 = *(v22) * 0x2000000000000;
    v1 = *(v22) >> 15;
    v0 |= v1;
    v8 = v0;
    v0 = *(v22) - v0;
    v9 = v0;
    v0 = 801084208 + v7;
    v1 = *(v22) * v9;
    v0 += v1;
    v12 = v0;
    v0 = 947031285 | *(v22);
    v13 = v0;
    v2 = v6 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = *(v22) >> ((char)v1 & 63);
    v1 = 375492295 | v7;
    v0 *= v1;
    v14 = v0;
    v0 = *(v22) >> 57;
    v1 = *(v22) * 128;
    v0 |= v1;
    v16 = v0;
    v0 = v13 | v12;
    v2 = v16 | v14;
    v2 >>= 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v2 = v16 | v14;
    v2 >>= 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v13 | v12;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v6 - v7;
    v2 = v8 * v9;
    v1 *= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v1 = *((int *)((char *)&v14 + 4));
        v15 = v14;
        v14 = v1;
        v1 = v8 - v16;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v1 = 15 & v7;
        v0 = v1 * 4;
        v0 |= v9;
        v9 = v0;
        v19 = *((short *)((char *)&v9 + 6));
        v11 = *((short *)((char *)&v9 + 2));
        v10 = v19;
        v0 = v9 * v8;
        v7 = v0;
        v20 = *((char *)&v16 + 7);
        v18 = *((char *)&v16 + 5);
        v17 = v20;
        v0 = v9 + *((long long *)&v14);
        v14 = v0;
    }
    v2 = v13 >> 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v12 >> ((char)v1 & 63);
    v2 = v16 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v14 << ((char)v1 & 63);
    v4 = v16 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v14 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 & v0;
    v2 = v8 * v9;
    v2 >>= 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v7 & v6;
    v1 = v2 << ((char)v1 & 63);
    v2 = v7 & v6;
    v4 = v8 * v9;
    v4 >>= 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 - v0;
    *(v23) = v0;
    return 0;
}
