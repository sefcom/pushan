int VM_1()
{
    int tmp_1808;  // tmp #1808
    unsigned long long v0;  // [bp-0x290], Other Possible Types: unsigned long, char *, unsigned short *, unsigned short, void*, unsigned int, unsigned int *, unsigned long long *
    unsigned long v1;  // [bp-0x288], Other Possible Types: unsigned long long *, unsigned long long, void*, char *, char, unsigned short *, unsigned int *, unsigned int
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x270], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long v5;  // [bp-0x268], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long v6;  // [bp-0x260]
    unsigned long v7;  // [bp-0x88], Other Possible Types: unsigned int, char
    unsigned short v8;  // [bp-0x86]
    char v9;  // [bp-0x85]
    unsigned int v10;  // [bp-0x84], Other Possible Types: unsigned short, char
    char v11;  // [bp-0x81]
    unsigned long long v12;  // [bp-0x80]
    unsigned long v13;  // [bp-0x78]
    unsigned long v14;  // [bp-0x70]
    unsigned long long v15;  // [bp-0x68]
    unsigned long v16;  // [bp-0x60]
    unsigned long long v17;  // [bp-0x58]
    unsigned long long v18;  // [bp-0x50]
    void* v19;  // [bp-0x48], Other Possible Types: unsigned long long
    char v20;  // [bp-0x40]
    char v21;  // [bp-0x3f]
    unsigned short v22;  // [bp-0x3e]
    unsigned int v23;  // [bp-0x3c]
    unsigned int v24;  // [bp-0x38]
    unsigned short v25;  // [bp-0x34]
    char v26;  // [bp-0x32]
    unsigned long long *v28;  // rdi
    unsigned long long *v31;  // rsi

    v7 = 31305701504 ^ *(v28) * 348539071;
    v12 = *(v28) << ((char)(64 - (1 | 15 & __ROR__(31305701504 ^ *(v28) * 348539071, 15) >> 4)) & 63) | *(v28) >> ((char)(1 | 15 & ((31305701504 ^ *(v28) * 348539071) * 0x2000000000000 | (31305701504 ^ *(v28) * 348539071) >> 15) >> 4) & 63);
    v13 = ...;
    v14 = (*(v28) << ((char)(64 - (1 | 15 & __ROR__(31305701504 ^ *(v28) * 348539071, 15) >> 4)) & 63) | *(v28) >> ((char)(1 | 15 & ((31305701504 ^ *(v28) * 348539071) * 0x2000000000000 | (31305701504 ^ *(v28) * 348539071) >> 15) >> 4) & 63)) - 1613772 + 485368050 + *(v28);
    v18 = 381271024 - ((*(v28) << ((char)(64 - (1 | 15 & __ROR__(31305701504 ^ *(v28) * 348539071, 15) >> 4)) & 63) | *(v28) >> ((char)(1 | 15 & ((31305701504 ^ *(v28) * 348539071) * 0x2000000000000 | (31305701504 ^ *(v28) * 348539071) >> 15) >> 4) & 63)) ^ 28405375) | *(v28) - ((*(v28) << ((char)(64 - (1 | 15 & __ROR__(31305701504 ^ *(v28) * 348539071, 15) >> 4)) & 63) | *(v28) >> ((char)(1 | 15 & ((31305701504 ^ *(v28) * 348539071) * 0x2000000000000 | (31305701504 ^ *(v28) * 348539071) >> 15) >> 4) & 63)) - 272470527 ^ 31305701504 ^ *(v28) * 348539071 ^ *(v28));
    tmp_1808 = ...;
    v16 = ...;
    v15 = (15 & (*(v28) << ((char)(64 - (1 | 15 & __ROR__(31305701504 ^ *(v28) * 348539071, 15) >> 4)) & 63) | *(v28) >> ((char)(1 | 15 & ((31305701504 ^ *(v28) * 348539071) * 0x2000000000000 | (31305701504 ^ *(v28) * 348539071) >> 15) >> 4) & 63))) * 4 | (*(v28) << ((char)(64 - (1 | 15 & __ROR__(31305701504 ^ *(v28) * 348539071, 15) >> 4)) & 63) | *(v28) >> ((char)(1 | 15 & ((31305701504 ^ *(v28) * 348539071) * 0x2000000000000 | (31305701504 ^ *(v28) * 348539071) >> 15) >> 4) & 63)) - 272470527 ^ 31305701504 ^ *(v28) * 348539071 ^ *(v28);
    v17 = ...;
    v19 = 0;
    while (true)
    {
        v0 = v19 < 6;
        if (!v0)
            break;
        v1 = v19 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 6;
        v1 = *(v1);
        v20 = v1;
        v0 = v19 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v1 = v19 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v19 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 3 + v0;
        *(v0) = v20;
        v21 = *((char *)&v7 + 3);
        v9 = *((char *)&v7 + 4);
        v10 = v21;
        v21 = *((char *)&v7 + 7);
        v11 = v7;
        v7 = v21;
        v2 = v19 * 8;
        v2 += &v7;
        v2 = *(v2);
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
        v22 = *((short *)((char *)&v7 + 2));
        v8 = *((short *)((char *)&v7 + 4));
        v10 = v22;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        v1 = *(v1);
        v23 = v1;
        v1 = 2 + v19;
        v0 = v1 * 8;
        v0 += &v7;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v19;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 1;
        *(v0) = v23;
        v4 = 2 + v19;
        v3 = v4 * 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v15 + v3;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        *(v1) = v0;
        v5 = 2 + v19;
        v4 = v5 * 8;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v4 = 2 + v19;
        v3 = v4 * 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v6 = 2 + v19;
        v5 = v6 * 8;
        v5 += (char *)&v7;
        v5 = *(v5);
        v4 = 15 & v5;
        v3 = 1 | v4;
        v5 = 2 + v19;
        v4 = v5 * 8;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v1 = v19 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v19 * 8;
        v1 += &v7;
        *(v1) = v0;
        v1 = 2 + v19;
        v0 = v1 * 8;
        v0 += &v7;
        v0 = *(v0);
        v1 = v19 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 &= v1;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        *(v1) = v0;
        v3 = v19 * 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 * v14;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        *(v1) = v0;
        v1 = 31 & v7;
        v0 = v1 * 16;
        v1 = v19 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v19 * 8;
        v1 += &v7;
        *(v1) = v0;
        v0 = 2 + v19;
        v19 = v0;
    }
    v19 = 1;
    while (true)
    {
        v0 = v19 < 6;
        if (!v0)
            break;
        v1 = 31 & v7;
        v0 = v1 * 16;
        v2 = -1 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        *(v1) = v0;
        v3 = 15 & v7;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v4 = -1 + v19;
        v3 = v4 * 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v4 = 15 & v7;
        v3 = 1 | v4;
        v5 = -1 + v19;
        v4 = v5 * 8;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v24 = *((int *)((char *)&v7 + 4));
        v10 = v7;
        v7 = v24;
        v24 = v7;
        v7 = v10;
        v10 = v24;
        v2 = v19 * 8;
        v2 += &v7;
        v2 = *(v2);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        *(v1) = v0;
        v1 = -1 + v19;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v25 = v0;
        v1 = -1 + v19;
        v0 = v1 * 8;
        v0 += &v7;
        v0 = *(v0);
        v2 = -1 + v19;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = &v1[6];
        *(v1) = v0;
        v2 = -1 + v19;
        v1 = v2 * 8;
        v1 += &v7;
        *(v1) = v25;
        v1 = -1 + v19;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v25 = v0;
        v1 = -1 + v19;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = &v0[1];
        v0 = *(v0);
        v2 = -1 + v19;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 1;
        *(v1) = v0;
        v2 = -1 + v19;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = &v1[1];
        *(v1) = v25;
        v1 = v19 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 6;
        v1 = *(v1);
        v26 = v1;
        v0 = v19 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v1 = v19 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v19 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 3 + v0;
        *(v0) = v26;
        v1 = v19 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = &v1[1];
        v1 = *(v1);
        v26 = v1;
        v0 = v19 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = &v0[1];
        v1 = v19 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 5;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v19 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 5 + v0;
        *(v0) = v26;
        v0 = 1 + v19;
        v19 = v0;
    }
    v2 = v18 >> 3;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = v17 << ((char)v0 & 63);
    v1 = v16 + v15;
    v0 = v1 * v0;
    v1 = v14 + v13;
    v4 = v12 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v7 << ((char)v2 & 63);
    v5 = v12 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v7 >> ((char)v3 & 63);
    v2 |= v3;
    v1 += v2;
    v0 |= v1;
    *(v31) = v0;
    return 0;
}
