extern void g_40c020;

int VM_1()
{
    unsigned int v0;  // [bp-0x4290], Other Possible Types: unsigned long long *, char *, unsigned int *
    unsigned long v1;  // [bp-0x4288], Other Possible Types: unsigned long long, char, unsigned int *, char *, void*
    unsigned long long v2;  // [bp-0x4280], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int *, char *
    unsigned long long v3;  // [bp-0x4278], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x4270], Other Possible Types: void*, unsigned long long
    unsigned long v5;  // [bp-0x4268], Other Possible Types: unsigned long long, void*
    unsigned long v6;  // [bp-0x4260]
    char v7;  // [bp-0x4198]
    unsigned long long v8;  // [bp-0x78]
    unsigned long long v9;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned long long v10;  // [bp-0x68]
    unsigned long long v11;  // [bp-0x60]
    unsigned short v12;  // [bp-0x58]
    unsigned short v13;  // [bp-0x54]
    unsigned long v14;  // [bp-0x50]
    unsigned long v15;  // [bp-0x48]
    unsigned long v16;  // [bp-0x40]
    char v17;  // [bp-0x3f]
    char v18;  // [bp-0x3b]
    void* v19;  // [bp-0x30], Other Possible Types: unsigned long long
    unsigned int v20;  // [bp-0x28]
    char v21;  // [bp-0x24]
    char v22;  // [bp-0x1c]
    unsigned long long *v24;  // rdi
    unsigned long long *v25;  // rsi

    memcpy(&v7, &g_40c020, 16656);
    v2 = 404627090 | *(v24);
    v1 = 0x1fd7c7740000 | v2;
    v8 = v1;
    v1 = *(v24) * v1;
    v1 = 1064681535 + v1;
    v9 = v1;
    v1 = v8 & *(v24);
    v10 = v1;
    v3 = v9 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = *(v24) >> ((char)v2 & 63);
    v1 = v2 >> 1;
    v11 = v1;
    v3 = v8 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = 271521220 >> ((char)v2 & 63);
    v1 = v2 + *(v24);
    *((unsigned long *)&v12) = v1;
    v4 = 420728405 | v8;
    v3 = v4 + v11;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = v10 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = *(v24) << ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v5 = 420728405 | v8;
    v4 = v5 + v11;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v10 >> 4;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = *(v24) << ((char)v3 & 63);
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v15 = v1;
    v1 = 504797705 | *(v24);
    v16 = v1;
    v2 = v10 & v15;
    v2 = 7 & v2;
    v1 = v2 * 4;
    v1 |= v9;
    v9 = v1;
    v2 = v10 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v16 << ((char)v1 & 63);
    v3 = v10 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v16 >> ((char)v2 & 63);
    v1 |= v2;
    v14 = v1;
    v19 = 0;
    while (true)
    {
        v0 = v19 < 6;
        if (!v0)
            break;
        v4 = 2 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v20 = v0;
        v4 = 2 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v5 = 2 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v5 = 2 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v20;
        v4 = 2 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v20 = v0;
        v4 = 2 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v5 = 2 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v0;
        v5 = 2 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v20;
        v4 = v19 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        v21 = v1;
        v3 = v19 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v4 = v19 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 7 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v19 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 7 + v1;
        *(v0) = v21;
        v4 = v19 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v1 = *(v2);
        v21 = v1;
        v3 = v19 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = v1;
        v4 = v19 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v19 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 5 + v1;
        *(v0) = v21;
        v5 = 2 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v10;
        v10 = v1;
        v3 = 2 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v5 = v19 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v5 = 2 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        *(v0) = v1;
        v2 = v19 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = v19 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v4 = v19 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v11 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v5 = 2 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *((long long *)v2);
        v1 = v2 << ((char)v1 & 63);
        v3 = v11 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v6 = 2 + v19;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        v9 = v1;
        v13 = (&v12)[3];
        v1 = 2 + v19;
        v19 = v1;
    }
    v19 = 1;
    while (true)
    {
        v0 = v19 < 7;
        if (!v0)
            break;
        v22 = *((char *)&v16 + 1);
        v17 = *((char *)&v16 + 5);
        v18 = v22;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = v19 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v2 = v8 + v2;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v5 = 1 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v19 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v2 = 7 & v11;
        v1 = v2 * 4;
        v4 = v19 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v19;
        v19 = v1;
    }
    v1 = v11 + v10;
    v3 = v9 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v8 >> ((char)v2 & 63);
    v4 = v9 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v8 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 - v1;
    v2 = v14 & *((long long *)&v12);
    v3 = v15 - v16;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v25) = v1;
    return 0;
}
