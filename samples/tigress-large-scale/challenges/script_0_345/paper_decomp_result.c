int VM_1()
{
    int tmp_1038;  // tmp #1038
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned int, unsigned long
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned short, unsigned long long *
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158]
    unsigned long long v4;  // [bp-0x150]
    unsigned short v5;  // [bp-0x68], Other Possible Types: unsigned int, unsigned long, unsigned long long
    unsigned short v6;  // [bp-0x66]
    unsigned int v7;  // [bp-0x64], Other Possible Types: unsigned short
    unsigned long long v8;  // [bp-0x60]
    unsigned long long v9;  // [bp-0x58]
    unsigned long v10;  // [bp-0x50]
    unsigned long long v11;  // [bp-0x48]
    unsigned short v12;  // [bp-0x46]
    unsigned short v13;  // [bp-0x44]
    char v14;  // [bp-0x43]
    char v15;  // [bp-0x42]
    unsigned long long v16;  // [bp-0x40]
    unsigned long long v17;  // [bp-0x38]
    unsigned long v18;  // [bp-0x30]
    unsigned short v19;  // [bp-0x28]
    char v20;  // [bp-0x26]
    unsigned short v21;  // [bp-0x24]
    unsigned int v22;  // [bp-0x1c]
    unsigned long long *v24;  // rdi
    unsigned long v26;  // rsi

    v5 = *(v24) + 28413893357;
    v8 = *(v24) - (*(v24) + 27747307218);
    v10 = *(v24) - 13835058055391687431 | *(v24);
    v11 = *(v24) + 28494517929 + *(v24) - (*(v24) - (*(v24) + 27747307218));
    v18 = *(v24) - (*(v24) + 27747307218) ^ *(v24);
    v17 = (15 & (*(v24) - 13835058055391687431 | *(v24))) * 8 | (7 & (*(v24) + 28494517929 + *(v24) - (*(v24) - (*(v24) + 27747307218)) + *(v24) >> ((char)(64 - (1 | 15 & __ROR__(*(v24) - 13835058055391687431 | *(v24), 3) >> 4)) & 63) | *(v24) + 28494517929 + *(v24) - (*(v24) - (*(v24) + 27747307218)) + *(v24) << ((char)(1 | 15 & __ROR__(*(v24) - 13835058055391687431 | *(v24), 3) >> 4) & 63))) * 4 | (452633525 << ((char)(64 - (1 | 15 & *(v24) - (*(v24) + 27747307218) >> 4)) & 63) | 452633525 >> ((char)(1 | 15 & *(v24) - (*(v24) + 27747307218) >> 4) & 63)) + *(v24);
    v19 = v5;
    v5 = *((short *)((char *)&v5 + 4));
    v7 = v19;
    tmp_1038 = *((short *)((char *)&v5 + 2));
    v1 = tmp_1038;
    v6 = v5;
    v5 = v1;
    v9 = *(v24);
    v20 = *((char *)&v11 + 6);
    v15 = *((char *)&v11 + 5);
    v14 = v20;
    v16 = (31 & *(v24)) * 8 | *(v24) + 28494517929 + *(v24) - (*(v24) - (*(v24) + 27747307218)) + *(v24) >> ((char)(64 - (1 | 15 & __ROR__(*(v24) - 13835058055391687431 | *(v24), 3) >> 4)) & 63) | *(v24) + 28494517929 + *(v24) - (*(v24) - (*(v24) + 27747307218)) + *(v24) << ((char)(1 | 15 & __ROR__(*(v24) - 13835058055391687431 | *(v24), 3) >> 4) & 63);
    v0 = ...;
    if (v0)
    {
        v21 = *((short *)((char *)&v11 + 4));
        v13 = *((short *)((char *)&v11 + 2));
        v12 = v21;
        v1 = v18;
        v1 ^= v5;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v1 = v5;
        v0 |= v1;
        v5 = v0;
        v0 = v8;
        v1 = v11;
        v0 = v1 & v0;
        v9 = v0;
        v0 = *((int *)((char *)&v5 + 4));
        v22 = v0;
        v0 = v5;
        v7 = v0;
        v0 = v22;
        v22 = v0;
        v0 = v7;
        v5 = v0;
        v0 = v22;
        v7 = v0;
        v1 = v16 >> 3;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v1 = v16;
        v0 = v1 >> ((char)v0 & 63);
        v2 = v16 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v16 << ((char)v1 & 63);
        v0 |= v1;
        v8 = v0;
        v1 = v10 >> 1;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v1 = v8;
        v0 = v1 >> ((char)v0 & 63);
        v2 = v10 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v8 << ((char)v1 & 63);
        v0 |= v1;
        v11 = v0;
    }
    v0 = v16 | v11;
    v2 = v18 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v17 >> ((char)v1 & 63);
    v3 = v18 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v17 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 & v0;
    v1 = v9 - v10;
    v3 = v8 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = *((long long *)&v5) << ((char)v2 & 63);
    v4 = v8 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = *((long long *)&v5) >> ((char)v3 & 63);
    v2 |= v3;
    v1 += v2;
    v0 += v1;
    v1 = v26;
    *(v1) = v0;
    return 0;
}
