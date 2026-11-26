int VM_1()
{
    unsigned long v0;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x158], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v2;  // [bp-0x150], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x148]
    unsigned long long v4;  // [bp-0x58]
    unsigned long v5;  // [bp-0x50]
    char v6;  // [bp-0x4f]
    char v7;  // [bp-0x4d]
    unsigned long long v8;  // [bp-0x48]
    unsigned long v9;  // [bp-0x40]
    unsigned long v10;  // [bp-0x38], Other Possible Types: unsigned short
    unsigned long long v11;  // [bp-0x30]
    unsigned long long v12;  // [bp-0x28]
    unsigned long v13;  // [bp-0x20], Other Possible Types: char
    char v14;  // [bp-0x18]
    unsigned long long *v16;  // rdi
    unsigned long v17;  // rsi

    v4 = *(v16) - 225890310;
    v5 = *(v16) * (*(v16) - 225890310) - 149699051149732542;
    v8 = *(v16) - 363007680;
    v10 = (76955663 | *(v16)) * (16176675 << ((char)(1 | 7 & *(v16) * (*(v16) - 225890310) - 149699051149732542 >> 4) & 63));
    v11 = (*(v16) >> ((char)(1 | 7 & *(v16) - 363007680 >> 1) & 63)) * 0x2000000000000 | *(v16) >> ((char)(1 | 7 & *(v16) - 363007680 >> 1) & 63) >> 15;
    v12 = 0xdffd952000 | *(v16) << ((char)(64 - (1 | 15 & *(v16) * (*(v16) - 225890310) - 149699051149732542 >> 2)) & 63) | *(v16) >> ((char)(1 | 15 & *(v16) * (*(v16) - 225890310) - 149699051149732542 >> 2) & 63);
    v13 = 818136629 + (0xdffd952000 | *(v16) << ((char)(64 - (1 | 15 & *(v16) * (*(v16) - 225890310) - 149699051149732542 >> 2)) & 63) | *(v16) >> ((char)(1 | 15 & *(v16) * (*(v16) - 225890310) - 149699051149732542 >> 2) & 63)) + *(v16);
    v9 = ...;
    v14 = *((char *)&v5 + 3);
    v7 = *((char *)&v5 + 1);
    v6 = v14;
    v0 = ...;
    if (v0)
    {
        v2 = v8 ^ v10;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v13;
        v13 = v0;
        v1 = 15 & v10;
        v1 *= 4;
        v0 = v1 | v5;
        v5 = v0;
    }
    else
    {
        v0 = v4 ^ v12;
        v11 = v0;
        v2 = v0 + v4;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v4;
        v4 = v0;
        v2 = v10 ^ v12;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
        v1 = 15 & v4;
        v1 = 1 | v1;
        v0 = v9 << ((char)v1 & 63);
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v9 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v10 = v0;
        v0 = *((short *)((char *)&v10 + 4));
        v10 = v0;
        v0 = v4 * v9;
        v8 = v0;
        v0 = v5 | v12;
        v9 = v0;
        v13 = *((char *)&v13 + 7);
    }
    v0 = v13 | v12;
    v1 = v11 & v10;
    v0 += v1;
    v1 = v9 & v8;
    v2 = v5 + v4;
    v1 += v2;
    v0 = v1 * v0;
    v1 = v17;
    *(v1) = v0;
    return 0;
}
