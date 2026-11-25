extern void g_40b020;

int VM_1()
{
    unsigned long v0;  // [bp-0x3ae0], Other Possible Types: unsigned long long
    unsigned long v1;  // [bp-0x3ad8], Other Possible Types: unsigned long long
    unsigned long long v2;  // [bp-0x3ad0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x3ac8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x3ac0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x3ab8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x3ab0]
    unsigned long long v7;  // [bp-0x3aa8]
    unsigned long long v8;  // [bp-0x3aa0]
    char v9;  // [bp-0x39e8]
    unsigned long v10;  // [bp-0x68]
    unsigned short v11;  // [bp-0x66]
    unsigned short v12;  // [bp-0x62]
    unsigned long v13;  // [bp-0x60]
    unsigned long v14;  // [bp-0x58]
    unsigned long long v15;  // [bp-0x50], Other Possible Types: unsigned short, unsigned long
    char v16;  // [bp-0x4f]
    char v17;  // [bp-0x4e]
    char v18;  // [bp-0x4d]
    char v19;  // [bp-0x4c]
    char v20;  // [bp-0x4b]
    unsigned short v21;  // [bp-0x4a]
    unsigned short v22;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned short v23;  // [bp-0x42]
    unsigned long v24;  // [bp-0x40]
    unsigned long v25;  // [bp-0x38]
    char v26;  // [bp-0x37]
    char v27;  // [bp-0x35]
    unsigned long v28;  // [bp-0x30], Other Possible Types: unsigned long long
    unsigned short v29;  // [bp-0x26]
    char v30;  // [bp-0x24]
    unsigned short v31;  // [bp-0x22]
    char v32;  // [bp-0x20]
    unsigned short v33;  // [bp-0x1e]
    char v34;  // [bp-0x1c]
    unsigned long long *v36;  // rdi
    unsigned long v37;  // rsi

    memcpy(&v9, &g_40b020, 14704);
    v0 = 347886273 + *(v36);
    v10 = v0;
    v4 = v0 >> 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = *(v36) >> ((char)v2 & 63);
    v1 *= 2;
    v13 = v1;
    v0 = *(v36) * 0x8000000000000000;
    v1 = *(v36) >> 1;
    v0 |= v1;
    v3 = v10 * 8;
    v3 += v13;
    v3 >>= 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v1 = *(v36) * 0x8000000000000000;
    v2 = *(v36) >> 1;
    v1 |= v2;
    v4 = v10 * 8;
    v4 += v13;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v14 = v0;
    v0 = 617056369 + *(v36);
    v15 = v0;
    v0 &= *(v36);
    v22 = v0;
    v0 = *(v36) - 478873434;
    v25 = v0;
    v0 = 0x565d1b66000 | v10;
    v1 = *(v36) * 422742715;
    v0 = v1 - v0;
    v28 = v0;
    v29 = *((short *)((char *)&v10 + 6));
    v12 = *((short *)((char *)&v10 + 2));
    v11 = v29;
    v30 = *((char *)&v15 + 2);
    v17 = *((char *)&v15 + 1);
    v16 = v30;
    v31 = v22;
    v22 = *((short *)((char *)&v22 + 6));
    v23 = v31;
    v0 = v22 | v14;
    v24 = v0;
    v4 = v15 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v24 << ((char)v2 & 63);
    v5 = v15 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v24 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = 63 & v1;
    v0 *= 16;
    v0 |= v15;
    v15 = v0;
    v32 = *((char *)&v25 + 1);
    v26 = *((char *)&v25 + 3);
    v27 = v32;
    v1 = v14 * v10;
    v0 = 7 & v1;
    v0 *= 4;
    v0 |= v15;
    v15 = v0;
    v0 = 15 & v25;
    v0 *= 8;
    v0 |= v28;
    v28 = v0;
    v33 = *((short *)((char *)&v15 + 6));
    v21 = v15;
    v15 = v33;
    v34 = *((char *)&v15 + 1);
    v16 = *((char *)&v15 + 4);
    v19 = v34;
    v34 = *((char *)&v15 + 5);
    v20 = *((char *)&v15 + 3);
    v18 = v34;
    v3 = v13 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v10 << ((char)v1 & 63);
    v4 = v13 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v10 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v15 + v14;
    v0 *= v1;
    v6 = v24 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v22 << ((char)v4 & 63);
    v7 = v24 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v22 >> ((char)v5 & 63);
    v3 |= v4;
    v4 = v28 | v25;
    v3 *= v4;
    v3 >>= 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v4 = v13 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v10 << ((char)v2 & 63);
    v5 = v13 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v10 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v15 + v14;
    v1 *= v2;
    v7 = v24 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v22 << ((char)v5 & 63);
    v8 = v24 >> 1;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v22 >> ((char)v6 & 63);
    v4 |= v5;
    v5 = v28 | v25;
    v4 *= v5;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v2 = v37;
    *(v2) = v0;
    return 0;
}
