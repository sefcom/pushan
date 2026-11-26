extern void g_40d020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x4a40], Other Possible Types: char *, unsigned int, unsigned int *
    unsigned long v1;  // [bp-0x4a38], Other Possible Types: unsigned long long, char, char *, void*, unsigned int *, unsigned long long *, unsigned short
    unsigned long v2;  // [bp-0x4a30], Other Possible Types: unsigned long long, unsigned long long *, void*, char *, unsigned int *
    unsigned long v3;  // [bp-0x4a28], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x4a20], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x4a18], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0x4a10], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x4a08], Other Possible Types: unsigned long, unsigned short
    unsigned long long v8;  // [bp-0x4a00], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x49f8], Other Possible Types: unsigned long long
    char v10;  // [bp-0x4948]
    unsigned long long v11;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long v12;  // [bp-0x70]
    char v13;  // [bp-0x6f]
    char v14;  // [bp-0x6a]
    unsigned long long v15;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v16;  // [bp-0x60]
    unsigned long v17;  // [bp-0x58]
    unsigned long long v18;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v19;  // [bp-0x4c]
    unsigned short v20;  // [bp-0x48]
    unsigned short v21;  // [bp-0x46]
    unsigned short v22;  // [bp-0x44]
    unsigned long v23;  // [bp-0x40]
    void* v24;  // [bp-0x38]
    unsigned short v25;  // [bp-0x30]
    char v26;  // [bp-0x2e]
    unsigned int v27;  // [bp-0x2a]
    char v28;  // [bp-0x26]
    char v29;  // [bp-0x1e]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    memcpy(&v10, &g_40d020, 18616);
    v2 = *(v31) * 999749830;
    v1 = 695150306 + v2;
    v11 = v1;
    v1 = *(v31) * 0x8000000000000;
    v2 = *(v31) >> 13;
    v1 |= v2;
    v12 = v1;
    v1 = v11 | *(v31);
    v6 = v12 * 89743928;
    v5 = v6 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 573515492 << ((char)v3 & 63);
    v1 *= v3;
    v15 = v1;
    v5 = v1 >> 1;
    v3 = v5 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = *(v31) >> ((char)v1 & 63);
    v16 = v1;
    v1 = *(v31) - 1306814377;
    v17 = v1;
    v1 *= 0x80000000000000;
    v2 = v17 >> 9;
    v1 |= v2;
    v2 = *(v31) >> 49;
    v3 = *(v31) * 0x8000;
    v2 |= v3;
    *((unsigned long long *)&v1) = v1 + v2;
    *((long long *)&v20) = *((long long *)&v1);
    v2 = 668841218 + *(v31);
    v1 = 15064182 + v2;
    v23 = v1;
    v2 = 7 & v1;
    v1 = v2 * 4;
    v1 |= v15;
    v15 = v1;
    v2 = 63 & v16;
    v1 = v2 * 16;
    v1 |= v11;
    v11 = v1;
    v3 = v23 * v17;
    v2 = 31 & v3;
    v1 = v2 * 8;
    v1 |= v11;
    v11 = v1;
    v1 = v12 - v1;
    v18 = v1;
    v24 = 0;
    while (true)
    {
        v0 = v24 < 6;
        if (!v0)
            break;
        v2 = v24 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = v24 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v3 *= v18;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v4 = v24 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v25 = (&v20)[1];
        v21 = (&v20)[2];
        v22 = v25;
        v2 = v24 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = v24 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v6 = 2 + v24;
        v6 *= 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v3 *= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v4 = v24 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v24 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v4 = v24 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 2 + v2;
        v1 = *(v1);
        v26 = v1;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 2 + v1;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        *(v0) = v26;
        v2 = 2 + v24;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = 2 + v24;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        v0 = *(v1);
        v27 = v0;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v11;
        *(v2) = v0;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        *(v1) = v27;
        v2 = 2 + v24;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v3 = v17 + v16;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 2 + v2;
        v1 = *(v1);
        v28 = v1;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 2 + v1;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v11;
        v1 = *(v2);
        *(v0) = v1;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        *(v1) = v28;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v11;
        v1 = *(v2);
        v28 = v1;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = v1;
        v4 = 2 + v24;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v24;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 2 + v1;
        *(v0) = v28;
        v2 = 2 + v24;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v6 = 2 + v24;
        v6 *= 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v3 = v4 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v23 << ((char)v1 & 63);
        v7 = 2 + v24;
        v7 *= 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v23 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v5 = 2 + v24;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v1 = 2 + v24;
        v24 = v1;
    }
    v0 = *((int *)((char *)&v18 + 4));
    v19 = v18;
    v18 = v0;
    v29 = *((char *)&v12 + 6);
    v14 = *((char *)&v12 + 1);
    v13 = v29;
    v3 = v12 & *((long long *)&v20);
    v2 = 31 & v3;
    v1 = v2 * 16;
    v1 |= v11;
    v11 = v1;
    *((unsigned long *)&v7) = *((long long *)&v20) * v23;
    v6 = *((long long *)&v7) >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v7 = *((long long *)&v18) >> 3;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v5 = v17 << ((char)v5 & 63);
    v4 = v5 >> ((char)v4 & 63);
    *((unsigned long *)&v8) = *((long long *)&v20) * v23;
    v7 = *((long long *)&v8) >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v8 = *((long long *)&v18) >> 3;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v6 = v17 << ((char)v6 & 63);
    v5 = v6 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v15 - v16;
    v5 = v12 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v11 >> ((char)v3 & 63);
    v6 = v12 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v11 << ((char)v4 & 63);
    v3 |= v4;
    v2 += v3;
    v1 = v2 << ((char)v1 & 63);
    *((unsigned long *)&v8) = *((long long *)&v20) * v23;
    v7 = *((long long *)&v8) >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v8 = *((long long *)&v18) >> 3;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v6 = v17 << ((char)v6 & 63);
    v5 = v6 >> ((char)v5 & 63);
    *((unsigned long *)&v9) = *((long long *)&v20) * v23;
    v8 = *((long long *)&v9) >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v9 = *((long long *)&v18) >> 3;
    v8 = 7 & v9;
    v7 = 1 | v8;
    v7 = v17 << ((char)v7 & 63);
    v6 = v7 << ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v15 - v16;
    v6 = v12 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v11 >> ((char)v4 & 63);
    v7 = v12 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v11 << ((char)v5 & 63);
    v4 |= v5;
    v3 += v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v32) = v1;
    return 0;
}
