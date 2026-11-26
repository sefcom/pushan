int VM_1()
{
    unsigned int v0;  // [bp-0x180]
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x158]
    unsigned long long v6;  // [bp-0x150]
    unsigned long v7;  // [bp-0x78]
    char v8;  // [bp-0x77]
    char v9;  // [bp-0x71]
    unsigned long long v10;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned short v11;  // [bp-0x6e]
    unsigned short v12;  // [bp-0x6c]
    unsigned long v13;  // [bp-0x68]
    unsigned long v14;  // [bp-0x60]
    unsigned long v15;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v16;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned short v17;  // [bp-0x52]
    unsigned long v18;  // [bp-0x50], Other Possible Types: unsigned short, unsigned int
    unsigned short v19;  // [bp-0x4c], Other Possible Types: unsigned int
    unsigned long v20;  // [bp-0x48], Other Possible Types: unsigned long long
    unsigned long v21;  // [bp-0x40]
    unsigned short v22;  // [bp-0x2e]
    char v23;  // [bp-0x2a]
    unsigned int v24;  // [bp-0x26]
    unsigned short v25;  // [bp-0x22]
    unsigned short v26;  // [bp-0x20]
    unsigned short v27;  // [bp-0x18]
    unsigned long long *v29;  // rdi
    unsigned long long *v30;  // rsi

    v7 = *(v29) * 123003593;
    v10 = *(v29) * 1736205555482440 | *(v29);
    v13 = 1053619033 + (*(v29) * 1736205555482440 | *(v29)) + (*(v29) << ((char)(64 - (1 | 15 & *(v29) * 123003593 >> 3)) & 63) | *(v29) >> ((char)(1 | 15 & *(v29) * 123003593 >> 3) & 63));
    v14 = __ROL__(*(v29) * 1736205555482440 | *(v29), 9) & (*(v29) * 0x2000000000000000 | *(v29) >> 3);
    v15 = (*(v29) * 1736205555482440 | *(v29)) ^ *(v29);
    v18 = *(v29) - ((*(v29) * 1736205555482440 | *(v29)) & 396802868);
    v20 = 1053619033 + (*(v29) * 1736205555482440 | *(v29)) + (*(v29) << ((char)(64 - (1 | 15 & *(v29) * 123003593 >> 3)) & 63) | *(v29) >> ((char)(1 | 15 & *(v29) * 123003593 >> 3) & 63)) + *(v29) >> ((char)(64 - (1 | 15 & 775638555 + *(v29) * 123003593)) & 63) | 1053619033 + (*(v29) * 1736205555482440 | *(v29)) + (*(v29) << ((char)(64 - (1 | 15 & *(v29) * 123003593 >> 3)) & 63) | *(v29) >> ((char)(1 | 15 & *(v29) * 123003593 >> 3) & 63)) + *(v29) << ((char)(1 | 15 & 775638555 + *(v29) * 123003593) & 63);
    v21 = *(v29) - (1053619033 + (*(v29) * 1736205555482440 | *(v29)) + (*(v29) << ((char)(64 - (1 | 15 & *(v29) * 123003593 >> 3)) & 63) | *(v29) >> ((char)(1 | 15 & *(v29) * 123003593 >> 3) & 63)) + *(v29) >> ((char)(64 - (1 | 15 & 775638555 + *(v29) * 123003593)) & 63) | 1053619033 + (*(v29) * 1736205555482440 | *(v29)) + (*(v29) << ((char)(64 - (1 | 15 & *(v29) * 123003593 >> 3)) & 63) | *(v29) >> ((char)(1 | 15 & *(v29) * 123003593 >> 3) & 63)) + *(v29) << ((char)(1 | 15 & 775638555 + *(v29) * 123003593) & 63));
    v0 = ...;
    if (!v0)
    {
        v3 = v20 + v13;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v4 = v13 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v7 >> ((char)v1 & 63);
        v4 = v13 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v7 << ((char)v2 & 63);
        v1 |= v2;
        v10 = v1;
        v4 = v20 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v7 >> ((char)v1 & 63);
        v4 = v20 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v7 << ((char)v2 & 63);
        v1 |= v2;
        v13 = v1;
        v2 = 31 & v1;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v23 = *((char *)&v7 + 1);
        v8 = *((char *)&v7 + 7);
        v9 = v23;
        v24 = v15;
        v15 = *((int *)((char *)&v15 + 4));
        v16 = v24;
        v2 = 15 & v13;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v4 = 7 & v7;
        v3 = 1 | v4;
        v3 = v13 >> ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v10;
        v10 = v1;
        v25 = *((short *)((char *)&v16 + 2));
        v17 = v16;
        v16 = v25;
        v26 = *((short *)((char *)&v10 + 4));
        v12 = *((short *)((char *)&v10 + 2));
        v11 = v26;
        v3 = v20 + v18;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= *((long long *)&v15);
        v15 = v1;
        v1 = *((int *)((char *)&v18 + 4));
        v19 = v18;
        v18 = v1;
        v1 = v14 + v7;
        v20 = v1;
        v27 = v18;
        v18 = v19;
        v19 = v27;
        v1 = v21 + v10;
        v13 = v1;
        v1 = v20 - v7;
        v21 = v1;
    }
    else
    {
        v1 = v10 * v10;
        v14 = v1;
        v22 = v15;
        v15 = *((short *)((char *)&v15 + 4));
        v16 = v22;
        v1 = v18 * v15;
        v20 = v1;
        v4 = v18 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v20 >> ((char)v1 & 63);
        v4 = v18 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v20 << ((char)v2 & 63);
        v1 |= v2;
        v7 = v1;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v1 |= v10;
        v10 = v1;
    }
    v4 = v14 | v13;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v10 | v7;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v14 | v13;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v10 | v7;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v6 = v21 >> 3;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v4 = v20 << ((char)v4 & 63);
    v3 = 7 & v4;
    v2 = 1 | v3;
    v3 = v18 + v15;
    v2 = v3 << ((char)v2 & 63);
    v1 -= v2;
    *(v30) = v1;
    return 0;
}
