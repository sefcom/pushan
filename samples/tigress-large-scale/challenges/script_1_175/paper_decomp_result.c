extern void g_410020;

int VM_1()
{
    unsigned long v0;  // [bp-0x5d50], Other Possible Types: char, unsigned long long, unsigned int
    unsigned long long v1;  // [bp-0x5d48], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x5d40], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x5d38], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x5d30], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x5d28], Other Possible Types: unsigned long
    char v6;  // [bp-0x5c58]
    unsigned long long v7;  // [bp-0x78]
    unsigned long v8;  // [bp-0x70], Other Possible Types: unsigned int, unsigned long long
    unsigned short v9;  // [bp-0x6e]
    unsigned short v10;  // [bp-0x6c], Other Possible Types: unsigned int
    unsigned short v11;  // [bp-0x6a]
    unsigned int v12;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned short v13;  // [bp-0x66]
    unsigned int v14;  // [bp-0x64], Other Possible Types: unsigned short
    unsigned short v15;  // [bp-0x62]
    unsigned long v16;  // [bp-0x60], Other Possible Types: unsigned long long, char, unsigned short
    unsigned short v17;  // [bp-0x5e]
    unsigned short v18;  // [bp-0x5c]
    char v19;  // [bp-0x5a]
    unsigned long v20;  // [bp-0x58]
    unsigned long v21;  // [bp-0x50]
    unsigned long v22;  // [bp-0x48]
    unsigned long long v23;  // [bp-0x40], Other Possible Types: char
    char v24;  // [bp-0x3f]
    unsigned short v25;  // [bp-0x38]
    unsigned int v26;  // [bp-0x34]
    unsigned short v27;  // [bp-0x30]
    unsigned short v28;  // [bp-0x24]
    unsigned int v29;  // [bp-0x14]
    unsigned long long *v31;  // rdi
    unsigned long long *v32;  // rsi

    memcpy(&v6, &g_410020, 23496);
    v2 = *(v31) >> 9;
    v3 = *(v31) * 0x80000000000000;
    v2 = v3 | v2;
    v1 = v2 >> 1;
    v7 = v1;
    v1 = 1057618608 ^ *(v31);
    v8 = v1;
    v1 = 188190179 & *(v31);
    v12 = v1;
    v4 = v1 * 8;
    v3 = v4 + 956392658;
    v2 = v3 >> 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v8 | *(v31);
    v1 = v2 >> ((char)v1 & 63);
    v16 = v1;
    v1 = 15 & v8;
    v1 = 1 | v1;
    v1 = *(v31) << ((char)v1 & 63);
    v2 = 15 & v8;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v31) >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v16 + v12;
    v1 = v2 ^ v1;
    v20 = v1;
    v3 = v1 + v12;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = *(v31) * 2;
    v1 = v2 << ((char)v1 & 63);
    v4 = v20 + v12;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = *(v31) * 2;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v21 = v1;
    v4 = v20 * 405039812;
    v3 = v4 ^ v16;
    v2 = v3 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = *(v31) * 544785225;
    v1 = v2 >> ((char)v1 & 63);
    v22 = v1;
    v4 = v21 >> 4;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = 121640394 << ((char)v3 & 63);
    v2 = v3 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = 450430559 ^ *(v31);
    v1 = v2 << ((char)v1 & 63);
    v5 = v21 >> 4;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = 121640394 << ((char)v4 & 63);
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = 450430559 ^ *(v31);
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v23 = v1;
    v1 = v21 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v20 >> ((char)v0 & 63);
    v2 = v21 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v20 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v22 * v23;
    v0 = v1 + v0;
    v2 = v8 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v7 << ((char)v1 & 63);
    v3 = v8 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v7 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = 7 & v16;
    v2 = 1 | v2;
    v2 = v12 << ((char)v2 & 63);
    v1 = v2 + v1;
    v0 = v0 < v1;
    if (v0)
    {
        v25 = *((short *)((char *)&v8 + 6));
        v11 = *((short *)((char *)&v8 + 4));
        v10 = *((short *)((char *)&v8 + 2));
        v9 = v25;
        v4 = v12 - v8;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v23;
        v23 = v1;
        v3 = 31 & v7;
        v2 = v3 * 8;
        v1 = v2 | v7;
        v7 = v1;
    }
    else
    {
        v3 = 31 & v21;
        v2 = v3 * 16;
        v1 = v2 | v16;
        v16 = v1;
        v3 = 7 & v7;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v26 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v10 = v26;
        v27 = v10;
        v10 = *((short *)((char *)&v10 + 2));
        v11 = v27;
        v0 = *((char *)&v23 + 1);
        v24 = v23;
        v23 = v0;
        v1 = v12 + v23;
        v4 = v12 | v22;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v7 = v1;
        v0 = *((char *)&v16 + 6);
        v19 = v16;
        v16 = v0;
        v5 = v23 >> 1;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v12 << ((char)v4 & 63);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v16;
        v16 = v1;
        v28 = *((short *)((char *)&v16 + 4));
        v18 = *((short *)((char *)&v16 + 2));
        v17 = v16;
        v16 = v28;
        v14 = v12;
        v12 = 0;
        v13 = v14;
        v1 = *((short *)((char *)&v14 + 2));
        v15 = 0;
        v14 = v1;
        v29 = v12;
        v12 = *((int *)&v14);
        v14 = v29;
        v1 = 15 & v7;
        v1 = 1 | v1;
        v1 = v20 << ((char)v1 & 63);
        v2 = 15 & v7;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v20 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v21 = v1;
        v3 = 31 & v1;
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
    }
    v3 = v22 * v23;
    v4 = v20 * v21;
    v3 &= v4;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v16 | v12;
    v4 = v8 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v7 << ((char)v3 & 63);
    v2 = v3 - v2;
    v1 = v2 << ((char)v1 & 63);
    v4 = v22 * v23;
    v5 = v20 * v21;
    v4 &= v5;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v16 | v12;
    v5 = v8 >> 1;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = v7 << ((char)v4 & 63);
    v3 = v4 - v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    *(v32) = v1;
    return 0;
}
