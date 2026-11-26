int VM_1()
{
    int tmp_4789;  // tmp #4789
    int tmp_5345;  // tmp #5345
    unsigned short v0;  // [bp-0x158]
    int tmp_3256;  // tmp #3256
    int tmp_5717;  // tmp #5717
    int tmp_5882;  // tmp #5882
    int tmp_7335;  // tmp #7335
    int tmp_7529;  // tmp #7529
    unsigned short v1;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned short v2;  // [bp-0x46]
    char v3;  // [bp-0x44]
    unsigned short v4;  // [bp-0x42], Other Possible Types: char
    char v5;  // [bp-0x18]
    unsigned short v6;  // [bp-0x16]
    unsigned long long *v8;  // rdi
    unsigned long long *v16;  // rsi

    v1 = 370728367 + (*(v8) * 0x2000000000000 | *(v8) >> 15) + *(v8) << ((char)(64 - (1 | 15 & 329360844 - __ROL__(370728367 + (*(v8) * 0x2000000000000 | *(v8) >> 15) + *(v8), 13) >> 4)) & 63) | 370728367 + (*(v8) * 0x2000000000000 | *(v8) >> 15) + *(v8) >> ((char)(1 | 15 & 329360844 - __ROL__(370728367 + (*(v8) * 0x2000000000000 | *(v8) >> 15) + *(v8), 13) >> 4) & 63);
    v5 = *((char *)&v1 + 4);
    v3 = *((char *)&v1 + 6);
    v4 = v5;
    tmp_4789 = ...;
    v6 = *((short *)((char *)&v1 + 6));
    tmp_5345 = v1;
    v0 = tmp_5345;
    v4 = v0;
    tmp_3256 = *((short *)((char *)&v1 + 2));
    v0 = tmp_3256;
    v1 = v0;
    v2 = v6;
    tmp_5717 = ...;
    tmp_5882 = ...;
    tmp_7335 = ...;
    tmp_7529 = ...;
    *(v16) = ...;
    return 0;
}
