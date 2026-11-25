int VM_1()
{
    unsigned int v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned int *, unsigned short, unsigned short *, unsigned long long *, char, char *
    unsigned long v1;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned int *, void*, unsigned long long *, unsigned short *, char *
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x278]
    unsigned long long v6;  // [bp-0x98]
    unsigned long v7;  // [bp-0x90]
    unsigned short v8;  // [bp-0x8e]
    unsigned short v9;  // [bp-0x8a]
    unsigned long long v10;  // [bp-0x88]
    unsigned long long v11;  // [bp-0x80], Other Possible Types: unsigned short
    unsigned short v12;  // [bp-0x7e]
    unsigned long v13;  // [bp-0x78], Other Possible Types: unsigned long long *, unsigned long long
    char v14;  // [bp-0x74]
    char v15;  // [bp-0x73]
    unsigned long long v16;  // [bp-0x70]
    unsigned long long v17;  // [bp-0x68]
    unsigned long v18;  // [bp-0x60]
    unsigned short v19;  // [bp-0x58]
    unsigned short v20;  // [bp-0x56]
    char v21;  // [bp-0x54]
    void* v22;  // [bp-0x4e]
    char v23;  // [bp-0x46]
    unsigned int v24;  // [bp-0x42]
    unsigned short v25;  // [bp-0x3e]
    unsigned short v26;  // [bp-0x3c]
    unsigned int v27;  // [bp-0x38]
    unsigned long long *v29;  // rdi
    unsigned long v30;  // rsi

    v6 = *(v29) * 8;
    v7 = 1073605497 + *(v29);
    v11 = *(v29) << ((char)(64 - (1 | 15 & 1073605497 + *(v29) >> 6)) & 63) | *(v29) >> ((char)(1 | 15 & 1073605497 + *(v29) >> 6) & 63);
    v13 = 510664902 + *(v29);
    v16 = (*(v29) >> ((char)(64 - (1 | 15 & *(v29) * 8)) & 63) | *(v29) << ((char)(1 | 15 & *(v29) * 8) & 63)) - 53406911 * ((*(v29) << ((char)(64 - (1 | 15 & 1073605497 + *(v29) >> 6)) & 63) | *(v29) >> ((char)(1 | 15 & 1073605497 + *(v29) >> 6) & 63)) << ((char)(64 - (1 | 15 & (*(v29) * 8 ^ *(v29)) >> 4)) & 63) | (*(v29) << ((char)(64 - (1 | 15 & 1073605497 + *(v29) >> 6)) & 63) | *(v29) >> ((char)(1 | 15 & 1073605497 + *(v29) >> 6) & 63)) >> ((char)(1 | 15 & (*(v29) * 8 ^ *(v29)) >> 4) & 63));
    v18 = (*(v29) << ((char)(64 - (1 | 15 & 1073605497 + *(v29) >> 6)) & 63) | *(v29) >> ((char)(1 | 15 & 1073605497 + *(v29) >> 6) & 63)) + *(v29) * 8 ^ *(v29) * 8;
    v19 = v11;
    v11 = *((short *)((char *)&v11 + 2));
    v12 = v19;
    v20 = *((short *)((char *)&v7 + 2));
    v8 = *((short *)((char *)&v7 + 6));
    v9 = v20;
    v10 = (7 & (510664902 + *(v29) << ((char)(64 - (1 | 15 & v11 >> 1)) & 63) | 510664902 + *(v29) >> ((char)(1 | 15 & v11 >> 1) & 63))) * 4 | *(v29) * 8 ^ *(v29);
    v21 = *((char *)&v13 + 5);
    v15 = *((char *)&v13 + 4);
    v14 = v21;
    v17 = v13 * v7;
    v22 = 0;
    while (true)
    {
        v0 = v22 < 7;
        if (!v0)
            break;
        v1 = v22 * 8;
        v0 = v1 + &v6;
        v2 = v22 * 8;
        v1 = v2 + &v6;
        v1 = *(v1);
        v4 = 1 + v22;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v2 = v18 & v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v3 = v22 * 8;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 * v1;
        v13 = v1;
        v2 = 15 & v1;
        v2 *= 8;
        v1 = v2 | v6;
        v6 = v1;
        v2 = 31 & v17;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 6 + v0;
        v0 = *(v0);
        v23 = v0;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 += 1;
        v0 = *(v0);
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 1 + v1;
        *(v1) = v23;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = v1 + &v6;
        v0 = *(v0);
        v24 = v0;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 += 1;
        v0 = *(v0);
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = v2 + &v6;
        *(v1) = v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 += 1;
        *(v1) = v24;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 += 1;
        v0 = *(v0);
        v24 = v0;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = v1 + &v6;
        v0 = *(v0);
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 += 1;
        *(v1) = v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = v2 + &v6;
        *(v1) = v24;
        v1 = 2 + v22;
        v22 = v1;
    }
    v22 = 0;
    while (true)
    {
        v0 = v22 < 7;
        if (!v0)
            break;
        v1 = v22 * 8;
        v0 = v1 + &v6;
        v2 = v22 * 8;
        v1 = v2 + &v6;
        v1 = *(v1);
        v4 = 1 + v22;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v22 * 8;
        v0 = v1 + &v6;
        v0 = *(v0);
        v25 = v0;
        v1 = v22 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = v22 * 8;
        v1 = v2 + &v6;
        *(v1) = v0;
        v2 = v22 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 2 + v1;
        *(v1) = v25;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 6 + v0;
        v0 = *(v0);
        v26 = v0;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = &v0[1];
        v0 = *(v0);
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = &v1[1];
        *(v1) = v26;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 += 1;
        v0 = *(v0);
        v27 = v0;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = v1 + &v6;
        v0 = *(v0);
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 += 1;
        *(v1) = v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = v2 + &v6;
        *(v1) = v27;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = v1 + &v6;
        v0 = *(v0);
        v27 = v0;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 += 1;
        v0 = *(v0);
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = v2 + &v6;
        *(v1) = v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 += 1;
        *(v1) = v27;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v2 = v17 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v2 = v17 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v5 = 1 + v22;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v13 = v1;
        v2 = v10 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v13 << ((char)v2 & 63);
        v2 = v10 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v13 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v3 = v22 * 8;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v2 = v11 - v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        v16 = v1;
        v2 = v13 | v6;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v17;
        v17 = v1;
        v1 = 1 + v22;
        v22 = v1;
    }
    v0 = v30;
    v2 = v18 >> 3;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v17 >> ((char)v2 & 63);
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v16 + v13;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v16 + v13;
    v4 = v18 >> 3;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v4 = v17 >> ((char)v4 & 63);
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v2 = v10 - v11;
    v4 = 15 & v7;
    v4 = 1 | v4;
    v3 = v6 << ((char)v4 & 63);
    v4 = 15 & v7;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v6 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 * v2;
    v1 = v2 * v1;
    *(v0) = v1;
    return 0;
}
