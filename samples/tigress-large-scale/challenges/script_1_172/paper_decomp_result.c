extern void g_40c020;

int VM_1()
{
    char *v0;  // [bp-0x3f60], Other Possible Types: unsigned long long *, unsigned long, unsigned short, unsigned short *, unsigned long long, unsigned int
    unsigned long v1;  // [bp-0x3f58], Other Possible Types: unsigned long long, unsigned long long *, char, char *, unsigned short *
    unsigned long v2;  // [bp-0x3f50], Other Possible Types: unsigned long long, unsigned short *
    unsigned long v3;  // [bp-0x3f48], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x3f40], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x3f38], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x3f30]
    unsigned long long v7;  // [bp-0x3f28]
    unsigned long long v8;  // [bp-0x3f20]
    char v9;  // [bp-0x3e68]
    unsigned long long v10;  // [bp-0x68]
    char v11;  // [bp-0x60], Other Possible Types: unsigned long long
    char v12;  // [bp-0x5b]
    unsigned long long v13;  // [bp-0x58]
    unsigned long long v14;  // [bp-0x50]
    unsigned long v15;  // [bp-0x48]
    unsigned long v16;  // [bp-0x40]
    unsigned long long v17;  // [bp-0x38]
    unsigned long v18;  // [bp-0x30]
    char v19;  // [bp-0x28]
    unsigned long long v20;  // [bp-0x1c]
    unsigned short v21;  // [bp-0x14]
    char v22;  // [bp-0x12]
    char v23;  // [bp-0x11]
    unsigned long long *v25;  // rdi
    unsigned long long *v26;  // rsi

    memcpy(&v9, &g_40c020, 15856);
    v1 = *(v25) * 524898;
    v10 = v1;
    v1 = 304335700 | *(v25);
    v3 = v10 * 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = 304335700 | *(v25);
    v5 = v10 * 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v11 = v1;
    v3 = v1 >> 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = *(v25) << ((char)v2 & 63);
    v13 = v1;
    v1 = *(v25) * 197286705;
    v14 = v1;
    v1 = 179268073 + *(v25);
    v6 = v10 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 367861438 << ((char)v5 & 63);
    v3 = v13 - v4;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = 179268073 + *(v25);
    v8 = v10 >> 4;
    v7 = 15 & v8;
    v7 = 1 | v7;
    v6 = 367861438 << ((char)v7 & 63);
    v5 = v13 - v6;
    v5 >>= 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v15 = v1;
    v1 = 127789549 + *(v25);
    v4 = v15 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v13 << ((char)v3 & 63);
    v6 = v15 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v13 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v16 = v1;
    v1 = *(v25) * 128;
    v17 = v1;
    v1 = v11 & *(v25);
    v4 = 15 & v16;
    v4 = 1 | v4;
    v3 = 303198853 >> ((char)v4 & 63);
    v6 = 15 & v16;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = 303198853 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 + v15;
    v1 = v2 + v1;
    v18 = v1;
    v19 = *((char *)&v11 + 5);
    v12 = v11;
    v11 = v19;
    v1 = v17 + v14;
    v16 = v1;
    v20 = 1;
    while (true)
    {
        v0 = v20 < 6;
        if (!v0)
            break;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v21 = v0;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v10;
        v0 = *(v1);
        v3 = -1 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = -1 + v20;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v21;
        v1 = -1 + v20;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v4 = -1 + v20;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v20;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v2 = 63 & v11;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v20 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = v20 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v4 = 2 + v20;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v5 = -1 + v20;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v10;
        v4 = *(v4);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 2 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 1 + v2;
        v1 = *(v1);
        v22 = v1;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 1 + v1;
        v3 = 2 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 3 + v1;
        *(v0) = v22;
        v1 = 2 + v20;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v4 = v20 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v20;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v10;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v2 = 15 & v13;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v1 ^= v17;
        v16 = v1;
        v5 = 2 + v20;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v10;
        v4 = *(v4);
        v3 = v13 & v4;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v13;
        v13 = v1;
        v3 = 2 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        v1 = *(v1);
        v23 = v1;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v3 = 2 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 5 + v1;
        *(v0) = v23;
        v3 = 2 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 1 + v2;
        v1 = *(v1);
        v23 = v1;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 1 + v1;
        v3 = 2 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v23;
        v4 = 2 + v20;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v1 = 2 + v20;
        v20 = v1;
    }
    v1 = v18 + v17;
    v2 = v16 & v15;
    v1 &= v2;
    v2 = v10 - v11;
    v3 = v14 & v13;
    v2 -= v3;
    v1 &= v2;
    *(v26) = v1;
    return 0;
}
