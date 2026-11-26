extern void g_40c020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x4120], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned long long v1;  // [bp-0x4118], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x4110], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x4108], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x4100], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x40f8]
    char v6;  // [bp-0x4028]
    unsigned long long v7;  // [bp-0x68]
    unsigned long v8;  // [bp-0x60]
    unsigned long long v9;  // [bp-0x58]
    char v10;  // [bp-0x54]
    char v11;  // [bp-0x53]
    unsigned long long v12;  // [bp-0x50]
    unsigned long long v13;  // [bp-0x48], Other Possible Types: unsigned short, unsigned int
    unsigned short v14;  // [bp-0x46]
    unsigned int v15;  // [bp-0x44]
    unsigned short v16;  // [bp-0x42]
    unsigned long long v17;  // [bp-0x40]
    unsigned long long v18;  // [bp-0x38]
    unsigned long long v19;  // [bp-0x30]
    char v20;  // [bp-0x28]
    unsigned int v21;  // [bp-0x24]
    unsigned short v22;  // [bp-0x1c]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    memcpy(&v6, &g_40c020, 16304);
    v0 = 1664417177 + *(v24);
    v7 = v0;
    v0 += *(v24);
    v0 >>= 1;
    v1 = v7 + *(v24);
    v1 *= 0x8000000000000000;
    v0 = v1 | v0;
    v8 = v0;
    v0 = 552472082 + *(v24);
    v9 = v0;
    v0 = *(v24) - v7;
    v12 = v0;
    v2 = v9 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = *(v24) >> ((char)v1 & 63);
    v3 = v9 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = *(v24) << ((char)v2 & 63);
    v0 = v1 | v0;
    v0 *= 8;
    v13 = v0;
    v0 = 192593793 | *(v24);
    v1 = 29174509 | v13;
    v1 = v12 * v1;
    v0 = v1 ^ v0;
    v17 = v0;
    v1 = 15 & v12;
    v1 = 1 | v1;
    v0 = 930622261 >> ((char)v1 & 63);
    v2 = 15 & v12;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = 930622261 << ((char)v2 & 63);
    v0 = v1 | v0;
    v0 += *(v24);
    v18 = v0;
    v0 = v17 * 128;
    v1 = 897727034 & *(v24);
    v0 = v1 * v0;
    v19 = v0;
    v2 = v17 >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 = v13 >> ((char)v1 & 63);
    v1 = v19 + v18;
    v0 = v1 ^ v0;
    v2 = 7 & v8;
    v2 = 1 | v2;
    v1 = v7 >> ((char)v2 & 63);
    v3 = v12 & v9;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v3 = 7 & v8;
    v3 = 1 | v3;
    v2 = v7 >> ((char)v3 & 63);
    v4 = v12 & v9;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = 15 & v12;
        v1 *= 4;
        v0 = v1 | v7;
        v7 = v0;
        v1 = 31 & v12;
        v1 *= 16;
        v0 = v1 | v19;
        v19 = v0;
        v20 = *((char *)&v9 + 5);
        v11 = *((char *)&v9 + 4);
        v10 = v20;
        v2 = v8 >> 1;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 = v17 >> ((char)v1 & 63);
        v18 = v0;
        v0 = *((short *)((char *)&v13 + 6));
        v16 = v13;
        v13 = v0;
        v1 = 15 & v18;
        v1 *= 8;
        v0 = v1 | v19;
        v19 = v0;
        v2 = v9 + v0;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v2 = v7 + v8;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v12;
        v12 = v0;
        v1 = 31 & v19;
        v1 *= 8;
        v0 = v1 | v13;
        v13 = v0;
        v21 = v13;
        v13 = *((int *)((char *)&v13 + 4));
        v15 = v21;
        v22 = *((short *)((char *)&v13 + 2));
        v14 = *((short *)((char *)&v15 + 2));
        v16 = v22;
        v2 = v7 + v19;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | *((long long *)&v13);
        v13 = v0;
        v1 = 31 & v0;
        v1 *= 8;
        v0 = v1 | v17;
        v17 = v0;
        v2 = v7 + v13;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
    }
    v0 = v8 | v7;
    v3 = v12 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v9 >> ((char)v2 & 63);
    v4 = v12 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v9 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 | v0;
    v4 = v19 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v18 << ((char)v3 & 63);
    v5 = v19 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v18 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v3 = v17 + v13;
    v2 += v3;
    v2 >>= 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    *(v25) = v0;
    return 0;
}
