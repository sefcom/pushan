int VM_1()
{
    unsigned long v0;  // [bp-0x180], Other Possible Types: unsigned long long, char, unsigned short, unsigned int, unsigned short *, char *, unsigned long long *
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *, unsigned short *, char *
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v6;  // [bp-0x76]
    unsigned long long v7;  // [bp-0x70]
    unsigned long v8;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long long
    unsigned short v9;  // [bp-0x66]
    unsigned short v10;  // [bp-0x64]
    unsigned short v11;  // [bp-0x62]
    unsigned long long v12;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned short v13;  // [bp-0x5c], Other Possible Types: unsigned int
    unsigned short v14;  // [bp-0x5a]
    unsigned long v15;  // [bp-0x58], Other Possible Types: unsigned short, unsigned long long
    unsigned long long v16;  // [bp-0x50]
    unsigned long v17;  // [bp-0x48], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0x42]
    unsigned long long v19;  // [bp-0x40], Other Possible Types: unsigned long, char
    char v20;  // [bp-0x3f]
    char v21;  // [bp-0x3e]
    char v22;  // [bp-0x3c]
    char v23;  // [bp-0x39]
    unsigned long long v24;  // [bp-0x36]
    unsigned short v25;  // [bp-0x2e]
    unsigned short v26;  // [bp-0x2c]
    char v27;  // [bp-0x2a]
    unsigned int v28;  // [bp-0x26]
    unsigned short v29;  // [bp-0x20]
    char v30;  // [bp-0x1e]
    unsigned short v31;  // [bp-0x18]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    v5 = -226490406 & 817983034 + *(v33);
    v7 = (*(v33) >> 55 | *(v33) * 0x200) >> ((char)(1 | 7 & 514672031 - (-226490406 & 817983034 + *(v33))) & 63);
    v8 = *(v33) * ((-226490406 & 817983034 + *(v33)) + 775294426);
    v12 = (44254550 & *(v33) * ((-226490406 & 817983034 + *(v33)) + 775294426)) + *(v33);
    v15 = 1020196719 + *(v33);
    v17 = 124235793 * (*(v33) - *(v33) * ((-226490406 & 817983034 + *(v33)) + 775294426)) + (44254550 & *(v33) * ((-226490406 & 817983034 + *(v33)) + 775294426)) + *(v33) + 1020196719 + *(v33) + *(v33);
    v16 = (15 & ((*(v33) >> 55 | *(v33) * 0x200) >> ((char)(1 | 7 & 514672031 - (-226490406 & 817983034 + *(v33))) & 63)) * ((*(v33) >> 55 | *(v33) * 0x200) >> ((char)(1 | 7 & 514672031 - (-226490406 & 817983034 + *(v33))) & 63))) * 4 | *(v33) - *(v33) * ((-226490406 & 817983034 + *(v33)) + 775294426);
    v19 = ((15 & ((*(v33) >> 55 | *(v33) * 0x200) >> ((char)(1 | 7 & 514672031 - (-226490406 & 817983034 + *(v33))) & 63)) * ((*(v33) >> 55 | *(v33) * 0x200) >> ((char)(1 | 7 & 514672031 - (-226490406 & 817983034 + *(v33))) & 63))) * 4 | *(v33) - *(v33) * ((-226490406 & 817983034 + *(v33)) + 775294426)) - ((44254550 & *(v33) * ((-226490406 & 817983034 + *(v33)) + 775294426)) + *(v33));
    v24 = 1;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v0 = 1 + v24;
        v0 *= 8;
        v0 += (char *)&v5;
        v0 = *(v0);
        v2 = 1 + v24;
        v2 *= 8;
        v2 += (char *)&v5;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v1 = 1 + v24;
        v1 *= 8;
        v1 += &v5;
        *(v1) = v0;
        v1 = 1 + v24;
        v1 *= 8;
        v1 += &v5;
        v1 = *(v1);
        v0 = v1 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v1 = v24 * 8;
        v1 += &v5;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v2 = 1 + v24;
        v2 *= 8;
        v2 += (char *)&v5;
        v2 = *(v2);
        v1 = v2 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v2 = v24 * 8;
        v2 += (char *)&v5;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v1 = 1 + v24;
        v1 *= 8;
        v1 += &v5;
        *(v1) = v0;
        v0 = -1 + v24;
        v0 *= 8;
        v0 += (char *)&v5;
        v0 = *(v0);
        v2 = v17 + v12;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v1 = -1 + v24;
        v1 *= 8;
        v1 += &v5;
        *(v1) = v0;
        v0 = 2 + v24;
        v24 = v0;
    }
    v2 = 31 & v7;
    v1 = v2 * 16;
    v0 = v1 | v15;
    v15 = v0;
    v25 = *((short *)((char *)&v5 + 2));
    v6 = v5;
    v5 = v25;
    v2 = v7 + v8;
    v2 = 31 & v2;
    v1 = v2 * 16;
    v0 = v1 | v19;
    v19 = v0;
    v24 = 1;
    while (true)
    {
        v0 = v24 < 6;
        if (!v0)
            break;
        v2 = 31 & v12;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v1 = -1 + v24;
        v1 *= 8;
        v1 += &v5;
        v1 = *(v1);
        v0 = v1 >> 2;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v1 = v24 * 8;
        v1 += &v5;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v2 = -1 + v24;
        v2 *= 8;
        v2 += (char *)&v5;
        v2 = *(v2);
        v1 = v2 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v2 = v24 * 8;
        v2 += (char *)&v5;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v1 = v24 * 8;
        v1 += &v5;
        *(v1) = v0;
        v0 = v19 - v16;
        v19 = v0;
        v0 = -1 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v5;
        v0 = 6 + v0;
        v0 = *(v0);
        v26 = v0;
        v0 = -1 + v24;
        v0 *= 8;
        v0 += (char *)&v5;
        v0 = *(v0);
        v1 = -1 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v5;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = -1 + v24;
        v1 *= 8;
        v1 += &v5;
        *(v1) = v26;
        v0 = -1 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v5;
        v0 = 4 + v0;
        v0 = *(v0);
        v27 = v0;
        v0 = -1 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v5;
        v0 = 6 + v0;
        v0 = *(v0);
        v1 = -1 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v5;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = -1 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v5;
        v1 = 6 + v1;
        *(v1) = v27;
        v0 = 2 + v24;
        v24 = v0;
    }
    v0 = v12 + v8;
    v1 = v7 & v5;
    v0 += v1;
    v2 = 15 & v19;
    v2 = 1 | v2;
    v2 = v17 << ((char)v2 & 63);
    v3 = 15 & v19;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v17 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v15 * v16;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 < v0;
    if (v0)
    {
        v28 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v13 = v28;
        v2 = 7 & v5;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v12);
        v12 = v0;
        v2 = 31 & v19;
        v1 = v2 * 8;
        v0 = v1 | v19;
        v19 = v0;
        v2 = v17 ^ v15;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v8;
        v8 = v0;
        v2 = 15 & v12;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = *((char *)&v19 + 2);
        v21 = v19;
        v19 = *((char *)&v19 + 4);
        v22 = v0;
        v0 = v8 | v17;
        v15 = v0;
        v2 = 15 & v5;
        v1 = v2 * 8;
        v0 = v1 | v16;
        v16 = v0;
        v2 = v19 + v15;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v2 = v8 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v7 << ((char)v2 & 63);
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v7 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v19 * v19;
        v8 = v0;
        v0 = v5 + v5;
        v17 = v0;
        v2 = 31 & v16;
        v1 = v2 * 16;
        v0 = v1 | v19;
        v19 = v0;
        v29 = *((short *)((char *)&v12 + 6));
        v14 = *((short *)((char *)&v12 + 4));
        v13 = v29;
        v30 = *((char *)&v19 + 7);
        v23 = *((char *)&v19 + 1);
        v20 = v30;
        v0 = v8 | v19;
        v15 = v0;
        v2 = v8 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v16 << ((char)v2 & 63);
        v3 = v8 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v16 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v2 = 63 & v19;
        v1 = v2 * 16;
        v0 = v1 | v5;
        v0 += v8;
        v8 = v0;
        v2 = v17 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = v19 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v16;
        v16 = v0;
        v0 = v12 ^ v7;
        v5 = v0;
        v15 = *((short *)((char *)&v15 + 6));
    }
    v0 = v17 ^ v15;
    v19 = v0;
    v0 = *((short *)((char *)&v17 + 6));
    v18 = v17;
    v17 = v0;
    v31 = *((short *)((char *)&v8 + 4));
    v10 = *((short *)((char *)&v8 + 2));
    v9 = v31;
    v31 = v8;
    v8 = *((short *)((char *)&v8 + 6));
    v11 = v31;
    v2 = 31 & *((long long *)&v8);
    v1 = v2 * 8;
    v0 = v1 | v7;
    v7 = v0;
    v2 = v16 & v12;
    v2 = 7 & v2;
    v1 = v2 * 4;
    v0 = v1 | v12;
    v12 = v0;
    v0 = v19 >> 1;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v17 >> ((char)v0 & 63);
    v1 = v19 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v17 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v16 ^ v15;
    v0 += v1;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v2 = v12 + v8;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v7 | v5;
    v1 = v2 >> ((char)v1 & 63);
    v3 = v12 + v8;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v7 | v5;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v1 = v19 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v17 >> ((char)v1 & 63);
    v2 = v19 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v17 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v16 ^ v15;
    v1 += v2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v3 = v12 + v8;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v3 = v7 | v5;
    v2 = v3 >> ((char)v2 & 63);
    v4 = v12 + v8;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v4 = v7 | v5;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v34) = v0;
    return 0;
}
