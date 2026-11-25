extern void g_40b020;

int VM_1()
{
    unsigned short v0;  // [bp-0x3400], Other Possible Types: unsigned long long *, unsigned long, unsigned short *, unsigned int, char *
    unsigned long v1;  // [bp-0x33f8], Other Possible Types: unsigned long long, unsigned short *, unsigned long long *, char, char *
    unsigned long v2;  // [bp-0x33f0], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *
    unsigned long v3;  // [bp-0x33e8], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x33e0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x33d8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x33d0]
    unsigned long long *v7;  // [bp-0x33c8], Other Possible Types: unsigned long long, unsigned long
    unsigned long long v8;  // [bp-0x33c0]
    char v9;  // [bp-0x3308]
    unsigned int v10;  // [bp-0x68]
    unsigned int v11;  // [bp-0x64]
    unsigned long v12;  // [bp-0x60]
    unsigned long long v13;  // [bp-0x58]
    unsigned long v14;  // [bp-0x50]
    unsigned long v15;  // [bp-0x48]
    unsigned long v16;  // [bp-0x40]
    unsigned long v17;  // [bp-0x38]
    unsigned long v18;  // [bp-0x30]
    unsigned long long v19;  // [bp-0x28]
    unsigned int v20;  // [bp-0x20]
    unsigned short v21;  // [bp-0x1c]
    unsigned short v22;  // [bp-0x12]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    memcpy(&v9, &g_40b020, 12944);
    v1 = 232920624 + *(v24);
    *((unsigned long *)&v10) = v1;
    v1 = *(v24) * 253285877;
    v12 = v1;
    v2 = v1 & 662781101;
    v1 = *(v24) * v2;
    v13 = v1;
    v4 = *((long long *)&v10) >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v24) >> ((char)v1 & 63);
    v4 = *((long long *)&v10) >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = *(v24) << ((char)v2 & 63);
    v1 |= v2;
    v14 = v1;
    v1 = 435391900 + *(v24);
    v15 = v1;
    v1 = 6521307 + v12;
    v1 += 953038289;
    v2 = 427867332 + *(v24);
    v1 += v2;
    v16 = v1;
    v4 = v13 * 0x8000000000000;
    v5 = v13 >> 13;
    v4 |= v5;
    v3 = v4 >> 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = 406384213 >> ((char)v1 & 63);
    v5 = v16 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = *(v24) >> ((char)v2 & 63);
    v5 = v16 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = *(v24) << ((char)v3 & 63);
    v2 |= v3;
    v1 += v2;
    v17 = v1;
    v2 = 321576545 * v12;
    v1 = *(v24) * v2;
    v18 = v1;
    v19 = 1;
    while (true)
    {
        v0 = v19 < 6;
        if (!v0)
            break;
        v1 = -1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v10;
        v5 = 2 + v19;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v10;
        v4 = *(v4);
        v3 = v4 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v3 = 2 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        *(v0) = v1;
        v1 = 2 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v10;
        v2 = 2 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v3 = v19 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 -= v2;
        *(v0) = v1;
        v4 = -1 + v19;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v10;
        v3 = *(v3);
        v5 = 2 + v19;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v10;
        v4 = *(v4);
        v3 &= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v13;
        v13 = v1;
        v20 = v10;
        v10 = (&v10)[1];
        v11 = v20;
        v2 = -1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v21 = v0;
        v2 = -1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = -1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = -1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 2 + v2;
        *(v1) = v21;
        v1 = 2 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v10;
        v2 = 2 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v3 = v19 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v2 = 2 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v3 = 2 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 7 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v10;
        v5 = v19 * 8;
        v4 = v5;
        v4 += (char *)&v10;
        v4 = *(v4);
        v3 = v15 * v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = -1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 2 + v1;
        v0 = *(v0);
        v22 = v0;
        v2 = 2 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v10;
        v0 = *(v1);
        v3 = 2 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 2 + v2;
        *(v1) = v0;
        v3 = 2 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v22;
        v2 = 2 + v19;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v10;
        v0 = *(v1);
        v22 = v0;
        v2 = 2 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = 2 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v0;
        v3 = 2 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v22;
        v1 = -1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v10;
        v8 = v19 * 8;
        v7 = v8;
        v7 += (char *)&v10;
        v7 = *(v7);
        v6 = v7 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v5 = v19 * 8;
        v4 = v5;
        v4 += (char *)&v10;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v8 = v19 * 8;
        v7 = v8;
        v7 += (char *)&v10;
        v7 = *(v7);
        v6 = v7 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v6 = v19 * 8;
        v5 = v6;
        v5 += (char *)&v10;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v3 = -1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v19;
        v19 = v1;
    }
    v1 = v15 - v16;
    v2 = v18 ^ v17;
    v1 -= v2;
    v2 = *((long long *)&v10) - v12;
    v3 = v14 + v13;
    v2 -= v3;
    v1 |= v2;
    *(v25) = v1;
    return 0;
}
