extern void g_40b020;

int VM_1()
{
    unsigned long v0;  // [bp-0x3960], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x3958], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x3950], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x3948], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x3940], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x3938], Other Possible Types: unsigned long
    char v6;  // [bp-0x3868]
    unsigned long long v7;  // [bp-0x68], Other Possible Types: char
    char v8;  // [bp-0x65]
    unsigned short v9;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned short v10;  // [bp-0x5e]
    unsigned short v11;  // [bp-0x5a]
    unsigned long long v12;  // [bp-0x58]
    unsigned int v13;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned int v14;  // [bp-0x4c]
    unsigned long v15;  // [bp-0x48]
    unsigned long long v16;  // [bp-0x40]
    unsigned long v17;  // [bp-0x38]
    unsigned short v18;  // [bp-0x36]
    char v19;  // [bp-0x34], Other Possible Types: unsigned short
    char v20;  // [bp-0x31]
    unsigned long long v21;  // [bp-0x30]
    unsigned short v22;  // [bp-0x28]
    char v23;  // [bp-0x26]
    char v24;  // [bp-0x25]
    unsigned short v25;  // [bp-0x24]
    unsigned int v26;  // [bp-0x20]
    unsigned long long *v28;  // rdi
    unsigned long long *v29;  // rsi

    memcpy(&v6, &g_40b020, 14312);
    v2 = 1044997703 + *(v28);
    v1 = v2 * 6917529027666288491;
    v7 = v1;
    v2 = v7 >> 15;
    v3 = v7 * 0x2000000000000;
    v2 = v3 | v2;
    v1 = v2 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = *(v28) * 0x800;
    v3 = *(v28) >> 53;
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v9 = v1;
    v1 = v7 | *(v28);
    v12 = v1;
    v2 = v1 - v7;
    v1 = v2 | 963194980;
    v2 = *(v28) * v9;
    v1 += v2;
    *((unsigned long *)&v13) = v1;
    v1 = v12 & v7;
    v3 = *((long long *)&v13) >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = *(v28) << ((char)v3 & 63);
    v4 = *((long long *)&v13) >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = *(v28) >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 += v2;
    v15 = v1;
    v1 = 649565655 * v9;
    v1 = *(v28) * v1;
    v16 = v1;
    v1 = v15 + *(v28);
    v2 = v16 * *((long long *)&v13);
    v2 += 664989856;
    v1 = v2 | v1;
    v17 = v1;
    v1 = *(v28) >> 7;
    v2 = *(v28) * 0x200000000000000;
    v1 = v2 | v1;
    v21 = v1;
    v0 = v15 * v16;
    v1 = v17 * v1;
    v0 -= v1;
    v1 = v9 + v7;
    v2 = v12 - *((long long *)&v13);
    v1 = v2 ^ v1;
    v0 = v1 <= v0;
    if (v0)
    {
        v22 = v9;
        v9 = *((short *)((char *)&v9 + 2));
        v10 = v22;
        v1 = *((short *)((char *)&v9 + 6));
        v11 = v9;
        v9 = v1;
        v23 = v7;
        v7 = *((char *)&v7 + 3);
        v8 = v23;
        v24 = *((char *)&v17 + 4);
        v19 = *((char *)&v17 + 7);
        v20 = v24;
        v2 = v9 * v16;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v21;
        v21 = v1;
        v2 = 15 & v15;
        v2 = 1 | v2;
        v2 = v21 >> ((char)v2 & 63);
        v5 = 15 & v15;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v21 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | *((long long *)&v13);
        v13 = v1;
        v2 = 7 & v15;
        v2 = 1 | v2;
        v2 = v1 >> ((char)v2 & 63);
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v12;
        v12 = v1;
        v25 = *((short *)((char *)&v17 + 4));
        v19 = *((short *)((char *)&v17 + 2));
        v18 = v25;
        v2 = 7 & v1;
        v2 *= 4;
        v1 = v2 | v7;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v13 >> ((char)v1 & 63);
        v7 = v1;
        v2 = v17 + v21;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v12;
        v12 = v1;
        v2 = v9 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v9 >> ((char)v2 & 63);
        v5 = v9 >> 4;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v9 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v13;
        v13 = v1;
        v26 = v13;
        v13 = *((int *)((char *)&v13 + 4));
        v14 = v26;
    }
    v1 = *((long long *)&v13) + v12;
    v2 = v9 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v7 >> ((char)v2 & 63);
    v5 = v9 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v7 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 * v1;
    v2 = v16 + v15;
    v4 = v21 + v17;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v5 = v21 + v17;
    v4 = v5 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v4 = v16 + v15;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    *(v29) = v1;
    return 0;
}
