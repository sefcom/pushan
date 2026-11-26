int VM_1()
{
    unsigned long long v0;  // [bp-0x180], Other Possible Types: unsigned long, unsigned int, char *, unsigned long long *, char
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *, char *
    unsigned long v2;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x160], Other Possible Types: unsigned long long
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x150], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v7;  // [bp-0x148]
    unsigned long v8;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long long v9;  // [bp-0x70]
    unsigned long long v10;  // [bp-0x68]
    unsigned long long v11;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v12;  // [bp-0x5c]
    unsigned long long v13;  // [bp-0x58]
    unsigned long v14;  // [bp-0x50], Other Possible Types: unsigned short, unsigned long long
    unsigned short v15;  // [bp-0x4a]
    unsigned long long v16;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long long v17;  // [bp-0x40]
    unsigned long long v18;  // [bp-0x38]
    unsigned short v19;  // [bp-0x2c]
    char v20;  // [bp-0x1c]
    char v21;  // [bp-0x18]
    unsigned long long *v23;  // rdi
    char v24;  // cl
    unsigned long long *v25;  // rsi

    v8 = *(v23) + 120718276;
    v24 = 1 | 15 & *(v23) + 488298833;
    v9 = *(v23) >> ((char)(64 - (1 | 15 & *(v23) + 488298833)) & 63) | *(v23) << (v24 & 63);
    v10 = 960641468 ^ *(v23) + 120718276 | (*(v23) >> ((char)(64 - (1 | 15 & *(v23) + 488298833)) & 63) | *(v23) << (v24 & 63)) & *(v23);
    v11 = *(v23) << ((char)(64 - (1 | 15 & (*(v23) + 120718276) * 106355544 >> 2)) & 63) | *(v23) >> ((char)(1 | 15 & (*(v23) + 120718276) * 106355544 >> 2) & 63);
    v13 = ...;
    v14 = *(v23) + 120718276 + *(v23);
    v16 = ...;
    v17 = (*(v23) + 120718276 + *(v23)) * 362944724 & *(v23);
    v18 = 1;
    while (true)
    {
        v0 = v18 < 6;
        if (!v0)
            break;
        v1 = -1 + v18;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v0 = *(v0);
        v0 = (char *)v0 + -1 * v11;
        v8 = v0;
        v1 = -1 + v18;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v0 = *(v0);
        v0 -= v9;
        v2 = v18 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = v18 * 8;
        v0 = v1;
        v0 += (char *)&v8;
        v0 = *(v0);
        v0 |= v14;
        v2 = 2 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v18;
        v18 = v0;
    }
    v0 = v9 + v8;
    v1 = v11 + v10;
    v0 = v1 + v0;
    v3 = v17 | v16;
    v3 >>= 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v5 = v14 >> 4;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v13 >> ((char)v3 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 = v0 == v1;
    if (v0)
    {
        v0 = v11 | v17;
        v13 = v0;
        v1 = 7 & v16;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v0 = v9 | v10;
        v10 = v0;
        v3 = v16 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v8 << ((char)v0 & 63);
        v4 = v16 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v8 >> ((char)v2 & 63);
        v0 |= v1;
        v8 = v0;
        v0 = v9 + v13;
        v16 = v0;
        v1 = 63 & v13;
        v0 = v1 * 16;
        v0 |= v11;
        v11 = v0;
        v0 = *((int *)((char *)&v11 + 4));
        v12 = v11;
        v11 = v0;
        v2 = v16 + v10;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v13;
        v13 = v0;
        v0 = v13 * v13;
        v16 = v0;
        v1 = 31 & *((long long *)&v11);
        v0 = v1 * 8;
        v0 |= *((long long *)&v11);
        v11 = v0;
        v2 = v8 * v13;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v8;
        v8 = v0;
        v19 = v14;
        v14 = *((short *)((char *)&v14 + 6));
        v15 = v19;
        v1 = 31 & v0;
        v0 = v1 * 8;
        v0 |= v11;
        v11 = v0;
        v1 = 15 & v0;
        v0 = v1 * 8;
        v0 |= v13;
        v13 = v0;
        v1 = 63 & v14;
        v0 = v1 * 16;
        v0 |= v11;
        v11 = v0;
        v3 = v9 >> 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 >>= (char)v1 & 63;
        v10 = v0;
    }
    else
    {
        v0 = v17 | v14;
        v9 = v0;
        v6 = v9 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v10 >> ((char)v3 & 63);
        v5 = v9 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v10 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v2 = v9 * v13;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v1 = 31 & v11;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v1 = 15 & v11;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v3 = v0 >> 3;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v9 >> ((char)v1 & 63);
        v17 = v0;
        v1 = 31 & v14;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v0 = v10 + v14;
        v10 = v0;
        v0 = v9 | v0;
        v8 = v0;
        v1 = 31 & v10;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
    }
    v18 = 1;
    while (true)
    {
        v0 = v18 < 6;
        if (!v0)
            break;
        v3 = 2 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v2 >>= 3;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v2 = v18 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v8 = v0;
        v3 = 2 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 8;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v0;
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v0 = v1 * 8;
        v2 = 2 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v0;
        v2 = v18 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v14 - v1;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v0;
        v6 = -1 + v18;
        v6 *= 8;
        v5 = v6;
        v5 += (char *)&v8;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v4 = -1 + v18;
        v4 *= 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v4 = -1 + v18;
        v4 *= 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v7 = -1 + v18;
        v7 *= 8;
        v6 = v7;
        v6 += (char *)&v8;
        v6 = *(v6);
        v6 >>= 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v0;
        v2 = 2 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 7 + v1;
        v0 = *(v0);
        v20 = v0;
        v2 = 2 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 3 + v1;
        v0 = *(v0);
        v3 = 2 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 7 + v2;
        *(v1) = v0;
        v3 = 2 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 3 + v2;
        *(v1) = v20;
        v3 = 2 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v2 &= v13;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v10;
        v10 = v0;
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v4 = 2 + v18;
        v4 *= 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v2 &= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v2 = 2 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v18;
        v18 = v0;
    }
    v18 = 1;
    while (true)
    {
        v0 = v18 < 7;
        if (!v0)
            break;
        v3 = 1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v4 = 1 + v18;
        v4 *= 8;
        v3 = v4;
        v3 += &v8;
        v3 = *(v3);
        v2 *= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v0;
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v21 = v0;
        v2 = -1 + v18;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 2 + v2;
        *(v1) = v21;
        v0 = 2 + v18;
        v18 = v0;
    }
    v0 = v10 * v11;
    v1 = v9 ^ v8;
    v0 |= v1;
    v1 = v13 - v14;
    v5 = v17 + v16;
    v5 >>= 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = v17 + v16;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v13 - v14;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 + v0;
    *(v25) = v0;
    return 0;
}
