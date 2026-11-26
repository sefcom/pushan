extern void g_416020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x8ab0], Other Possible Types: unsigned long, unsigned long long *, char *, unsigned int, unsigned int *
    unsigned long v1;  // [bp-0x8aa8], Other Possible Types: unsigned long long, unsigned long long *, char, char *, unsigned int, unsigned int *
    unsigned long long v2;  // [bp-0x8aa0], Other Possible Types: unsigned long, unsigned long long *, unsigned int *
    unsigned long v3;  // [bp-0x8a98], Other Possible Types: unsigned long long
    unsigned long v4;  // [bp-0x8a90], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v5;  // [bp-0x8a88], Other Possible Types: unsigned long
    unsigned long v6;  // [bp-0x8a80], Other Possible Types: unsigned long long
    unsigned long long v7;  // [bp-0x8a78]
    char v8;  // [bp-0x89b8]
    unsigned long long v9;  // [bp-0x88], Other Possible Types: unsigned long, unsigned short
    unsigned short v10;  // [bp-0x84]
    unsigned long long v11;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned long long v12;  // [bp-0x78], Other Possible Types: unsigned long long *, unsigned long, unsigned short
    unsigned short v13;  // [bp-0x76]
    unsigned short v14;  // [bp-0x74]
    unsigned short v15;  // [bp-0x72]
    unsigned long long v16;  // [bp-0x70]
    unsigned short v17;  // [bp-0x6c]
    unsigned short v18;  // [bp-0x6a]
    unsigned long long v19;  // [bp-0x68]
    unsigned int v20;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned int v21;  // [bp-0x5c]
    unsigned long v22;  // [bp-0x58]
    unsigned long v23;  // [bp-0x50]
    char v24;  // [bp-0x4c], Other Possible Types: unsigned long
    char v25;  // [bp-0x4a]
    unsigned short v26;  // [bp-0x40]
    unsigned short v27;  // [bp-0x36]
    unsigned short v28;  // [bp-0x32]
    unsigned long long v29;  // [bp-0x30]
    char v30;  // [bp-0x22]
    unsigned int v31;  // [bp-0x1e]
    char v32;  // [bp-0x1a]
    unsigned long long *v34;  // rdi
    unsigned long long *v35;  // rsi

    memcpy(&v8, &g_416020, 35104);
    v1 = *(v34) * 814524912;
    v0 = 481179373 | v1;
    v9 = v0;
    v0 = 431043167 + v0;
    v0 += *(v34);
    v11 = v0;
    v1 = 586195173 + *(v34);
    v0 = 48045411200 + v1;
    v12 = v0;
    v0 = *(v34) >> 3;
    v16 = v0;
    v0 = v12 - v11;
    v0 += *(v34);
    v19 = v0;
    v1 = *(v34) * 988049931;
    v0 = v1 - 1098298692;
    *((unsigned long *)&v20) = v0;
    v0 = v11 + 417191072;
    v0 = v9 - v0;
    v1 = 154673155 + *(v34);
    v0 += v1;
    v22 = v0;
    v5 = v11 >> 4;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v3 = v16 << ((char)v4 & 63);
    v2 = v3 >> 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = *(v34) << ((char)v1 & 63);
    v23 = v0;
    v0 = v11 ^ v9;
    v5 = v16 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v12 << ((char)v4 & 63);
    v5 = v16 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v12 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v5 = v16 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v12 << ((char)v4 & 63);
    v5 = v16 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v12 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v11 ^ v9;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v22 - v23;
    v2 = *((long long *)&v20) + v19;
    v1 += v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v28 = v9;
        v9 = *((short *)((char *)&v9 + 4));
        v10 = v28;
        v2 = *((long long *)&v20) >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v16 << ((char)v1 & 63);
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v0 = v22 | v9;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v0 = v9 + v23;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
        v0 = 15 & v22;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v2 = v16 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v19 << ((char)v1 & 63);
        v2 = v16 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v19 >> ((char)v1 & 63);
        v0 |= v1;
        v19 = v0;
        v0 = *((long long *)&v20) - v9;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
    }
    else
    {
        v1 = 15 & v23;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v19 >> ((char)v0 & 63);
        v3 = 15 & v23;
        v2 = 1 | v3;
        v1 = v19 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v0 = 15 & v22;
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v0 = v12 + *((long long *)&v20);
        v12 = v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v0 = 15 & *((long long *)&v20);
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v0 = v23 * v12;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= *((long long *)&v20);
        v20 = v0;
        v0 -= v22;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v0 &= v19;
        v12 = v0;
        v0 = 31 & v16;
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v1 = v23 >> 3;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v11 >> ((char)v0 & 63);
        v3 = v23 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v11 << ((char)v2 & 63);
        v0 |= v1;
        v26 = *((short *)((char *)&v12 + 6));
        v15 = *((short *)((char *)&v12 + 4));
        v14 = v26;
        v26 = v12;
        v12 = *((short *)((char *)&v12 + 2));
        v13 = v26;
        v1 = *((int *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v1;
        v27 = *((short *)((char *)&v16 + 6));
        v18 = *((short *)((char *)&v16 + 4));
        v17 = v27;
        v0 += v23;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v11;
        v0 = 52 | v0;
        v11 = v0;
        v0 ^= v16;
        v19 = v0;
        v0 = *((long long *)&v20) + v0;
        v22 = v0;
    }
    v29 = 1;
    while (true)
    {
        v0 = v29 < 6;
        if (!v0)
            break;
        v3 = v29 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v19 * v1;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v2 = v29 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v30 = *((char *)&v23 + 4);
        v24 = *((char *)&v24 + 2);
        v25 = v30;
        v4 = -1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v1 = *(v2);
        v31 = v1;
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = v1;
        v4 = -1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        *(v0) = v31;
        v4 = -1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v22 >> ((char)v0 & 63);
        v6 = -1 + v29;
        v6 *= 8;
        v5 = v6;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v22 << ((char)v2 & 63);
        v0 |= v1;
        v9 = v0;
        v2 = v29 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 *= v1;
        v3 = 2 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v4 = -1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        v32 = v1;
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        v4 = -1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        *(v0) = v32;
        v4 = -1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v32 = v1;
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v4 = -1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 5 + v1;
        *(v0) = v32;
        v4 = 2 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 1;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v6 = 2 + v29;
        v6 *= 8;
        v5 = v6;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v12 = v0;
        v2 = 2 + v29;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v2 = 2 + v29;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v0 = 63 & v0;
        v0 *= 16;
        v3 = v29 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v0 = 2 + v29;
        v29 = v0;
    }
    v3 = 7 & *((long long *)&v20);
    v2 = 1 | v3;
    v2 = v19 >> ((char)v2 & 63);
    v7 = v23 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v5 = v22 << ((char)v6 & 63);
    v7 = v23 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v6 = v22 >> ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 1;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v11 + v9;
    v5 = v16 >> 1;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v4 = v12 >> ((char)v4 & 63);
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v5 = v16 >> 1;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v4 = v12 >> ((char)v4 & 63);
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v11 + v9;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    *(v35) = v0;
    return 0;
}
