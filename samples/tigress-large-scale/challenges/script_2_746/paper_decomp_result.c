int VM_1()
{
    unsigned int v0;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned int v1;  // [bp-0x74]
    unsigned long long v2;  // [bp-0x58]
    unsigned short v3;  // [bp-0x54]
    unsigned short v4;  // [bp-0x52]
    unsigned int v5;  // [bp-0x38]
    unsigned short v6;  // [bp-0x34]
    unsigned long long *v8;  // rdi
    unsigned long long *v9;  // rsi

    v0 = *(v8) * 0x2000000000000 | *(v8) >> 15;
    v2 = (*(v8) * 0x2000000000000 | *(v8) >> 15) >> 1 ^ *(v8) * 985832440;
    v5 = v0;
    v0 = *((int *)((char *)&v0 + 4));
    v1 = v5;
    v6 = *((short *)((char *)&v2 + 6));
    v4 = *((short *)((char *)&v2 + 4));
    v3 = v6;
    *(v9) = ...;
    return 0;
}
