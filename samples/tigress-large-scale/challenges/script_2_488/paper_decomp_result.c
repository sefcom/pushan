int VM_1()
{
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned short, char, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260]
    unsigned long long v5;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x70]
    char v7;  // [bp-0x6c]
    char v8;  // [bp-0x6b]
    unsigned long long v9;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v10;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long v11;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    unsigned short v12;  // [bp-0x54]
    unsigned long long v13;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned long long v14;  // [bp-0x48]
    unsigned long v15;  // [bp-0x40], Other Possible Types: unsigned long long
    unsigned short v16;  // [bp-0x3e]
    unsigned short v17;  // [bp-0x3c]
    unsigned short v18;  // [bp-0x34]
    char v19;  // [bp-0x30]
    unsigned short v20;  // [bp-0x2e]
    unsigned long long *v22;  // rdi
    unsigned long long *v23;  // rsi

    v5 = 3985213 + *(v22);
    v6 = *(v22) >> 5;
    v9 = 3985213 + *(v22) + *(v22) << ((char)(64 - (1 | 15 & (*(v22) >> 5) * 802418985 >> 3)) & 63) | 3985213 + *(v22) + *(v22) >> ((char)(1 | 15 & (*(v22) >> 5) * 802418985 >> 3) & 63);
    v10 = 913119019 + *(v22) >> ((char)(64 - (1 | 15 & (3985213 + *(v22) - 1052474490 | 769838714) >> 4)) & 63) | 913119019 + *(v22) << ((char)(1 | 15 & (3985213 + *(v22) - 1052474490 | 769838714) >> 4) & 63);
    v11 = *(v22) - 897322762;
    v13 = ...;
    v14 = 1531963337 | *(v22);
    v15 = ...;
    v0 = ...;
    if (!v0)
    {
        v1 = 15 & v9;
        v1 *= 8;
        v0 = v1 | v6;
        v6 = v0;
        v1 = v6 ^ v13;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v6;
        v6 = v0;
        v1 = v13 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v9 << ((char)v1 & 63);
        v13 = v0;
        v0 = *((char *)&v6 + 5);
        v19 = v0;
        v0 = *((char *)&v6 + 4);
        v8 = v0;
        v7 = v19;
        v1 = 31 & v6;
        v1 *= 8;
        v0 = v1 | v5;
        v5 = v0;
        v0 = v10 | v13;
        v2 = v6 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v6 << ((char)v2 & 63);
        v2 = v6 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v6 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v14 = v0;
        v0 = *((short *)((char *)&v15 + 2));
        v20 = v0;
        v0 = *((short *)((char *)&v15 + 4));
        v16 = v0;
        v17 = v20;
        v0 = v6 | v11;
        v10 = v0;
        v1 = v13 + v13;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v15;
        v15 = v0;
        v1 = v5 | v10;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
        v2 = v11 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v14 << ((char)v2 & 63);
        v2 = v11 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v14 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v15;
        v15 = v0;
        v1 = v13 >> 3;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v6 << ((char)v1 & 63);
        v6 = v0;
        v0 = v9 * v9;
        v5 = v0;
    }
    else
    {
        v1 = 7 & v10;
        v1 *= 4;
        v0 = v1 | v11;
        v11 = v0;
        v0 = v5 + v0;
        v9 = v0;
        v0 = v15 + v11;
        v5 = v0;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v11 >> ((char)v0 & 63);
        v2 = 15 & v5;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v11 << ((char)v2 & 63);
        v0 = v1 | v0;
        v10 = v0;
        v1 = 63 & v0;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v1 = 31 & v5;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
        v1 = 63 & v9;
        v1 *= 16;
        v0 = v1 | v11;
        v11 = v0;
        v18 = v11;
        v0 = *((short *)((char *)&v11 + 4));
        v11 = v0;
        v12 = v18;
        v0 = v11 * v5;
        v15 = v0;
    }
    v0 = v13 | v11;
    v2 = v15 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v14 << ((char)v2 & 63);
    v0 *= v1;
    v2 = v10 | v9;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v6 + v5;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v6 + v5;
    v4 = v10 | v9;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 - v0;
    *(v23) = v0;
    return 0;
}
