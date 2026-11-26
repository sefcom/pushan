extern void g_40d020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x48b0], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x48a8], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x48a0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x4898], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x4890]
    unsigned long long v5;  // [bp-0x4888]
    char v6;  // [bp-0x47b8]
    unsigned long long v7;  // [bp-0x68]
    unsigned long long v8;  // [bp-0x60]
    unsigned short v9;  // [bp-0x58], Other Possible Types: unsigned long, unsigned long long
    unsigned short v10;  // [bp-0x56]
    unsigned short v11;  // [bp-0x54]
    unsigned short v12;  // [bp-0x52]
    unsigned long long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    char v15;  // [bp-0x43]
    char v16;  // [bp-0x42]
    unsigned long long v17;  // [bp-0x40]
    unsigned short v18;  // [bp-0x3e]
    unsigned short v19;  // [bp-0x3c]
    unsigned short v20;  // [bp-0x3a]
    unsigned long long v21;  // [bp-0x38], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x36]
    unsigned short v23;  // [bp-0x32]
    unsigned long long v24;  // [bp-0x30]
    unsigned short v25;  // [bp-0x28]
    unsigned short v26;  // [bp-0x24]
    char v27;  // [bp-0x22]
    unsigned short v28;  // [bp-0x20]
    unsigned long long *v30;  // rdi
    unsigned long long *v31;  // rsi

    memcpy(&v6, &g_40d020, 18232);
    v0 = *(v30) * 0x80000000000000;
    v1 = *(v30) >> 9;
    v0 |= v1;
    v0 *= 1231817538;
    v7 = v0;
    v1 = 1050208277 & *(v30);
    v0 = v1 * 0x8000000000000;
    v2 = 1050208277 & *(v30);
    v1 = v2 >> 13;
    v0 |= v1;
    v8 = v0;
    v0 = *(v30) >> 7;
    v9 = v0;
    v2 = v7 >> 1;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = v9 >> ((char)v0 & 63);
    v0 |= *(v30);
    v13 = v0;
    v0 = v8 >> 55;
    v1 = v8 * 0x200;
    v0 |= v1;
    v1 = 134944884 + *(v30);
    v0 ^= v1;
    v14 = v0;
    v0 = *(v30) * 0x8000000000000000;
    v1 = *(v30) >> 1;
    v0 |= v1;
    v17 = v0;
    v0 = v13 & 753785706;
    v1 = *(v30) - v9;
    v0 = v1 - v0;
    v21 = v0;
    v1 = *(v30) * 0x2000000000000000;
    v2 = *(v30) >> 3;
    v1 |= v2;
    v0 = v1 * 0x80000000000000;
    v2 = *(v30) * 0x2000000000000000;
    v3 = *(v30) >> 3;
    v2 |= v3;
    v1 = v2 >> 9;
    v0 |= v1;
    v24 = v0;
    v0 = v8 + v7;
    v1 = v13 + v9;
    v0 = v1 + v0;
    v3 = v17 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v14 >> ((char)v1 & 63);
    v4 = v17 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v14 << ((char)v2 & 63);
    v1 |= v2;
    v4 = v24 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v21 << ((char)v2 & 63);
    v5 = v24 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v21 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 + v1;
    v0 = v0 == v1;
    if (v0)
    {
        v1 = 31 & v21;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v25 = v21;
        v21 = *((short *)((char *)&v21 + 6));
        v23 = v25;
        v0 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v0;
        v2 = v21 >> 3;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v21 >> ((char)v0 & 63);
        v3 = v21 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v21 << ((char)v1 & 63);
        v0 |= v1;
        v8 = v0;
        v0 = *((short *)((char *)&v9 + 2));
        v10 = v9;
        v9 = v0;
        v1 = 63 & v17;
        v0 = v1 * 16;
        v0 |= v24;
        v24 = v0;
        v26 = *((short *)((char *)&v17 + 2));
        v18 = *((short *)((char *)&v17 + 4));
        v19 = v26;
        v26 = *((short *)((char *)&v17 + 6));
        v20 = v18;
        v18 = v26;
        v2 = v14 - v21;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v21;
        v21 = v0;
        v4 = v8 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v8 >> ((char)v2 & 63);
        v5 = v8 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v8 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v7;
        v7 = v0;
        v27 = *((char *)&v14 + 5);
        v15 = *((char *)&v14 + 6);
        v16 = v27;
        v4 = v17 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v24 << ((char)v2 & 63);
        v5 = v17 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v24 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v17;
        v17 = v0;
        v1 = 31 & v24;
        v0 = v1 * 16;
        v0 |= v7;
        v7 = v0;
        v1 = 7 & v17;
    }
    else
    {
        v28 = *((short *)((char *)&v9 + 4));
        v11 = *((short *)((char *)&v9 + 2));
        v10 = v28;
        v0 = *((short *)((char *)&v9 + 6));
        v12 = v9;
        v9 = v0;
        v4 = *((long long *)&v9) >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v17 >> ((char)v2 & 63);
        v5 = *((long long *)&v9) >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v17 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v24;
        v24 = v0;
        v1 = 15 & v7;
    }
    v0 = v1 * 4;
    v0 |= v24;
    v24 = v0;
    v0 = v8 + v7;
    v1 = v13 | v9;
    v0 = v1 + v0;
    v3 = v24 | v21;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v17 + v14;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v24 | v21;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v17 + v14;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 + v0;
    *(v31) = v0;
    return 0;
}
