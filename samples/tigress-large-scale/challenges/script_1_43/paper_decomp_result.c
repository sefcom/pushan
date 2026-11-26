int VM_1()
{
    unsigned long long v0;  // [bp-0x2020], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x2018], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v2;  // [bp-0x2010], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x2008], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x2000]
    unsigned long v5;  // [bp-0x1ff8]
    unsigned long long v6;  // [bp-0x58]
    unsigned long long v7;  // [bp-0x50]
    unsigned long long v8;  // [bp-0x48]
    unsigned long long v9;  // [bp-0x40]
    unsigned long long v10;  // [bp-0x38]
    unsigned long long v11;  // [bp-0x30]
    unsigned long long v12;  // [bp-0x28]
    unsigned long v13;  // [bp-0x20]
    unsigned long long v14;  // [bp-0x18]
    unsigned long long *v16;  // rdi
    unsigned long long *v17;  // rsi

    v6 = (*(v16) >> 49 | *(v16) * 0x8000) >> 63 | (*(v16) >> 49 | *(v16) * 0x8000) * 2;
    v7 = *(v16) * ((*(v16) >> 49 | *(v16) * 0x8000) >> 63 | (*(v16) >> 49 | *(v16) * 0x8000) * 2) - 303269554673928050;
    v9 = ((*(v16) >> 49 | *(v16) * 0x8000) >> 63 | (*(v16) >> 49 | *(v16) * 0x8000) * 2) * 32 & (31349155 | *(v16));
    v11 = ...;
    v13 = (((*(v16) >> 49 | *(v16) * 0x8000) >> 63 | (*(v16) >> 49 | *(v16) * 0x8000) * 2) * 32 & (31349155 | *(v16))) - ((*(v16) >> 49 | *(v16) * 0x8000) >> 63 | (*(v16) >> 49 | *(v16) * 0x8000) * 2) + *(v16);
    v8 = ...;
    v12 = ...;
    v10 = *(v16) * ((*(v16) >> 49 | *(v16) * 0x8000) >> 63 | (*(v16) >> 49 | *(v16) * 0x8000) * 2) - 303269554673928050 >> ((char)(1 | 7 & (((*(v16) >> 49 | *(v16) * 0x8000) >> 63 | (*(v16) >> 49 | *(v16) * 0x8000) * 2) * 32 & (31349155 | *(v16))) - ((*(v16) >> 49 | *(v16) * 0x8000) >> 63 | (*(v16) >> 49 | *(v16) * 0x8000) * 2) + *(v16)) & 63);
    v14 = 1;
    while (true)
    {
        v0 = v14 < 6;
        if (!v0)
            break;
        v3 = 2 + v14;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v4 = 2 + v14;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 * v1;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v10;
        v10 = v0;
        v5 = 2 + v14;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v6;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v0 >> ((char)v2 & 63);
        v1 = 15 & v1;
        v0 = v1 * 8;
        v3 = -1 + v14;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v14;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v0 = 1 + v14;
        v14 = v0;
    }
    v0 = v10 * v11;
    v2 = v13 | v12;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v2 = v13 | v12;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v10 * v11;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v8 - v9;
    v2 = v6 * v7;
    v1 += v2;
    v0 += v1;
    *(v17) = v0;
    return 0;
}
