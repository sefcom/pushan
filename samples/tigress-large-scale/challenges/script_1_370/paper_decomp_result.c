extern void g_40b020;

int VM_1()
{
    unsigned long v0;  // [bp-0x3c00], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *, unsigned int
    unsigned long long v1;  // [bp-0x3bf8], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int, unsigned int *
    unsigned long long v2;  // [bp-0x3bf0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x3be8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x3be0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x3bd8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x3bd0]
    char v7;  // [bp-0x3b08]
    unsigned long long v8;  // [bp-0x68]
    unsigned long v9;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long v10;  // [bp-0x58]
    unsigned long v11;  // [bp-0x50]
    unsigned long v12;  // [bp-0x48]
    unsigned long long v13;  // [bp-0x40]
    unsigned long long v14;  // [bp-0x38]
    unsigned long long v15;  // [bp-0x30]
    void* v16;  // [bp-0x24]
    unsigned int v17;  // [bp-0x1c]
    unsigned long long *v19;  // rdi
    unsigned long long *v20;  // rsi

    memcpy(&v7, &g_40b020, 14992);
    v0 = 192862811 & *(v19);
    v8 = v0;
    v0 = *(v19) >> 1;
    v1 = *(v19) * 0x8000000000000000;
    v0 = v1 | v0;
    v1 = v8 * 733738872;
    v0 = v1 + v0;
    v9 = v0;
    v0 = *(v19) * 483434183;
    v10 = v0;
    v0 = 144058080 ^ *(v19);
    v2 = v10 | v9;
    v1 = v8 - v2;
    v0 = v1 + v0;
    v11 = v0;
    v0 = *(v19) * 128;
    v0 *= 849152903;
    v12 = v0;
    v2 = v9 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 434509938 << ((char)v2 & 63);
    v0 = v1 | *(v19);
    v13 = v0;
    v0 = 554836683 & *(v19);
    v1 = v12 * 128;
    v2 = v12 >> 57;
    v1 = v2 | v1;
    v0 = v1 | v0;
    v14 = v0;
    v0 = v13 + v12;
    v15 = v0;
    v0 = v15 + v15;
    v8 = v0;
    v16 = 0;
    while (true)
    {
        v0 = v16 < 6;
        if (!v0)
            break;
        v0 = v16 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v1 = 2 + v16;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v1 = v16 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v3 = v16 * 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v8 << ((char)v2 & 63);
        v4 = v16 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v8 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v9 + v14;
        v1 = 2 + v16;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v0 = 2 + v16;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v1 = 2 + v16;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v2 = 2 + v16;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = 2 + v16;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v0 = v16 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v1 = v16 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 = v14 + v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = v16 * 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v0 = 2 + v16;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v1 = v14 * 2;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = 2 + v16;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v1 = 15 & v8;
        v1 *= 8;
        v0 = v1 | v15;
        v15 = v0;
        v1 = 2 + v16;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v17 = v1;
        v0 = 2 + v16;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v1 = 2 + v16;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 2 + v16;
        v0 *= 8;
        v0 += &v8;
        *(v0) = v17;
        v0 = 2 + v16;
        v16 = v0;
    }
    v1 = v11 + v14;
    v1 = 15 & v1;
    v1 *= 8;
    v0 = v1 | v9;
    v9 = v0;
    v1 = 63 & v0;
    v1 *= 16;
    v0 = v1 | v8;
    v8 = v0;
    v1 = v8 >> 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v9 >> ((char)v1 & 63);
    v1 = 63 & v1;
    v1 *= 16;
    v0 = v1 | v14;
    v14 = v0;
    v0 = v12 | v0;
    v9 = v0;
    v1 = 15 & v8;
    v1 *= 8;
    v0 = v1 | v13;
    v13 = v0;
    v0 = v9 & v8;
    v2 = v11 + v10;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = v13 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v12 >> ((char)v2 & 63);
    v5 = v13 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v12 << ((char)v4 & 63);
    v2 = v3 | v2;
    v4 = v15 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v14 << ((char)v4 & 63);
    v5 = v15 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v14 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 -= v3;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = v13 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v12 >> ((char)v3 & 63);
    v6 = v13 >> 1;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v12 << ((char)v5 & 63);
    v3 = v4 | v3;
    v5 = v15 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = v14 << ((char)v5 & 63);
    v6 = v15 >> 1;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v5 = v14 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 -= v4;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v9 & v8;
    v4 = v11 + v10;
    v3 = v4 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v20) = v0;
    return 0;
}
