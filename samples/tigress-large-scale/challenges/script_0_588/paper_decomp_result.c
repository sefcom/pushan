int VM_1()
{
    unsigned short v0;  // [bp-0x180], Other Possible Types: unsigned long, unsigned int
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long v3;  // [bp-0x168], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x150]
    unsigned long long v7;  // [bp-0x148]
    unsigned long v8;  // [bp-0x78]
    unsigned long v9;  // [bp-0x70]
    unsigned long v10;  // [bp-0x68], Other Possible Types: unsigned int, unsigned long long
    unsigned int v11;  // [bp-0x64]
    unsigned long v12;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned short
    unsigned long v13;  // [bp-0x58]
    unsigned long long v14;  // [bp-0x50]
    unsigned short v15;  // [bp-0x48], Other Possible Types: unsigned long, unsigned long long
    unsigned short v16;  // [bp-0x46]
    unsigned short v17;  // [bp-0x44]
    unsigned short v18;  // [bp-0x42]
    unsigned long v19;  // [bp-0x40], Other Possible Types: unsigned long long
    unsigned short v20;  // [bp-0x34]
    unsigned short v21;  // [bp-0x32]
    unsigned short v22;  // [bp-0x30]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    v8 = (292983394 + *(v24)) * 0x8000000000000000 | 292983394 + *(v24) >> 1;
    v9 = *(v24) - 650470590;
    v10 = *(v24) * 0x80000000000000 | *(v24) >> 9;
    v12 = *(v24) * ((292983394 + *(v24)) * 0x8000000000000000 | 292983394 + *(v24) >> 1);
    v13 = ...;
    v14 = (726259382 | *(v24)) * (*(v24) * ((292983394 + *(v24)) * 0x8000000000000000 | 292983394 + *(v24) >> 1) >> ((char)(1 | 7 & (410353743 ^ *(v24) - 650470590)) & 63));
    v15 = ...;
    v19 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = 15 & v19;
        v2 *= 4;
        v1 = v2 | v12;
        v12 = v1;
        v3 = v8 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v9 << ((char)v2 & 63);
        v3 = v8 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v9 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v8 = v1;
        v3 = v12 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v19 << ((char)v2 & 63);
        v3 = v12 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v19 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v12 = v1;
    }
    v0 = v12 ^ v10;
    v1 = 15 & v9;
    v1 = 1 | v1;
    v1 = v8 >> ((char)v1 & 63);
    v3 = 15 & v9;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v8 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 * v0;
    v1 = v14 + v13;
    v5 = v19 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v15 << ((char)v4 & 63);
    v5 = v19 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v15 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v5 = v19 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v15 << ((char)v4 & 63);
    v5 = v19 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v15 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v14 + v13;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 != v1;
    if (v0)
    {
        v3 = v10 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v10 << ((char)v2 & 63);
        v3 = v10 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v10 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v19 = v1;
        v0 = *((short *)((char *)&v12 + 6));
        v12 = v0;
    }
    else
    {
        v1 = v13 + v13;
        v12 = v1;
        v1 = v15 + v8;
        v20 = v15;
        v0 = *((short *)((char *)&v15 + 2));
        v15 = v0;
        v0 = v20;
        v20 = v0;
        v0 = *((short *)((char *)&v15 + 6));
        v16 = v0;
        v18 = v20;
        v3 = v8 + v15;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        v10 = v1;
        v21 = v0;
        v0 = *((short *)((char *)&v15 + 4));
        v16 = v0;
        v17 = v21;
        v1 = v8 | v1;
        v19 = v1;
        v0 = v20;
        v18 = v15;
        v22 = v0;
        v0 = v16;
        v15 = v0;
        v16 = v22;
        v1 = *((int *)((char *)&v10 + 4));
        v11 = v10;
        v10 = v1;
        v1 = v12 + v19;
        v14 = v1;
        v3 = v1 ^ *((long long *)&v15);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v8;
        v8 = v1;
        v1 = *((long long *)&v15) - v1;
        v13 = v1;
    }
    v1 = v19 | v13;
    v9 = v1;
    v0 = *((short *)((char *)&v15 + 4));
    v17 = v15;
    v15 = v0;
    v3 = v15 + v1;
    v2 = 31 & v3;
    v2 *= 16;
    v1 = v2 | v14;
    v14 = v1;
    v3 = v13 + v9;
    v2 = 15 & v3;
    v2 *= 4;
    v1 = v2 | v19;
    v19 = v1;
    v2 = 31 & v8;
    v2 *= 16;
    v1 = v2 | v12;
    v12 = v1;
    v3 = v14 & v13;
    v2 = 31 & v3;
    v2 *= 8;
    v1 = v2 | v15;
    v15 = v1;
    v3 = 15 & v12;
    v3 = 1 | v3;
    v3 = v10 >> ((char)v3 & 63);
    v5 = 15 & v12;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v10 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v9 ^ v8;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v19 >> 4;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = v15 >> ((char)v4 & 63);
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v3 = v14 + v13;
    v2 = v3 >> ((char)v2 & 63);
    v3 = v14 + v13;
    v7 = v19 >> 4;
    v6 = 7 & v7;
    v6 = 1 | v6;
    v6 = v15 >> ((char)v6 & 63);
    v5 = v6 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v1 = v2 | v1;
    *(v25) = v1;
    return 0;
}
