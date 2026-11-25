int VM_1()
{
    unsigned long long v0;  // [bp-0x290], Other Possible Types: unsigned long, unsigned short, unsigned int, unsigned short *, unsigned long long *
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *, unsigned short *, unsigned int
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long, unsigned long long *, unsigned short *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x268]
    unsigned long long v6;  // [bp-0x88]
    unsigned long long v7;  // [bp-0x80]
    unsigned long long v8;  // [bp-0x78]
    unsigned long v9;  // [bp-0x70], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x6c]
    unsigned long long v11;  // [bp-0x68], Other Possible Types: unsigned long, unsigned int
    unsigned int v12;  // [bp-0x64]
    unsigned long long v13;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v14;  // [bp-0x58]
    unsigned long long v15;  // [bp-0x50]
    unsigned long long v16;  // [bp-0x48]
    unsigned short v17;  // [bp-0x40]
    unsigned short v18;  // [bp-0x3e]
    unsigned long long *v20;  // rdi
    unsigned long long *v21;  // rsi

    v6 = 882032916 + (*(v20) >> 51 | *(v20) * 0x2000);
    v7 = *(v20) * (882032916 + (*(v20) >> 51 | *(v20) * 0x2000));
    v8 = (66976081 << ((char)(1 | 7 & *(v20) * (882032916 + (*(v20) >> 51 | *(v20) * 0x2000))) & 63)) + (*(v20) >> ((char)(64 - (1 | 15 & 882032916 + (*(v20) >> 51 | *(v20) * 0x2000) >> 3)) & 63) | *(v20) << ((char)(1 | 15 & 882032916 + (*(v20) >> 51 | *(v20) * 0x2000) >> 3) & 63));
    v9 = (736189799 * *(v20) * (882032916 + (*(v20) >> 51 | *(v20) * 0x2000)) | 882032916 + (*(v20) >> 51 | *(v20) * 0x2000)) + ((66976081 << ((char)(1 | 7 & *(v20) * (882032916 + (*(v20) >> 51 | *(v20) * 0x2000))) & 63)) + (*(v20) >> ((char)(64 - (1 | 15 & 882032916 + (*(v20) >> 51 | *(v20) * 0x2000) >> 3)) & 63) | *(v20) << ((char)(1 | 15 & 882032916 + (*(v20) >> 51 | *(v20) * 0x2000) >> 3) & 63)) & *(v20));
    v11 = ...;
    v13 = ...;
    v14 = *(v20) * 571105294;
    v15 = 900643300 + *(v20);
    v16 = 1;
    while (true)
    {
        v0 = v16 < 6;
        if (!v0)
            break;
        v3 = v16 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 2 + v1;
        v0 = *(v0);
        v17 = v0;
        v3 = v16 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        v0 = *(v1);
        v4 = v16 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = v16 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v6;
        *(v2) = v17;
        v3 = v16 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 ^ v8;
        v11 = v0;
        v3 = v16 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 2 + v1;
        v0 = *(v0);
        v18 = v0;
        v3 = v16 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = v16 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = v16 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 6 + v2;
        *(v1) = v18;
        v0 = 1 + v16;
        v16 = v0;
    }
    v0 = v13 >> 2;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v11 << ((char)v0 & 63);
    v2 = v13 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = v11 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v15 & v14;
    v0 = v1 ^ v0;
    v1 = v7 & v6;
    v2 = v8 * v9;
    v1 = v2 + v1;
    v0 = v1 != v0;
    if (v0)
    {
        v0 = v14 + v7;
        v11 = v0;
        v2 = v7 | v6;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v2 = v8 + v14;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v1 = *((int *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v1;
        v2 = 31 & *((long long *)&v9);
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v2 = v6 + v0;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v14;
        v14 = v0;
        v2 = 15 & v8;
        v1 = v2 * 4;
        v0 = v1 | v6;
        v6 = v0;
        v1 = *((int *)((char *)&v11 + 4));
        v12 = v11;
        v11 = v1;
        v2 = v0 - *((long long *)&v9);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | *((long long *)&v11);
        v11 = v0;
        v2 = v6 - v13;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
    }
    v16 = 1;
    while (true)
    {
        v0 = v16 < 7;
        if (!v0)
            break;
        v2 = -1 + v16;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 = 1 | v0;
        v3 = v16 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v3 = v16 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v4 = -1 + v16;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v0 = v1 | v0;
        v3 = 1 + v16;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v16 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v1 = 15 & v8;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v1 = 15 & v8;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v4 = v16 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 = v1 | v0;
        v11 = v0;
        v2 = 1 + v16;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v3 = v6 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v15 >> ((char)v3 & 63);
        v3 = v6 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v15 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = 1 + v16;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v3 = 1 + v16;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 | v14;
        v3 = v16 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v4 = 1 + v16;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v5 = v16 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 + (char *)v2;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v14;
        v14 = v0;
        v0 = 1 + v16;
        v16 = v0;
    }
    v0 = v7 + v6;
    v1 = v9 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v8 << ((char)v1 & 63);
    v3 = v9 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v8 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 ^ v0;
    v1 = v11 - v13;
    v2 = v15 ^ v14;
    v1 = v2 ^ v1;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = v11 ^ v8;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v9;
        v9 = v0;
        v1 = 7 & v8;
        v1 = 1 | v1;
        v0 = v7 >> ((char)v1 & 63);
        v6 = v0;
        v0 += v13;
        v13 = v0;
        v2 = v14 * v7;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v8;
        v8 = v0;
        v1 = v9 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v13 >> ((char)v1 & 63);
        v11 = v0;
        v2 = 31 & v6;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v2 = 15 & v11;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v2 = 15 & v6;
        v1 = v2 * 8;
        v0 = v1 | v13;
        v13 = v0;
        v2 = v11 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = v8 << ((char)v2 & 63);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v14;
        v14 = v0;
        v2 = 31 & v15;
        v1 = v2 * 8;
        v0 = v1 | v15;
        v15 = v0;
    }
    v0 = v15 + v14;
    v0 >>= 3;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v13 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v11 << ((char)v1 & 63);
    v3 = v13 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v11 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v1 = v13 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v11 << ((char)v1 & 63);
    v3 = v13 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v11 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v15 + v14;
    v2 >>= 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v2 = 15 & v7;
    v2 = 1 | v2;
    v1 = v6 >> ((char)v2 & 63);
    v2 = 15 & v7;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v6 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v8 * v9;
    v1 = v2 & v1;
    v0 = v1 - v0;
    *(v21) = v0;
    return 0;
}
