int VM_1()
{
    unsigned long long *v0;  // [bp-0x180], Other Possible Types: unsigned int *, unsigned short *, unsigned short, unsigned int
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned int, unsigned int *, unsigned short *, unsigned long long *
    unsigned long v2;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *, unsigned int *
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v4;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x158], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0x150], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x78]
    unsigned long v8;  // [bp-0x70]
    unsigned short v9;  // [bp-0x6e]
    unsigned short v10;  // [bp-0x6a]
    unsigned long long v11;  // [bp-0x68]
    unsigned long long v12;  // [bp-0x60]
    unsigned long v13;  // [bp-0x58]
    char v14;  // [bp-0x57]
    char v15;  // [bp-0x56]
    char v16;  // [bp-0x52]
    unsigned long v17;  // [bp-0x50]
    unsigned long long v18;  // [bp-0x48]
    unsigned long v19;  // [bp-0x40]
    char v20;  // [bp-0x38]
    unsigned short v21;  // [bp-0x36]
    unsigned long long v22;  // [bp-0x30]
    unsigned int v23;  // [bp-0x1e]
    char v24;  // [bp-0x1a]
    unsigned short v25;  // [bp-0x18]
    unsigned long long *v27;  // rdi
    unsigned long v28;  // rsi

    v7 = 519113926 + *(v27);
    v8 = *(v27) * 306929546464058349;
    v11 = 364741722 & 519113926 + *(v27) | *(v27) * 0x2000000000000 | *(v27) >> 15;
    v12 = *(v27) * 410581031804775384151170312 | 360001006 | *(v27);
    v13 = *(v27) - (*(v27) * 410581031804775384151170312 | 360001006 | *(v27) | 519113926 + *(v27));
    v17 = (395806139 + *(v27)) * 0x8000000000000 | 395806139 + *(v27) >> 13;
    v18 = 22815773 + *(v27) >> 1;
    v19 = (22815773 + *(v27) >> 1) + *(v27) >> ((char)(64 - (1 | 15 & (*(v27) * 410581031804775384151170312 | 360001006 | *(v27) | 519113926 + *(v27)) >> 1)) & 63) | (22815773 + *(v27) >> 1) + *(v27) << ((char)(1 | 15 & (*(v27) * 410581031804775384151170312 | 360001006 | *(v27) | 519113926 + *(v27)) >> 1) & 63);
    v20 = *((char *)&v13 + 6);
    v16 = *((char *)&v13 + 1);
    v14 = v20;
    v21 = *((short *)((char *)&v8 + 2));
    v9 = *((short *)((char *)&v8 + 6));
    v10 = v21;
    v22 = 1;
    while (true)
    {
        v0 = v22 < 7;
        if (!v0)
            break;
        v2 = -1 + v22;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v5 = v22 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = v22 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v6 = v22 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = v22 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v4 = v22 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v1 = *(v2);
        v23 = v1;
        v3 = v22 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = v1;
        v4 = v22 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v22 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v23;
        v4 = v22 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v23 = v1;
        v3 = v22 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v4 = v22 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v22 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v23;
        v2 = 1 + v22;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v2 = v17 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = -1 + v22;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = v17 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = -1 + v22;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v24 = v16;
        v16 = *((char *)&v13 + 2);
        v15 = v24;
        v2 = 1 + v22;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v4 = v22 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v5 = 1 + v22;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 += (char *)v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v4 = 1 + v22;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v22;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v5 = 1 + v22;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v8 + v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v4 = 1 + v22;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v22;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 2 + v1;
        v0 = *(v0);
        v25 = v0;
        v3 = -1 + v22;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = -1 + v22;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = -1 + v22;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v25;
        v2 = -1 + v22;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v4 = v22 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 += v19;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v4 = -1 + v22;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = -1 + v22;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v12;
        v12 = v1;
        v2 = v22 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v6 = v22 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v5 = -1 + v22;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v4 = v22 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v22;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v3 = 1 + v22;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = v8 - v1;
        *(v0) = v1;
        v5 = 1 + v22;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = 1 + v22;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v6 = 1 + v22;
        v6 *= 8;
        v5 = v6;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 1 + v22;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v19 = v1;
        v1 = 2 + v22;
        v22 = v1;
    }
    v0 = v28;
    v1 = v8 + v7;
    v2 = v11 - v12;
    v1 *= v2;
    v3 = v19 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v18 >> ((char)v2 & 63);
    v4 = v19 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v18 << ((char)v3 & 63);
    v2 |= v3;
    v3 = v17 + v13;
    v2 += (char *)v3;
    v1 = v2 & v1;
    *(v0) = v1;
    return 0;
}
