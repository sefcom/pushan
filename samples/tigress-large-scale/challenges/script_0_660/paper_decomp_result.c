int VM_1()
{
    unsigned long long *v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned int *, unsigned short *, unsigned int
    unsigned long v1;  // [bp-0x188], Other Possible Types: unsigned long long, unsigned int, unsigned int *, unsigned short, unsigned short *, unsigned long long *, void*
    unsigned long v2;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long, void*, unsigned long long *
    void* v6;  // [bp-0x160]
    unsigned long v7;  // [bp-0x88], Other Possible Types: unsigned long long, char
    char v8;  // [bp-0x84]
    unsigned long v9;  // [bp-0x80]
    unsigned long v10;  // [bp-0x78], Other Possible Types: char, unsigned long long
    char v11;  // [bp-0x77]
    char v12;  // [bp-0x75]
    char v13;  // [bp-0x74]
    unsigned long v14;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned long long v15;  // [bp-0x68]
    unsigned long long v16;  // [bp-0x60]
    unsigned long long v17;  // [bp-0x58], Other Possible Types: unsigned long, unsigned int
    char v18;  // [bp-0x56]
    char v19;  // [bp-0x55]
    unsigned int v20;  // [bp-0x54], Other Possible Types: char
    char v21;  // [bp-0x52]
    char v22;  // [bp-0x51]
    unsigned long v23;  // [bp-0x50]
    char v24;  // [bp-0x48]
    void* v25;  // [bp-0x46], Other Possible Types: unsigned long long
    unsigned short v26;  // [bp-0x38]
    unsigned int v27;  // [bp-0x34]
    unsigned int v28;  // [bp-0x30]
    unsigned int v29;  // [bp-0x2c]
    unsigned short v30;  // [bp-0x28]
    char v31;  // [bp-0x26]
    char v32;  // [bp-0x21]
    char v33;  // [bp-0x20]
    unsigned long long *v35;  // rdi
    unsigned long v36;  // rsi

    v7 = *(v35) * 817207053;
    v9 = *(v35) >> ((char)(64 - (1 | 15 & *(v35) * 817207053 >> 1)) & 63) | *(v35) << ((char)(1 | 15 & *(v35) * 817207053 >> 1) & 63);
    v10 = *(v35) * 817207053 + 774974425 ^ (*(v35) >> ((char)(64 - (1 | 15 & *(v35) * 817207053 >> 1)) & 63) | *(v35) << ((char)(1 | 15 & *(v35) * 817207053 >> 1) & 63) | *(v35));
    v14 = ...;
    v16 = ...;
    v17 = ...;
    v23 = ...;
    v24 = v7;
    v7 = *((char *)&v7 + 4);
    v8 = v24;
    v15 = ...;
    v25 = 0;
    while (true)
    {
        v0 = v25 < 7;
        if (!v0)
            break;
        v5 = v25 * 8;
        v4 = &(&v7)[(int)v5];
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v4 = v25 * 8;
        v3 = &(&v7)[(int)v4];
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v4 = v25 * 8;
        v3 = &(&v7)[(int)v4];
        v3 = *(v3);
        v6 = v25 * 8;
        v5 = &(&v7)[(int)v6];
        v5 = *(v5);
        v5 >>= 3;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v1 = 1 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v2 = 15 & v23;
        v1 = v2 * 8;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = *((int *)((char *)&v17 + 4));
        v20 = v17;
        v17 = v1;
        v1 = 1 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v3 = 1 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v4 = 1 + v25;
        v4 *= 8;
        v3 = &(&v7)[(int)v4];
        v3 = *(v3);
        v2 *= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v3 = 1 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 = v15 + v2;
        v7 = v1;
        v1 = 2 + v25;
        v25 = v1;
    }
    v25 = 1;
    while (true)
    {
        v0 = v25 < 6;
        if (!v0)
            break;
        v2 = -1 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 = 2 + v1;
        v1 = *(v1);
        v26 = v1;
        v1 = -1 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v0 = 2 + v0;
        v2 = -1 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v0 = 6 + v0;
        *(v0) = v26;
        v1 = v25 * 8;
        v0 = &(&v7)[(int)v1];
        v3 = 2 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v3 = v25 * 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v25 * 8;
        v0 = &(&v7)[(int)v1];
        v2 = v14 + v10;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v3 = v25 * 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v25 * 8;
        v0 = &(&v7)[(int)v1];
        v3 = v25 * 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v4 = 2 + v25;
        v4 *= 8;
        v3 = &(&v7)[(int)v4];
        v3 = *(v3);
        v2 -= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v3 = v25 * 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 = *(v1);
        v27 = v1;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v2 = 2 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v0 += 1;
        *(v0) = v27;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v2 = 2 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 = *(v1);
        v3 = -1 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v2 = 2 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 = *(v1);
        v1 = v16 ^ v1;
        v17 = v1;
        v2 = 2 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 += 1;
        v1 = *(v1);
        v28 = v1;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v0 += 1;
        v2 = 2 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        *(v0) = v28;
        v2 = v25 * 8;
        v1 = &(&v7)[(int)v2];
        v1 = *(v1);
        v29 = v1;
        v1 = v25 * 8;
        v0 = &(&v7)[(int)v1];
        v2 = v25 * 8;
        v1 = &(&v7)[(int)v2];
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v25 * 8;
        v0 = &(&v7)[(int)v1];
        v0 += 1;
        *(v0) = v29;
        v2 = 2 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 = 2 + v1;
        v1 = *(v1);
        v30 = v1;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v0 = 2 + v0;
        v2 = 2 + v25;
        v2 *= 8;
        v1 = &(&v7)[(int)v2];
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        *(v0) = v30;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v3 = -1 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v3 = 2 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v25;
        v1 *= 8;
        v0 = &(&v7)[(int)v1];
        v3 = v25 * 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = 2 + v25;
        v3 *= 8;
        v2 = &(&v7)[(int)v3];
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v25;
        v25 = v1;
    }
    v0 = v14 + v10;
    v4 = v9 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v7 >> ((char)v2 & 63);
    v3 = v9 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v7 << ((char)v2 & 63);
    v1 |= v2;
    v0 += v1;
    v3 = 15 & v23;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v17 << ((char)v1 & 63);
    v4 = 15 & v23;
    v3 = 1 | v4;
    v2 = v17 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v15 * v16;
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v4 = v7 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v7 >> ((char)v2 & 63);
        v3 = v7 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v7 << ((char)v2 & 63);
        v1 |= v2;
        v23 = v1;
        v31 = *((char *)&v17 + 7);
        v22 = *((char *)&v17 + 6);
        v21 = v31;
        v31 = *((char *)&v17 + 2);
        v18 = *((char *)&v17 + 4);
        v20 = v31;
        v5 = v14 >> 3;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v15 >> ((char)v3 & 63);
        v4 = v14 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v15 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v2 = v1 - v17;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
    }
    v1 = v10 * v14;
    v17 = v1;
    v32 = *((char *)&v17 + 3);
    v19 = *((char *)&v17 + 7);
    v22 = v32;
    v2 = v9 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v9 << ((char)v1 & 63);
    v7 = v1;
    v5 = 15 & v7;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v17 >> ((char)v3 & 63);
    v4 = 15 & v7;
    v3 = 1 | v4;
    v3 = v17 << ((char)v3 & 63);
    v2 |= v3;
    v2 = 7 & v2;
    v1 = v2 * 4;
    v1 |= v10;
    v10 = v1;
    v33 = v10;
    v10 = *((char *)&v10 + 1);
    v11 = v33;
    v33 = *((char *)&v10 + 3);
    v12 = *((char *)&v10 + 4);
    v13 = v33;
    v2 = 7 & v9;
    v1 = 1 | v2;
    v1 = v14 << ((char)v1 & 63);
    v9 = v1;
    v2 = v17 + v16;
    v2 = 63 & v2;
    v1 = v2 * 16;
    v1 |= v7;
    v7 = v1;
    v0 = v36;
    v1 = v7 * v9;
    v2 = v14 ^ v10;
    v1 *= v2;
    v3 = v23 | v17;
    v4 = v16 | v15;
    v3 += v4;
    v3 >>= 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    *(v0) = v1;
    return 0;
}
