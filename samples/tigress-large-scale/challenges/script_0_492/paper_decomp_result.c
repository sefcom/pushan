int VM_1()
{
    unsigned long v0;  // [bp-0x58]
    unsigned long v1;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v2;  // [bp-0x4c]
    unsigned int v3;  // [bp-0x18]
    unsigned long long *v5;  // rdi
    unsigned long long *v6;  // rsi

    v0 = 0xe78a977000 + *(v5) * 796806855;
    v1 = (0xe78a977000 + *(v5) * 796806855) * 91693507 + (*(v5) >> 59 | *(v5) * 32);
    v3 = *((int *)((char *)&v1 + 4));
    v2 = v1;
    v1 = v3;
    *(v6) = ...;
    return 0;
}
