int VM_1()
{
    unsigned long v0;  // [bp-0x70]
    unsigned short v1;  // [bp-0x6e]
    unsigned short v2;  // [bp-0x6a]
    unsigned long v3;  // [bp-0x58], Other Possible Types: unsigned int
    unsigned int v4;  // [bp-0x54]
    unsigned short v5;  // [bp-0x38]
    unsigned int v6;  // [bp-0x34]
    unsigned long long *v8;  // rdi
    unsigned long long *v9;  // rsi

    v0 = *(v8) * 810938146;
    v3 = 0x11e556e0000 + *(v8);
    v5 = *((short *)((char *)&v0 + 2));
    v1 = *((short *)((char *)&v0 + 6));
    v2 = v5;
    v6 = *((int *)((char *)&v3 + 4));
    v4 = v3;
    v3 = v6;
    *(v9) = ...;
    return 0;
}
