int VM_1()
{
    unsigned long long v0;  // [bp-0x160], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x158], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x58]
    unsigned long long v6;  // [bp-0x50]
    unsigned long long v7;  // [bp-0x48]
    unsigned long long v8;  // [bp-0x40]
    unsigned long long v9;  // [bp-0x38]
    unsigned long v10;  // [bp-0x30], Other Possible Types: unsigned int
    unsigned int v11;  // [bp-0x2c]
    unsigned long long v12;  // [bp-0x28]
    unsigned long v13;  // [bp-0x20]
    unsigned long long *v15;  // rdi
    unsigned long long *v16;  // rsi

    v5 = (6205288 + *(v15)) * -1083115710367073890;
    v6 = *(v15) - 629874635 >> 7;
    v7 = *(v15) >> 5 >> ((char)(1 | 7 & (*(v15) - 629874635 >> 7) - 359383083 >> 1) & 63);
    v8 = *(v15) - 855597624;
    v9 = *(v15) >> ((char)(64 - (1 | 15 & 679369909 + (6205288 + *(v15)) * -1083115710367073890 >> 4)) & 63) | *(v15) << ((char)(1 | 15 & 679369909 + (6205288 + *(v15)) * -1083115710367073890 >> 4) & 63);
    v10 = *(v15) * (*(v15) - 629874635 >> 7) * 8;
    v12 = *(v15) - (*(v15) * (*(v15) - 629874635 >> 7) * 8 - (*(v15) - 855597624));
    v13 = (644797648 >> ((char)(1 | 7 & *(v15) - 855597624 >> 4) & 63) & (*(v15) >> ((char)(64 - (1 | 15 & 679369909 + (6205288 + *(v15)) * -1083115710367073890 >> 4)) & 63) | *(v15) << ((char)(1 | 15 & 679369909 + (6205288 + *(v15)) * -1083115710367073890 >> 4) & 63))) + 709431279 + *(v15);
    v0 = ...;
    if (v0)
    {
        v1 = v8 - v12;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v9;
        v1 = 15 & v0;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v1 = v13 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v2 = v13 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v8 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v1 = v6 & v7;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v1 = *((int *)((char *)&v10 + 4));
        v11 = v10;
        v10 = v1;
        v1 = v6 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v6 >> ((char)v1 & 63);
        v2 = v6 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v6 << ((char)v2 & 63);
        v0 = v1 | v0;
        v9 = v0;
    }
    v0 = v7 * v8;
    v2 = v6 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v5 << ((char)v2 & 63);
    v3 = v6 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v5 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 - v0;
    v1 = v9 * v10;
    v2 = v12 * v13;
    v2 >>= 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v9 * v10;
    v3 = v12 * v13;
    v3 >>= 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v7 * v8;
    v3 = v6 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v5 << ((char)v3 & 63);
    v4 = v6 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v5 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 - v1;
    v2 = v9 * v10;
    v3 = v12 * v13;
    v3 >>= 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v3 = v9 * v10;
    v4 = v12 * v13;
    v4 >>= 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 >>= (char)v4 & 63;
    v2 = v3 | v2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    *(v16) = v0;
    return 0;
}
