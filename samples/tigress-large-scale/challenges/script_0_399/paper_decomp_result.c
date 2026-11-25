int VM_1()
{
    unsigned long long v0;  // [bp-0x160], Other Possible Types: char, unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x158], Other Possible Types: char, unsigned long
    unsigned long long v2;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x148]
    char v4;  // [bp-0x58]
    unsigned long long v5;  // [bp-0x50]
    unsigned int v6;  // [bp-0x48]
    unsigned int v7;  // [bp-0x44]
    char v8;  // [bp-0x40]
    char v9;  // [bp-0x3e]
    unsigned long long v10;  // [bp-0x38]
    unsigned long long v11;  // [bp-0x30]
    unsigned long long v12;  // [bp-0x28], Other Possible Types: unsigned short
    unsigned short v13;  // [bp-0x24]
    unsigned int v14;  // [bp-0x18]
    char v15;  // [bp-0x14]
    unsigned short v16;  // [bp-0x12]
    unsigned long long *v18;  // rdi
    unsigned long long *v19;  // rsi

    *((unsigned long long *)&v4) = *(v18) * 8;
    v5 = 1037079180 ^ *(v18);
    *((unsigned long long *)&v6) = 262576911 + *(v18) >> ((char)(64 - (1 | 15 & __ROR__(1037079180 ^ *(v18), 3))) & 63) | 262576911 + *(v18) << ((char)(1 | 15 & ((1037079180 ^ *(v18)) * 0x2000000000000000 | (1037079180 ^ *(v18)) >> 3)) & 63);
    *((unsigned long long *)&v8) = *(v18) << ((char)(1 | 7 & (262576911 + *(v18) >> ((char)(64 - (1 | 15 & __ROR__(1037079180 ^ *(v18), 3))) & 63) | 262576911 + *(v18) << ((char)(1 | 15 & ((1037079180 ^ *(v18)) * 0x2000000000000000 | (1037079180 ^ *(v18)) >> 3)) & 63)) >> 4) & 63);
    v10 = 617029091 ^ *(v18);
    v11 = (262576911 + *(v18) >> ((char)(64 - (1 | 15 & __ROR__(1037079180 ^ *(v18), 3))) & 63) | 262576911 + *(v18) << ((char)(1 | 15 & ((1037079180 ^ *(v18)) * 0x2000000000000000 | (1037079180 ^ *(v18)) >> 3)) & 63)) + *(v18);
    v12 = *(v18) - -118163105;
    v0 = ...;
    if (v0)
    {
        v14 = v6;
        v6 = (&v6)[1];
        v7 = v14;
        v2 = *((long long *)&v6) >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = *((long long *)&v6) << ((char)v1 & 63);
        v12 = v0;
        v15 = v8;
        v0 = (&v8)[2];
        v8 = v0;
        v9 = v15;
        v16 = v12;
        v12 = *((short *)((char *)&v12 + 4));
        v13 = v16;
        v1 = v5 >> 2;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v12 >> ((char)v0 & 63);
        v3 = v5 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v12 << ((char)v2 & 63);
        v0 |= v1;
        v11 = v0;
        v2 = v12 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        *((long long *)&v0) = *((long long *)&v4) << ((char)v1 & 63);
        v2 = v12 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        *((long long *)&v1) = *((long long *)&v4) >> ((char)v1 & 63);
        *((long long *)&v0) = *((long long *)&v0) | *((long long *)&v1);
        v0 = 31 & *((long long *)&v0);
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
    }
    v0 = v11 | v10;
    v1 = v12 >> 1;
    v0 *= v1;
    *((long long *)&v1) = *((long long *)&v8) & *((long long *)&v6);
    v2 = *((long long *)&v4) - v5;
    v1 = v2 - *((long long *)&v1);
    v0 = v1 - v0;
    *(v19) = v0;
    return 0;
}
