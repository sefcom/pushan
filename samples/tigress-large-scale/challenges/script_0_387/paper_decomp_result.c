int VM_1()
{
    int tmp_2871;  // tmp #2871
    unsigned long long v0;  // [bp-0x170], Other Possible Types: char, unsigned long, void*, char *, unsigned int
    int tmp_3035;  // tmp #3035
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *, char *
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long, void*
    void* v3;  // [bp-0x158], Other Possible Types: unsigned long, unsigned long long, unsigned long long *
    void* v4;  // [bp-0x150], Other Possible Types: unsigned long
    void* v5;  // [bp-0x148]
    unsigned long v6;  // [bp-0x68]
    unsigned long long v7;  // [bp-0x60]
    char v8;  // [bp-0x5e]
    char v9;  // [bp-0x5c]
    char v10;  // [bp-0x5a]
    char v11;  // [bp-0x59]
    unsigned long long v12;  // [bp-0x58]
    unsigned short v13;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned short v14;  // [bp-0x4c]
    unsigned long long v15;  // [bp-0x48]
    unsigned long long v16;  // [bp-0x40]
    unsigned long long v17;  // [bp-0x38]
    unsigned long long v18;  // [bp-0x30]
    unsigned short v19;  // [bp-0x28]
    char v20;  // [bp-0x26]
    void* v21;  // [bp-0x22]
    char v22;  // [bp-0x1a]
    unsigned long long *v24;  // rdi
    char v25;  // cl
    unsigned long v28;  // rsi

    v6 = 4258566496041 + *(v24) * 180416915;
    v12 = *(v24) << ((char)(64 - (1 | 15 & 4258566496041 + *(v24) * 180416915 >> 1)) & 63) | *(v24) >> ((char)(1 | 15 & 4258566496041 + *(v24) * 180416915 >> 1) & 63);
    v13 = (4258566496041 + *(v24) * 180416915 & (*(v24) << ((char)(64 - (1 | 15 & 4258566496041 + *(v24) * 180416915 >> 1)) & 63) | *(v24) >> ((char)(1 | 15 & 4258566496041 + *(v24) * 180416915 >> 1) & 63))) + *(v24) - (*(v24) - (4258566496041 + *(v24) * 180416915));
    v15 = ...;
    v25 = 1 | 7 & (*(v24) << ((char)(64 - (1 | 15 & 4258566496041 + *(v24) * 180416915 >> 1)) & 63) | *(v24) >> ((char)(1 | 15 & 4258566496041 + *(v24) * 180416915 >> 1) & 63)) >> 3;
    v18 = *(v24) << (v25 & 63);
    v17 = (7 & (*(v24) << (v25 & 63)) - (4258566496041 + *(v24) * 180416915)) * 4 | *(v24) - (*(v24) + 2253099667);
    v19 = v13;
    v13 = *((short *)((char *)&v13 + 4));
    v14 = v19;
    v7 = ...;
    v16 = (63 & ((7 & (*(v24) << (v25 & 63)) - (4258566496041 + *(v24) * 180416915)) * 4 | *(v24) - (*(v24) + 2253099667))) * 16 | (7 & 1569883632 + *(v24)) * 4 | 1569883632 + *(v24);
    v20 = *((char *)&v7 + 4);
    v9 = *((char *)&v7 + 7);
    v11 = v20;
    tmp_2871 = *((char *)&v7 + 6);
    v0 = tmp_2871;
    v20 = v0;
    tmp_3035 = *((char *)&v7 + 2);
    v0 = tmp_3035;
    v10 = v0;
    v8 = v20;
    v21 = 0;
    while (true)
    {
        v0 = v21 < 7;
        if (!v0)
            break;
        v0 = v18;
        v4 = 1 + v21;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 * v0;
        v4 = 1 + v21;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v0 = v12;
        v5 = v21 * 8;
        v4 = v5;
        v3 = v4 + &v6;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v12 = v0;
        v3 = v21 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 1 + v1;
        v0 = *(v0);
        v22 = v0;
        v3 = v21 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 3 + v1;
        v0 = *(v0);
        v4 = v21 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 1 + v2;
        *(v1) = v0;
        v0 = v22;
        v4 = v21 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 3 + v2;
        *(v1) = v0;
        v0 = v21;
        v0 = 1 + v0;
        v21 = v0;
    }
    v1 = v18 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v17 << ((char)v0 & 63);
    v3 = v18 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = v17 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v15 - v16;
    v0 = v1 * v0;
    v3 = v13 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v12 >> ((char)v2 & 63);
    v2 = v7 & v6;
    v1 = v2 * v1;
    v0 = v1 - v0;
    v1 = v28;
    *(v1) = v0;
    return 0;
}
