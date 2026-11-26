int VM_1()
{
    unsigned long v0;  // [bp-0x30]
    char v1;  // [bp-0x2e]
    char v2;  // [bp-0x2c]
    char v3;  // [bp-0x18]
    unsigned long long *v5;  // rdi
    unsigned long long *v6;  // rsi

    v0 = (*(v5) >> 63 | *(v5) * 2) + *(v5);
    v3 = *((char *)&v0 + 2);
    v1 = *((char *)&v0 + 4);
    v2 = v3;
    *(v6) = ...;
    return 0;
}
