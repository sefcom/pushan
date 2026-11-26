int VM_1()
{
    int tmp_3200;  // tmp #3200
    unsigned long v0;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *, unsigned short, unsigned int
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x150], Other Possible Types: unsigned long long
    unsigned long long v5;  // [bp-0x148], Other Possible Types: unsigned long long *, unsigned long
    unsigned long v6;  // [bp-0x140]
    unsigned long v7;  // [bp-0x68]
    unsigned short v8;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned short v9;  // [bp-0x5c]
    unsigned short v10;  // [bp-0x5a]
    unsigned long v11;  // [bp-0x58]
    unsigned long v12;  // [bp-0x50]
    unsigned long v13;  // [bp-0x48]
    unsigned long v14;  // [bp-0x40]
    unsigned long v15;  // [bp-0x38]
    unsigned long v16;  // [bp-0x30]
    unsigned short v17;  // [bp-0x28]
    unsigned long long v18;  // [bp-0x24]
    unsigned long long *v20;  // rdi
    unsigned long long *v22;  // rsi

    v7 = 973078504 + (*(v20) >> 7);
    v8 = *(v20) * (973078504 + (*(v20) >> 7));
    v12 = *(v20) - 801029808 >> ((char)(1 | 7 & (*(v20) << ((char)(1 | 7 & 973078504 + (*(v20) >> 7)) & 63)) - (287976418 + *(v20) * (973078504 + (*(v20) >> 7)) ^ 391560543) - (*(v20) * (973078504 + (*(v20) >> 7)) + 684551903) >> 2) & 63);
    v13 = 660384105 + *(v20);
    v14 = ...;
    v16 = ...;
    v15 = ...;
    v17 = v8;
    v8 = *((short *)((char *)&v8 + 6));
    tmp_3200 = *((short *)((char *)&v8 + 4));
    v0 = tmp_3200;
    v10 = v0;
    v9 = v17;
    v11 = ...;
    v18 = 1;
    while (true)
    {
        v0 = v18 < 7;
        if (!v0)
            break;
        v1 = 1 + v18;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v18;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 >>= 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v4 = 1 + v18;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v4 = 1 + v18;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v6 = -1 + v18;
        v6 *= 8;
        v5 = v6 + (char *)&v7;
        v5 = *(v5);
        v5 >>= 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 >>= (char)v4 & 63;
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = 1 + v18;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v18 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v0 = v16 | v0;
        v12 = v0;
        v0 = 1 + v18;
        v18 = v0;
    }
    v0 = v13;
    v0 *= v14;
    v1 = v16 | v15;
    v1 >>= 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v0 >>= 1;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v8 | v7;
    v2 = v12 + v11;
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v1 = v8 | v7;
    v2 = v12 + v11;
    v1 = v2 | v1;
    v3 = v13 * v14;
    v4 = v16 | v15;
    v4 >>= 4;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 >>= (char)v4 & 63;
    v3 >>= 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    *(v22) = v0;
    return 0;
}
