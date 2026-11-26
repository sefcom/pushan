int VM_1()
{
    unsigned int v0;  // [bp-0x270]
    unsigned long long v1;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x250]
    unsigned long long v5;  // [bp-0x248]
    unsigned long long v6;  // [bp-0x68]
    unsigned long v7;  // [bp-0x60]
    unsigned long v8;  // [bp-0x58]
    unsigned long long v9;  // [bp-0x50]
    unsigned long v10;  // [bp-0x48]
    unsigned long v11;  // [bp-0x40]
    unsigned long long v12;  // [bp-0x38]
    unsigned long v13;  // [bp-0x30]
    unsigned long long *v15;  // rdi
    char v16;  // cl
    unsigned long long *v17;  // rsi

    v8 = *(v15) * 9223372036933598753;
    v9 = *(v15) * (758167957 + *(v15)) * 16;
    v10 = *(v15) * (758167957 + *(v15)) * 16 + *(v15);
    v11 = (519717668 + *(v15)) * 0x80000000000000 | 519717668 + *(v15) >> 9;
    v13 = (*(v15) * (758167957 + *(v15)) * 16 & *(v15)) - (*(v15) * (758167957 + *(v15)) * 16 + *(v15) + 558085462);
    v16 = 64 - (1 | 15 & (*(v15) * (758167957 + *(v15)) * 16 & *(v15)) - (*(v15) * (758167957 + *(v15)) * 16 + *(v15) + 558085462));
    v7 = (*(v15) * (758167957 + *(v15)) * 16 & *(v15)) - (*(v15) * (758167957 + *(v15)) * 16 + *(v15) + 558085462) >> (v16 & 63) | (*(v15) * (758167957 + *(v15)) * 16 & *(v15)) - (*(v15) * (758167957 + *(v15)) * 16 + *(v15) + 558085462) << ((char)(1 | 15 & (*(v15) * (758167957 + *(v15)) * 16 & *(v15)) - (*(v15) * (758167957 + *(v15)) * 16 + *(v15) + 558085462)) & 63);
    v6 = (31 & ((*(v15) * (758167957 + *(v15)) * 16 & *(v15)) - (*(v15) * (758167957 + *(v15)) * 16 + *(v15) + 558085462) >> (v16 & 63) | (*(v15) * (758167957 + *(v15)) * 16 & *(v15)) - (*(v15) * (758167957 + *(v15)) * 16 + *(v15) + 558085462) << ((char)(1 | 15 & (*(v15) * (758167957 + *(v15)) * 16 & *(v15)) - (*(v15) * (758167957 + *(v15)) * 16 + *(v15) + 558085462)) & 63))) * 16 | (758167957 + *(v15)) * 2;
    v12 = ...;
    v0 = ...;
    if (v0)
    {
        v3 = 31 & v6;
        v2 = v3 * 16;
        v1 = v2 | v12;
        v12 = v1;
        v3 = 31 & v9;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v6 = v1;
        v3 = 63 & v10;
        v2 = v3 * 16;
        v1 = v2 | v9;
        v9 = v1;
    }
    v2 = v13 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v12 >> ((char)v1 & 63);
    v3 = v11 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v10 << ((char)v2 & 63);
    v5 = v11 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v10 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 += v2;
    v3 = v9 >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v8 >> ((char)v2 & 63);
    v3 = v7 & v6;
    v2 += v3;
    v1 += v2;
    *(v17) = v1;
    return 0;
}
