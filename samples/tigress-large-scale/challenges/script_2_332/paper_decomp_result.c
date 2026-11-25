int VM_1()
{
    unsigned long v0;  // [bp-0x70]
    char v1;  // [bp-0x6f]
    char v2;  // [bp-0x6e]
    char v3;  // [bp-0x38]
    unsigned long long *v5;  // rdi
    unsigned long long *v6;  // rsi

    v0 = (*(v5) * 0x20000000000000 | *(v5) >> 11) ^ *(v5);
    v3 = *((char *)&v0 + 1);
    v1 = *((char *)&v0 + 2);
    v2 = v3;
    *(v6) = ...;
    return 0;
}
