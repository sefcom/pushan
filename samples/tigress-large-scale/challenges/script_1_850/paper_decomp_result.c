extern void g_40e020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x4d80], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x4d78], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x4d70], Other Possible Types: unsigned long, unsigned short
    unsigned long long v3;  // [bp-0x4d68], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x4d60], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x4d58]
    char v6;  // [bp-0x4c88]
    unsigned long long v7;  // [bp-0x68]
    unsigned long long v8;  // [bp-0x60]
    unsigned long long v9;  // [bp-0x58]
    unsigned short v10;  // [bp-0x50]
    unsigned short v11;  // [bp-0x4a]
    unsigned long long v12;  // [bp-0x48]
    unsigned short v13;  // [bp-0x46]
    unsigned short v14;  // [bp-0x44]
    unsigned long long v15;  // [bp-0x40]
    unsigned long long v16;  // [bp-0x38]
    unsigned long long v17;  // [bp-0x30]
    char v18;  // [bp-0x2e]
    char v19;  // [bp-0x2c]
    char v20;  // [bp-0x2b]
    char v21;  // [bp-0x2a]
    char v22;  // [bp-0x28]
    unsigned short v23;  // [bp-0x22]
    unsigned long long *v25;  // rdi
    unsigned long long *v26;  // rsi

    memcpy(&v6, &g_40e020, 19472);
    v0 = *(v25) * 8;
    v0 *= 576491383;
    v7 = v0;
    v1 = v0 * 384084501;
    v0 = *(v25) * v1;
    v8 = v0;
    v0 = 207378482 + *(v25);
    v9 = v0;
    v1 = v8 ^ *(v25);
    *((unsigned long long *)&v0) = 1378028876 + v1;
    *((long long *)&v10) = *((long long *)&v0);
    v0 = *(v25) - 560812994;
    v1 = v9 - 1070050136;
    v0 *= v1;
    v12 = v0;
    v3 = 613203691 + *((long long *)&v10);
    v2 = v3 >> 1;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = *(v25) >> ((char)v0 & 63);
    v4 = 613203691 + *((long long *)&v10);
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = *(v25) << ((char)v1 & 63);
    v0 |= v1;
    v15 = v0;
    v1 = *(v25) - v12;
    v0 = v1 >> 3;
    v16 = v0;
    v2 = v0 >> 1;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v12 << ((char)v0 & 63);
    v3 = v16 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = v12 >> ((char)v1 & 63);
    v0 |= v1;
    v0 += *(v25);
    v17 = v0;
    v2 = *((long long *)&v10) + v9;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v7 - v8;
    v0 = v1 << ((char)v0 & 63);
    v3 = *((long long *)&v10) + v9;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v7 - v8;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v3 = v17 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v16 >> ((char)v1 & 63);
    v4 = v17 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v16 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v15 + v12;
    v1 += v2;
    v0 = v0 == v1;
    if (v0)
    {
        v1 = 63 & v9;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v1 = 15 & v8;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v22 = *((char *)&v17 + 2);
        v18 = *((char *)&v17 + 6);
        v21 = v22;
        v22 = *((char *)&v17 + 5);
        v20 = *((char *)&v17 + 4);
        v19 = v22;
        v1 = 15 & *((long long *)&v10);
        v0 = v1 * 4;
        v0 |= v17;
        v17 = v0;
        v23 = *((short *)((char *)&v12 + 4));
        v14 = *((short *)((char *)&v12 + 2));
        v13 = v23;
        v4 = v12 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v7 >> ((char)v2 & 63);
        v5 = v12 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v7 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
        v2 = v8 - v17;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v8;
        v8 = v0;
        v2 = v12 | v0;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v7;
        v7 = v0;
        v2 = v15 >> 2;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v15 >> ((char)v0 & 63);
        v3 = v15 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v15 << ((char)v1 & 63);
        v0 |= v1;
        v17 = v0;
        v1 = 15 & v7;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
        v2 = v8 + v17;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v0 = (&v10)[3];
        v11 = v10;
        v10 = v0;
        v2 = v12 * 2;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
    }
    v3 = v17 + v16;
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v15 + v12;
    v0 = v1 << ((char)v0 & 63);
    v4 = v17 + v16;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v15 + v12;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v8 | v7;
    *((unsigned long long *)&v2) = *((long long *)&v10) & v9;
    v1 *= *((long long *)&v2);
    v0 = v1 - v0;
    *(v26) = v0;
    return 0;
}
