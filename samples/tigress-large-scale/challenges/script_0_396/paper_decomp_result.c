int VM_1()
{
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned long, unsigned int, unsigned int *, unsigned long long *
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long *, unsigned long long, unsigned int *, unsigned short
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x158]
    unsigned long long v4;  // [bp-0x68]
    unsigned long v5;  // [bp-0x60]
    unsigned long long v6;  // [bp-0x58]
    unsigned long v7;  // [bp-0x50]
    unsigned long long v8;  // [bp-0x48]
    unsigned long v9;  // [bp-0x40], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x3e]
    unsigned long v11;  // [bp-0x38]
    unsigned long v12;  // [bp-0x30]
    unsigned long long v13;  // [bp-0x28]
    unsigned int v14;  // [bp-0x1c]
    unsigned long long *v16;  // rdi
    unsigned long long *v17;  // rsi

    v4 = (964194207 | *(v16)) >> 5;
    v5 = *(v16) >> ((char)(64 - (1 | 15 & (964194207 | *(v16)) >> 5)) & 63) | *(v16) << ((char)(1 | 15 & (964194207 | *(v16)) >> 5) & 63);
    v6 = ((964194207 | *(v16)) >> 5) - (414793130 + (*(v16) >> ((char)(64 - (1 | 15 & (964194207 | *(v16)) >> 5)) & 63) | *(v16) << ((char)(1 | 15 & (964194207 | *(v16)) >> 5) & 63))) ^ (*(v16) * 0x800000000000000 | *(v16) >> 5);
    v7 = ...;
    v8 = *(v16) >> 51 | *(v16) * 0x2000;
    v9 = 132781736 | *(v16) >> ((char)(64 - (1 | 15 & (964194207 | *(v16)) >> 5)) & 63) | *(v16) << ((char)(1 | 15 & (964194207 | *(v16)) >> 5) & 63) | *(v16);
    v11 = ...;
    v12 = 771227623 + (*(v16) >> 55 | *(v16) * 0x200);
    v13 = 1;
    while (true)
    {
        v0 = v13 < 7;
        if (!v0)
            break;
        v2 = v13 * 8;
        v1 = (int)v2 + (char *)&v4;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v2 = 1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        *(v1) = v0;
        v1 = 1 + v13;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v4;
        v0 = *(v0);
        v2 = v13 * 8;
        v1 = (int)v2 + (char *)&v4;
        v1 = *(v1);
        v0 *= v1;
        v2 = v13 * 8;
        v1 = (int)v2 + (char *)&v4;
        *(v1) = v0;
        v1 = *((short *)((char *)&v9 + 2));
        v10 = v9;
        v9 = v1;
        v2 = -1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        v1 = *(v1);
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v6;
        v6 = v0;
        v2 = -1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        v1 = *(v1);
        v1 = 63 & v1;
        v0 = v1 * 16;
        v2 = -1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        *(v1) = v0;
        v1 = v13 * 8;
        v0 = v1 + (char *)&v4;
        v0 = *(v0);
        v14 = v0;
        v1 = v13 * 8;
        v0 = (int)v1 + (char *)&v4;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v13 * 8;
        v1 = v2 + (char *)&v4;
        *(v1) = v0;
        v2 = v13 * 8;
        v1 = (int)v2 + (char *)&v4;
        v1 += 1;
        *(v1) = v14;
        v1 = 31 & v5;
        v0 = v1 * 8;
        v2 = v13 * 8;
        v1 = (int)v2 + (char *)&v4;
        v1 = *(v1);
        v0 |= v1;
        v2 = v13 * 8;
        v1 = (int)v2 + (char *)&v4;
        *(v1) = v0;
        v0 = v6 + v4;
        v2 = 1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        *(v1) = v0;
        v3 = v13 * 8;
        v2 = (int)v3 + (char *)&v4;
        v2 = *(v2);
        v1 = v5 | v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v2 = 1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v13;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v4;
        *(v1) = v0;
        v0 = 1 + v13;
        v13 = v0;
    }
    v1 = 7 & v12;
    v0 = 1 | v1;
    v0 = v11 << ((char)v0 & 63);
    v1 = v8 - v9;
    v0 |= v1;
    v1 = v7 | v6;
    v2 = v5 | v4;
    v1 |= v2;
    v0 += v1;
    *(v17) = v0;
    return 0;
}
