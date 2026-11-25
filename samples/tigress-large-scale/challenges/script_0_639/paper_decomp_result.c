int VM_1()
{
    unsigned long long v0;  // [bp-0x160], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long v3;  // [bp-0x148], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x58]
    unsigned long v5;  // [bp-0x50]
    char v6;  // [bp-0x48], Other Possible Types: unsigned long
    char v7;  // [bp-0x46]
    unsigned long v8;  // [bp-0x40]
    unsigned long long v9;  // [bp-0x38]
    unsigned long long v10;  // [bp-0x30]
    unsigned long v11;  // [bp-0x28]
    unsigned long long v12;  // [bp-0x20]
    char v13;  // [bp-0x18]
    unsigned long long *v15;  // rdi
    unsigned long long *v16;  // rsi

    v5 = 841627113 + *(v15);
    v6 = (*(v15) - 482185659) * ((195687096 | *(v15)) + 841627113 + *(v15));
    v8 = ...;
    v9 = *(v15) >> 61 | *(v15) * 8;
    v11 = 769814858 + (*(v15) - 482185659) * ((195687096 | *(v15)) + 841627113 + *(v15)) | 841627113 + *(v15) + *(v15);
    v12 = *(v15) - (779982969 << ((char)(64 - (1 | 15 & (769814858 + (*(v15) - 482185659) * ((195687096 | *(v15)) + 841627113 + *(v15)) | 841627113 + *(v15) + *(v15)) >> 2)) & 63) | 779982969 >> ((char)(1 | 15 & (769814858 + (*(v15) - 482185659) * ((195687096 | *(v15)) + 841627113 + *(v15)) | 841627113 + *(v15) + *(v15)) >> 2) & 63));
    v13 = *((char *)&v6 + 2);
    v7 = v6;
    v6 = v13;
    v4 = ...;
    v10 = ...;
    v0 = ...;
    if (v0)
    {
        v0 = v12;
        v2 = 15 & v4;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v12 = v0;
    }
    v1 = 7 & v10;
    v1 = 1 | v1;
    v1 = v9 >> ((char)v1 & 63);
    v2 = v12 | v11;
    v1 = v2 | v1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v6 * v8;
    v2 = v5 | v4;
    v1 += v2;
    v0 = v1 << ((char)v0 & 63);
    v2 = 7 & v10;
    v2 = 1 | v2;
    v2 = v9 >> ((char)v2 & 63);
    v3 = v12 | v11;
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v6 * v8;
    v3 = v5 | v4;
    v2 += v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v16) = v0;
    return 0;
}
