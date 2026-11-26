int VM_1()
{
    int tmp_3291;  // tmp #3291
    unsigned long long v0;  // [bp-0x290], Other Possible Types: unsigned long, unsigned int, char *
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *, char, char *
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x268]
    unsigned long long v6;  // [bp-0x260]
    unsigned long v7;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v8;  // [bp-0x86]
    unsigned long long v9;  // [bp-0x80], Other Possible Types: unsigned long, unsigned short
    char v10;  // [bp-0x7f]
    char v11;  // [bp-0x7d]
    unsigned short v12;  // [bp-0x7c]
    unsigned long long v13;  // [bp-0x78]
    unsigned long long v14;  // [bp-0x70]
    unsigned long long v15;  // [bp-0x68]
    unsigned long long v16;  // [bp-0x60]
    unsigned long long v17;  // [bp-0x58]
    unsigned long long v18;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned short v19;  // [bp-0x48]
    char v20;  // [bp-0x46]
    unsigned long long v21;  // [bp-0x3c]
    char v22;  // [bp-0x33]
    unsigned short v23;  // [bp-0x32]
    unsigned long long *v25;  // rdi
    unsigned long long *v28;  // rsi

    v7 = 871137095 | *(v25);
    v9 = 581205710 ^ (*(v25) >> ((char)(64 - (1 | 15 & (871137095 | *(v25)) >> 2)) & 63) | *(v25) << ((char)(1 | 15 & (871137095 | *(v25)) >> 2) & 63));
    v13 = 871137095 | *(v25) | 581205710 ^ (*(v25) >> ((char)(64 - (1 | 15 & (871137095 | *(v25)) >> 2)) & 63) | *(v25) << ((char)(1 | 15 & (871137095 | *(v25)) >> 2) & 63)) | *(v25);
    v14 = ...;
    v15 = 1550856924 ^ *(v25) * 128;
    v16 = ...;
    v17 = (*(v25) >> 57 | *(v25) * 128) >> 57 | (*(v25) >> 57 | *(v25) * 128) * 128;
    v18 = ...;
    tmp_3291 = ...;
    v0 = ...;
    if (v0)
    {
        v19 = v9;
        v9 = *((short *)((char *)&v9 + 4));
        v12 = v19;
        v20 = *((char *)&v9 + 1);
        v10 = *((char *)&v9 + 3);
        v11 = v20;
        v1 = 15 & v9;
        v1 *= 8;
        v0 = v1 | v17;
        v17 = v0;
    }
    v2 = v13 | v17;
    v1 = 15 & v2;
    v1 *= 4;
    v0 = v1 | v9;
    v9 = v0;
    v1 = 63 & v7;
    v1 *= 16;
    v0 = v1 | v18;
    v18 = v0;
    v2 = v18 + v17;
    v1 = 31 & v2;
    v1 *= 8;
    v0 = v1 | v18;
    v18 = v0;
    v2 = v17 + v9;
    v1 = 31 & v2;
    v1 *= 16;
    v0 = v1 | v14;
    v14 = v0;
    v2 = v13 & v9;
    v1 = 15 & v2;
    v1 *= 8;
    v0 = v1 | v17;
    v17 = v0;
    v21 = 1;
    while (true)
    {
        v0 = v21 < 6;
        if (!v0)
            break;
        v2 = -1 + v21;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v1 = v21 * 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = v21 * 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        v4 = -1 + v21;
        v4 *= 8;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v0 = v1 | v0;
        v1 = v21 * 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = -1 + v21;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v22 = v1;
        v0 = -1 + v21;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v1 = -1 + v21;
        v1 *= 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v0 = -1 + v21;
        v0 *= 8;
        v0 += (char *)&v7;
        *(v0) = v22;
        v0 = 1 + v21;
        v21 = v0;
    }
    v0 = v9 | v7;
    v2 = v14 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v13 >> ((char)v1 & 63);
    v4 = v14 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v13 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    v1 = v16 + v15;
    v6 = v18 >> 1;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v17 << ((char)v5 & 63);
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v6 = v18 >> 1;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v17 << ((char)v5 & 63);
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v16 + v15;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 != v1;
    if (v0)
    {
        v4 = v14 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v7 << ((char)v3 & 63);
        v4 = v14 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v7 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v2 = v9 >> 7;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = 96 | v18;
        v18 = v0;
        v2 = v16 + v7;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v16;
        v16 = v0;
        v23 = *((short *)((char *)&v7 + 2));
        v8 = v7;
        v7 = v23;
        v1 = 31 & v13;
        v1 *= 8;
        v0 = v1 | v18;
        v18 = v0;
        v0 = v16 * v16;
        v13 = v0;
        v0 = v9 + v18;
        v14 = v0;
        v2 = v0 ^ v7;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v18;
        v18 = v0;
    }
    v1 = v9 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v7 >> ((char)v0 & 63);
    v3 = v9 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = v7 << ((char)v2 & 63);
    v0 = v1 | v0;
    v3 = 7 & v14;
    v3 = 1 | v3;
    v2 = v13 << ((char)v3 & 63);
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = 7 & v14;
    v3 = 1 | v3;
    v2 = v13 << ((char)v3 & 63);
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v3 = v9 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v7 >> ((char)v2 & 63);
    v5 = v9 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v7 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v15 * v16;
    v2 = v18 & v17;
    v1 = v2 + v1;
    v0 = v1 + v0;
    *(v28) = v0;
    return 0;
}
