int VM_1()
{
    int tmp_871;  // tmp #871
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, void*
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, unsigned int, void*
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x280], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x278], Other Possible Types: void*
    unsigned long v6;  // [bp-0x270]
    unsigned long v7;  // [bp-0x268]
    unsigned long long v8;  // [bp-0x98]
    unsigned long v9;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int
    unsigned int v10;  // [bp-0x8c]
    unsigned long v11;  // [bp-0x88], Other Possible Types: unsigned short, unsigned int
    unsigned int v12;  // [bp-0x84], Other Possible Types: unsigned short
    unsigned long v13;  // [bp-0x80], Other Possible Types: unsigned long long
    unsigned long v14;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long v15;  // [bp-0x70]
    unsigned long long v16;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v17;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned short v18;  // [bp-0x50]
    void* v19;  // [bp-0x44]
    unsigned long long *v21;  // rdi
    unsigned long long *v23;  // rsi

    v8 = *(v21) - 515865838;
    v9 = *(v21) - 515865838 + *(v21);
    v11 = *(v21) * 0x2000000000000000 | *(v21) >> 3;
    v13 = 398265191 + (*(v21) * 0x2000000000000000 | *(v21) >> 3) & *(v21);
    v14 = *(v21) * 0x200000000000000 | *(v21) >> 7;
    v15 = (*(v21) << ((char)(64 - (1 | 15 & *(v21) - 515865838 + *(v21) >> 1)) & 63) | *(v21) >> ((char)(1 | 15 & *(v21) - 515865838 + *(v21) >> 1) & 63)) * (818077277 + (*(v21) * 0x2000000000000000 | *(v21) >> 3));
    v16 = (*(v21) * 0x200000000000000 | *(v21) >> 7) + *(v21) - (309964143 | (*(v21) << ((char)(64 - (1 | 15 & *(v21) - 515865838 + *(v21) >> 1)) & 63) | *(v21) >> ((char)(1 | 15 & *(v21) - 515865838 + *(v21) >> 1) & 63)) * (818077277 + (*(v21) * 0x2000000000000000 | *(v21) >> 3)) | *(v21) - 515865838 + *(v21));
    v17 = ...;
    tmp_871 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = 15 & v15;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v1 = *((int *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v1;
        v1 = *((int *)((char *)&v11 + 4));
        v12 = v11;
        v11 = v1;
        v2 = v15 + *((long long *)&v11);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v9);
        v9 = v0;
        v3 = v13 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v14 >> ((char)v3 & 63);
        v4 = v13 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v14 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v17;
        v17 = v0;
        v2 = 15 & v14;
        v1 = v2 * 8;
        v0 = v1 | v13;
        v2 = *((long long *)&v11) * v14;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v13 = v0;
        v0 = v8 * v17;
        v14 = v0;
        v2 = v9 * v8;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v2 = 15 & v9;
        v1 = v2 * 4;
        v0 = v1 | v17;
        v17 = v0;
        v0 = v16 + v9;
        v16 = v0;
        v18 = v11;
        v11 = v12;
        v12 = v18;
        v2 = *((long long *)&v11) | v17;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v13;
        v13 = v0;
        v2 = v13 + v13;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v16;
        v16 = v0;
        v2 = 15 & v15;
        v1 = v2 * 8;
        v0 = v1 | v14;
        v14 = v0;
    }
    v19 = 0;
    while (true)
    {
        v0 = v19 < 7;
        if (!v0)
            break;
        v0 = v15 + v15;
        v9 = v0;
        v5 = 1 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v9 = v0;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 >>= 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v13 = v0;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 = v9 ^ v1;
        v3 = v19 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v1 = v15 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v14 >> ((char)v1 & 63);
        v2 = v15 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v14 << ((char)v1 & 63);
        v0 = v1 | v0;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v3 = 1 + v19;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v4 = v19 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = v19 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 += v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v4 = 1 + v19;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = v19 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v5 = 1 + v19;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v3 = 15 & v9;
        v3 = 1 | v3;
        v2 >>= (char)v3 & 63;
        v4 = 15 & v9;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v7 = 1 + v19;
        v6 = v7 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = v19 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v19;
        v19 = v0;
    }
    v1 = v13 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 = v13 >> ((char)v1 & 63);
    v17 = v0;
    v1 = v13 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v15 >> ((char)v1 & 63);
    v2 = v13 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v15 << ((char)v1 & 63);
    v0 = v1 | v0;
    v9 = v0;
    v0 = v17 | v16;
    v1 = v14 - v15;
    v0 += v1;
    v1 = v11 * v13;
    v2 = v9 ^ v8;
    v1 += v2;
    v0 += v1;
    *(v23) = v0;
    return 0;
}
