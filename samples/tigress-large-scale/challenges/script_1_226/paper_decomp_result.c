int VM_1()
{
    unsigned short v0;  // [bp-0x38], Other Possible Types: unsigned long long
    unsigned short v1;  // [bp-0x32]
    unsigned short v2;  // [bp-0x18]
    unsigned long long *v4;  // rdi
    unsigned long long *v5;  // rsi

    v0 = (31 & (31140967 | *(v4) >> 59 | *(v4) * 32)) * 8 | 31140967 | *(v4) >> 59 | *(v4) * 32;
    v2 = *((short *)((char *)&v0 + 6));
    v1 = v0;
    v0 = v2;
    *(v5) = ...;
    return 0;
}
