int VM_1()
{
    int tmp_2597;  // tmp #2597
    unsigned long v0;  // [bp-0x280], Other Possible Types: unsigned long long, char, unsigned int, unsigned short
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258]
    unsigned long long v6;  // [bp-0x250]
    unsigned long v7;  // [bp-0x78]
    unsigned long long v8;  // [bp-0x70]
    unsigned long v9;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x66]
    unsigned long v11;  // [bp-0x60]
    char v12;  // [bp-0x5c]
    char v13;  // [bp-0x59]
    unsigned long v14;  // [bp-0x58]
    unsigned long v15;  // [bp-0x50]
    unsigned long long v16;  // [bp-0x48]
    unsigned long v17;  // [bp-0x40]
    char v18;  // [bp-0x38]
    unsigned long long *v20;  // rdi
    unsigned long long *v21;  // rsi

    v7 = 795598527 + *(v20);
    v8 = *(v20) - 193818068;
    v9 = (795598527 + *(v20) | 53170440) + 727388287 + (*(v20) >> 49 | *(v20) * 0x8000);
    v11 = (795598527 + *(v20)) * 128 | *(v20) << ((char)(64 - (1 | 15 & (795598527 + *(v20) | 53170440) + 727388287 + (*(v20) >> 49 | *(v20) * 0x8000) >> 4)) & 63) | *(v20) >> ((char)(1 | 15 & (795598527 + *(v20) | 53170440) + 727388287 + (*(v20) >> 49 | *(v20) * 0x8000) >> 4) & 63);
    v14 = *(v20) * ((795598527 + *(v20)) * 128 | *(v20) << ((char)(64 - (1 | 15 & (795598527 + *(v20) | 53170440) + 727388287 + (*(v20) >> 49 | *(v20) * 0x8000) >> 4)) & 63) | *(v20) >> ((char)(1 | 15 & (795598527 + *(v20) | 53170440) + 727388287 + (*(v20) >> 49 | *(v20) * 0x8000) >> 4) & 63)) * 1502969311;
    v15 = *(v20) - (((795598527 + *(v20)) * 128 | *(v20) << ((char)(64 - (1 | 15 & (795598527 + *(v20) | 53170440) + 727388287 + (*(v20) >> 49 | *(v20) * 0x8000) >> 4)) & 63) | *(v20) >> ((char)(1 | 15 & (795598527 + *(v20) | 53170440) + 727388287 + (*(v20) >> 49 | *(v20) * 0x8000) >> 4) & 63)) + 302503844);
    tmp_2597 = ...;
    v16 = ...;
    v17 = ...;
    v0 = ...;
    if (v0)
    {
        v1 = 15 & v7;
        v1 *= 4;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v15 | v17;
        v17 = v0;
        v2 = v9 | v16;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v0 = *((char *)&v11 + 4);
        v18 = v0;
        v0 = *((char *)&v11 + 7);
        v12 = v0;
        v13 = v18;
        v2 = v7 - v15;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v16;
        v16 = v0;
        v2 = v0 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v17 << ((char)v1 & 63);
        v3 = v16 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v17 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v15 = v0;
        v1 = 63 & v11;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v2 = v0 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v7 << ((char)v1 & 63);
        v3 = v9 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v7 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v14 = v0;
        v0 = v11 + v16;
        v17 = v0;
        v0 = *((short *)((char *)&v9 + 2));
        v10 = v9;
        v9 = v0;
    }
    v0 = v15 ^ v14;
    v2 = v17 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v16 >> ((char)v1 & 63);
    v5 = v17 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v16 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 | v0;
    v1 = v8 | v7;
    v3 = v11 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v9 >> ((char)v2 & 63);
    v6 = v11 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v9 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v0 &= v1;
    *(v21) = v0;
    return 0;
}
