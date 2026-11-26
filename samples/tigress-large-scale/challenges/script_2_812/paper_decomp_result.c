int VM_1()
{
    int tmp_1215;  // tmp #1215
    char v0;  // [bp-0x278], Other Possible Types: unsigned short
    int tmp_5138;  // tmp #5138
    int tmp_3133;  // tmp #3133
    unsigned short v1;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned short v2;  // [bp-0x62]
    unsigned long long v3;  // [bp-0x48], Other Possible Types: unsigned short
    char v4;  // [bp-0x45]
    unsigned short v5;  // [bp-0x44]
    unsigned short v6;  // [bp-0x42]
    char v7;  // [bp-0x41]
    unsigned short v8;  // [bp-0x38]
    unsigned short v9;  // [bp-0x36]
    char v10;  // [bp-0x34]
    unsigned long long *v12;  // rdi
    unsigned long long *v17;  // rsi

    v1 = *(v12) * 128;
    v3 = *(v12) >> 57 | *(v12) * 128;
    v8 = *((short *)((char *)&v3 + 6));
    v6 = v3;
    tmp_1215 = *((short *)((char *)&v3 + 4));
    v0 = tmp_1215;
    v3 = v0;
    v5 = v8;
    v9 = v1;
    v1 = *((short *)((char *)&v1 + 6));
    v2 = v9;
    v10 = *((char *)&v6 + 1);
    tmp_5138 = *((char *)&v3 + 3);
    v0 = tmp_5138;
    v7 = v0;
    v4 = v10;
    tmp_3133 = ...;
    *(v17) = ...;
    return 0;
}
