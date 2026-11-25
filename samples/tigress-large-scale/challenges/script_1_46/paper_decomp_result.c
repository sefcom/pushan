extern void g_408020;

int VM_1()
{
    unsigned int v0;  // [bp-0x2390], Other Possible Types: unsigned long long *
    unsigned long long v1;  // [bp-0x2388], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v2;  // [bp-0x2380], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x2378], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0x2370], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x2368], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v6;  // [bp-0x2360], Other Possible Types: unsigned long, void*
    unsigned long v7;  // [bp-0x2358]
    unsigned long v8;  // [bp-0x2350]
    char v9;  // [bp-0x2298]
    unsigned long long v10;  // [bp-0x58]
    unsigned long v11;  // [bp-0x50]
    unsigned long v12;  // [bp-0x48]
    unsigned long long v13;  // [bp-0x40]
    unsigned long v14;  // [bp-0x38]
    unsigned long long v15;  // [bp-0x30]
    unsigned long long v16;  // [bp-0x28]
    unsigned long long v17;  // [bp-0x20]
    void* v18;  // [bp-0x18]
    unsigned long long *v20;  // rdi
    unsigned long long *v21;  // rsi

    memcpy(&v9, &g_408020, 8744);
    v1 = 560014582 | *(v20);
    v10 = v1;
    v2 = *(v20) - v1;
    v1 = v2 * 211317664093857477;
    v11 = v1;
    v1 = 461127248 + *(v20);
    v3 = v10 >> 11;
    v4 = v10 * 0x20000000000000;
    v3 = v4 | v3;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v3 = v10 >> 11;
    v4 = v10 * 0x20000000000000;
    v3 = v4 | v3;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = 461127248 + *(v20);
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v12 = v1;
    v1 = 246792251 + v1;
    v1 = *(v20) * v1;
    v13 = v1;
    v1 ^= v11;
    v1 += *(v20);
    v14 = v1;
    v1 = *(v20) - 311809432;
    v2 = v13 | 1027308389;
    v1 = v2 | v1;
    v15 = v1;
    v5 = v11 >> 2;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v13 >> ((char)v4 & 63);
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = *(v20) >> ((char)v2 & 63);
    v5 = v11 >> 2;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v13 >> ((char)v4 & 63);
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v20) << ((char)v2 & 63);
    v1 = v2 | v1;
    v16 = v1;
    v3 = v14 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = *(v20) >> ((char)v2 & 63);
    v3 = v14 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v20) << ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = 585700854 - v10;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v3 = 585700854 - v10;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v5 = v14 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = *(v20) >> ((char)v4 & 63);
    v5 = v14 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = *(v20) << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v17 = v1;
    v18 = 0;
    while (true)
    {
        v0 = v18 < 7;
        if (!v0)
            break;
        v8 = 1 + v18;
        v7 = v8 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v4 = v5 * v16;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v17;
        v17 = v1;
        v6 = v18 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v6 = v15 >> 1;
        v5 = 7 & v6;
        v5 = 1 | v5;
        v4 >>= (char)v5 & 63;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v13;
        v13 = v1;
        v3 = 1 + v18;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v10;
        v4 = 1 + v18;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v4 = v18 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 = v2 - v1;
        *(v0) = v1;
        v1 = 2 + v18;
        v18 = v1;
    }
    v2 = v16 - v17;
    v3 = v15 + v14;
    v2 = v3 - v2;
    v2 >>= 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v13 + v12;
    v3 = v11 | v10;
    v2 = v3 - v2;
    v1 = v2 << ((char)v1 & 63);
    v2 = v13 + v12;
    v3 = v11 | v10;
    v2 = v3 - v2;
    v4 = v16 - v17;
    v5 = v15 + v14;
    v4 = v5 - v4;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    *(v21) = v1;
    return 0;
}
