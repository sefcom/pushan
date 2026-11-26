int VM_1()
{
    int tmp_2282;  // tmp #2282
    int tmp_3890;  // tmp #3890
    unsigned short v0;  // [bp-0x158]
    int tmp_4593;  // tmp #4593
    int tmp_2382;  // tmp #2382
    int tmp_271;  // tmp #271
    int tmp_5163;  // tmp #5163
    int tmp_5485;  // tmp #5485
    int tmp_1549;  // tmp #1549
    int tmp_6228;  // tmp #6228
    int tmp_6483;  // tmp #6483
    int tmp_3305;  // tmp #3305
    unsigned long v1;  // [bp-0x30], Other Possible Types: unsigned short
    unsigned short v2;  // [bp-0x2e]
    unsigned short v3;  // [bp-0x2c]
    unsigned short v4;  // [bp-0x2a]
    unsigned short v5;  // [bp-0x28], Other Possible Types: unsigned long
    unsigned short v6;  // [bp-0x26]
    unsigned short v7;  // [bp-0x24]
    unsigned short v8;  // [bp-0x18]
    unsigned short v9;  // [bp-0x16]
    unsigned long long *v11;  // rdi
    char v12;  // cl
    unsigned long long v13;  // rcx
    unsigned long long v19;  // rcx
    char v22;  // cl
    unsigned long long v23;  // rcx
    unsigned long long v26;  // rcx
    char v29;  // cl
    char v30;  // cl
    unsigned long long *v31;  // rsi

    v12 = ...;
    v1 = *(v11) - (*(v11) >> ((char)(1 | 7 & (36568537 + *(v11)) * 930216205) & 63)) - __ROL__((36568537 + *(v11)) * 930216205, 1);
    v5 = *(v11) >> ((char)(1 | 7 & *(v11) >> ((char)(1 | 7 & (36568537 + *(v11)) * 930216205) & 63) >> 3) & 63) ^ *(v11) << (v12 & 63) | *(v11);
    v13 = 64 - (1 | 15 & *(v11) << (v12 & 63));
    tmp_2282 = *(v11) << ((char)v13 & 63);
    v8 = *((short *)((char *)&v5 + 4));
    v7 = *((short *)((char *)&v5 + 2));
    tmp_3890 = v5;
    v0 = tmp_3890;
    v6 = v0;
    v5 = v8;
    v9 = *((short *)((char *)&v1 + 4));
    v3 = v1;
    v1 = v9;
    tmp_4593 = *((short *)((char *)&v1 + 6));
    v0 = tmp_4593;
    v9 = v0;
    tmp_2382 = *((short *)((char *)&v1 + 2));
    v0 = tmp_2382;
    v4 = v0;
    v2 = v9;
    tmp_271 = ...;
    v19 = ...;
    tmp_5163 = ((*(v11) - 108914018) * 0x2000000000000 | *(v11) - 108914018 >> 15) << ((char)(1 | 7 & *((long long *)&v1) >> 1) & 63) << ((char)v19 & 63);
    tmp_5485 = ...;
    v22 = ...;
    v23 = 64 - (1 | 15 & (tmp_5163 | ((*(v11) - 108914018) * 0x2000000000000 | *(v11) - 108914018 >> 15) << ((char)(1 | 7 & *((long long *)&v1) >> 1) & 63) >> (v22 & 63)) >> 3);
    tmp_1549 = ...;
    tmp_6228 = ...;
    v26 = ...;
    tmp_6483 = ((*(v11) - 108914018) * 0x2000000000000 | *(v11) - 108914018 >> 15) << ((char)(1 | 7 & *((long long *)&v1) >> 1) & 63) << ((char)v26 & 63);
    tmp_3305 = ...;
    v29 = ...;
    v30 = 1 | 15 & (tmp_6483 | ((*(v11) - 108914018) * 0x2000000000000 | *(v11) - 108914018 >> 15) << ((char)(1 | 7 & *((long long *)&v1) >> 1) & 63) >> (v29 & 63)) >> 3;
    *(v31) = ...;
    return 0;
}
