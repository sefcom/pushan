int VM_1()
{
    unsigned int v0;  // [bp-0x170], Other Possible Types: unsigned short *, unsigned short, unsigned int *, unsigned long long *
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned int *, unsigned short *, unsigned long long *
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned int *
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long
    unsigned long v4;  // [bp-0x150], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x148]
    unsigned long v6;  // [bp-0x140]
    unsigned long v7;  // [bp-0x138]
    unsigned long v8;  // [bp-0x68]
    unsigned long v9;  // [bp-0x60]
    unsigned long v10;  // [bp-0x58]
    unsigned long long v11;  // [bp-0x50]
    unsigned long v12;  // [bp-0x48]
    char v13;  // [bp-0x45]
    char v14;  // [bp-0x42]
    unsigned long v15;  // [bp-0x40]
    unsigned long long v16;  // [bp-0x38]
    unsigned long v17;  // [bp-0x30]
    unsigned long long v18;  // [bp-0x28]
    char v19;  // [bp-0x20]
    unsigned int v20;  // [bp-0x1e]
    unsigned short v21;  // [bp-0x1a]
    unsigned long long *v23;  // rdi
    unsigned long long *v24;  // rsi

    v8 = 947383236 + *(v23) * 45229055;
    v9 = (*(v23) * 0x8000000000000000 | *(v23) >> 1) * -1937615475;
    v10 = 475985360 + *(v23) << ((char)(64 - (1 | 15 & __ROR__(947383236 + *(v23) * 45229055, 55) >> 3)) & 63) | 475985360 + *(v23) >> ((char)(1 | 15 & __ROR__(947383236 + *(v23) * 45229055, 55) >> 3) & 63);
    v11 = 95730517 ^ *(v23);
    v12 = 14231374822491042250 + *(v23);
    v15 = ...;
    v16 = 809646723 * (947383236 + *(v23) * 45229055) | 886408744 + *(v23);
    v17 = (*(v23) * 0x8000000000000000 | *(v23) >> 1) * -1937615475 * (947383236 + *(v23) * 45229055 ^ 345868987) | *(v23) >> 3;
    v18 = 1;
    while (true)
    {
        v0 = v18 < 7;
        if (!v0)
            break;
        v3 = -1 + v18;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v4 = -1 + v18;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v7 = -1 + v18;
        v6 = v7 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v19 = *((char *)&v12 + 3);
        v13 = *((char *)&v12 + 6);
        v14 = v19;
        v4 = -1 + v18;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v20 = v0;
        v4 = -1 + v18;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v5 = -1 + v18;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v0;
        v5 = -1 + v18;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v20;
        v3 = v18 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 2 + v1;
        v0 = *(v0);
        v21 = v0;
        v3 = v18 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = v18 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = v18 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v21;
        v1 = 2 + v18;
        v18 = v1;
    }
    v2 = v17 + v16;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v12 - v15;
    v1 = v2 << ((char)v1 & 63);
    v2 = v12 - v15;
    v4 = v17 + v16;
    v4 >>= 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v2 = v9 + v8;
    v3 = v11 + v10;
    v2 = v3 ^ v2;
    v1 += v2;
    *(v24) = v1;
    return 0;
}
