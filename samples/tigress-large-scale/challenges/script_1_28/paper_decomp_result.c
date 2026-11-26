extern void g_410020;

int VM_1()
{
    unsigned long v0;  // [bp-0x5b30], Other Possible Types: unsigned long long *, unsigned short, unsigned int, unsigned short *, unsigned long long
    unsigned long long v1;  // [bp-0x5b28], Other Possible Types: unsigned long, unsigned long long *, unsigned short *, unsigned int
    unsigned long long v2;  // [bp-0x5b20], Other Possible Types: unsigned long, unsigned long long *, unsigned short *
    unsigned long long v3;  // [bp-0x5b18], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x5b10], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x5b08]
    unsigned long long v6;  // [bp-0x5b00]
    unsigned long long v7;  // [bp-0x5af8]
    char v8;  // [bp-0x5a38]
    unsigned long long v9;  // [bp-0x78]
    unsigned long long v10;  // [bp-0x70]
    unsigned long long v11;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v12;  // [bp-0x66]
    unsigned long long v13;  // [bp-0x60], Other Possible Types: unsigned long, unsigned int
    unsigned int v14;  // [bp-0x5c]
    unsigned long long v15;  // [bp-0x58]
    unsigned long long v16;  // [bp-0x50]
    unsigned long long v17;  // [bp-0x48]
    unsigned long long v18;  // [bp-0x40]
    unsigned short v19;  // [bp-0x34]
    unsigned long long v20;  // [bp-0x28]
    unsigned short v21;  // [bp-0x20]
    unsigned long long *v23;  // rdi
    unsigned long long *v24;  // rsi

    memcpy(&v8, &g_410020, 22960);
    v1 = *(v23) >> 1;
    v2 = *(v23) * 0x8000000000000000;
    v1 = v2 | v1;
    v9 = v1;
    v1 = *(v23) * 8;
    v2 = v9 >> 9;
    v3 = v9 * 0x80000000000000;
    v2 = v3 | v2;
    v1 = v2 | v1;
    v10 = v1;
    v2 = 329183706 | v1;
    v1 = v2 | 301782573;
    v4 = v9 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = *(v23) << ((char)v3 & 63);
    v5 = v9 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = *(v23) >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 ^= v2;
    v11 = v1;
    v2 = v10 + *(v23);
    v1 = 1828801866 ^ v2;
    v13 = v1;
    v1 = v9 | *(v23);
    v15 = v1;
    v1 = v11 | *(v23);
    v4 = v15 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v9 << ((char)v3 & 63);
    v5 = v15 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v9 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v2 ^= 1057783326;
    v1 = v2 | v1;
    v16 = v1;
    v1 = 241228172 + *(v23);
    v17 = v1;
    v1 = v15 ^ *(v23);
    v3 = 533571346 - v17;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v15 ^ *(v23);
    v4 = 533571346 - v17;
    v4 >>= 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v18 = v1;
    v0 = v16 + v15;
    v3 = v1 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v17 << ((char)v2 & 63);
    v4 = v18 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v17 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    v1 = v10 | v9;
    v2 = v13 | v11;
    v1 *= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = 15 & v10;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v3 = v13 & v9;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v13;
        v13 = v1;
        v19 = v11;
        v11 = *((short *)((char *)&v11 + 2));
        v12 = v19;
        v3 = v13 * v13;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v16;
        v16 = v1;
        v2 = 31 & v9;
        v2 *= 16;
        v1 = v2 | v11;
        v11 = v1;
        v3 = v13 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v16 >> ((char)v2 & 63);
        v4 = v13 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v16 << ((char)v3 & 63);
        v1 = v2 | v1;
        v17 = v1;
        v1 = v11 - v10;
        v1 |= v9;
        v11 = v1;
        v2 = 7 & v13;
        v2 *= 4;
        v1 = v2 | v9;
        v9 = v1;
    }
    v1 = *((int *)((char *)&v13 + 4));
    v14 = v13;
    v13 = v1;
    v2 = 7 & v17;
    v2 *= 4;
    v1 = v2 | v11;
    v11 = v1;
    v1 = *((long long *)&v13) + v17;
    v2 = 7 & v10;
    v2 *= 4;
    v1 = v2 | v1;
    v15 = v1;
    v3 = v17 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v17 >> ((char)v2 & 63);
    v4 = v17 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v17 << ((char)v3 & 63);
    v1 = v2 | v1;
    v13 = v1;
    v20 = 1;
    while (true)
    {
        v0 = v20 < 6;
        if (!v0)
            break;
        v1 = -1 + v20;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v2 = 15 & v17;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v9;
        v0 = *(v1);
        v21 = v0;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = -1 + v20;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v9;
        *(v2) = v0;
        v3 = -1 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v21;
        v1 = v20 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v3 = v20 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = -1 + v20;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v5 = v20 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 ^= v4;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v15;
        v15 = v1;
        v1 = 2 + v20;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v4 = 2 + v20;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v20;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v3 = 2 + v20;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = (char *)v2 + v13;
        *(v0) = v1;
        v1 = -1 + v20;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v4 = v20 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v20;
        v20 = v1;
    }
    v1 = v17 * v18;
    v2 = v16 | v15;
    v1 = v2 - v1;
    v2 = v10 + v9;
    v6 = v13 >> 3;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v11 << ((char)v5 & 63);
    v4 >>= 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v3 = v10 + v9;
    v7 = v13 >> 3;
    v6 = 7 & v7;
    v6 = 1 | v6;
    v5 = v11 << ((char)v6 & 63);
    v5 >>= 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 >>= (char)v4 & 63;
    v2 = v3 | v2;
    v1 = v2 - v1;
    *(v24) = v1;
    return 0;
}
