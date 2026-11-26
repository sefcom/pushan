extern void g_40b020;

int VM_1()
{
    unsigned long v0;  // [bp-0x3700], Other Possible Types: unsigned long long, unsigned int, char
    unsigned long long v1;  // [bp-0x36f8], Other Possible Types: unsigned long, char
    unsigned long long v2;  // [bp-0x36f0], Other Possible Types: unsigned long, char
    unsigned long long v3;  // [bp-0x36e8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x36e0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x36d8]
    unsigned long long v6;  // [bp-0x36d0]
    char v7;  // [bp-0x3608]
    unsigned long long v8;  // [bp-0x68]
    unsigned long v9;  // [bp-0x60]
    unsigned long v10;  // [bp-0x58]
    unsigned long v11;  // [bp-0x50]
    char v12;  // [bp-0x48]
    char v13;  // [bp-0x45]
    char v14;  // [bp-0x42]
    unsigned long long v15;  // [bp-0x40]
    unsigned long v16;  // [bp-0x38]
    char v17;  // [bp-0x37]
    char v18;  // [bp-0x34]
    unsigned long v19;  // [bp-0x30]
    char v20;  // [bp-0x27]
    char v21;  // [bp-0x20]
    unsigned long long *v23;  // rdi
    unsigned long long *v24;  // rsi

    memcpy(&v7, &g_40b020, 13704);
    v0 = *(v23) - 671122202;
    v0 *= 0x8000;
    v2 = *(v23) - 671122202;
    v1 = v2 >> 49;
    v0 = v1 | v0;
    v8 = v0;
    v0 = *(v23) * 32;
    v1 = *(v23) >> 59;
    v0 = v1 | v0;
    v2 = v8 * 973916558;
    v1 = v2 + 822388628;
    v0 = v1 | v0;
    v9 = v0;
    v0 = 953273367 & v0;
    v0 = *(v23) * v0;
    v10 = v0;
    v0 = v9 + 71169329;
    v1 = v8 | *(v23);
    v0 ^= v1;
    v11 = v0;
    v2 = v10 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = *(v23) << ((char)v1 & 63);
    v3 = v10 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = *(v23) >> ((char)v1 & 63);
    v0 = v1 | v0;
    *((unsigned long long *)&v1) = v9 + v8;
    *((unsigned long *)&v0) = *((long long *)&v1) | v0;
    *((long long *)&v12) = *((long long *)&v0);
    v0 = *(v23) * 592798673;
    v1 = v10 - 638706022;
    v0 = v1 | v0;
    v15 = v0;
    v1 = v8 + 332008488;
    v0 = v1 + *(v23);
    v16 = v0;
    v0 = 777501124 | *(v23);
    v2 = 611390746 * v8;
    v1 = v9 - v2;
    v0 -= v1;
    v19 = v0;
    v0 = v9 | v8;
    v3 = v11 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v10 << ((char)v2 & 63);
    v4 = v11 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v10 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    v3 = v15 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v12) << ((char)v2 & 63);
    v4 = v15 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v12) >> ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    v2 = v19 | v16;
    v1 = v2 + *((long long *)&v1);
    v0 = v0 == v1;
    if (v0)
    {
        v1 = 7 & v9;
        v1 *= 4;
        v0 = v1 | v16;
        v16 = v0;
        v20 = (&v12)[6];
        v14 = (&v12)[3];
        v13 = v20;
        v0 = v9 + v9;
        v11 = v0;
        v2 = v16 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v10 << ((char)v1 & 63);
        v3 = v16 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v10 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v21 = *((char *)&v16 + 4);
        v18 = *((char *)&v16 + 1);
        v17 = v21;
        v1 = 7 & v15;
        v1 *= 4;
        v0 = v1 | v0;
        v8 = v0;
        v2 = v16 & v0;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v15;
        v15 = v0;
    }
    v0 = v9 & v8;
    v4 = v11 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v10 << ((char)v3 & 63);
    v5 = v11 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v10 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v5 = v11 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v10 << ((char)v4 & 63);
    v6 = v11 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v10 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v9 & v8;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v3 = *((long long *)&v12) - v15;
    v4 = v19 + v16;
    v3 = v4 + v3;
    v2 = v3 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    *(v24) = v0;
    return 0;
}
