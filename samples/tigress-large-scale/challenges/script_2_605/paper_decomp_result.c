int VM_1()
{
    unsigned long v0;  // [bp-0x290], Other Possible Types: unsigned long long *, void*, unsigned long long, char, char *, unsigned int, unsigned short *, unsigned int *
    unsigned long v1;  // [bp-0x288], Other Possible Types: void*, unsigned long long, unsigned long long *, char *, unsigned short *, unsigned short, unsigned int *
    unsigned long v2;  // [bp-0x280], Other Possible Types: void*, unsigned long long, unsigned long long *, unsigned int *, unsigned short *
    void* v3;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x88]
    unsigned long v6;  // [bp-0x80]
    unsigned long long v7;  // [bp-0x78]
    unsigned long long v8;  // [bp-0x70]
    unsigned long v9;  // [bp-0x68]
    unsigned long v10;  // [bp-0x60]
    unsigned long v11;  // [bp-0x58]
    unsigned long long v12;  // [bp-0x50]
    void* v13;  // [bp-0x48]
    unsigned short v14;  // [bp-0x40]
    char v15;  // [bp-0x3e]
    unsigned int v16;  // [bp-0x3a]
    unsigned long long *v18;  // rdi
    unsigned long long *v19;  // rsi

    v5 = (*(v18) * 0x200000000000000 | *(v18) >> 7) * 4611686018499840091;
    v6 = 424092528 + *(v18);
    v7 = __ROL__((*(v18) * 0x200000000000000 | *(v18) >> 7) * 4611686018499840091, 61) | 424092528 + *(v18) | *(v18);
    v8 = *(v18) - (424092528 + *(v18));
    v9 = 748433124 + *(v18);
    v10 = ...;
    v11 = (219656575 + *(v18)) * (*(v18) + 20552941609840);
    v12 = *(v18) * 0x8000000000000 | *(v18) >> 13;
    v13 = 0;
    while (true)
    {
        v0 = v13 < 6;
        if (!v0)
            break;
        v1 = v13 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v5;
        v0 = *(v0);
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        *(v1) = v0;
        v3 = 2 + v13;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 2 + v2;
        v1 = *(v1);
        v14 = v1;
        v2 = 2 + v13;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 2 + v1;
        v3 = 2 + v13;
        v3 *= 8;
        v2 = v3;
        v2 += &v5;
        v1 = *(v2);
        *(v0) = v1;
        v2 = 2 + v13;
        v2 *= 8;
        v1 = v2;
        v1 += &v5;
        *(v1) = v14;
        v1 = 2 + v13;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v5;
        v0 = *(v0);
        v2 = 2 + v13;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v0 *= v1;
        v10 = v0;
        v1 = v13 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v5;
        v0 = *(v0);
        v1 = 31 & v8;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        *(v1) = v0;
        v2 = 2 + v13;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v12;
        v12 = v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 6 + v1;
        v0 = *(v0);
        v15 = v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 2 + v2;
        *(v1) = v15;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 2 + v1;
        v0 = *(v0);
        v15 = v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 5 + v1;
        v0 = *(v0);
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 2 + v2;
        *(v1) = v0;
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 5 + v2;
        *(v1) = v15;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 4 + v1;
        v0 = *(v0);
        v16 = v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 += &v5;
        v0 = *(v1);
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v13 * 8;
        v2 = v3;
        v2 += &v5;
        *(v2) = v16;
        v0 = 2 + v13;
        v13 = v0;
    }
    v13 = 0;
    while (true)
    {
        v0 = v13 < 7;
        if (!v0)
            break;
        v2 = 1 + v13;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v7;
        v7 = v0;
        v1 = v13 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v5;
        v0 = *(v0);
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v2 = *(v2);
        v1 = v2 | v5;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        *(v1) = v0;
        v1 = v13 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v5;
        v0 = *(v0);
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v0 = v1 | v0;
        v2 = 1 + v13;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        *(v1) = v0;
        v1 = v13 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v5;
        v0 = *(v0);
        v2 = 1 + v13;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        *(v1) = v0;
        v0 = 1 + v13;
        v13 = v0;
    }
    v0 = v9 * v10;
    v1 = v12 + v11;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v9 * v10;
    v2 = v12 + v11;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v6 + v5;
    v3 = v8 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v7 << ((char)v3 & 63);
    v4 = v8 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v7 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v2 >>= 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 - v0;
    *(v19) = v0;
    return 0;
}
