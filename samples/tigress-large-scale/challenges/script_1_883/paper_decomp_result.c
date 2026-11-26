int VM_1()
{
    unsigned long v0;  // [bp-0x58]
    unsigned short v1;  // [bp-0x56]
    unsigned short v2;  // [bp-0x54]
    unsigned long long v3;  // [bp-0x40]
    unsigned short v4;  // [bp-0x3c]
    unsigned short v5;  // [bp-0x3a]
    unsigned long v6;  // [bp-0x20]
    char v7;  // [bp-0x1a]
    char v8;  // [bp-0x19]
    unsigned short v9;  // [bp-0x18]
    char v10;  // [bp-0x16]
    unsigned short v11;  // [bp-0x14]
    unsigned long long *v13;  // rdi
    unsigned long long *v14;  // rsi

    v0 = *(v13) * 0x200000000000000 | *(v13) >> 7;
    v3 = *(v13) >> 7 >> ((char)(64 - (1 | 15 & (942023415 ^ (*(v13) * 0x200000000000000 | *(v13) >> 7)))) & 63) | *(v13) >> 7 << ((char)(1 | 15 & (942023415 ^ (*(v13) * 0x200000000000000 | *(v13) >> 7))) & 63);
    v6 = *(v13) - (612113602 | *(v13)) * ((*(v13) >> 7 >> ((char)(64 - (1 | 15 & (942023415 ^ (*(v13) * 0x200000000000000 | *(v13) >> 7)))) & 63) | *(v13) >> 7 << ((char)(1 | 15 & (942023415 ^ (*(v13) * 0x200000000000000 | *(v13) >> 7))) & 63)) - 78184474);
    v9 = *((short *)((char *)&v3 + 4));
    v4 = *((short *)((char *)&v3 + 6));
    v5 = v9;
    v10 = *((char *)&v6 + 7);
    v8 = *((char *)&v6 + 6);
    v7 = v10;
    v11 = *((short *)((char *)&v0 + 2));
    v1 = *((short *)((char *)&v0 + 4));
    v2 = v11;
    *(v14) = ...;
    return 0;
}
