int VM_1()
{
    unsigned long v0;  // [bp-0x160], Other Possible Types: unsigned int, unsigned long long *, void*
    unsigned long v1;  // [bp-0x158], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v2;  // [bp-0x150], Other Possible Types: void*, unsigned long
    unsigned long long v3;  // [bp-0x148], Other Possible Types: void*, unsigned long
    unsigned long v4;  // [bp-0x140]
    unsigned long long v5;  // [bp-0x58]
    unsigned long v6;  // [bp-0x50]
    unsigned long v7;  // [bp-0x48]
    unsigned long v8;  // [bp-0x40]
    unsigned long v9;  // [bp-0x38]
    unsigned long v10;  // [bp-0x30]
    unsigned long v11;  // [bp-0x28]
    unsigned long v12;  // [bp-0x20]
    void* v13;  // [bp-0x18]
    unsigned long long *v15;  // rdi
    unsigned long long *v16;  // rsi

    v5 = *(v15) >> 53 | *(v15) * 0x800;
    v6 = (*(v15) * 0x200000000000000 | *(v15) >> 7) << ((char)(1 | 7 & (*(v15) >> 53 | *(v15) * 0x800) * 2 >> 4) & 63);
    v7 = ...;
    v8 = (*(v15) >> 53 | *(v15) * 0x800 | (*(v15) * 0x200000000000000 | *(v15) >> 7) << ((char)(1 | 7 & (*(v15) >> 53 | *(v15) * 0x800) * 2 >> 4) & 63)) + *(v15);
    v9 = 88924761033393614 + *(v15);
    v10 = ...;
    v11 = *(v15) - 802644552;
    v12 = ...;
    v13 = 0;
    while (true)
    {
        v0 = v13 < 7;
        if (!v0)
            break;
        v0 = v12 * v7;
        v3 = v13 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        *(v1) = v0;
        v2 = v13 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v5;
        v0 = *(v0);
        v0 |= v12;
        v10 = v0;
        v0 = 1 + v13;
        v13 = v0;
    }
    v0 = v9 * v10;
    v4 = v12 & v11;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v3 = v12 & v11;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v9 * v10;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v8 & v7;
    v2 = v5 * v6;
    v1 |= v2;
    v0 += v1;
    *(v16) = v0;
    return 0;
}
