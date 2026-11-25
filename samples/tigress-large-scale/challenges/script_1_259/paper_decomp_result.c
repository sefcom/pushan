extern void g_412020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x6fb0], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x6fa8], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x6fa0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x6f98], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x6f90], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x6f88]
    char v6;  // [bp-0x6eb8]
    unsigned long long v7;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v8;  // [bp-0x60], Other Possible Types: char
    char v9;  // [bp-0x5d]
    unsigned long long v10;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long long v11;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned long long v12;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long v13;  // [bp-0x40], Other Possible Types: unsigned long long, unsigned short
    unsigned short v14;  // [bp-0x3a]
    unsigned long long v15;  // [bp-0x38], Other Possible Types: unsigned long
    char v16;  // [bp-0x35]
    char v17;  // [bp-0x31]
    unsigned long v18;  // [bp-0x30], Other Possible Types: char, unsigned long long
    char v19;  // [bp-0x2f]
    char v20;  // [bp-0x2e]
    char v21;  // [bp-0x2d]
    char v22;  // [bp-0x2c]
    char v23;  // [bp-0x2a]
    char v24;  // [bp-0x29]
    char v25;  // [bp-0x28]
    char v26;  // [bp-0x24]
    char v27;  // [bp-0x1c]
    char v28;  // [bp-0x1b]
    char v29;  // [bp-0x1a]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    memcpy(&v6, &g_412020, 28216);
    v1 = 658864400 | *(v31);
    v0 = v1 - 0xcb55cbf49ce0000;
    v7 = v0;
    v0 = 104696576018769460 | *(v31);
    v8 = v0;
    v0 = 944420095 + *(v31);
    v3 = v7 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 775206909 >> ((char)v2 & 63);
    v4 = v7 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = 775206909 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = 342630640 * v2;
    v0 = v1 | v0;
    v10 = v0;
    v0 = 1018060470 + *(v31);
    v11 = v0;
    v0 = 878483311 - v0;
    v1 = *(v31) * 537771257;
    v0 += v1;
    v12 = v0;
    v2 = v11 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = *(v31) << ((char)v1 & 63);
    v3 = v11 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v31) >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 - 1409605664;
    v13 = v0;
    v1 = v10 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = 303761019 >> ((char)v0 & 63);
    v2 = v10 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = 303761019 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v12 + *(v31);
    v0 ^= v1;
    v15 = v0;
    v0 = *(v31) * 439517771;
    v0 *= 379606476;
    v18 = v0;
    v0 = v10 * v11;
    v1 = v7 * 128;
    v0 += v1;
    v2 = v13 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v12 >> ((char)v1 & 63);
    v3 = v13 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v12 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v18 + v15;
    v1 = v2 | v1;
    v0 = v0 != v1;
    if (!v0)
    {
        v0 = v10 | v18;
        v10 = v0;
        v0 = v12 + v15;
        v18 = v0;
        v3 = v8 + v0;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v10;
        v10 = v0;
        v0 = v18 + v15;
        v11 = v0;
        v0 = v12 * v10;
        v12 = v0;
        v0 += v11;
        v2 = 15 & v15;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v18 = v0;
    }
    else
    {
        v2 = 31 & v10;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
        v25 = v18;
        v18 = *((char *)&v18 + 4);
        v22 = v25;
        v0 = v12 + v18;
        v15 = v0;
        v4 = v7 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v8 << ((char)v3 & 63);
        v5 = v7 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v8 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v2 = 63 & v0;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v2 = 63 & v8;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v1 = *((short *)((char *)&v13 + 6));
        v14 = v13;
        v13 = v1;
        v2 = 15 & v7;
        v1 = v2 * 4;
        v0 = v1 | v15;
        v15 = v0;
        v4 = v13 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v8 << ((char)v3 & 63);
        v5 = v13 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v8 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v13;
        v13 = v0;
        v2 = 15 & v10;
        v1 = v2 * 4;
        v0 = v1 | v15;
        v15 = v0;
        v26 = *((char *)&v15 + 7);
        v17 = *((char *)&v15 + 3);
        v16 = v26;
        v0 = v8 + v13;
        v10 = v0;
        v3 = v12 | v10;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v10;
        v3 = v15 * v12;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v10 = v0;
        v3 = v15 - v8;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
        v0 -= v15;
        v7 = v0;
        v2 = 15 & v11;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v27 = *((char *)&v18 + 7);
        v24 = *((char *)&v18 + 6);
        v23 = v27;
        v0 *= v11;
        v12 = v0;
        v2 = 7 & v8;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v3 = v10 + v18;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v7 = v0;
        v0 = v15 + v18;
        v13 = v0;
        v28 = v8;
        v8 = *((char *)&v8 + 3);
        v9 = v28;
        v3 = v15 | v8;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v1 = v11 >> 4;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v7 << ((char)v0 & 63);
        v10 = v0;
        v29 = v18;
        v18 = *((char *)&v18 + 1);
        v19 = v29;
        v29 = *((char *)&v18 + 2);
        v20 = *((char *)&v18 + 3);
        v21 = v29;
    }
    v1 = v18 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v15 << ((char)v0 & 63);
    v2 = v18 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v15 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v13 + v12;
    v0 += v1;
    v3 = v11 + v10;
    v2 = v3 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v8 + v7;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v11 + v10;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v8 + v7;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 &= v1;
    *(v32) = v0;
    return 0;
}
