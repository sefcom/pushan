extern void g_40c020;

int VM_1()
{
    char *v0;  // [bp-0x3ba0], Other Possible Types: unsigned long long *, unsigned int *, unsigned long, unsigned long long, unsigned int
    unsigned long v1;  // [bp-0x3b98], Other Possible Types: unsigned long long, char, char *, unsigned long long *, unsigned int, unsigned int *
    unsigned long v2;  // [bp-0x3b90], Other Possible Types: unsigned long long, unsigned int *, char *
    unsigned long v3;  // [bp-0x3b88], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x3b80], Other Possible Types: unsigned long long
    unsigned long long v5;  // [bp-0x3b78]
    unsigned long long v6;  // [bp-0x3b70], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x3b68]
    unsigned long long v8;  // [bp-0x3b60]
    char v9;  // [bp-0x3aa8]
    unsigned long long v10;  // [bp-0x68]
    unsigned long v11;  // [bp-0x60]
    unsigned long v12;  // [bp-0x58]
    unsigned long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    unsigned long long v15;  // [bp-0x40]
    unsigned long v16;  // [bp-0x38]
    unsigned long long v17;  // [bp-0x30]
    unsigned long long v18;  // [bp-0x28]
    char v19;  // [bp-0x1e]
    char v20;  // [bp-0x1d]
    unsigned int v21;  // [bp-0x1c]
    char v22;  // [bp-0x17]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    memcpy(&v9, &g_40c020, 14888);
    v1 = *(v24) * 154134213;
    v1 = 383952715505435104 | v1;
    v10 = v1;
    v1 = 476378962 + *(v24);
    v11 = v1;
    v1 = v10 & 173326840;
    v1 += *(v24);
    v12 = v1;
    v2 = v1 * v11;
    v1 = *(v24) - v2;
    v13 = v1;
    v5 = v11 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 1028440288 << ((char)v4 & 63);
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 169233842 << ((char)v2 & 63);
    v2 = *(v24) - 23642593;
    v1 += v2;
    v14 = v1;
    v1 = 670766396 + *(v24);
    v2 = 1761353079 | v10;
    v1 = v2 | v1;
    v15 = v1;
    v1 = v11 & *(v24);
    v2 = v15 * v12;
    v1 *= v2;
    v16 = v1;
    v1 = 913083116 ^ *(v24);
    v1 *= 8;
    v2 = 913083116 ^ *(v24);
    v2 >>= 61;
    v1 = v2 | v1;
    v17 = v1;
    v18 = 1;
    while (true)
    {
        v0 = v18 < 7;
        if (!v0)
            break;
        v1 = v18 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v1 *= v13;
        *(v0) = v1;
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 5 + v2;
        v1 = *(v1);
        v19 = v1;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 5 + v1;
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 1 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 1 + v1;
        *(v0) = v19;
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 1 + v2;
        v1 = *(v1);
        v19 = v1;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 1 + v1;
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 7 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 7 + v1;
        *(v0) = v19;
        v1 = 1 + v18;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v4 = 1 + v18;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 3 + v2;
        v1 = *(v1);
        v20 = v1;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 3 + v1;
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 7 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 7 + v1;
        *(v0) = v20;
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 2 + v2;
        v1 = *(v1);
        v20 = v1;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 2 + v1;
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        v1 = *(v2);
        *(v0) = v1;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v10;
        *(v1) = v20;
        v3 = 1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        v1 = *(v2);
        v21 = v1;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = v1;
        v3 = 1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v21;
        v3 = 1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        v21 = v1;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v3 = 1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        v1 = *(v2);
        *(v0) = v1;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v10;
        *(v1) = v21;
        v1 = 1 + v18;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v4 = -1 + v18;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v3 -= v13;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = v1;
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v18 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 7 + v2;
        v1 = *(v1);
        v22 = v1;
        v2 = v18 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 2 + v1;
        *(v0) = v22;
        v1 = 1 + v18;
        v18 = v1;
    }
    v1 = v12 * v13;
    v2 = v11 + v10;
    v1 ^= v2;
    v4 = v15 >> 2;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v14 << ((char)v3 & 63);
    v6 = v17 >> 1;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v16 << ((char)v5 & 63);
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 >>= (char)v3 & 63;
    v5 = v15 >> 2;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v14 << ((char)v4 & 63);
    v8 = v17 >> 1;
    v7 = 7 & v8;
    v7 = 1 | v7;
    v6 = v16 << ((char)v7 & 63);
    v6 >>= 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v1 -= v2;
    *(v25) = v1;
    return 0;
}
