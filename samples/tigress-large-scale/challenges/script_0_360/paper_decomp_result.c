int VM_1()
{
    unsigned long v0;  // [bp-0x58]
    unsigned short v1;  // [bp-0x54]
    unsigned short v2;  // [bp-0x52]
    unsigned long v3;  // [bp-0x48]
    char v4;  // [bp-0x47]
    char v5;  // [bp-0x43]
    unsigned short v6;  // [bp-0x18]
    char v7;  // [bp-0x14]
    unsigned long long *v9;  // rdi
    unsigned long long *v10;  // rsi

    v0 = *(v9) * 0x8000000000000 | *(v9) >> 13;
    v6 = *((short *)((char *)&v0 + 4));
    v1 = *((short *)((char *)&v0 + 6));
    v2 = v6;
    v3 = v0 + *(v9) * *(v9) * *(v9) * 0x100 * (6126726 + (*(v9) * 0x8000000000000 | *(v9) >> 13) + *(v9));
    v7 = *((char *)&v3 + 5);
    v5 = *((char *)&v3 + 1);
    v4 = v7;
    *(v10) = ...;
    return 0;
}
