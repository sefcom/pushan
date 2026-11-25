extern void g_40f020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x55b0], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x55a8], Other Possible Types: unsigned long, unsigned short, char
    unsigned long v2;  // [bp-0x55a0], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x5598], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x5590], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x5588]
    unsigned long long v6;  // [bp-0x5580]
    unsigned long long v7;  // [bp-0x5578]
    char v8;  // [bp-0x54b8]
    unsigned long long v9;  // [bp-0x68]
    unsigned long long v10;  // [bp-0x60]
    unsigned long v11;  // [bp-0x58], Other Possible Types: unsigned short, unsigned long long
    unsigned short v12;  // [bp-0x56]
    char v13;  // [bp-0x53]
    char v14;  // [bp-0x51]
    unsigned long v15;  // [bp-0x50]
    unsigned long long v16;  // [bp-0x48]
    unsigned long long v17;  // [bp-0x40], Other Possible Types: unsigned long
    char v18;  // [bp-0x3d]
    char v19;  // [bp-0x3c]
    char v20;  // [bp-0x3b]
    unsigned long long v21;  // [bp-0x38]
    unsigned short v22;  // [bp-0x36]
    unsigned short v23;  // [bp-0x32]
    unsigned long v24;  // [bp-0x30], Other Possible Types: unsigned short
    char v25;  // [bp-0x2f], Other Possible Types: unsigned long
    char v26;  // [bp-0x2e]
    char v27;  // [bp-0x2d]
    unsigned short v28;  // [bp-0x2c]
    char v29;  // [bp-0x2b]
    unsigned short v30;  // [bp-0x2a], Other Possible Types: char
    char v31;  // [bp-0x29]
    char v32;  // [bp-0x22]
    unsigned short v33;  // [bp-0x20]
    char v34;  // [bp-0x1d]
    char v35;  // [bp-0x1c]
    unsigned long long *v37;  // rdi
    unsigned long long *v38;  // rsi

    memcpy(&v8, &g_40f020, 21560);
    v1 = *(v37) >> 3;
    v9 = v1;
    v1 |= *(v37);
    v1 = 1046120335 & v1;
    v10 = v1;
    v1 = *(v37) * 0x800000000000000;
    v2 = *(v37) >> 5;
    v1 |= v2;
    v11 = v1;
    v2 = 561315919 + *(v37);
    v1 = v2 * 630933954;
    v15 = v1;
    v1 = *(v37) >> 49;
    v2 = *(v37) * 0x8000;
    v1 |= v2;
    v7 = 7 & v11;
    v6 = 1 | v7;
    v5 = 552973947 >> ((char)v6 & 63);
    v5 >>= 2;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v3 = v15 << ((char)v4 & 63);
    v3 >>= 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v16 = v1;
    v7 = v9 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 250872721 << ((char)v6 & 63);
    v4 = v5 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 871214872 << ((char)v3 & 63);
    v1 = v2;
    v2 = *(v37) * 0x8000000000000000;
    v3 = *(v37) >> 1;
    v2 |= v3;
    v1 += v2;
    v17 = v1;
    v1 = *(v37) * 2;
    v5 = 15 & v16;
    v4 = 1 | v5;
    v3 = 525253308 << ((char)v4 & 63);
    v1 = v3 & v1;
    v21 = v1;
    v1 = 465741784 & *(v37);
    v6 = v10 >> 1;
    v6 = 7 & v6;
    v5 = 1 | v6;
    v4 = v11 >> ((char)v5 & 63);
    v4 >>= 3;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 = v17 << ((char)v3 & 63);
    v1 = v2 & v1;
    v24 = v1;
    v4 = v21 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v17 << ((char)v2 & 63);
    v4 = v21 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v17 >> ((char)v3 & 63);
    v1 |= v2;
    v1 = 31 & v1;
    v1 *= 16;
    v1 |= v17;
    v17 = v1;
    v4 = v15 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v4 = v15 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v17 >> ((char)v3 & 63);
    v1 |= v2;
    v1 = 31 & v1;
    v1 *= 16;
    v1 |= v17;
    v17 = v1;
    v0 = v10 ^ v9;
    v2 = v11 - v15;
    v2 >>= 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v4 = v24 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v21 << ((char)v3 & 63);
    v1 = v2;
    v2 = v17 & v16;
    v1 |= v2;
    v0 = v0 <= v1;
    if (!v0)
    {
        v1 = *((char *)&v24 + 3);
        v27 = 0;
        v29 = v1;
        v32 = *((char *)&v24 + 1);
        v25 = *((char *)&v24 + 2);
        v26 = v32;
        v1 = v17 >> 1;
        v10 = v1;
        v33 = v11;
        v11 = *((short *)((char *)&v11 + 2));
        v12 = v33;
        v1 = 31 & v15;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v31 = v25;
        v25 = 0;
        v30 = v31;
        v31 = 0;
        v1 = 63 & v10;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v34 = *((char *)&v11 + 7);
        v14 = *((char *)&v11 + 5);
        v13 = v34;
        v1 = 63 & v11;
    }
    else
    {
        v1 = v15 + v15;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v11;
        v11 = v1;
        v1 = *((short *)((char *)&v21 + 2));
        v22 = 0;
        v23 = v1;
        v1 = v10 - v16;
        v9 = v1;
        v1 = v10 & v17;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v1 = 31 & v1;
    }
    v1 *= 16;
    v1 |= v10;
    v10 = v1;
    v35 = *((char *)&v17 + 5);
    v20 = *((char *)&v17 + 4);
    v19 = v35;
    v35 = *((char *)&v17 + 3);
    v18 = v20;
    v20 = v35;
    v1 = *((short *)((char *)&v24 + 4));
    v28 = v24;
    v24 = *((short *)((char *)&v25 + 5));
    v30 = v1;
    v1 = *((long long *)&v24) + v11;
    v24 = v1;
    v1 = v15 | v11;
    v2 = v10 + v9;
    v1 |= v2;
    v4 = v24 + v21;
    v5 = v17 ^ v16;
    v4 += v5;
    v4 >>= 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v2 = v15 | v11;
    v3 = v10 + v9;
    v2 |= v3;
    v4 = v24 + v21;
    v5 = v17 ^ v16;
    v4 += v5;
    v4 >>= 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    *(v38) = v1;
    return 0;
}
