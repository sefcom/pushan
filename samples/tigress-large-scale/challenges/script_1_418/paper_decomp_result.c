extern void g_40f020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x5ac0], Other Possible Types: unsigned int, unsigned long long *
    unsigned long long v1;  // [bp-0x5ab8], Other Possible Types: unsigned long, void*
    unsigned long long v2;  // [bp-0x5ab0], Other Possible Types: unsigned long, void*
    unsigned long long v3;  // [bp-0x5aa8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x5aa0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x5a98], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x5a90], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x5a88]
    char v8;  // [bp-0x59c8]
    unsigned long long v9;  // [bp-0x68]
    unsigned long long v10;  // [bp-0x60]
    unsigned long long v11;  // [bp-0x58]
    unsigned short v12;  // [bp-0x56]
    unsigned short v13;  // [bp-0x54]
    unsigned long long v14;  // [bp-0x50]
    unsigned long long v15;  // [bp-0x48]
    unsigned long long v16;  // [bp-0x40]
    unsigned long long v17;  // [bp-0x38], Other Possible Types: unsigned long
    unsigned long long v18;  // [bp-0x30]
    unsigned short v19;  // [bp-0x24]
    void* v20;  // [bp-0x1a]
    unsigned long long *v22;  // rdi
    unsigned long long *v23;  // rsi

    memcpy(&v8, &g_40f020, 22864);
    v2 = 669201024 + *(v22);
    v1 = 394321 & v2;
    v9 = v1;
    v1 = 126952472 | v1;
    v1 &= *(v22);
    v10 = v1;
    v2 = v1 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = *(v22) >> ((char)v1 & 63);
    v3 = v10 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v22) << ((char)v2 & 63);
    v1 = v2 | v1;
    v11 = v1;
    v1 >>= 13;
    v2 = v11 * 0x8000000000000;
    v1 = v2 | v1;
    v1 = *(v22) * v1;
    v14 = v1;
    v1 = 377745838 + *(v22);
    v15 = v1;
    v1 = v11 + v10;
    v2 = 495044337 | *(v22);
    v1 = v2 * v1;
    v16 = v1;
    v1 = v11 ^ *(v22);
    v17 = v1;
    v1 = v14 * 870055374;
    v2 = *(v22) * v15;
    v1 += v2;
    v18 = v1;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v0 = v17 << ((char)v0 & 63);
    v1 = 7 & v16;
    v1 = 1 | v1;
    v1 = v15 << ((char)v1 & 63);
    v0 &= v1;
    v1 = v11 - v14;
    v3 = v10 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v9 >> ((char)v2 & 63);
    v1 &= v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v1 = v17 - v16;
        v17 = v1;
        v4 = v14 | v18;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v11;
        v11 = v1;
        v19 = *((short *)((char *)&v11 + 4));
        v13 = *((short *)((char *)&v11 + 2));
        v12 = v19;
        v3 = 63 & v14;
        v2 = v3 * 16;
        v1 = v2 | v17;
        v17 = v1;
        v4 = v15 + v1;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
        v5 = v14 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v18 >> ((char)v4 & 63);
        v6 = v14 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v5 = v18 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v11;
        v11 = v1;
        v3 = 31 & v1;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v10 = v1;
        v4 = v10 + v10;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v10 = v1;
        v2 = v11 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v15 << ((char)v1 & 63);
        v3 = v11 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v15 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v15 = v1;
        v4 = v16 + v16;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v18;
        v18 = v1;
        v3 = 7 & v15;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v11 * v1;
        v9 = v1;
        v3 = 15 & v1;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v5 = v14 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v9 >> ((char)v4 & 63);
        v6 = v14 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v5 = v9 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
    }
    else
    {
        v1 = v11 | v18;
        v16 = v1;
        v4 = v17 & v14;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v11;
        v11 = v1;
        v5 = v16 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v14 << ((char)v4 & 63);
        v6 = v16 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v5 = v14 >> ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v4 = v17 ^ v18;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v16;
        v16 = v1;
    }
    v1 = v17 - v18;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v2 = v16 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v15 >> ((char)v1 & 63);
    v3 = v16 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v15 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v2 = v17 - v18;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v3 = v16 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v15 >> ((char)v2 & 63);
    v4 = v16 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v15 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v3 = v14 | v11;
    v2 = v3 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v10 ^ v9;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v14 | v11;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v10 ^ v9;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 <= v0;
    if (v0)
    {
        v1 = 15 & v15;
        v1 = 1 | v1;
        v1 = v17 << ((char)v1 & 63);
        v2 = 15 & v15;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v17 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v18 = v1;
        v1 = v10 - v15;
        v9 = v1;
    }
    v20 = 0;
    while (true)
    {
        v0 = v20 < 7;
        if (!v0)
            break;
        v7 = 1 + v20;
        v6 = v7 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v11;
        v11 = v1;
        v2 = v20 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v6 = 1 + v20;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v18 << ((char)v1 & 63);
        *(v0) = v1;
        v1 = 2 + v20;
        v20 = v1;
    }
    v3 = v18 ^ v17;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v15 - v16;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v18 ^ v17;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v15 - v16;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v4 = v11 - v14;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v3 = v10 & v9;
    v2 = v3 << ((char)v2 & 63);
    v5 = v11 - v14;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v4 = v10 & v9;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 += v2;
    *(v23) = v1;
    return 0;
}
