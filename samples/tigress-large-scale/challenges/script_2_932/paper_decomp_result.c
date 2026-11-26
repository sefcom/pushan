int VM_1()
{
    unsigned long long v0;  // [bp-0x290], Other Possible Types: unsigned long, char *, unsigned int
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, char *, char, unsigned short
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x278], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x270]
    unsigned long long v5;  // [bp-0x88]
    unsigned short v6;  // [bp-0x80]
    unsigned short v7;  // [bp-0x7e]
    unsigned short v8;  // [bp-0x7c]
    unsigned long long v9;  // [bp-0x78]
    unsigned long v10;  // [bp-0x70]
    unsigned long v11;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short
    unsigned long long v12;  // [bp-0x60]
    unsigned long v13;  // [bp-0x58], Other Possible Types: unsigned int
    unsigned int v14;  // [bp-0x54]
    char v15;  // [bp-0x50]
    char v16;  // [bp-0x4f]
    char v17;  // [bp-0x4b]
    char v18;  // [bp-0x4a]
    unsigned long long v19;  // [bp-0x48]
    char v20;  // [bp-0x40]
    char v21;  // [bp-0x3f]
    unsigned short v22;  // [bp-0x3e]
    char v23;  // [bp-0x3c]
    unsigned int v24;  // [bp-0x38]
    unsigned long long *v26;  // rdi
    unsigned long long *v27;  // rsi

    v5 = 812657481 | *(v26);
    *((unsigned long long *)&v6) = (812657481 | *(v26)) + *(v26);
    v9 = (671913445 | *(v26)) >> ((char)(64 - (1 | 15 & (812657481 | *(v26) | 770950703) + 849282870 >> 3)) & 63) | (671913445 | *(v26)) << ((char)(1 | 15 & (812657481 | *(v26) | 770950703) + 849282870 >> 3) & 63);
    v10 = ...;
    v11 = ...;
    v12 = ...;
    v13 = ...;
    *((unsigned long long *)&v15) = *(v26) - 404735429;
    v19 = 1;
    while (true)
    {
        v0 = v19 < 7;
        if (!v0)
            break;
        v3 = v19 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v2 = *(v2);
        v1 = v2 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v9 >> ((char)v0 & 63);
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v13;
        v13 = v0;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 4 + v2;
        v1 = *(v1);
        v20 = v1;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 4 + v1;
        v3 = 1 + v19;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v19;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 5 + v1;
        *(v0) = v20;
        v0 = 2 + v19;
        v19 = v0;
    }
    v0 = v9 - v10;
    *((unsigned long long *)&v1) = *((long long *)&v6) | v5;
    v0 = *((long long *)&v1) - v0;
    v1 = v13 - *((long long *)&v15);
    v2 = v12 | v11;
    v1 |= v2;
    v0 = v0 == v1;
    if (v0)
    {
        v21 = (&v15)[5];
        v17 = (&v15)[6];
        v18 = v21;
        v22 = (&v6)[1];
        v7 = (&v6)[2];
        v8 = v22;
        v23 = v15;
        v15 = (&v15)[1];
        v16 = v23;
        v2 = v10 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v10 << ((char)v1 & 63);
        v2 = v10 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v10 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v0 = v11 & v5;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v0 = 31 & v9;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v11 = *((short *)((char *)&v11 + 4));
        v24 = v13;
        v13 = *((int *)((char *)&v13 + 4));
        v14 = v24;
    }
    v0 = v10 * *((long long *)&v15);
    v10 = v0;
    v1 = 15 & v9;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v9 >> ((char)v0 & 63);
    v3 = 15 & v9;
    v2 = 1 | v3;
    v1 = v9 << ((char)v2 & 63);
    v0 |= v1;
    v0 = 63 & v0;
    v0 *= 16;
    v0 |= *((long long *)&v15);
    v2 = v11 - v12;
    v4 = v0 >> 4;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = v13 >> ((char)v3 & 63);
    v2 = v3 ^ v2;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v2 = 7 & *((long long *)&v6);
    v1 = 1 | v2;
    v1 = v5 >> ((char)v1 & 63);
    v2 = v10 | v9;
    v1 = v2 ^ v1;
    v0 = v1 >> ((char)v0 & 63);
    *(v27) = v0;
    return 0;
}
