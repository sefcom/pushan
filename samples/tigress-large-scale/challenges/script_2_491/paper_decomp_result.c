int VM_1()
{
    unsigned long v0;  // [bp-0x290], Other Possible Types: void*, char *, char, unsigned long long *, unsigned short *, unsigned short, unsigned int
    unsigned long v1;  // [bp-0x288], Other Possible Types: unsigned long long, void*, char *, unsigned short *
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v3;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x88]
    unsigned int v8;  // [bp-0x80], Other Possible Types: unsigned long
    char v9;  // [bp-0x7c], Other Possible Types: unsigned int
    char v10;  // [bp-0x7a]
    unsigned long v11;  // [bp-0x78]
    unsigned long v12;  // [bp-0x70]
    unsigned long long v13;  // [bp-0x68]
    unsigned long long v14;  // [bp-0x60]
    unsigned long long v15;  // [bp-0x58]
    char v16;  // [bp-0x56]
    char v17;  // [bp-0x54]
    char v18;  // [bp-0x52]
    char v19;  // [bp-0x51]
    unsigned long v20;  // [bp-0x50]
    void* v21;  // [bp-0x48]
    char v22;  // [bp-0x40]
    char v23;  // [bp-0x3f]
    unsigned short v24;  // [bp-0x3e]
    char v25;  // [bp-0x36]
    char v26;  // [bp-0x35]
    unsigned long long *v28;  // rdi
    unsigned long long *v29;  // rsi

    v7 = *(v28) - 11585288933163840;
    v8 = *(v28) * 241736510 - (*(v28) - 11585288933163840 >> 1);
    v11 = *(v28) * 241736510 - (*(v28) - 11585288933163840 >> 1) << ((char)(1 | 7 & *(v28) - 11585288933163840) & 63) | *(v28);
    v12 = 189136180 + *(v28) * 241736510 - (*(v28) - 11585288933163840 >> 1) ^ *(v28);
    v13 = 437510521 & *(v28);
    v14 = (*(v28) >> ((char)(64 - (1 | 15 & *(v28) - 11585288933163840 >> 2)) & 63) | *(v28) << ((char)(1 | 15 & *(v28) - 11585288933163840 >> 2) & 63)) - (45313478 + *(v28) * 241736510 - (*(v28) - 11585288933163840 >> 1));
    v15 = 576460752305041209 ^ *(v28) - 755597195;
    v20 = 697265836 * (*(v28) - 11585288933163840) + *(v28);
    v21 = 0;
    while (true)
    {
        v0 = v21 < 7;
        if (!v0)
            break;
        v0 = 1 + v21;
        v0 *= 8;
        v0 += (char *)&v7;
        v2 = 1 + v21;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v2 = 1 + v21;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v21 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 3;
        v0 = *(v0);
        v22 = v0;
        v0 = v21 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v1 = v21 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        *(v1) = v0;
        v1 = v21 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v22;
        v0 = v21 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 5 + v0;
        v0 = *(v0);
        v22 = v0;
        v0 = v21 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = v21 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 5;
        *(v1) = v0;
        v1 = v21 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v22;
        v2 = 1 + v21;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v3 = v21 * 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 + v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v0 = v21 * 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v23 = v0;
        v0 = v21 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = v21 * 8;
        v1 += &v7;
        *(v1) = v0;
        v1 = v21 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v23;
        v0 = v21 * 8;
        v0 += (char *)&v7;
        v2 = 1 + v21;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v2 = v21 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 1 + v21;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v24 = v0;
        v0 = 1 + v21;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v1 = 1 + v21;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v0;
        v1 = 1 + v21;
        v1 *= 8;
        v1 += &v7;
        *(v1) = v24;
        v0 = 1 + v21;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v24 = v0;
        v0 = 1 + v21;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = 1 + v21;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = 1 + v21;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v24;
        v3 = v21 * 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = (char *)v3 + -1 * v15;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v15;
        v15 = v1;
        v2 = v21 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v0 = 1 + v21;
        v0 *= 8;
        v0 += (char *)&v7;
        v2 = v21 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v2 = 1 + v21;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 1 + v21;
        v0 *= 8;
        v0 += (char *)&v7;
        v2 = 31 & v15;
        v1 = v2 * 8;
        v2 = 1 + v21;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v21 * 8;
        v0 += (char *)&v7;
        v2 = 1 + v21;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v2 = v21 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v21;
        v21 = v1;
    }
    v0 = *((int *)((char *)&v8 + 4));
    v9 = v8;
    v8 = v0;
    v25 = *((char *)&v15 + 4);
    v17 = *((char *)&v15 + 7);
    v19 = v25;
    v25 = *((char *)&v15 + 6);
    v18 = *((char *)&v15 + 2);
    v16 = v25;
    v26 = *((char *)&v9 + 2);
    v10 = v9;
    v9 = v26;
    v4 = v20 + v15;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v4 = v14 | v13;
    v3 = v4 << ((char)v3 & 63);
    v5 = v20 + v15;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v5 = v14 | v13;
    v4 = v5 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = *((long long *)&v8) + v7;
    v4 = v12 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v11 << ((char)v3 & 63);
    v5 = v12 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v11 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 + v2;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v20 + v15;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v5 = v14 | v13;
    v4 = v5 << ((char)v4 & 63);
    v6 = v20 + v15;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v6 = v14 | v13;
    v5 = v6 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = *((long long *)&v8) + v7;
    v5 = v12 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v11 << ((char)v4 & 63);
    v6 = v12 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v11 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 + v3;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v29) = v1;
    return 0;
}
