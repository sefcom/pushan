extern void g_40b020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x39d0], Other Possible Types: unsigned int *, unsigned long, unsigned int
    unsigned long v1;  // [bp-0x39c8], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, unsigned int *
    unsigned long v2;  // [bp-0x39c0], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long v3;  // [bp-0x39b8], Other Possible Types: unsigned long long
    unsigned long v4;  // [bp-0x39b0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x39a8], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0x39a0]
    unsigned long long v7;  // [bp-0x3998]
    char v8;  // [bp-0x38d8]
    unsigned long long v9;  // [bp-0x68]
    unsigned long long v10;  // [bp-0x60]
    unsigned short v11;  // [bp-0x58]
    unsigned short v12;  // [bp-0x56]
    unsigned short v13;  // [bp-0x54]
    unsigned short v14;  // [bp-0x52]
    unsigned long v15;  // [bp-0x50]
    unsigned long v16;  // [bp-0x48]
    unsigned long v17;  // [bp-0x40], Other Possible Types: unsigned int
    unsigned int v18;  // [bp-0x3c]
    unsigned long v19;  // [bp-0x38]
    unsigned long long v20;  // [bp-0x30]
    unsigned long long v21;  // [bp-0x28]
    unsigned short v22;  // [bp-0x1e]
    unsigned int v23;  // [bp-0x1c]
    unsigned int v24;  // [bp-0x18]
    unsigned long long *v26;  // rdi
    unsigned long long *v27;  // rsi

    memcpy(&v8, &g_40b020, 14424);
    v1 = *(v26) - 736464455;
    v1 >>= 63;
    v2 = *(v26) - 736464455;
    v2 *= 2;
    v1 |= v2;
    v9 = v1;
    v1 = 341373467 | *(v26);
    v10 = v1;
    v1 = 865591925 + v1;
    v1 |= *(v26);
    *((unsigned long *)&v11) = v1;
    v1 ^= *(v26);
    v15 = v1;
    v1 = *(v26) - 180170045;
    v16 = v1;
    v1 = v9 | v15;
    v2 = *(v26) - 826336228;
    v1 |= v2;
    v17 = v1;
    v1 = v10 | *(v26);
    v2 = 251685723 + v17;
    v2 |= 318018962;
    v1 = v2 & v1;
    v19 = v1;
    v1 = 314811730 & *(v26);
    v20 = v1;
    v21 = 1;
    while (true)
    {
        v0 = v21 < 7;
        if (!v0)
            break;
        v1 = v21 * 8;
        v0 = (int)v1 + (char *)&v9;
        v2 = 1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = (char *)v1 + -1 * v15;
        *(v0) = v1;
        v1 = v21 * 8;
        v0 = (int)v1 + (char *)&v9;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v3 = 1 + v21;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 & v1;
        v1 = 63 & v1;
        v1 *= 16;
        v3 = v21 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v22 = (&v11)[3];
        v14 = (&v11)[1];
        v12 = v22;
        v22 = (&v11)[2];
        v13 = v14;
        v14 = v22;
        v1 = -1 + v21;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v5 = 1 + v21;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v3 = -1 + v21;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v5 = 1 + v21;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 8;
        v3 = -1 + v21;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v21;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v2 = v21 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v3 = 1 + v21;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        v23 = v1;
        v1 = -1 + v21;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v21;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        *(v0) = v23;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v23 = v1;
        v1 = -1 + v21;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v21;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        *(v0) = v23;
        v24 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v18 = v24;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v3 = v21 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 ^ v1;
        v9 = v1;
        v1 = 1 + v21;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v2 = -1 + v21;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v3 = 1 + v21;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 63 & v1;
        v1 *= 16;
        v3 = 1 + v21;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v21;
        v21 = v1;
    }
    v1 = *((long long *)&v11) - v15;
    v5 = 15 & v10;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v9 << ((char)v3 & 63);
    v5 = 15 & v10;
    v4 = 1 | v5;
    v3 = v9 >> ((char)v4 & 63);
    v2 |= v3;
    v1 |= v2;
    v7 = v17 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v16 << ((char)v5 & 63);
    v7 = v17 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v16 >> ((char)v6 & 63);
    v4 |= v5;
    v5 = v20 + v19;
    v4 = v5 + v4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v2 = *((long long *)&v11) - v15;
    v6 = 15 & v10;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v9 << ((char)v4 & 63);
    v6 = 15 & v10;
    v5 = 1 | v6;
    v4 = v9 >> ((char)v5 & 63);
    v3 |= v4;
    v2 |= v3;
    v7 = v17 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v16 << ((char)v5 & 63);
    v7 = v17 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v16 >> ((char)v6 & 63);
    v4 |= v5;
    v5 = v20 + v19;
    v4 = v5 + v4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    *(v27) = v1;
    return 0;
}
