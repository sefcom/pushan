int VM_1()
{
    unsigned long v0;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v1;  // [bp-0x5c]
    unsigned long long v2;  // [bp-0x50]
    char v3;  // [bp-0x4b]
    char v4;  // [bp-0x4a]
    unsigned int v5;  // [bp-0x38]
    char v6;  // [bp-0x34]
    unsigned long long *v8;  // rdi
    unsigned long long *v9;  // rsi

    v0 = (*(v8) >> ((char)(1 | 7 & __ROR__(2655522 + *(v8), 7) + *(v8) * (*(v8) >> 61 | *(v8) * 8) * -760975486 >> 4) & 63)) - ((*(v8) >> 61 | *(v8) * 8) * -760975486 | 2655522 + *(v8));
    v2 = (*(v8) >> 5) * (17793287 & 2655522 + *(v8));
    v5 = *((int *)((char *)&v0 + 4));
    v1 = v0;
    v0 = v5;
    v6 = *((char *)&v2 + 6);
    v4 = *((char *)&v2 + 5);
    v3 = v6;
    *(v9) = ...;
    return 0;
}
