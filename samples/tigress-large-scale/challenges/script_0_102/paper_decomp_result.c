int VM_1()
{
    unsigned long v0;  // [bp-0x170], Other Possible Types: unsigned long long, char, unsigned int
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned int, char, unsigned long
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long, char
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148]
    char v6;  // [bp-0x68]
    unsigned long v7;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v8;  // [bp-0x5e]
    unsigned long v9;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned long long v10;  // [bp-0x50]
    char v11;  // [bp-0x48]
    char v12;  // [bp-0x47]
    char v13;  // [bp-0x44]
    char v14;  // [bp-0x43]
    char v15;  // [bp-0x42]
    char v16;  // [bp-0x41]
    unsigned long long v17;  // [bp-0x40], Other Possible Types: unsigned int
    unsigned int v18;  // [bp-0x3c]
    unsigned long v19;  // [bp-0x38]
    unsigned int v20;  // [bp-0x30], Other Possible Types: unsigned long long
    unsigned int v21;  // [bp-0x2c]
    char v22;  // [bp-0x28]
    unsigned short v23;  // [bp-0x1a]
    char v24;  // [bp-0x18]
    unsigned long long *v26;  // rdi
    unsigned long long *v27;  // rsi

    *((unsigned long long *)&v6) = *(v26) * 894806962;
    v7 = *(v26) * 968990753 >> ((char)(1 | 7 & (*(v26) * 894806962 | 239285645) >> 4) & 63);
    v9 = 88868756 + *(v26);
    v10 = *(v26) >> 3;
    *((unsigned long long *)&v11) = *(v26) * 894806962 | *(v26);
    v17 = (180526047 << ((char)(1 | 15 & *(v26) >> 5) & 63)) + (*(v26) * 968990753 >> ((char)(1 | 7 & (*(v26) * 894806962 | 239285645) >> 4) & 63)) + 361331755 + *(v26);
    v19 = *(v26) * 894806962 + *(v26);
    *((unsigned long long *)&v20) = (180526047 << ((char)(1 | 15 & *(v26) >> 5) & 63)) + (*(v26) * 968990753 >> ((char)(1 | 7 & (*(v26) * 894806962 | 239285645) >> 4) & 63)) + 361331755 + *(v26) + 81611276 & *(v26);
    v0 = ...;
    if (v0)
    {
        v22 = (&v11)[5];
        v14 = (&v11)[7];
        v16 = v22;
        v2 = 63 & v9;
        v1 = v2 * 16;
        v0 = v1 | v9;
        v1 = *((int *)((char *)&v17 + 4));
        v18 = v17;
        v17 = v1;
        v3 = v19 | *((long long *)&v20);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v9 = v0;
        v2 = 15 & *((long long *)&v11);
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v17);
        v17 = v0;
        v5 = *((long long *)&v20) >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v9 >> ((char)v4 & 63);
        v5 = *((long long *)&v20) >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v9 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | *((long long *)&v20);
        v20 = v0;
        v0 = v7 + v0;
        v9 = v0;
        v0 &= v17;
        v19 = v0;
        v0 |= v17;
        *((unsigned long *)&v6) = v0;
        v2 = 63 & *((long long *)&v11);
        v1 = v2 * 16;
        v0 = v1 | v17;
        v17 = v0;
        v1 = *((int *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v1;
        v23 = v7;
        v7 = *((short *)((char *)&v7 + 2));
        v8 = v23;
        v0 = (&v11)[6];
        v24 = v0;
        v0 = (&v11)[1];
        v15 = v0;
        v0 = v24;
        v24 = v0;
        v0 = (&v11)[4];
        v12 = v0;
        v13 = v24;
    }
    v0 = v7 + *((long long *)&v6);
    v2 = v10 >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v9 << ((char)v1 & 63);
    v0 = v1 | v0;
    v3 = v17 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v11) >> ((char)v2 & 63);
    v3 = v17 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    *((long long *)&v2) = *((long long *)&v11) << ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    v3 = *((long long *)&v20) >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v19 << ((char)v2 & 63);
    v5 = *((long long *)&v20) >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v19 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 | *((long long *)&v1);
    v0 *= v1;
    *(v27) = v0;
    return 0;
}
