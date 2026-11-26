int VM_1()
{
    int tmp_3029;  // tmp #3029
    unsigned long long v0;  // [bp-0x160], Other Possible Types: unsigned long, unsigned int
    unsigned long v1;  // [bp-0x158], Other Possible Types: unsigned int
    unsigned long v2;  // [bp-0x150]
    unsigned int v3;  // [bp-0x58]
    unsigned int v4;  // [bp-0x54]
    unsigned long v5;  // [bp-0x50]
    unsigned long v6;  // [bp-0x48]
    unsigned long v7;  // [bp-0x40]
    unsigned long v8;  // [bp-0x38]
    unsigned int v9;  // [bp-0x30], Other Possible Types: unsigned long long
    unsigned int v10;  // [bp-0x2c]
    unsigned long v11;  // [bp-0x28]
    unsigned long v12;  // [bp-0x20]
    unsigned int v13;  // [bp-0x14]
    unsigned long long *v15;  // rdi
    unsigned long long *v16;  // rsi

    *((unsigned long long *)&v3) = *(v15) * 0x8000000000000000 | *(v15) >> 1;
    v5 = ((*(v15) * 0x8000000000000000 | *(v15) >> 1) & *(v15)) - 13222568505959964423;
    v6 = *(v15) << ((char)(64 - (1 | 15 & (*(v15) * 0x8000000000000000 | *(v15) >> 1))) & 63) | *(v15) >> ((char)(1 | 15 & (*(v15) * 0x8000000000000000 | *(v15) >> 1)) & 63);
    v7 = 666735560 + *(v15) - (*(v15) * 0x8000000000000000 | *(v15) >> 1) * (((*(v15) * 0x8000000000000000 | *(v15) >> 1) & *(v15)) - 13222568505959964423) * (*(v15) << ((char)(64 - (1 | 15 & (*(v15) * 0x8000000000000000 | *(v15) >> 1))) & 63) | *(v15) >> ((char)(1 | 15 & (*(v15) * 0x8000000000000000 | *(v15) >> 1)) & 63));
    v8 = ...;
    *((unsigned long long *)&v9) = *(v15) * 0x80000000000000 | *(v15) >> 9;
    v11 = ...;
    v12 = (*(v15) * 0x8000000000000000 | *(v15) >> 1) - 266977264 + *(v15);
    tmp_3029 = ...;
    v0 = ...;
    if (v0)
    {
        v0 = 15 & *((long long *)&v9);
        v0 *= 4;
        v0 |= *((long long *)&v9);
        v9 = v0;
        v1 = *((int *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v1;
        v13 = (&v3)[1];
        v4 = v3;
        v3 = v13;
    }
    v0 = v6 * v7;
    v1 = v5 + *((long long *)&v3);
    v0 |= v1;
    v1 = v8 - *((long long *)&v9);
    v2 = v11 - v12;
    v1 = v2 + v1;
    v0 = v1 ^ v0;
    *(v16) = v0;
    return 0;
}
