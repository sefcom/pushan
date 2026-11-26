int VM_1()
{
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *, unsigned short *, void*, char, char *, unsigned short, unsigned int
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long *, unsigned long long, void*, char *, unsigned short *
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x150], Other Possible Types: void*, unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x148], Other Possible Types: void*
    unsigned long long v6;  // [bp-0x68]
    unsigned long v7;  // [bp-0x60], Other Possible Types: char
    char v8;  // [bp-0x5f]
    unsigned short v9;  // [bp-0x5e]
    char v10;  // [bp-0x5a], Other Possible Types: unsigned short
    char v11;  // [bp-0x59]
    unsigned long long v12;  // [bp-0x58]
    unsigned long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    unsigned long v15;  // [bp-0x40]
    unsigned int v16;  // [bp-0x38]
    unsigned int v17;  // [bp-0x34]
    unsigned long long v18;  // [bp-0x30]
    void* v19;  // [bp-0x28], Other Possible Types: unsigned long long
    char v20;  // [bp-0x20]
    char v21;  // [bp-0x1f]
    unsigned int v22;  // [bp-0x1c]
    unsigned short v23;  // [bp-0x18]
    unsigned short v24;  // [bp-0x16]
    unsigned long long *v26;  // rdi
    unsigned long long *v28;  // rsi

    v6 = 623040849 ^ (*(v26) * 0x800000000000000 | *(v26) >> 5);
    v7 = 754502125 << ((char)(1 | 15 & (623040849 ^ (*(v26) * 0x800000000000000 | *(v26) >> 5)) >> 4) & 63) | *(v26) >> 61 | *(v26) * 8;
    v12 = *(v26) >> 1;
    v13 = ...;
    v14 = *(v26) * (754502125 << ((char)(1 | 15 & (623040849 ^ (*(v26) * 0x800000000000000 | *(v26) >> 5)) >> 4) & 63) | *(v26) >> 61 | *(v26) * 8);
    v15 = ...;
    *((unsigned long long *)&v16) = (1055100690 + *(v26)) * 2;
    v18 = ...;
    v19 = 1;
    while (true)
    {
        v0 = v19 < 7;
        if (!v0)
            break;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v0 = v1 * 8;
        v2 = -1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v2 = -1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 = v12 + v1;
        v2 = -1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v0 = 2 + v19;
        v19 = v0;
    }
    v19 = 0;
    while (true)
    {
        v0 = v19 < 7;
        if (!v0)
            break;
        v1 = 1 + v19;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v0 = v7 - v0;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        v0 = *(v0);
        v20 = v0;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 7 + v1;
        v0 = *(v0);
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 7 + v2;
        *(v1) = v20;
        v21 = v7;
        v7 = *((char *)&v7 + 1);
        v8 = v21;
        v21 = *((char *)&v7 + 6);
        v10 = *((char *)&v7 + 7);
        v11 = v21;
        v22 = v16;
        v16 = (&v16)[1];
        v17 = v22;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        v0 = *(v0);
        v23 = v0;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v0;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        *(v1) = v23;
        v4 = v19 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v5 = v19 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v4 = 1 + v19;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v4 = v19 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v1 = 63 & v1;
        v0 = v1 * 16;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v1 = 31 & *((long long *)&v16);
        v0 = v1 * 16;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = v19 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v1 = v19 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v0 += v13;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v1 = 63 & v12;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = (char *)v1 + v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v0 = 2 + v19;
        v19 = v0;
    }
    v24 = *((short *)((char *)&v7 + 6));
    v10 = *((short *)((char *)&v7 + 2));
    v9 = v24;
    v1 = v6 | v12;
    v1 = 31 & v1;
    v0 = v1 * 16;
    v0 |= v6;
    v6 = v0;
    v2 = v18 + *((long long *)&v16);
    v1 = v2 >> 3;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v15 + v14;
    v0 = v1 << ((char)v0 & 63);
    v3 = v13 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v12 << ((char)v2 & 63);
    v4 = v13 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v12 >> ((char)v3 & 63);
    v2 |= v3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v7 + v6;
    v1 = v2 << ((char)v1 & 63);
    v4 = v13 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v12 << ((char)v3 & 63);
    v5 = v13 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v12 >> ((char)v4 & 63);
    v3 |= v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v7 + v6;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 ^= v1;
    *(v28) = v0;
    return 0;
}
