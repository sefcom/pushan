int VM_1()
{
    unsigned long long v0;  // [bp-0x290], Other Possible Types: unsigned long, char, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x270]
    unsigned long long v5;  // [bp-0x88], Other Possible Types: char
    char v6;  // [bp-0x85]
    unsigned long v7;  // [bp-0x80]
    unsigned long long v8;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x70]
    unsigned long long v10;  // [bp-0x68]
    unsigned short v11;  // [bp-0x64]
    unsigned short v12;  // [bp-0x62]
    unsigned long long v13;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v14;  // [bp-0x58], Other Possible Types: unsigned long, unsigned int
    unsigned int v15;  // [bp-0x54]
    char v16;  // [bp-0x53]
    char v17;  // [bp-0x52]
    unsigned long long v18;  // [bp-0x50]
    char v19;  // [bp-0x44]
    unsigned short v20;  // [bp-0x42]
    unsigned int v21;  // [bp-0x3c]
    char v22;  // [bp-0x38]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    v5 = *(v24) >> 5;
    v7 = (897793840 & *(v24) >> 5) + (*(v24) >> 1);
    v8 = ((897793840 & *(v24) >> 5) + (*(v24) >> 1) & *(v24)) << ((char)(1 | 7 & __ROL__(*(v24) >> 5, 61) >> 1) & 63);
    v9 = (*(v24) >> 5 | *(v24)) >> ((char)(1 | 7 & 661533493 - ((897793840 & *(v24) >> 5) + (*(v24) >> 1)) >> 4) & 63);
    v10 = 913734857 + *(v24) * 656291265;
    v13 = *(v24) * (913734857 + *(v24) * 656291265);
    v14 = ...;
    v18 = *(v24) * 1030562679 >> 57 | *(v24) * 131912022912;
    v0 = ...;
    if (!v0)
    {
        v0 = v18 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v8 >> ((char)v0 & 63);
        v2 = v18 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v8 << ((char)v1 & 63);
        v0 = v1 | v0;
        v7 = v0;
        v2 = v10 ^ v13;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v2 = v18 & v5;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v9;
        v9 = v0;
        v2 = 31 & v7;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v0 = v9 + v10;
        v13 = v0;
        v0 = *((char *)&v14 + 6);
        v19 = v0;
        v0 = *((char *)&v14 + 5);
        v17 = v0;
        v16 = v19;
        v0 = *((short *)((char *)&v10 + 4));
        v20 = v0;
        v0 = *((short *)((char *)&v10 + 6));
        v11 = v0;
        v12 = v20;
        v0 = v9 * v14;
        v5 = v0;
        v0 = v10 | v18;
        v14 = v0;
        v2 = v18 - v5;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v8;
        v8 = v0;
        v21 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v15 = v21;
        v22 = *((char *)&v5 + 3);
        v6 = v5;
        v5 = v22;
        v2 = v8 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v8 >> ((char)v2 & 63);
        v4 = v8 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v8 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v10;
        v10 = v0;
        v2 = 15 & v5;
        v1 = v2 * 8;
        v0 = v1 | v5;
        v5 = v0;
        v0 += *((long long *)&v14);
        v8 = v0;
        v0 = v13 ^ v9;
        v14 = v0;
    }
    else
    {
        v2 = 15 & v8;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v2 = v18 ^ v10;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v7 + v7;
        v7 = v0;
        v0 = v8 - v9;
        v5 = v0;
        v2 = 15 & v10;
        v1 = v2 * 4;
        v0 = v1 | v14;
        v14 = v0;
        v0 = 7 & v7;
        v0 = 1 | v0;
        v0 = v9 >> ((char)v0 & 63);
        v18 = v0;
    }
    v0 = v7 & v5;
    v1 = v9 >> 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v8 >> ((char)v1 & 63);
    v0 -= v1;
    v1 = v10 * v13;
    v2 = v18 + v14;
    v1 -= v2;
    v0 -= v1;
    *(v25) = v0;
    return 0;
}
