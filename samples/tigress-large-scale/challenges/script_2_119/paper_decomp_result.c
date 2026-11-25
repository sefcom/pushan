int VM_1()
{
    unsigned long long *v0;  // [bp-0x290], Other Possible Types: unsigned long, void*, unsigned int, char
    unsigned long v1;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long long *, unsigned long, void*
    unsigned long v4;  // [bp-0x270], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x268], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v6;  // [bp-0x260]
    unsigned long v7;  // [bp-0x88], Other Possible Types: unsigned long long
    unsigned long long v8;  // [bp-0x80]
    unsigned long long v9;  // [bp-0x78]
    unsigned long long v10;  // [bp-0x70]
    char v11;  // [bp-0x68]
    char v12;  // [bp-0x61]
    unsigned long v13;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long long v14;  // [bp-0x58]
    unsigned long long v15;  // [bp-0x50]
    void* v16;  // [bp-0x40]
    unsigned long long *v18;  // rdi
    unsigned long v19;  // rsi

    v7 = *(v18) >> 5;
    v8 = *(v18) * (*(v18) >> 5) >> 63 | *(v18) * (*(v18) >> 5) * 2;
    *((unsigned long long *)&v11) = ...;
    v13 = *(v18) << ((char)(1 | 7 & (682724054 << ((char)(64 - (1 | 15 & *(v18) - 610772560 >> 7)) & 63) | 682724054 >> ((char)(1 | 15 & *(v18) - 610772560 >> 7) & 63)) >> 1) & 63);
    v9 = ...;
    v15 = ...;
    v14 = ...;
    v10 = ...;
    v16 = 0;
    while (true)
    {
        v0 = v16 < 6;
        if (!v0)
            break;
        v0 = (&v11)[7];
        v12 = v11;
        v11 = v0;
        v4 = v16 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v8;
        v8 = v1;
        v1 = 2 + v16;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v2 = *((long long *)&v11) >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v8 >> ((char)v2 & 63);
        v3 = *((long long *)&v11) >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v8 << ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v16 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v2 = v16 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v4 = 2 + v16;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v5 = v16 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v3 *= v4;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 2 + v16;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v5 = 2 + v16;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 >>= (char)v4 & 63;
        v6 = 2 + v16;
        v6 *= 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v7;
        v5 = *(v5);
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v6 = 2 + v16;
        v6 *= 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v7;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 2 + v16;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = v16 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 & v1;
        v13 = v1;
        v1 = 2 + v16;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v2 = v16 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = 2 + v16;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 -= v2;
        *(v0) = v1;
        v3 = v16 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 & v7;
        v10 = v1;
        v1 = 2 + v16;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v2 = 2 + v16;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v4 = v16 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v16;
        v16 = v1;
    }
    v3 = 31 & v7;
    v2 = v3 * 8;
    v1 = v2 | v14;
    v14 = v1;
    v1 = v13 * v13;
    v7 = v1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v9 << ((char)v1 & 63);
    v4 = 15 & v7;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v13 = v1;
    v1 = v19;
    v0 = v1;
    v1 = v7 * v8;
    v2 = v10 | v9;
    v2 >>= 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v2 = v13 + *((long long *)&v11);
    v3 = v14 * v15;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v0) = v1;
    return 0;
}
