int VM_1()
{
    unsigned long v0;  // [bp-0x38]
    unsigned short v1;  // [bp-0x36]
    unsigned short v2;  // [bp-0x34]
    unsigned short v3;  // [bp-0x28]
    unsigned long long *v5;  // rdi
    unsigned long long *v6;  // rsi

    v0 = *(v5) * 0x2000000000000000 | *(v5) >> 3 | *(v5);
    v3 = *((short *)((char *)&v0 + 2));
    v1 = *((short *)((char *)&v0 + 4));
    v2 = v3;
    *(v6) = ...;
    return 0;
}
