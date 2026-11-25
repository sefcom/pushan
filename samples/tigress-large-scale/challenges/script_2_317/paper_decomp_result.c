int VM_1()
{
    unsigned long v0;  // [bp-0x290], Other Possible Types: char, char *, unsigned long long, unsigned long long *, void*, unsigned int
    unsigned long v1;  // [bp-0x288], Other Possible Types: void*, unsigned long long, char *, unsigned long long *
    unsigned long v2;  // [bp-0x280], Other Possible Types: void*, unsigned long long *
    void* v3;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long
    unsigned long v4;  // [bp-0x270], Other Possible Types: unsigned long long, void*, unsigned long long *
    void* v5;  // [bp-0x268]
    unsigned long v6;  // [bp-0x88]
    unsigned long v7;  // [bp-0x80]
    unsigned long long v8;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0x74]
    unsigned long v10;  // [bp-0x70]
    unsigned long v11;  // [bp-0x68]
    unsigned long long v12;  // [bp-0x60]
    unsigned long v13;  // [bp-0x58]
    unsigned long long v14;  // [bp-0x50]
    void* v15;  // [bp-0x48]
    char v16;  // [bp-0x40]
    unsigned int v17;  // [bp-0x3e]
    unsigned long long *v19;  // rdi
    unsigned long long *v20;  // rsi

    v6 = 903183932 + *(v19);
    v7 = *(v19) * 0x20000000000000 | *(v19) >> 11;
    v8 = *(v19) >> 57 | *(v19) * 128;
    v10 = ((*(v19) * 0x20000000000000 | *(v19) >> 11) + *(v19)) * 233860232 * (903183932 + *(v19));
    v11 = (13564877 << ((char)(64 - (1 | 15 & (*(v19) >> 57 | *(v19) * 128) >> 3)) & 63) | 13564877 >> ((char)(1 | 15 & (*(v19) >> 57 | *(v19) * 128) >> 3) & 63) | *(v19) * 0x20000000000000 | *(v19) >> 11) + (*(v19) >> 63 | *(v19) * 2);
    v12 = 285861564 ^ 1073095197 + *(v19);
    v13 = 185623943 - ((*(v19) * 0x20000000000000 | *(v19) >> 11) + *(v19)) * 233860232 * (903183932 + *(v19)) | *(v19) * (903183932 + *(v19));
    v14 = 285861564 ^ 1073095197 + *(v19) | *(v19);
    v15 = 0;
    while (true)
    {
        v0 = v15 < 6;
        if (!v0)
            break;
        v2 = 2 + v15;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v15 * 8;
        v2 = v3;
        v2 += &v6;
        v2 = *(v2);
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v3 = 2 + v15;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v2 = v15 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 5 + v1;
        v0 = *(v0);
        v16 = v0;
        v2 = v15 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = v15 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 5 + v2;
        *(v1) = v0;
        v3 = v15 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v16;
        v2 = v15 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 1 + v1;
        v0 = *(v0);
        v16 = v0;
        v2 = v15 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 3 + v1;
        v0 = *(v0);
        v3 = v15 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 1 + v2;
        *(v1) = v0;
        v3 = v15 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 3 + v2;
        *(v1) = v16;
        v1 = v15 * 8;
        v0 = v1;
        v0 += (char *)&v6;
        v0 = *(v0);
        v3 = v15 * 8;
        v2 = v3;
        v2 += &v6;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v0;
        v2 = v15 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v17 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v9 = v17;
        v4 = 2 + v15;
        v3 = v4 * 8;
        v2 = v3;
        v2 += &v6;
        v2 = *(v2);
        v5 = v15 * 8;
        v4 = v5;
        v4 += &v6;
        v4 = *(v4);
        v4 >>= 3;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 <<= (char)v3 & 63;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | *((long long *)&v8);
        v8 = v0;
        v0 = 2 + v15;
        v15 = v0;
    }
    v0 = v12 + v11;
    v1 = v14 + v13;
    v0 = v1 | v0;
    v1 = v8 - v10;
    v2 = v6 - v7;
    v1 = v2 - v1;
    v0 += v1;
    *(v20) = v0;
    return 0;
}
