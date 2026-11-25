int VM_1()
{
    unsigned long v0;  // [bp-0x290], Other Possible Types: unsigned long long *, unsigned int
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v5;  // [bp-0x268], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v6;  // [bp-0x260]
    unsigned long long v7;  // [bp-0x258]
    unsigned long long v8;  // [bp-0x88]
    char v9;  // [bp-0x80]
    char v10;  // [bp-0x7c]
    char v11;  // [bp-0x79]
    unsigned long long v12;  // [bp-0x78], Other Possible Types: char, unsigned long
    char v13;  // [bp-0x75]
    unsigned long long v14;  // [bp-0x70]
    unsigned long long v15;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v16;  // [bp-0x60]
    unsigned long v17;  // [bp-0x58], Other Possible Types: unsigned int
    unsigned int v18;  // [bp-0x54]
    unsigned long long v19;  // [bp-0x50]
    unsigned int v20;  // [bp-0x44]
    char v21;  // [bp-0x3f]
    char v22;  // [bp-0x3e]
    unsigned long long v23;  // [bp-0x34]
    unsigned long long *v25;  // rdi
    unsigned long long *v26;  // rsi

    v8 = 60221415 | *(v25);
    *((unsigned long long *)&v9) = (0x270b55f200 & (60221415 | *(v25))) + *(v25) * 8;
    v12 = (60221415 | *(v25)) + 500479310 ^ *(v25);
    v14 = 698293088 & *(v25);
    v15 = *(v25) >> ((char)(1 | 7 & ((0x270b55f200 & (60221415 | *(v25))) + *(v25) * 8 | 60221415 | *(v25)) >> 2) & 63);
    v16 = ...;
    v17 = (253318838 + *(v25)) * 0x2000000000000000 | 253318838 + *(v25) >> 3;
    v19 = ...;
    v0 = ...;
    if (!v0)
    {
        v1 = 15 & v15;
        v1 = 1 | v1;
        v1 = v19 << ((char)v1 & 63);
        v3 = 15 & v15;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v19 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v15 = v1;
        v22 = v12;
        v12 = *((char *)&v12 + 3);
        v13 = v22;
        v3 = 7 & v12;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v1 = v14 | v1;
        v16 = v1;
        v5 = v17 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v16 >> ((char)v4 & 63);
        v7 = v17 >> 1;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v16 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v12 = v1;
        v3 = 31 & v8;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
        v3 = 31 & v8;
        v2 = v3 * 16;
        v1 = v2 | v19;
        v19 = v1;
    }
    else
    {
        v2 = v15 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v19 >> ((char)v1 & 63);
        v4 = v15 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v19 << ((char)v2 & 63);
        v1 = v2 | v1;
        v5 = v14 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v17 >> ((char)v4 & 63);
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v12 = v1;
        v20 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v18 = v20;
        v3 = 15 & v19;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
        v21 = (&v9)[7];
        v11 = (&v9)[4];
        v10 = v21;
    }
    v23 = 1;
    while (true)
    {
        v0 = v23 < 6;
        if (!v0)
            break;
        v0 = 2 + v23;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = -1 + v23;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v2 = v23 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v23 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v17;
        v17 = v1;
        v4 = 2 + v23;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v5 = -1 + v23;
        v5 *= 8;
        v5 = (int)v5 + (char *)&v8;
        v5 = *(v5);
        v4 &= v5;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v12 = v1;
        v0 = -1 + v23;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = -1 + v23;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = -1 + v23;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v5 = -1 + v23;
        v5 *= 8;
        v5 = (int)v5 + (char *)&v8;
        v5 = *(v5);
        v4 *= v5;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = 2 + v23;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = 2 + v23;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = 7 & v17;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v23 * 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 = v12 | v4;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v1 = 1 + v23;
        v23 = v1;
    }
    v1 = v14 | v12;
    v3 = *((long long *)&v9) >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v8 << ((char)v2 & 63);
    v5 = *((long long *)&v9) >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v8 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 += v2;
    v4 = v19 ^ v17;
    v3 = v4 >> 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v3 = v16 | v15;
    v2 = v3 >> ((char)v2 & 63);
    v1 -= v2;
    *(v26) = v1;
    return 0;
}
