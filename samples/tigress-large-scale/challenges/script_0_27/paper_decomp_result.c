int VM_1()
{
    int tmp_2853;  // tmp #2853
    int tmp_5161;  // tmp #5161
    unsigned long v0;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *, char *, unsigned int
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long *, unsigned long long, char, char *
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x150], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v5;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x138]
    unsigned long long v8;  // [bp-0x68]
    unsigned long long v9;  // [bp-0x60]
    char v10;  // [bp-0x5e]
    char v11;  // [bp-0x5d]
    char v12;  // [bp-0x5c]
    char v13;  // [bp-0x59]
    unsigned long long v14;  // [bp-0x58]
    unsigned long long v15;  // [bp-0x50]
    unsigned long long v16;  // [bp-0x48]
    unsigned long long v17;  // [bp-0x40]
    unsigned long v18;  // [bp-0x38]
    unsigned long long v19;  // [bp-0x30]
    char v20;  // [bp-0x28]
    char v21;  // [bp-0x27]
    unsigned long long v22;  // [bp-0x24]
    char v23;  // [bp-0x1c]
    unsigned long long *v25;  // rdi
    unsigned long v28;  // rsi

    v9 = (*(v25) >> ((char)(64 - (1 | 15 & *(v25) * 315279210 >> 3)) & 63) | *(v25) << ((char)(1 | 15 & *(v25) * 315279210 >> 3) & 63)) >> 55 | (*(v25) >> ((char)(64 - (1 | 15 & *(v25) * 315279210 >> 3)) & 63) | *(v25) << ((char)(1 | 15 & *(v25) * 315279210 >> 3) & 63)) * 0x200;
    v18 = ...;
    v8 = (31 & (*(v25) * 0x20000000000000 | *(v25) >> 11)) * 16 | *(v25) * 315279210;
    v16 = ((*(v25) >> ((char)(64 - (1 | 15 & *(v25) * 315279210 >> 3)) & 63) | *(v25) << ((char)(1 | 15 & *(v25) * 315279210 >> 3) & 63)) >> 55 | (*(v25) >> ((char)(64 - (1 | 15 & *(v25) * 315279210 >> 3)) & 63) | *(v25) << ((char)(1 | 15 & *(v25) * 315279210 >> 3) & 63)) * 0x200) >> ((char)(1 | 7 & (*(v25) >> 53 | *(v25) * 0x800) >> 4) & 63);
    v20 = *((char *)&v9 + 7);
    v13 = *((char *)&v9 + 3);
    tmp_2853 = *((char *)&v9 + 2);
    v1 = tmp_2853;
    v10 = v20;
    v15 = ...;
    v21 = v1;
    tmp_5161 = *((char *)&v9 + 4);
    v1 = tmp_5161;
    v11 = v1;
    v12 = v21;
    v17 = ((*(v25) >> ((char)(64 - (1 | 15 & *(v25) * 315279210 >> 3)) & 63) | *(v25) << ((char)(1 | 15 & *(v25) * 315279210 >> 3) & 63)) >> 55 | (*(v25) >> ((char)(64 - (1 | 15 & *(v25) * 315279210 >> 3)) & 63) | *(v25) << ((char)(1 | 15 & *(v25) * 315279210 >> 3) & 63)) * 0x200) >> ((char)(1 | 7 & (*(v25) >> 53 | *(v25) * 0x800) >> 4) & 63) | *(v25) >> 53 | *(v25) * 0x800;
    v14 = ...;
    v19 = ...;
    v22 = 1;
    while (true)
    {
        v0 = v22 < 7;
        if (!v0)
            break;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v23 = v1;
        v1 = 1 + v22;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v22;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 3 + v0;
        *(v0) = v23;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v14 >> ((char)v0 & 63);
        v4 = 1 + v22;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v14 << ((char)v2 & 63);
        v0 = v1 | v0;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v3 = 1 + v22;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v16;
        v16 = v0;
        v0 = v22 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v2 = 1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v0 = v1 * v0;
        v2 = -1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v1 = 1 + v22;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v2 = v22 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v3 = 15 & v18;
        v3 = 1 | v3;
        v2 <<= (char)v3 & 63;
        v3 = 15 & v18;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v4 = v22 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = 1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v1 = -1 + v22;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v4 = 1 + v22;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v8 + (char *)v3;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = -1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v1 = -1 + v22;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v0 = v9 * v0;
        v2 = -1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v1 = -1 + v22;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v2 = 15 & v9;
        v2 = 1 | v2;
        v4 = -1 + v22;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v4 = -1 + v22;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v4 = 15 & v9;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 <<= (char)v4 & 63;
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v0;
        v2 = -1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v1 = 1 + v22;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v2 = -1 + v22;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v0 += v1;
        v1 = v22 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v0 = 2 + v22;
        v22 = v0;
    }
    v3 = v19 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v18 >> ((char)v2 & 63);
    v5 = v19 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v18 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v17 + v16;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v17 + v16;
    v5 = v19 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v18 >> ((char)v4 & 63);
    v7 = v19 >> 3;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v18 << ((char)v6 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v9 + v8;
    v2 = v15 + v14;
    v1 = v2 | v1;
    v0 = v1 - v0;
    v1 = v28;
    *(v1) = v0;
    return 0;
}
