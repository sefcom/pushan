int VM_1()
{
    unsigned long long *v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned short *, void*, unsigned int, char *, unsigned int *
    unsigned long v1;  // [bp-0x298], Other Possible Types: void*, unsigned long long, unsigned long long *, unsigned short, unsigned short *, char *, char, unsigned int *
    unsigned long v2;  // [bp-0x290], Other Possible Types: void*, unsigned long long, unsigned long long *, unsigned short *, unsigned int *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x280], Other Possible Types: void*, unsigned long long *
    void* v5;  // [bp-0x278]
    unsigned int v6;  // [bp-0x98], Other Possible Types: unsigned long
    char v7;  // [bp-0x95]
    unsigned int v8;  // [bp-0x94], Other Possible Types: char
    unsigned long v9;  // [bp-0x90]
    unsigned long v10;  // [bp-0x8c], Other Possible Types: char
    char v11;  // [bp-0x8b]
    unsigned long long v12;  // [bp-0x88]
    unsigned long v13;  // [bp-0x80]
    unsigned long long v14;  // [bp-0x78]
    unsigned short v15;  // [bp-0x70]
    unsigned short v16;  // [bp-0x6a]
    unsigned long v17;  // [bp-0x68]
    unsigned long long v18;  // [bp-0x60]
    void* v19;  // [bp-0x58]
    unsigned short v20;  // [bp-0x50]
    unsigned int v21;  // [bp-0x4c]
    char v22;  // [bp-0x48]
    char v23;  // [bp-0x47]
    unsigned int v24;  // [bp-0x44]
    unsigned short v25;  // [bp-0x3c]
    unsigned short v26;  // [bp-0x3a]
    char v27;  // [bp-0x36]
    unsigned long long *v29;  // rdi
    unsigned long long *v30;  // rsi

    v6 = 961101388 & *(v29);
    v9 = *(v29) * (961101388 & *(v29)) - 466614127;
    v12 = 571444369 | *(v29) * (961101388 & *(v29)) - 466614127 | *(v29) - 725582966;
    v13 = ((571444369 | *(v29) * (961101388 & *(v29)) - 466614127 | *(v29) - 725582966) + *(v29)) * ((961101388 & *(v29)) - 977815451);
    v14 = *(v29) - 341323821;
    *((unsigned long long *)&v15) = *(v29) << ((char)(1 | 7 & (571444369 | *(v29) * (961101388 & *(v29)) - 466614127 | *(v29) - 725582966) >> 3) & 63);
    v17 = 653284334 * (829695201 ^ 961101388 & *(v29)) + (*(v29) >> ((char)(64 - (1 | 15 & ((571444369 | *(v29) * (961101388 & *(v29)) - 466614127 | *(v29) - 725582966) + *(v29)) * ((961101388 & *(v29)) - 977815451))) & 63) | *(v29) << ((char)(1 | 15 & ((571444369 | *(v29) * (961101388 & *(v29)) - 466614127 | *(v29) - 725582966) + *(v29)) * ((961101388 & *(v29)) - 977815451)) & 63));
    v18 = 588670149 | *(v29) - 341323821 | *(v29);
    v19 = 0;
    while (true)
    {
        v0 = v19 < 7;
        if (!v0)
            break;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        v20 = v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v3 = v19 * 8;
        v2 = v3;
        v2 += &v6;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 += &v6;
        *(v1) = v20;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += &v6;
        v0 = *(v1);
        v21 = v0;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += &v6;
        *(v2) = v0;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        *(v1) = v21;
        v22 = *((char *)&v9 + 4);
        v10 = *((char *)&v10 + 1);
        v11 = v22;
        v4 = 1 + v19;
        v4 *= 8;
        v3 = v4;
        v3 += &v6;
        v3 = *(v3);
        v5 = v19 * 8;
        v4 = v5;
        v4 += &v6;
        v4 = *(v4);
        v3 -= v4;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v12 = v1;
        v1 = v19 * 8;
        v0 = v1;
        v0 += &v6;
        v2 = v19 * 8;
        v1 = v2;
        v1 += &v6;
        v1 = *(v1);
        v3 = 63 & v13;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v18 + v6;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
        v23 = *((char *)&v6 + 4);
        v8 = *((char *)&v6 + 3);
        v7 = v23;
        v24 = v6;
        v6 = *((int *)((char *)&v6 + 4));
        v8 = v24;
        v24 = v8;
        v8 = v6;
        v6 = v24;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        v25 = v1;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += &v6;
        v1 = *(v2);
        *(v0) = v1;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += &v6;
        *(v1) = v25;
        v1 = 1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += &v6;
        v2 = v19 * 8;
        v1 = v2;
        v1 += &v6;
        v1 = *(v1);
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += &v6;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = v19 * 8;
        v0 = v1;
        v0 += &v6;
        v2 = v19 * 8;
        v1 = v2;
        v1 += &v6;
        v1 = *(v1);
        v5 = v19 * 8;
        v4 = v5;
        v4 += &v6;
        v4 = *(v4);
        v3 = v4 & *((long long *)&v6);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += &v6;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += &v6;
        v2 = *(v2);
        v1 = v14 - v2;
        *(v0) = v1;
        v4 = 1 + v19;
        v4 *= 8;
        v3 = v4;
        v3 += &v6;
        v3 = *(v3);
        v3 = v14 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v19 * 8;
        v0 = v1;
        v0 += &v6;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += &v6;
        v1 = *(v1);
        v1 = (char *)v1 + -1 * *((long long *)&v6);
        *(v0) = v1;
        v3 = v19 * 8;
        v2 = v3;
        v2 += &v6;
        v1 = *(v2);
        v26 = v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = v1;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        *(v0) = v26;
        v1 = 1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += &v6;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += &v6;
        v1 = *(v1);
        v4 = v19 * 8;
        v3 = v4;
        v3 += &v6;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += &v6;
        v1 = *(v1);
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += &v6;
        v2 = *(v2);
        v1 += v2;
        *((unsigned long *)&v15) = v1;
        v1 = (&v15)[3];
        v16 = v15;
        v15 = v1;
        v1 = 1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += &v6;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += &v6;
        v1 = *(v1);
        v3 = 63 & *((long long *)&v15);
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        v27 = v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 5 + v1;
        *(v0) = v27;
        v1 = 1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += &v6;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += &v6;
        v1 = *(v1);
        v5 = v19 * 8;
        v4 = v5;
        v4 += &v6;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v18 << ((char)v3 & 63);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v19;
        v19 = v1;
    }
    v2 = v17 - v18;
    v1 = v2 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = *((long long *)&v15) + v14;
    v1 = v2 << ((char)v1 & 63);
    v2 = v9 | v6;
    v3 = v13 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v12 << ((char)v3 & 63);
    v2 *= v3;
    v1 += v2;
    *(v30) = v1;
    return 0;
}
