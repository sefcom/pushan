extern void g_40a020;

int VM_1()
{
    unsigned long v0;  // [bp-0x3268], Other Possible Types: unsigned long long
    unsigned long long v1;  // [bp-0x3260], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x3258], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x3250], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x3248]
    unsigned long long v5;  // [bp-0x3240]
    char v6;  // [bp-0x3178]
    unsigned long long v7;  // [bp-0x58], Other Possible Types: unsigned long
    char v8;  // [bp-0x57]
    char v9;  // [bp-0x56]
    char v10;  // [bp-0x55]
    char v11;  // [bp-0x53]
    unsigned short v12;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned short v13;  // [bp-0x4e]
    unsigned short v14;  // [bp-0x4c]
    unsigned short v15;  // [bp-0x4a]
    unsigned long v16;  // [bp-0x48]
    unsigned long v17;  // [bp-0x40]
    unsigned long v18;  // [bp-0x38]
    unsigned long v19;  // [bp-0x30]
    unsigned long v20;  // [bp-0x28]
    char v21;  // [bp-0x26]
    char v22;  // [bp-0x23]
    unsigned long v23;  // [bp-0x20]
    unsigned short v24;  // [bp-0x16]
    char v25;  // [bp-0x14]
    char v26;  // [bp-0x12]
    unsigned long long *v28;  // rdi
    unsigned long long *v29;  // rsi

    memcpy(&v6, &g_40a020, 12560);
    v1 = *(v28) * 660672017;
    v0 = v1 * 32;
    v7 = v0;
    v0 = 40162603 | *(v28);
    v12 = v0;
    v1 = v7 >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = *(v28) << ((char)v0 & 63);
    v4 = v7 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = *(v28) >> ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v12 >> 9;
    v2 = v12 * 0x80000000000000;
    v1 = v2 | v1;
    v0 -= v1;
    v16 = v0;
    v1 = v0 >> 4;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v0 = *(v28) << ((char)v0 & 63);
    v1 = v7 * v12;
    v0 -= v1;
    v17 = v0;
    v1 = 539267776 + *(v28);
    v0 = v1 * -378188846;
    v18 = v0;
    v0 = *(v28) - 0x41e334f800;
    v19 = v0;
    v0 = *(v28) * 8;
    v1 = 188709197 + v17;
    v0 = v1 | v0;
    v20 = v0;
    v0 = 7 & v16;
    v0 = 1 | v0;
    v0 = *(v28) << ((char)v0 & 63);
    v23 = v0;
    v2 = 15 & v12;
    v1 = v2 * 8;
    v0 = v1 | v7;
    v7 = v0;
    v24 = *((short *)((char *)&v12 + 2));
    v13 = v12;
    v12 = v24;
    v24 = *((short *)((char *)&v12 + 4));
    v14 = *((short *)((char *)&v12 + 6));
    v15 = v24;
    v25 = *((char *)&v20 + 2);
    v21 = *((char *)&v20 + 5);
    v22 = v25;
    v0 += *((long long *)&v12);
    v3 = v0 - v18;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v0 = v1 | v7;
    v7 = v0;
    v26 = *((char *)&v7 + 5);
    v11 = *((char *)&v7 + 3);
    v10 = v26;
    v26 = *((char *)&v7 + 2);
    v9 = *((char *)&v7 + 1);
    v8 = v26;
    v0 = v7 + v7;
    v17 = v0;
    v0 = v23 | v19;
    v16 = v0;
    v2 = v19 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v18 >> ((char)v1 & 63);
    v3 = v19 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v18 << ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v23 ^ v20;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v3 = v23 ^ v20;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v4 = v19 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v18 >> ((char)v3 & 63);
    v5 = v19 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v18 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v7 * *((long long *)&v12);
    v3 = v17 >> 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v16 << ((char)v2 & 63);
    v1 -= v2;
    v0 &= v1;
    *(v29) = v0;
    return 0;
}
