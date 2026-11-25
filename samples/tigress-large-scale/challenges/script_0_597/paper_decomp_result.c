int VM_1()
{
    unsigned long v0;  // [bp-0x180], Other Possible Types: char *, unsigned long long *, unsigned long long, unsigned short *, unsigned int
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, char *, char, unsigned short, unsigned short *, unsigned int
    unsigned long v2;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x148], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v8;  // [bp-0x140]
    unsigned long v9;  // [bp-0x78]
    unsigned long v10;  // [bp-0x70]
    unsigned long v11;  // [bp-0x68]
    unsigned long v12;  // [bp-0x60]
    unsigned long v13;  // [bp-0x58]
    unsigned long v14;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned long long v15;  // [bp-0x48], Other Possible Types: unsigned int, unsigned long
    unsigned short v16;  // [bp-0x46], Other Possible Types: char
    char v17;  // [bp-0x45]
    unsigned int v18;  // [bp-0x44]
    unsigned short v19;  // [bp-0x42]
    unsigned long long v20;  // [bp-0x40]
    unsigned long long v21;  // [bp-0x38]
    char v22;  // [bp-0x30]
    char v23;  // [bp-0x2f]
    char v24;  // [bp-0x2e]
    char v25;  // [bp-0x2d]
    unsigned short v26;  // [bp-0x2c]
    char v27;  // [bp-0x24]
    unsigned short v28;  // [bp-0x22]
    unsigned long long *v30;  // rdi
    unsigned long long *v31;  // rsi

    v9 = *(v30) * 2;
    v10 = *(v30) - 918253925;
    v12 = -89708704 + *(v30);
    v13 = *(v30) + 886049089 | *(v30);
    v14 = *(v30) << ((char)(64 - (1 | 15 & (*(v30) - 918253925) * *(v30) * 2 >> 1)) & 63) | *(v30) >> ((char)(1 | 15 & (*(v30) - 918253925) * *(v30) * 2 >> 1) & 63);
    v15 = *(v30) - (-89708704 + *(v30) | 254284101);
    v20 = 195449374 * (753582984 << ((char)(1 | 15 & *(v30) - 918253925 >> 2) & 63)) ^ *(v30) * (-89708704 + *(v30));
    v21 = 1;
    while (true)
    {
        v0 = v21 < 6;
        if (!v0)
            break;
        v0 = v21 * 8;
        v0 += &v9;
        v4 = 2 + v21;
        v3 = v4 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v3 >>= 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v9 << ((char)v1 & 63);
        v6 = 2 + v21;
        v5 = v6 * 8;
        v5 += (char *)&v9;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v9 >> ((char)v3 & 63);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 1 + v1;
        v1 = *(v1);
        v22 = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 1 + v0;
        v2 = 2 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v22;
        v2 = 2 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 7 + v1;
        v1 = *(v1);
        v22 = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 7 + v0;
        v2 = 2 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 4 + v0;
        *(v0) = v22;
        v2 = -1 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v23 = v1;
        v1 = -1 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v2 = -1 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v23;
        v2 = -1 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 1 + v1;
        v1 = *(v1);
        v23 = v1;
        v1 = -1 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 1 + v0;
        v2 = -1 + v21;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v21;
        v0 = v1 * 8;
        v0 += &v9;
        *(v0) = v23;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 += &v9;
        v4 = -1 + v21;
        v3 = v4 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v5 = -1 + v21;
        v4 = v5 * 8;
        v4 += (char *)&v9;
        v4 = *(v4);
        v3 += v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v3 = 2 + v21;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v21 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 7 + v1;
        v1 = *(v1);
        v24 = v1;
        v0 = v21 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 7 + v0;
        v1 = v21 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v21 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 4 + v0;
        *(v0) = v24;
        v2 = -1 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v25 = v1;
        v1 = -1 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v2 = -1 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 5 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 5 + v0;
        *(v0) = v25;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = v21 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v12 + v2;
        *(v0) = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 += &v9;
        v3 = v21 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = 2 + v21;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v21;
        v21 = v1;
    }
    v26 = *((short *)((char *)&v15 + 2));
    v16 = *((short *)((char *)&v15 + 6));
    v19 = v26;
    v1 = v15 & v10;
    v11 = v1;
    v2 = 15 & v9;
    v1 = v2 * 4;
    v1 |= v15;
    v15 = v1;
    v2 = 31 & v1;
    v1 = v2 * 8;
    v1 |= v14;
    v14 = v1;
    v1 = *((int *)((char *)&v15 + 4));
    v18 = v15;
    v15 = v1;
    v5 = v20 >> 4;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v3 = v13 << ((char)v3 & 63);
    v2 = 15 & v3;
    v1 = v2 * 8;
    v1 |= *((long long *)&v15);
    v15 = v1;
    v27 = *((char *)&v15 + 2);
    v16 = *((char *)&v15 + 3);
    v17 = v27;
    v21 = 1;
    while (true)
    {
        v0 = v21 < 6;
        if (!v0)
            break;
        v0 = v21 * 8;
        v0 += &v9;
        v6 = 2 + v21;
        v5 = v6 * 8;
        v5 += (char *)&v9;
        v5 = *(v5);
        v5 >>= 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v5 = -1 + v21;
        v4 = v5 * 8;
        v4 += (char *)&v9;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v5 = -1 + v21;
        v4 = v5 * 8;
        v4 += (char *)&v9;
        v4 = *(v4);
        v8 = 2 + v21;
        v7 = v8 * 8;
        v7 += (char *)&v9;
        v7 = *(v7);
        v7 >>= 1;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 >>= (char)v5 & 63;
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v2 = v21 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        v28 = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 4 + v0;
        v2 = 2 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        *(v0) = v28;
        v2 = 2 + v21;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v28 = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = 2 + v21;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 4 + v0;
        *(v0) = v28;
        v1 = 2 + v21;
        v0 = v1 * 8;
        v0 += &v9;
        v6 = -1 + v21;
        v5 = v6 * 8;
        v5 += (char *)&v9;
        v5 = *(v5);
        v5 >>= 3;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v20 << ((char)v3 & 63);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v3 = 2 + v21;
        v2 = v3 * 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v21;
        v21 = v1;
    }
    v3 = v14 & v13;
    v4 = v15 * v20;
    v3 = v4 ^ v3;
    v3 >>= 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v11 - v12;
    v6 = v10 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v9 >> ((char)v4 & 63);
    v6 = v10 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v9 << ((char)v4 & 63);
    v3 |= v4;
    v2 += v3;
    v1 = v2 << ((char)v1 & 63);
    v2 = v11 - v12;
    v6 = v10 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v9 >> ((char)v4 & 63);
    v6 = v10 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v9 << ((char)v4 & 63);
    v3 |= v4;
    v2 += v3;
    v5 = v14 & v13;
    v6 = v15 * v20;
    v5 = v6 ^ v5;
    v5 >>= 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    *(v31) = v1;
    return 0;
}
