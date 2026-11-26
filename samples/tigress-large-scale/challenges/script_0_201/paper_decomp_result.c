int VM_1()
{
    unsigned int v0;  // [bp-0x160]
    unsigned long long v1;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long v2;  // [bp-0x150], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long v4;  // [bp-0x140], Other Possible Types: unsigned long long
    unsigned long long v5;  // [bp-0x138]
    unsigned long v6;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned long long v7;  // [bp-0x50]
    unsigned long v8;  // [bp-0x48]
    unsigned long v9;  // [bp-0x40], Other Possible Types: unsigned long long
    unsigned long v10;  // [bp-0x38], Other Possible Types: unsigned long long
    unsigned long v11;  // [bp-0x30]
    unsigned long long v12;  // [bp-0x28]
    unsigned long v13;  // [bp-0x20]
    unsigned long long *v15;  // rdi
    unsigned long long *v16;  // rsi

    v6 = (979374015 + *(v15)) * 1087841122;
    v7 = ((979374015 + *(v15)) * 1087841122 & *(v15)) * -27910438852476;
    v8 = ((979374015 + *(v15)) * 1087841122 & *(v15)) * -27910438852476 + *(v15) - __ROL__((979374015 + *(v15)) * 1087841122, 49);
    v9 = (979374015 + *(v15)) * 1087841122 << ((char)(1 | 7 & ((979374015 + *(v15)) * 1087841122 & *(v15)) * -27910438852476 >> 1) & 63) ^ 690162994 | *(v15) - (((979374015 + *(v15)) * 1087841122 & *(v15)) * -27910438852476 + *(v15) - __ROL__((979374015 + *(v15)) * 1087841122, 49));
    v10 = ...;
    v11 = (979374015 + *(v15)) * 1087841122 | *(v15);
    v12 = (*(v15) >> 57 | *(v15) * 128) >> 7;
    v13 = *(v15) >> ((char)(1 | 7 & 810027222 + ((979374015 + *(v15)) * 1087841122 & *(v15)) * -27910438852476 + *(v15) - __ROL__((979374015 + *(v15)) * 1087841122, 49) >> 2) & 63);
    v0 = ...;
    if (v0)
    {
        v3 = v12 * v13;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v7;
        v7 = v1;
        v3 = v12 | v1;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v12 = v1;
    }
    v3 = v11 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v12 >> ((char)v3 & 63);
    v5 = v11 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v12 << ((char)v4 & 63);
    v3 = v4 | v3;
    v3 = 31 & v3;
    v2 = v3 * 16;
    v1 = v2 | v10;
    v10 = v1;
    v3 = v9 + v12;
    v3 = 31 & v3;
    v2 = v3 * 8;
    v1 = v2 | v9;
    v9 = v1;
    v3 = 15 & v6;
    v2 = v3 * 8;
    v1 = v2 | v6;
    v6 = v1;
    v2 = v13 + v12;
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v11 + v10;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v13 + v12;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v11 + v10;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v9 + v8;
    v3 = 15 & v7;
    v3 = 1 | v3;
    v3 = v6 >> ((char)v3 & 63);
    v5 = 15 & v7;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v6 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 += v3;
    v1 += v2;
    *(v16) = v1;
    return 0;
}
