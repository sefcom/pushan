extern void g_409020;

int VM_1()
{
    unsigned long v0;  // [bp-0x2a80], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int
    unsigned long long v1;  // [bp-0x2a78], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v2;  // [bp-0x2a70], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x2a68]
    unsigned long long v4;  // [bp-0x2a60], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x2a58]
    char v6;  // [bp-0x2988]
    unsigned long v7;  // [bp-0x68]
    unsigned long long v8;  // [bp-0x60]
    unsigned long v9;  // [bp-0x58]
    char v10;  // [bp-0x50], Other Possible Types: unsigned long, unsigned long long
    char v11;  // [bp-0x4d]
    char v12;  // [bp-0x49]
    unsigned int v13;  // [bp-0x48], Other Possible Types: unsigned long long, unsigned long
    unsigned int v14;  // [bp-0x44]
    unsigned long long v15;  // [bp-0x40]
    unsigned long v16;  // [bp-0x38]
    unsigned long v17;  // [bp-0x30]
    void* v18;  // [bp-0x28]
    char v19;  // [bp-0x1f]
    unsigned int v20;  // [bp-0x1c]
    unsigned long long *v22;  // rdi
    unsigned long long *v23;  // rsi

    memcpy(&v6, &g_409020, 10504);
    v0 = *(v22) * 506285096367599343;
    v7 = v0;
    v0 = 289074267 & *(v22);
    v8 = v0;
    v1 = 591035866321765692 | v0;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = *(v22) * v7;
    v0 = v1 << ((char)v0 & 63);
    v3 = 591035866321765692 | v8;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = *(v22) * v7;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v9 = v0;
    v0 = 1059608021 + *(v22);
    v3 = v7 >> 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = 411858471 >> ((char)v2 & 63);
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = 610853954 >> ((char)v1 & 63);
    v0 = v1 + v0;
    v10 = v0;
    v2 = v8 & 994549330;
    v1 = 277923853 * v2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v10 | *(v22);
    v0 = v1 >> ((char)v0 & 63);
    v4 = v8 & 994549330;
    v3 = 277923853 * v4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v10 | *(v22);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v13 = v0;
    v2 = v9 & v10;
    v1 = v2 >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = 31933673 & *(v22);
    v0 = v1 >> ((char)v0 & 63);
    v4 = v9 & v10;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = 31933673 & *(v22);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v15 = v0;
    v3 = v0 | v9;
    v2 = v3 | v10;
    v1 = v2 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = 563283786 + *(v22);
    v0 = v1 >> ((char)v0 & 63);
    v5 = v15 | v9;
    v4 = v5 | v10;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = 563283786 + *(v22);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v16 = v0;
    v0 = v8 + *(v22);
    v2 = v10 + v15;
    v1 = v2 ^ 997773437;
    v0 *= v1;
    v17 = v0;
    v2 = 31 & v0;
    v1 = v2 * 8;
    v0 = v1 | v15;
    v15 = v0;
    v0 = v9 | v10;
    *((unsigned long *)&v10) = v0;
    v18 = 0;
    while (true)
    {
        v0 = v18 < 7;
        if (!v0)
            break;
        v0 = 1 + v18;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = 63 & v7;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v1 = 1 + v18;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = v18 * 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v0 = v13 | v0;
        v7 = v0;
        v19 = (&v10)[7];
        v12 = (&v10)[3];
        v11 = v19;
        v0 = 1 + v18;
        v18 = v0;
    }
    v2 = 15 & v8;
    v1 = v2 * 8;
    v0 = v1 | v13;
    v13 = v0;
    v0 &= *((long long *)&v10);
    v10 = v0;
    v20 = v13;
    v13 = *((int *)((char *)&v13 + 4));
    v14 = v20;
    v0 = v15 + *((long long *)&v13);
    v1 = v16 - v17;
    v0 *= v1;
    v1 = v8 | v7;
    v2 = v10 | v9;
    v1 *= v2;
    v0 &= v1;
    *(v23) = v0;
    return 0;
}
