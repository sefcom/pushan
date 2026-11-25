extern void g_408020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x2300], Other Possible Types: unsigned long
    unsigned long long v1;  // [bp-0x22f8], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x22f0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x22e8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x22e0]
    char v5;  // [bp-0x2208]
    unsigned long v6;  // [bp-0x58], Other Possible Types: unsigned short
    unsigned short v7;  // [bp-0x52]
    unsigned long long v8;  // [bp-0x50]
    unsigned long long v9;  // [bp-0x48]
    unsigned long long v10;  // [bp-0x40]
    unsigned long v11;  // [bp-0x38]
    unsigned long v12;  // [bp-0x30]
    unsigned long v13;  // [bp-0x28], Other Possible Types: unsigned int
    unsigned int v14;  // [bp-0x24]
    unsigned long long v15;  // [bp-0x20]
    unsigned short v16;  // [bp-0x18]
    unsigned int v17;  // [bp-0x14]
    unsigned long long *v19;  // rdi
    unsigned long long *v20;  // rsi

    memcpy(&v5, &g_408020, 8608);
    v0 = *(v19) >> 5;
    v1 = *(v19) * 0x800000000000000;
    v0 = v1 | v0;
    v6 = v0;
    v0 = 1018948371 & *(v19);
    v8 = v0;
    v1 = v6 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v0 << ((char)v1 & 63);
    v0 = v1 >> 3;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = *(v19) * 0x200;
    v2 = *(v19) >> 55;
    v1 = v2 | v1;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v6 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v8 << ((char)v3 & 63);
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = *(v19) * 0x200;
    v3 = *(v19) >> 55;
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v9 = v0;
    v1 = v0 & 467816977;
    v0 = v1 | *(v19);
    v10 = v0;
    v0 = v9 >> 4;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v0 = *(v19) >> ((char)v0 & 63);
    v2 = v6 * v10;
    v1 = v2 | v8;
    v0 = v1 + v0;
    v11 = v0;
    v0 = *(v19) * 72301500;
    v2 = v10 * v11;
    v1 = v6 - v2;
    v0 -= v1;
    v12 = v0;
    v1 = 699098422 + v6;
    v0 = v1 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = *(v19) << ((char)v0 & 63);
    v3 = 699098422 + v6;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = *(v19) >> ((char)v1 & 63);
    v0 = v1 | v0;
    v13 = v0;
    v1 = 848396972 ^ v8;
    v0 = v1 | *(v19);
    v15 = v0;
    v16 = *((short *)((char *)&v6 + 6));
    v7 = v6;
    v6 = v16;
    v17 = v13;
    v13 = *((int *)((char *)&v13 + 4));
    v14 = v17;
    v1 = v9 * v10;
    v0 = v1 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v6 * v8;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v9 * v10;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v6 * v8;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v15 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = *((long long *)&v13) << ((char)v1 & 63);
    v3 = v15 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = *((long long *)&v13) >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v12 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v11 >> ((char)v2 & 63);
    v4 = v12 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v11 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 * v1;
    v0 = v1 ^ v0;
    *(v20) = v0;
    return 0;
}
