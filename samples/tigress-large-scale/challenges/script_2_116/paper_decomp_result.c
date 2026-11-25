int VM_1()
{
    unsigned short v0;  // [bp-0x290], Other Possible Types: unsigned long long *, unsigned short *, char *, unsigned long, unsigned int
    unsigned long v1;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned short *, char *, char, unsigned long long *
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x268], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x258], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v8;  // [bp-0x250], Other Possible Types: unsigned long
    unsigned long v9;  // [bp-0x248], Other Possible Types: unsigned long long
    unsigned long long v10;  // [bp-0x88]
    unsigned long v11;  // [bp-0x87], Other Possible Types: char
    char v12;  // [bp-0x85]
    unsigned long v13;  // [bp-0x80]
    unsigned long v14;  // [bp-0x78]
    unsigned long v15;  // [bp-0x70]
    unsigned int v16;  // [bp-0x68], Other Possible Types: unsigned long, unsigned short
    unsigned short v17;  // [bp-0x66]
    unsigned short v18;  // [bp-0x64], Other Possible Types: unsigned int
    unsigned short v19;  // [bp-0x62]
    unsigned long v20;  // [bp-0x60]
    unsigned short v21;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned short v22;  // [bp-0x52]
    unsigned long v23;  // [bp-0x50]
    unsigned long long v24;  // [bp-0x48]
    char v25;  // [bp-0x3e]
    unsigned short v26;  // [bp-0x3c]
    char v27;  // [bp-0x3a]
    unsigned short v28;  // [bp-0x34]
    unsigned int v29;  // [bp-0x30]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    v10 = 1049922854 | *(v31);
    v13 = *(v31) >> ((char)(64 - (1 | 15 & (1049922854 | *(v31) | 694999990) >> 1)) & 63) | *(v31) << ((char)(1 | 15 & (1049922854 | *(v31) | 694999990) >> 1) & 63);
    v14 = *(v31) - ((*(v31) >> ((char)(64 - (1 | 15 & (1049922854 | *(v31) | 694999990) >> 1)) & 63) | *(v31) << ((char)(1 | 15 & (1049922854 | *(v31) | 694999990) >> 1) & 63)) << ((char)(64 - (1 | 15 & (1049922854 | *(v31)) >> 2)) & 63) | (*(v31) >> ((char)(64 - (1 | 15 & (1049922854 | *(v31) | 694999990) >> 1)) & 63) | *(v31) << ((char)(1 | 15 & (1049922854 | *(v31) | 694999990) >> 1) & 63)) >> ((char)(1 | 15 & (1049922854 | *(v31)) >> 2) & 63));
    v15 = ...;
    v16 = ...;
    v21 = ...;
    v23 = ...;
    v24 = 1;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v6 = 1 + v24;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v4 >>= 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v13 = v1;
        v2 = v24 * 8;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v25 = v1;
        v1 = v24 * 8;
        v0 = v1 + (char *)&v10;
        v2 = v24 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v24 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        *(v0) = v25;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v10;
        v0 = *(v0);
        v26 = v0;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 2;
        *(v1) = v26;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v2 = 63 & v16;
        v1 = v2 * 16;
        v4 = -1 + v24;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v24 * 8;
        v0 = (int)v1 + (char *)&v10;
        v7 = 1 + v24;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v21 << ((char)v3 & 63);
        v9 = 1 + v24;
        v8 = v9 * 8;
        v7 = (int)v8 + (char *)&v10;
        v7 = *(v7);
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v21 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v3 = v24 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v27 = *((char *)&v10 + 3);
        v12 = v11;
        v11 = v27;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v5 = -1 + v24;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v7 = -1 + v24;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v24;
        v24 = v1;
    }
    v4 = v21 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v21 >> ((char)v2 & 63);
    v4 = v21 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v21 << ((char)v2 & 63);
    v1 |= v2;
    v10 = v1;
    v0 = *((short *)((char *)&v21 + 6));
    v22 = v21;
    v21 = v0;
    v1 = v15 - v14;
    v20 = v1;
    v28 = v16;
    v16 = *((short *)((char *)&v16 + 6));
    v19 = v28;
    v28 = *((short *)((char *)&v16 + 4));
    v18 = *((short *)((char *)&v16 + 2));
    v17 = v28;
    v29 = *((int *)&v16);
    v16 = *((int *)&v18);
    v18 = v29;
    v5 = v15 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v14 << ((char)v3 & 63);
    v7 = v15 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v14 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v13 + v10;
    v1 = v2 << ((char)v1 & 63);
    v2 = v13 + v10;
    v7 = v15 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v5 = v14 << ((char)v5 & 63);
    v9 = v15 >> 3;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = v14 >> ((char)v7 & 63);
    v5 |= v6;
    v5 >>= 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v2 = v20 | *((long long *)&v16);
    v6 = v23 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v21 >> ((char)v4 & 63);
    v6 = v23 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v21 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v32) = v1;
    return 0;
}
