int VM_1()
{
    unsigned int v0;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned int v1;  // [bp-0x54]
    unsigned long v2;  // [bp-0x40]
    char v3;  // [bp-0x3f]
    char v4;  // [bp-0x3b]
    unsigned int v5;  // [bp-0x18]
    char v6;  // [bp-0x14]
    unsigned long long *v8;  // rdi
    unsigned long long *v9;  // rsi

    v0 = 12015040855871085711 | *(v8);
    v2 = 624530650 + *(v8) - 550304187728447580 + (*(v8) * 0x8000000000000000 | *(v8) >> 1);
    v5 = v0;
    v0 = *((int *)((char *)&v0 + 4));
    v1 = v5;
    v6 = *((char *)&v2 + 1);
    v3 = *((char *)&v2 + 5);
    v4 = v6;
    *(v9) = ...;
    return 0;
}
