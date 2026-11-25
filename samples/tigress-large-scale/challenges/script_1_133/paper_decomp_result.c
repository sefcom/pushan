extern void g_40d020;

int VM_1()
{
    unsigned long v0;  // [bp-0x4b80], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x4b78], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x4b70], Other Possible Types: unsigned long
    unsigned long v3;  // [bp-0x4b68], Other Possible Types: unsigned long long, unsigned short
    unsigned long long v4;  // [bp-0x4b60], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x4b58], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x4b50], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x4b48], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x4b40]
    unsigned long long v9;  // [bp-0x4b38]
    char v10;  // [bp-0x4a88]
    unsigned long long v11;  // [bp-0x68]
    unsigned short v12;  // [bp-0x60]
    unsigned short v13;  // [bp-0x5c]
    unsigned short v14;  // [bp-0x5a]
    unsigned long v15;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned int
    char v16;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned long long v17;  // [bp-0x50]
    unsigned long v18;  // [bp-0x48]
    unsigned long long v19;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned short v20;  // [bp-0x3e]
    unsigned short v21;  // [bp-0x3c]
    unsigned long long v22;  // [bp-0x38]
    unsigned long long v23;  // [bp-0x30], Other Possible Types: unsigned long
    char v24;  // [bp-0x2e]
    char v25;  // [bp-0x2a]
    unsigned short v26;  // [bp-0x28]
    unsigned short v27;  // [bp-0x26]
    char v28;  // [bp-0x24]
    unsigned int v29;  // [bp-0x20]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    memcpy(&v10, &g_40d020, 18952);
    v1 = 460267957 | *(v31);
    v11 = v1;
    v2 = *(v31) >> 3;
    *((unsigned long long *)&v1) = 241646976 + v2;
    *((long long *)&v12) = *((long long *)&v1);
    v3 = v11 >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = *(v31) >> ((char)v2 & 63);
    v15 = v1;
    v3 = v11 + *((long long *)&v12);
    v3 >>= 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = *(v31) << ((char)v2 & 63);
    v17 = v1;
    v1 = *((long long *)&v12) + 282711631;
    v2 = v11 & *(v31);
    v1 += v2;
    v18 = v1;
    v1 = *(v31) - v17;
    v19 = v1;
    v2 = v17 ^ v1;
    v1 = v2 ^ *(v31);
    v22 = v1;
    v3 = v11 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = *(v31) << ((char)v2 & 63);
    v5 = v11 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = *(v31) >> ((char)v3 & 63);
    v1 = v2 | v1;
    v23 = v1;
    v0 = v19 | v18;
    v4 = v1 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v22 << ((char)v3 & 63);
    v2 >>= 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = *((long long *)&v12) >> 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v11 >> ((char)v2 & 63);
    v2 = v15 - v17;
    v1 = v2 ^ v1;
    v0 = v1 == v0;
    if (!v0)
    {
        v3 = v17 + v18;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v15;
        v15 = v1;
        v3 = v18 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v19 >> ((char)v2 & 63);
        v5 = v18 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v19 << ((char)v3 & 63);
        v1 = v2 | v1;
        v23 = v1;
        v29 = v15;
        v15 = *((int *)((char *)&v15 + 4));
        v16 = v29;
        v16 = *((char *)&v15 + 1);
        v2 = 7 & v22;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v5 = *((long long *)&v12) >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v23 >> ((char)v4 & 63);
        v7 = *((long long *)&v12) >> 4;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v23 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v17;
        v17 = v1;
        v1 = *((long long *)&v12) + v19;
        v23 = v1;
        v3 = v22 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v19 >> ((char)v2 & 63);
        v5 = v22 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v19 << ((char)v3 & 63);
        v1 = v2 | v1;
        v19 = v1;
        v3 = v23 + *((long long *)&v12);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v17;
    }
    else
    {
        v3 = v11 * v11;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v26 = (&v12)[2];
        v13 = (&v12)[3];
        v14 = v26;
        v4 = 7 & v23;
        v4 = 1 | v4;
        v3 = v19 << ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v1 = v23 * v23;
        v11 = v1;
        v3 = v23 - *((long long *)&v12);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v22;
        v22 = v1;
        v27 = *((short *)((char *)&v19 + 2));
        v20 = *((short *)((char *)&v19 + 4));
        v21 = v27;
        v28 = *((char *)&v23 + 6);
        v25 = *((char *)&v23 + 2);
        v24 = v28;
        *((unsigned long long *)&v3) = *((long long *)&v12) * v17;
        v2 = 15 & *((long long *)&v3);
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v3 = v23 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v23 << ((char)v2 & 63);
        v5 = v23 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v23 >> ((char)v3 & 63);
        v1 = v2 | v1;
    }
    v17 = v1;
    v1 = v11 - *((long long *)&v12);
    v3 = v15 * v17;
    v3 >>= 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v11 - *((long long *)&v12);
    v5 = v15 * v17;
    v5 >>= 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v3 = v19 + v18;
    v5 = v23 ^ v22;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 >>= (char)v4 & 63;
    v4 = v19 + v18;
    v7 = v23 ^ v22;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 <<= (char)v5 & 63;
    v3 = v4 | v3;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v11 - *((long long *)&v12);
    v4 = v15 * v17;
    v4 >>= 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v3 = v11 - *((long long *)&v12);
    v6 = v15 * v17;
    v6 >>= 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 >>= (char)v4 & 63;
    v2 = v3 | v2;
    v5 = v19 + v18;
    v7 = v23 ^ v22;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 >>= (char)v6 & 63;
    v6 = v19 + v18;
    v9 = v23 ^ v22;
    v8 = 15 & v9;
    v8 = 1 | v8;
    v7 = 64 - v8;
    v6 <<= (char)v7 & 63;
    v5 = v6 | v5;
    v5 >>= 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    *(v32) = v1;
    return 0;
}
