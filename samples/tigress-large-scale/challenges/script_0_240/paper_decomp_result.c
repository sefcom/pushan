int VM_1()
{
    int tmp_3474;  // tmp #3474
    unsigned long long v0;  // [bp-0x160], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x138], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x130]
    unsigned long long v7;  // [bp-0x58], Other Possible Types: unsigned long
    char v8;  // [bp-0x53]
    char v9;  // [bp-0x51]
    unsigned long v10;  // [bp-0x50]
    unsigned long long v11;  // [bp-0x48]
    unsigned long long v12;  // [bp-0x40], Other Possible Types: unsigned long
    char v13;  // [bp-0x3e]
    char v14;  // [bp-0x3d]
    char v15;  // [bp-0x3a]
    char v16;  // [bp-0x39]
    unsigned long v17;  // [bp-0x38]
    unsigned long long v18;  // [bp-0x30]
    unsigned long long v19;  // [bp-0x28]
    unsigned long v20;  // [bp-0x20]
    char v21;  // [bp-0x18]
    char v22;  // [bp-0x17]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    v7 = 5791629120798521000 + (*(v24) >> 55 | *(v24) * 0x200);
    v10 = 830803113 + *(v24);
    v11 = *(v24) * 101080979;
    v12 = ...;
    v17 = ...;
    v18 = 181939525 | *(v24);
    v19 = *(v24) * (830803113 + *(v24) | *(v24) * 101080979);
    v20 = *(v24) - 7268809797947394878;
    tmp_3474 = ...;
    v0 = ...;
    if (v0)
    {
        v21 = *((char *)&v7 + 5);
        v8 = *((char *)&v7 + 7);
        v9 = v21;
        v0 = v10 + v10;
        v20 = v0;
        v1 = 31 & v10;
        v1 *= 16;
        v0 = v1 | v12;
        v12 = v0;
        v0 = 15 & v7;
        v0 = 1 | v0;
        v0 = v12 >> ((char)v0 & 63);
        v3 = 15 & v7;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v12 << ((char)v2 & 63);
        v0 = v1 | v0;
        v11 = v0;
        v1 = 31 & v0;
        v1 *= 16;
        v0 = v1 | v7;
        v7 = v0;
    }
    else
    {
        v0 = v17 + v17;
        v10 = v0;
        v0 = v19 >> 2;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v20 >> ((char)v0 & 63);
        v3 = v19 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v20 << ((char)v2 & 63);
        v0 = v1 | v0;
        v7 = v0;
        v2 = 15 & v12;
        v2 = 1 | v2;
        v1 = v19 << ((char)v2 & 63);
        v3 = 15 & v12;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v19 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v12;
        v12 = v0;
        v22 = *((char *)&v12 + 2);
        v13 = *((char *)&v12 + 6);
        v15 = v22;
        v22 = *((char *)&v12 + 7);
        v16 = *((char *)&v12 + 3);
        v14 = v22;
        v2 = 15 & v17;
        v2 = 1 | v2;
        v1 = v12 << ((char)v2 & 63);
        v3 = 15 & v17;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v12 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v12;
        v12 = v0;
    }
    v1 = 7 & v10;
    v1 = 1 | v1;
    v0 = v7 << ((char)v1 & 63);
    v1 = v12 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v11 >> ((char)v1 & 63);
    v4 = v12 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v11 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    v2 = v20 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v19 >> ((char)v2 & 63);
    v5 = v20 >> 2;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v19 << ((char)v4 & 63);
    v2 = v3 | v2;
    v3 = v18 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v17 >> ((char)v3 & 63);
    v6 = v18 >> 2;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v17 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 ^= v3;
    v1 = v2 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    *(v25) = v0;
    return 0;
}
