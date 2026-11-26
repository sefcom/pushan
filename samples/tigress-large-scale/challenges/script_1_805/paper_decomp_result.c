int VM_1()
{
    unsigned long v0;  // [bp-0x20], Other Possible Types: unsigned int
    unsigned int v1;  // [bp-0x1c]
    unsigned int v2;  // [bp-0x18]
    unsigned long long *v4;  // rdi
    unsigned long long *v5;  // rsi

    v0 = (*(v4) * 119704909696 ^ *(v4)) * (*(v4) - 4612306832 ^ *(v4) + 318359238);
    v2 = *((int *)((char *)&v0 + 4));
    v1 = v0;
    v0 = v2;
    *(v5) = ...;
    return 0;
}
