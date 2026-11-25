int VM_1()
{
    unsigned int v0;  // [bp-0x290]
    unsigned int v1;  // [bp-0x88], Other Possible Types: unsigned long long
    unsigned int v2;  // [bp-0x84]
    unsigned long v3;  // [bp-0x70], Other Possible Types: char
    char v4;  // [bp-0x6b]
    char v5;  // [bp-0x58], Other Possible Types: unsigned long long
    char v6;  // [bp-0x52]
    unsigned long long v7;  // [bp-0x50], Other Possible Types: unsigned short
    unsigned short v8;  // [bp-0x4e]
    unsigned short v9;  // [bp-0x48]
    char v10;  // [bp-0x46]
    char v11;  // [bp-0x3c]
    unsigned long long *v13;  // rdi
    unsigned long long *v14;  // rsi

    v1 = 271317494 & *(v13);
    v3 = (271317494 & *(v13) | 990391661) + (*(v13) >> 55 | *(v13) * 0x200);
    v7 = (63 & (171883414 << ((char)(1 | 15 & 1799414029822866963 + *(v13) * (271317494 & *(v13)) >> 3) & 63)) + *(v13)) * 16 | ((*(v13) >> ((char)(64 - (1 | 15 & (271317494 & *(v13)) >> 2)) & 63) | *(v13) << ((char)(1 | 15 & (271317494 & *(v13)) >> 2) & 63)) >> ((char)(1 | 7 & *(v13) - (874582967 | 271317494 & *(v13)) >> 4) & 63)) + 189310736 | *(v13) >> ((char)(64 - (1 | 15 & (271317494 & *(v13)) >> 4)) & 63) | *(v13) << ((char)(1 | 15 & (271317494 & *(v13)) >> 4) & 63);
    v9 = *((short *)((char *)&v7 + 2));
    v8 = v7;
    v7 = v9;
    v10 = *((char *)&v3 + 5);
    v4 = v3;
    v3 = v10;
    v5 = (7 & v3) * 4 | (7 & (271317494 & *(v13) | 990391661) + (*(v13) >> 55 | *(v13) * 0x200)) * 4 | *(v13) - (874582967 | 271317494 & *(v13));
    v0 = v1;
    v1 = 0;
    v2 = v0;
    v11 = *((char *)&v5 + 6);
    v6 = v5;
    v5 = v11;
    *(v14) = ...;
    return 0;
}
