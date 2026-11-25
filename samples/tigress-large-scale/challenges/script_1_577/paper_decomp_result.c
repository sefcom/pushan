extern void g_409020;

int VM_1()
{
    unsigned long v0;  // [bp-0x2970], Other Possible Types: unsigned long long *, char *, unsigned int
    unsigned long v1;  // [bp-0x2968], Other Possible Types: unsigned long long, char, char *, unsigned long long *
    unsigned long long v2;  // [bp-0x2960], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x2958], Other Possible Types: unsigned long
    unsigned long v4;  // [bp-0x2950], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v5;  // [bp-0x2948], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x2940], Other Possible Types: unsigned long long *, unsigned long long
    char v7;  // [bp-0x2878]
    unsigned long long v8;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x60]
    unsigned long long v10;  // [bp-0x58]
    unsigned long v11;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned long v12;  // [bp-0x48]
    unsigned long long v13;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned long long v14;  // [bp-0x38]
    unsigned long long v15;  // [bp-0x30]
    unsigned long long v16;  // [bp-0x28]
    char v17;  // [bp-0x20]
    unsigned long long *v19;  // rdi
    unsigned long long *v20;  // rsi

    memcpy(&v7, &g_409020, 0x2800);
    v1 = *(v19) * 826248613;
    v1 -= -656442537567469506;
    v8 = v1;
    v2 = 261362117 | v1;
    v1 = v2 | *(v19);
    v9 = v1;
    v2 = v1 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = 266984578 << ((char)v2 & 63);
    v1 = v2 | *(v19);
    v10 = v1;
    v1 = *(v19) - v1;
    v11 = v1;
    v1 = v8 >> 15;
    v2 = v8 * 0x2000000000000;
    v1 = v2 | v1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = 15 & v11;
    v2 = 1 | v2;
    v2 = *(v19) << ((char)v2 & 63);
    v4 = 15 & v11;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = *(v19) >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v12 = v1;
    v1 = *(v19) - 17523412;
    v3 = v10 * 0x8000;
    v4 = v10 >> 49;
    v3 = v4 | v3;
    v2 = v3 | v11;
    v1 *= v2;
    v13 = v1;
    v1 = v9 & *(v19);
    v14 = v1;
    v1 = 740278770 | *(v19);
    v1 = 213313722 & v1;
    v15 = v1;
    v16 = 1;
    while (true)
    {
        v0 = v16 < 7;
        if (!v0)
            break;
        v0 = 1 + v16;
        v0 *= 8;
        v0 += (char *)&v8;
        v1 = 1 + v16;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v2 = v16 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v16;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 7 + v1;
        v1 = *(v1);
        v17 = v1;
        v0 = 1 + v16;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 7 + v0;
        v1 = 1 + v16;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v16;
        v0 *= 8;
        v0 += (char *)&v8;
        *(v0) = v17;
        v0 = -1 + v16;
        v0 *= 8;
        v0 += (char *)&v8;
        v1 = -1 + v16;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = 1 + v16;
        v4 *= 8;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v4 = -1 + v16;
        v4 *= 8;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v6 = 1 + v16;
        v6 *= 8;
        v6 += (char *)&v8;
        v6 = *(v6);
        v5 = v6 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v5 = -1 + v16;
        v5 *= 8;
        v5 += (char *)&v8;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v16;
        v16 = v1;
    }
    v1 = v13 * 0x800;
    v2 = v13 >> 53;
    v1 = v2 | v1;
    v13 = v1;
    v3 = 31 & v12;
    v2 = v3 * 16;
    v1 = v2 | v8;
    v8 = v1;
    v3 = v10 | v15;
    v3 = 7 & v3;
    v2 = v3 * 4;
    v1 = v2 | v11;
    v11 = v1;
    v2 = v13 + v12;
    v3 = v15 | v14;
    v2 = v3 + v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v3 = v11 | v10;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v3 = v9 & v8;
    v2 = v3 << ((char)v2 & 63);
    v5 = v11 | v10;
    v4 = v5 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v4 = v9 & v8;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v13 + v12;
    v5 = v15 | v14;
    v4 = v5 + v4;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v4 = v11 | v10;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v4 = v9 & v8;
    v3 = v4 << ((char)v3 & 63);
    v6 = v11 | v10;
    v5 = v6 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v5 = v9 & v8;
    v4 = v5 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    *(v20) = v1;
    return 0;
}
