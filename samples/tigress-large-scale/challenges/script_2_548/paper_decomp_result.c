int VM_1()
{
    unsigned long long *v0;  // [bp-0x280], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long v2;  // [bp-0x270], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x268]
    unsigned long v4;  // [bp-0x78]
    unsigned long v5;  // [bp-0x70]
    unsigned long v6;  // [bp-0x68]
    unsigned long v7;  // [bp-0x60]
    unsigned long v8;  // [bp-0x58]
    unsigned long v9;  // [bp-0x50]
    unsigned long v10;  // [bp-0x48]
    unsigned long v11;  // [bp-0x40]
    unsigned long long v12;  // [bp-0x38]
    unsigned long long *v14;  // rdi
    char v15;  // cl
    unsigned long long *v16;  // rsi

    v4 = *(v14) - 9223372035905084638;
    v15 = 1 | 15 & *(v14) - 9223372035905084638;
    v5 = 1558458976 + (*(v14) << ((char)(64 - (1 | 15 & *(v14) - 9223372035905084638)) & 63) | *(v14) >> (v15 & 63));
    v6 = __ROR__(1558458976 + (*(v14) << ((char)(64 - (1 | 15 & *(v14) - 9223372035905084638)) & 63) | *(v14) >> (v15 & 63)), 5) + *(v14);
    v7 = (__ROR__(1558458976 + (*(v14) << ((char)(64 - (1 | 15 & *(v14) - 9223372035905084638)) & 63) | *(v14) >> (v15 & 63)), 5) + *(v14)) * 32 | *(v14);
    v8 = *(v14) - 9223372035531109742 + *(v14);
    v9 = *(v14) << ((char)(64 - (1 | 15 & (*(v14) - 9223372035531109742 + *(v14) ^ 475813437) >> 1)) & 63) | *(v14) >> ((char)(1 | 15 & (*(v14) - 9223372035531109742 + *(v14) ^ 475813437) >> 1) & 63);
    v10 = *(v14) * (__ROR__(1558458976 + (*(v14) << ((char)(64 - (1 | 15 & *(v14) - 9223372035905084638)) & 63) | *(v14) >> (v15 & 63)), 5) + *(v14));
    v11 = *(v14) - 13258597302986383494;
    v12 = 1;
    while (true)
    {
        v0 = v12 < 6;
        if (!v0)
            break;
        v1 = v12 * 8;
        v0 = v1 + (char *)&v4;
        v3 = 2 + v12;
        v3 *= 8;
        v2 = v3 + (char *)&v4;
        v2 = *(v2);
        v1 = v6 - v2;
        *(v0) = v1;
        v1 = -1 + v12;
        v1 *= 8;
        v0 = v1 + (char *)&v4;
        v3 = -1 + v12;
        v3 *= 8;
        v2 = v3 + (char *)&v4;
        v2 = *(v2);
        v2 *= v7;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v3 = -1 + v12;
        v3 *= 8;
        v2 = v3 + (char *)&v4;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v12;
        v12 = v1;
    }
    v3 = v7 | v6;
    v2 = v3 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = v4 - v5;
    v1 = v2 << ((char)v1 & 63);
    v2 = v9 | v8;
    v3 = v11 + v10;
    v2 *= v3;
    v1 *= v2;
    *(v16) = v1;
    return 0;
}
