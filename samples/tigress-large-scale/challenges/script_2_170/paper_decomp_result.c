int VM_1()
{
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned int, unsigned short, char
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long, unsigned int
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    char v6;  // [bp-0x77]
    unsigned short v7;  // [bp-0x76], Other Possible Types: char
    unsigned long long v8;  // [bp-0x70], Other Possible Types: unsigned int, unsigned long
    char v9;  // [bp-0x6f]
    unsigned int v10;  // [bp-0x6c]
    char v11;  // [bp-0x6b]
    unsigned long long v12;  // [bp-0x68]
    unsigned long long v13;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x5c]
    unsigned int v15;  // [bp-0x58]
    unsigned int v16;  // [bp-0x54]
    unsigned long long v17;  // [bp-0x50]
    unsigned long v18;  // [bp-0x48], Other Possible Types: unsigned long long
    unsigned long long v19;  // [bp-0x40]
    unsigned int v20;  // [bp-0x38]
    unsigned int v21;  // [bp-0x30]
    char v22;  // [bp-0x2c]
    char v23;  // [bp-0x2b]
    unsigned short v24;  // [bp-0x2a]
    unsigned short v25;  // [bp-0x28]
    unsigned long long *v27;  // rdi
    unsigned long long *v28;  // rsi

    v5 = 785569729 | *(v27);
    v8 = 1444245495 + (785569729 | *(v27)) + *(v27);
    v12 = *(v27) * (735463675 - (1444245495 + (785569729 | *(v27)) + *(v27)));
    v13 = *(v27) << ((char)(64 - (1 | 15 & *(v27) * (735463675 - (1444245495 + (785569729 | *(v27)) + *(v27))) * (785569729 | *(v27)) >> 2)) & 63) | *(v27) >> ((char)(1 | 15 & *(v27) * (735463675 - (1444245495 + (785569729 | *(v27)) + *(v27))) * (785569729 | *(v27)) >> 2) & 63);
    *((unsigned long long *)&v15) = 699789345 + *(v27);
    v17 = *(v27) - *(v27) * (735463675 - (1444245495 + (785569729 | *(v27)) + *(v27))) >> 5;
    v18 = 164724610 - (785569729 | *(v27)) + (*(v27) << ((char)(64 - (1 | 15 & 699789345 + *(v27) >> 2)) & 63) | *(v27) >> ((char)(1 | 15 & 699789345 + *(v27) >> 2) & 63));
    v19 = (767305810 | *(v27)) >> 53 | (767305810 | *(v27)) * 0x800;
    v0 = ...;
    if (!v0)
    {
        *((unsigned long long *)&v0) = *((long long *)&v15) & v19;
        *((unsigned long long *)&v2) = *((long long *)&v0) | v19;
        v2 = 31 & *((long long *)&v2);
        v1 = v2 * 8;
        v0 = v1 | v17;
        v17 = v0;
        v0 = *((long long *)&v15) + v19;
        v12 = v0;
    }
    else
    {
        v20 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v10 = v20;
        v1 = v18 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = *((long long *)&v8) >> ((char)v1 & 63);
        v1 = v18 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = *((long long *)&v8) << ((char)v1 & 63);
        v0 = v1 | v0;
        v13 = v0;
        v2 = 31 & *((long long *)&v8);
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v0 = *((long long *)&v15) + v17;
        v8 = v0;
        v21 = v15;
        v0 = (&v15)[1];
        v15 = v0;
        v16 = v21;
        v2 = v12 + v13;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v17;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v17 = v0;
        v1 = v13 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = *((long long *)&v15) >> ((char)v1 & 63);
        v1 = v13 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = *((long long *)&v15) << ((char)v1 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v2 = v5 - v17;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v19;
        v19 = v0;
        v22 = *((char *)&v5 + 2);
        v7 = *((char *)&v5 + 1);
        v6 = v22;
        v2 = 7 & v0;
        v1 = v2 * 4;
        v0 = v1 | v5;
        v5 = v0;
        v2 = v18 + v13;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v17;
        v17 = v0;
        v0 = *((char *)&v8 + 5);
        v23 = v0;
        v0 = *((char *)&v8 + 1);
        v11 = v0;
        v9 = v23;
        v2 = v13 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v17 << ((char)v2 & 63);
        v4 = v13 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v17 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v12;
        v12 = v0;
        v2 = 15 & *((long long *)&v15);
        v2 = 1 | v2;
        v2 = v17 << ((char)v2 & 63);
        v4 = 15 & *((long long *)&v15);
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v17 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v8;
        v8 = v0;
        v0 = *((short *)((char *)&v13 + 4));
        v24 = v0;
        v0 = v13;
        v13 = v0;
        v14 = v24;
        v0 = v5 + v8;
        v5 = v0;
        v2 = 7 & v8;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v18 = v0;
        v3 = v17 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v18 >> ((char)v3 & 63);
        v3 = v17 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v18 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v5;
        v5 = v0;
        v2 = v8 + *((long long *)&v15);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v13;
        v13 = v0;
        v0 = v12 - *((long long *)&v15);
        v18 = v0;
        v0 = v17 - *((long long *)&v15);
        v17 = v0;
        v25 = *((short *)((char *)&v5 + 2));
        v7 = v5;
        v5 = v25;
        v2 = 15 & v5;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
    }
    v0 = v13 | v12;
    v1 = v8 + v5;
    v0 += v1;
    v1 = v17 ^ *((long long *)&v15);
    v2 = v18 - v19;
    v2 >>= 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v2 = v18 - v19;
    v2 >>= 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v17 ^ *((long long *)&v15);
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 & v0;
    *(v28) = v0;
    return 0;
}
