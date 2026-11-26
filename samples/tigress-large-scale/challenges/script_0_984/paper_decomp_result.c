int VM_1()
{
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x140]
    unsigned long long v7;  // [bp-0x138]
    unsigned long long v8;  // [bp-0x130]
    unsigned long v9;  // [bp-0x68]
    unsigned long v10;  // [bp-0x60]
    unsigned long v11;  // [bp-0x58]
    unsigned long v12;  // [bp-0x50]
    unsigned long long v13;  // [bp-0x48], Other Possible Types: unsigned long, unsigned short
    unsigned short v14;  // [bp-0x46]
    unsigned short v15;  // [bp-0x44]
    unsigned short v16;  // [bp-0x42]
    unsigned long v17;  // [bp-0x40]
    unsigned long v18;  // [bp-0x38]
    unsigned long v19;  // [bp-0x30]
    void* v20;  // [bp-0x28]
    unsigned short v21;  // [bp-0x20]
    unsigned short v22;  // [bp-0x1e]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    v9 = *(v24) - 826504351;
    v10 = 29494719 + *(v24) - (*(v24) - 826504351);
    v11 = *(v24) - (*(v24) - 826504351 ^ 258101667);
    v12 = 29494719 + *(v24) - (*(v24) - 826504351) + *(v24);
    v13 = 29494719 + *(v24) - (*(v24) - 826504351) + *(v24) << ((char)(64 - (1 | 15 & *(v24) - (*(v24) - 826504351 ^ 258101667) + 29494719 + *(v24) - (*(v24) - 826504351) >> 2)) & 63) | 29494719 + *(v24) - (*(v24) - 826504351) + *(v24) >> ((char)(1 | 15 & *(v24) - (*(v24) - 826504351 ^ 258101667) + 29494719 + *(v24) - (*(v24) - 826504351) >> 2) & 63) | *(v24) * (*(v24) - 826504351);
    v17 = 637064652 + *(v24);
    v18 = 34273674 + *(v24);
    v19 = (*(v24) * 0x20000000000000 | *(v24) >> 11) * 0x80000000000000 | (*(v24) * 0x20000000000000 | *(v24) >> 11) >> 9;
    v20 = 0;
    while (true)
    {
        v0 = v20 < 7;
        if (!v0)
            break;
        v2 = v20 * 8;
        v2 += &v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v1 = v20 * 8;
        v1 += &v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v20 * 8;
        v1 += &v9;
        *(v1) = v0;
        v0 = v20 * 8;
        v0 += &v9;
        v0 = *(v0);
        v1 = 1 + v20;
        v1 *= 8;
        v1 += &v9;
        v1 = *(v1);
        v0 |= v1;
        v17 = v0;
        v0 = 2 + v20;
        v20 = v0;
    }
    v21 = *((short *)((char *)&v13 + 4));
    v15 = *((short *)((char *)&v13 + 6));
    v16 = v21;
    v6 = v12 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v11 >> ((char)v3 & 63);
    v5 = v12 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v11 << ((char)v3 & 63);
    v2 |= v3;
    v1 = 63 & v2;
    v0 = v1 * 16;
    v0 |= v13;
    v13 = v0;
    v22 = *((short *)((char *)&v13 + 4));
    v15 = *((short *)((char *)&v13 + 2));
    v14 = v22;
    v1 = *((short *)((char *)&v13 + 6));
    v16 = v13;
    v13 = v1;
    v2 = v12 + v11;
    v2 >>= 3;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v4 = v10 >> 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v9 >> ((char)v2 & 63);
    v0 = v1 << ((char)v0 & 63);
    v8 = v17 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = *((long long *)&v13) >> ((char)v5 & 63);
    v7 = v17 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = *((long long *)&v13) << ((char)v5 & 63);
    v4 |= v5;
    v5 = v18 * v19;
    v4 *= v5;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v7 = v17 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = *((long long *)&v13) >> ((char)v4 & 63);
    v6 = v17 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = *((long long *)&v13) << ((char)v4 & 63);
    v3 |= v4;
    v4 = v18 * v19;
    v3 *= v4;
    v3 >>= 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v4 = v12 + v11;
    v4 >>= 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v6 = v10 >> 4;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v3 = v9 >> ((char)v4 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    *(v25) = v0;
    return 0;
}
