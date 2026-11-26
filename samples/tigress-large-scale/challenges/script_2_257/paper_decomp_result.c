int VM_1()
{
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long v2;  // [bp-0x270], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258]
    unsigned long v6;  // [bp-0x78], Other Possible Types: unsigned int, unsigned long long
    unsigned short v7;  // [bp-0x76]
    unsigned int v8;  // [bp-0x74]
    unsigned short v9;  // [bp-0x72]
    unsigned long long v10;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned short v11;  // [bp-0x6e]
    unsigned short v12;  // [bp-0x6a]
    unsigned long v13;  // [bp-0x68]
    unsigned long long v14;  // [bp-0x60]
    unsigned long long v15;  // [bp-0x58]
    unsigned long long v16;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned short v17;  // [bp-0x4e]
    unsigned short v18;  // [bp-0x4c]
    unsigned long long v19;  // [bp-0x48]
    unsigned long v20;  // [bp-0x40]
    unsigned short v21;  // [bp-0x3e]
    unsigned short v22;  // [bp-0x3a]
    unsigned int v23;  // [bp-0x38]
    unsigned short v24;  // [bp-0x32]
    unsigned short v25;  // [bp-0x30]
    unsigned short v26;  // [bp-0x2e]
    unsigned short v27;  // [bp-0x28]
    unsigned long long *v29;  // rdi
    unsigned long long *v30;  // rsi

    v6 = 652174409 + *(v29);
    v10 = __ROL__(652174409 + *(v29), 49) + *(v29);
    v13 = 535206217 * (652174409 + *(v29)) + (*(v29) >> 1);
    v14 = ...;
    v15 = ...;
    v16 = ...;
    v19 = 554309030 ^ *(v29);
    v20 = (589371503 << ((char)(1 | 15 & __ROL__(652174409 + *(v29), 49) + *(v29) >> 3) & 63)) + *(v29);
    v0 = ...;
    if (v0)
    {
        v23 = v6;
        v6 = *((int *)((char *)&v6 + 4));
        v8 = v23;
        v1 = v19 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v20 >> ((char)v0 & 63);
        v3 = v19 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v20 << ((char)v2 & 63);
        v0 = v1 | v0;
        v16 = v0;
    }
    else
    {
        v0 = v13 - v6;
        v10 = v0;
        v24 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 6));
        v22 = v24;
        v2 = v0 - v15;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v19;
        v19 = v0;
        v1 = 15 & v20;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 15 & v15;
        v1 *= 4;
        v0 = v1 | v16;
        v16 = v0;
        v1 = 31 & v13;
        v1 *= 16;
        v0 = v1 | v19;
        v19 = v0;
        v3 = v15 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = v6 >> ((char)v2 & 63);
        v5 = v15 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v6 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v25 = *((short *)((char *)&v10 + 6));
        v12 = *((short *)((char *)&v10 + 2));
        v11 = v25;
        v4 = v20 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v0 << ((char)v3 & 63);
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v19;
        v19 = v0;
        v1 = 7 & v16;
        v1 *= 4;
        v0 = v1 | v6;
        v6 = v0;
        v1 = 15 & v13;
        v1 *= 4;
        v0 = v1 | v15;
        v15 = v0;
        v26 = *((short *)((char *)&v6 + 6));
        v9 = *((short *)((char *)&v6 + 2));
        v7 = v26;
        v0 = v20 | v10;
        v10 = v0;
        v2 = v6 - v20;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v6;
        v6 = v0;
        v1 = 31 & v15;
        v1 *= 8;
        v0 = v1 | v14;
        v14 = v0;
        v2 = v20 & v19;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
    }
    v27 = *((short *)((char *)&v16 + 2));
    v17 = *((short *)((char *)&v16 + 4));
    v18 = v27;
    v2 = v10 - v16;
    v1 = 31 & v2;
    v1 *= 8;
    v0 = v1 | v16;
    v16 = v0;
    v0 = v10 * v13;
    v2 = v0 + v19;
    v1 = v2 >> 3;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v1 = v15 - v16;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v10 ^ v6;
    v2 = v14 + v13;
    v1 = v2 | v1;
    v0 += v1;
    *(v30) = v0;
    return 0;
}
