extern void g_413020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x7930], Other Possible Types: unsigned long, unsigned long long *, unsigned int, void*
    unsigned long long v1;  // [bp-0x7928], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int
    unsigned long long v2;  // [bp-0x7920], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int
    unsigned long long v3;  // [bp-0x7918], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x7910], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x7908], Other Possible Types: unsigned long long
    char v6;  // [bp-0x7838]
    unsigned int v7;  // [bp-0x78]
    unsigned int v8;  // [bp-0x74]
    unsigned long v9;  // [bp-0x70], Other Possible Types: unsigned long long, char
    char v10;  // [bp-0x6f]
    char v11;  // [bp-0x6e]
    char v12;  // [bp-0x69]
    unsigned long long v13;  // [bp-0x68]
    unsigned long long v14;  // [bp-0x60]
    char v15;  // [bp-0x5b]
    char v16;  // [bp-0x5a]
    unsigned long long v17;  // [bp-0x58]
    char v18;  // [bp-0x56]
    unsigned long v19;  // [bp-0x54], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x52]
    char v21;  // [bp-0x51]
    unsigned long long v22;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned short v23;  // [bp-0x4e]
    unsigned short v24;  // [bp-0x4c]
    unsigned long long v25;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long long v26;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned short v27;  // [bp-0x36]
    unsigned short v28;  // [bp-0x34]
    char v29;  // [bp-0x32]
    char v30;  // [bp-0x31]
    void* v31;  // [bp-0x30]
    char v32;  // [bp-0x23]
    char v33;  // [bp-0x22]
    unsigned int v34;  // [bp-0x1e]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    memcpy(&v6, &g_413020, 30632);
    *((unsigned long long *)&v0) = 1592770754 + *(v36);
    *((long long *)&v7) = *((long long *)&v0);
    v0 = *(v36) >> 9;
    v1 = *(v36) * 0x80000000000000;
    v0 = v1 | v0;
    v0 *= 0x2000;
    v1 = *(v36) >> 9;
    v2 = *(v36) * 0x80000000000000;
    v1 = v2 | v1;
    v1 >>= 51;
    v0 = v1 | v0;
    v9 = v0;
    v0 = *(v36) * 0x200;
    v1 = *(v36) >> 55;
    v0 = v1 | v0;
    v13 = v0;
    v0 = v9 + *((long long *)&v7);
    v1 = v13 | *(v36);
    v0 ^= v1;
    v14 = v0;
    v1 = *(v36) * 0x200;
    v2 = *(v36) >> 55;
    v1 = v2 | v1;
    v0 = 129 ^ v1;
    v17 = v0;
    v0 = 979837393 + *(v36);
    v2 = v17 - 785767570;
    v2 >>= 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v22 = v0;
    v1 = 672470028 ^ v14;
    v0 = v1 + *(v36);
    v25 = v0;
    v0 = v17 | 478826702;
    v0 = *(v36) * v0;
    v26 = v0;
    v1 = 15 & v0;
    v1 *= 8;
    v0 = v1 | v17;
    v17 = v0;
    v0 = v14 * v14;
    v13 = v0;
    v1 = 31 & *((long long *)&v7);
    v1 *= 8;
    v0 = v1 | v26;
    v26 = v0;
    v0 = v17 * v25;
    v9 = v0;
    v0 = v22 | v17;
    v3 = v26 >> 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v25 >> ((char)v2 & 63);
    v0 = v1 + v0;
    v2 = 7 & v14;
    v2 = 1 | v2;
    v1 = v13 << ((char)v2 & 63);
    v2 = v9 + *((long long *)&v7);
    v1 = v2 - v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = 31 & v17;
        v1 *= 16;
        v0 = v1 | v25;
        v25 = v0;
        v2 = v22 + v22;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
        v1 = 31 & v25;
        v1 *= 16;
        v0 = v1 | v14;
        v2 = v26 | *((long long *)&v7);
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = 63 & v22;
        v1 *= 16;
        v0 = v1 | v0;
        v14 = v0;
        v27 = *((short *)((char *)&v22 + 2));
        v23 = *((short *)((char *)&v22 + 4));
        v24 = v27;
        v28 = *((short *)((char *)&v17 + 4));
        v19 = *((short *)((char *)&v17 + 6));
        v20 = v28;
        v2 = v0 ^ v25;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v13;
        v13 = v0;
    }
    v2 = v14 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v26 << ((char)v1 & 63);
    v3 = v14 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = v26 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v25 = v0;
    v29 = *((char *)&v17 + 2);
    v18 = *((char *)&v19 + 3);
    v21 = v29;
    v30 = *((char *)&v14 + 5);
    v15 = *((char *)&v14 + 6);
    v16 = v30;
    v31 = 0;
    while (true)
    {
        v0 = v31 < 6;
        if (!v0)
            break;
        v4 = 2 + v31;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v22 >> ((char)v1 & 63);
        v5 = 2 + v31;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v22 << ((char)v2 & 63);
        v0 = v1 | v0;
        v3 = 2 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = 63 & v22;
        v1 *= 16;
        v0 = v1 | v17;
        v17 = v0;
        v2 = 2 + v31;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v0 = *(v0);
        v4 = 2 + v31;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 >>= 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v13 = v0;
        v2 = 2 + v31;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v0 = *(v0);
        v5 = 2 + v31;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = (char *)v3 + v13;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v3 = 2 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 + v17;
        v9 = v0;
        v1 = v31 * 8;
        v0 = v1;
        v0 += &v7;
        v0 = *(v0);
        v3 = 2 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 * v0;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = v31 * 8;
        v0 = v1;
        v0 += &v7;
        v0 = *(v0);
        v3 = v31 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v31;
        v31 = v0;
    }
    v2 = v13 * v13;
    v1 = 31 & v2;
    v1 *= 16;
    v0 = v1 | v22;
    v22 = v0;
    v2 = v13 + v13;
    v1 = 7 & v2;
    v1 *= 4;
    v0 = v1 | v14;
    v14 = v0;
    v4 = v14 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v17 << ((char)v3 & 63);
    v5 = v14 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v17 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 *= 8;
    v0 = v1 | v22;
    v22 = v0;
    v0 = v25 * v26;
    v1 = v22 & v17;
    v0 ^= v1;
    v3 = v9 >> 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v7) << ((char)v2 & 63);
    v3 = v14 ^ v13;
    v3 >>= 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v1) >> ((char)v2 & 63);
    v4 = v9 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    *((long long *)&v2) = *((long long *)&v7) << ((char)v3 & 63);
    v4 = v14 ^ v13;
    v4 >>= 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v2) << ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    v0 = v0 < *((long long *)&v1);
    if (v0)
    {
        v2 = v13 + v26;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v1 = 15 & v17;
        v1 = 1 | v1;
        v0 = v13 >> ((char)v1 & 63);
        v2 = 15 & v17;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v13 << ((char)v2 & 63);
        v0 = v1 | v0;
        v26 = v0;
        v1 = 31 & v25;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
        v0 = v26 ^ v13;
        v25 = v0;
        v32 = *((char *)&v9 + 7);
        v12 = *((char *)&v9 + 2);
        v11 = *((char *)&v9 + 1);
        v10 = v32;
        v1 = 31 & v22;
        v1 *= 8;
        v0 = v1 | v22;
        v22 = v0;
        v33 = v9;
        v9 = v12;
        v12 = v33;
        v34 = v7;
        v7 = (&v7)[1];
        v8 = v34;
    }
    v0 = v14 | v13;
    v3 = v9 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v7) << ((char)v2 & 63);
    v4 = v9 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v7) >> ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    v0 ^= *((long long *)&v1);
    v1 = v26 | v25;
    v4 = v22 >> 2;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v17 << ((char)v3 & 63);
    v1 ^= v2;
    v0 = v1 | v0;
    *(v37) = v0;
    return 0;
}
