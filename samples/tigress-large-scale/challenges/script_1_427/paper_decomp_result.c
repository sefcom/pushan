extern void g_40d020;

int VM_1()
{
    unsigned long v0;  // [bp-0x4510], Other Possible Types: unsigned long long, unsigned short *, unsigned int *, void*, unsigned short, unsigned int
    unsigned long v1;  // [bp-0x4508], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *, unsigned short, unsigned int, unsigned int *
    unsigned long v2;  // [bp-0x4500], Other Possible Types: unsigned long long, void*, unsigned int *
    void* v3;  // [bp-0x44f8], Other Possible Types: unsigned long long, unsigned long
    void* v4;  // [bp-0x44f0], Other Possible Types: unsigned long long, unsigned long
    unsigned long long v5;  // [bp-0x44e8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x44e0]
    unsigned long long v7;  // [bp-0x44d8]
    unsigned long v8;  // [bp-0x44d0]
    char v9;  // [bp-0x4418]
    unsigned long v10;  // [bp-0x78]
    unsigned long v11;  // [bp-0x70]
    char v12;  // [bp-0x6f]
    char v13;  // [bp-0x6d]
    char v14;  // [bp-0x6c]
    unsigned short v15;  // [bp-0x68]
    unsigned short v16;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned short v17;  // [bp-0x5a]
    unsigned long v18;  // [bp-0x58]
    unsigned long v19;  // [bp-0x50]
    unsigned short v20;  // [bp-0x48]
    unsigned short v21;  // [bp-0x46]
    unsigned short v22;  // [bp-0x42]
    unsigned long v23;  // [bp-0x40]
    unsigned short v24;  // [bp-0x38]
    char v25;  // [bp-0x34]
    void* v26;  // [bp-0x2e]
    unsigned short v27;  // [bp-0x26]
    unsigned short v28;  // [bp-0x22]
    unsigned int v29;  // [bp-0x20]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    memcpy(&v9, &g_40d020, 17296);
    v0 = *(v31) - 670938267;
    v0 *= 0x8000000000000000;
    v2 = *(v31) - 670938267;
    v1 = v2 >> 1;
    v0 |= v1;
    v10 = v0;
    v0 = *(v31) - 1073225438;
    v1 = 225753987 + v10;
    v0 = v1 + v0;
    v11 = v0;
    v0 = *(v31) * 0x8000000000000;
    v1 = *(v31) >> 13;
    v0 |= v1;
    v6 = 15 & v10;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = 841233737 << ((char)v5 & 63);
    v6 = 15 & v10;
    v5 = 1 | v6;
    v5 = 841233737 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    *((unsigned long *)&v15) = v0;
    v3 = 670826431 + v0;
    v2 = v3 >> 1;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v3 = v11 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v31) >> ((char)v1 & 63);
    v5 = v11 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v31) << ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v11 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v31) >> ((char)v1 & 63);
    v5 = v11 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v31) << ((char)v3 & 63);
    v1 |= v2;
    v5 = 670826431 + *((long long *)&v15);
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v16 = v0;
    v0 = *(v31) * 0x800000000000000;
    v1 = *(v31) >> 5;
    v0 |= v1;
    v8 = v10 + 41966780;
    v7 = v8 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v11 << ((char)v5 & 63);
    v8 = v10 + 41966780;
    v7 = v8 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v11 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v8 = v10 + 41966780;
    v7 = v8 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v11 << ((char)v5 & 63);
    v8 = v10 + 41966780;
    v7 = v8 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v11 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = *(v31) * 0x800000000000000;
    v3 = *(v31) >> 5;
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v18 = v0;
    v3 = v0 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = *(v31) << ((char)v1 & 63);
    v3 = v18 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = *(v31) >> ((char)v1 & 63);
    v0 |= v1;
    v19 = v0;
    v24 = *((short *)((char *)&v16 + 6));
    v17 = v16;
    v16 = v24;
    v4 = v18 >> 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v16 << ((char)v2 & 63);
    v0 = 63 & v1;
    v0 *= 16;
    v0 |= v11;
    v11 = v0;
    v0 = v11 + v11;
    v18 = v0;
    v25 = *((char *)&v11 + 4);
    v14 = *((char *)&v11 + 3);
    v13 = v25;
    v0 += v19;
    *((unsigned long *)&v20) = v0;
    v26 = 0;
    while (true)
    {
        v0 = v26 < 7;
        if (!v0)
            break;
        v4 = 1 + v26;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        *((unsigned long *)&v0) = *((long long *)&v20) | v1;
        *((long long *)&v15) = *((long long *)&v0);
        v27 = (&v20)[1];
        v21 = (&v20)[3];
        v22 = v27;
        v3 = v26 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 = 63 & v1;
        v0 *= 16;
        v3 = v26 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v0 |= v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v12 = v14;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 2 + v2;
        v1 = *(v1);
        v28 = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 2 + v1;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v28;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 6 + v2;
        v1 = *(v1);
        v28 = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 6 + v1;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 2 + v1;
        *(v0) = v28;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        v29 = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        v4 = v26 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        *(v1) = v29;
        v4 = v26 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v1 = *(v2);
        v29 = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = v1;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v29;
        v0 = 2 + v26;
        v26 = v0;
    }
    v1 = 15 & v16;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v11 >> ((char)v0 & 63);
    v3 = 15 & v16;
    v2 = 1 | v3;
    v1 = v11 << ((char)v2 & 63);
    v0 |= v1;
    v23 = v0;
    v0 = v16 | *((long long *)&v15);
    v3 = 15 & v11;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v10 << ((char)v2 & 63);
    v3 = 15 & v11;
    v2 = 1 | v3;
    v2 = v10 >> ((char)v2 & 63);
    v1 |= v2;
    v0 &= v1;
    v1 = v23 + *((long long *)&v20);
    v2 = v18 - v19;
    v1 &= v2;
    v0 = v1 + v0;
    *(v32) = v0;
    return 0;
}
