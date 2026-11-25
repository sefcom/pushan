int VM_1()
{
    unsigned long long *v0;  // [bp-0x170], Other Possible Types: unsigned int, void*, unsigned long, unsigned int *
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int *
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x150], Other Possible Types: void*
    unsigned long v5;  // [bp-0x68]
    unsigned long long v6;  // [bp-0x60]
    unsigned long long v7;  // [bp-0x58]
    unsigned long long v8;  // [bp-0x50]
    unsigned long long v9;  // [bp-0x48]
    unsigned long v10;  // [bp-0x40]
    unsigned long v11;  // [bp-0x38]
    unsigned long v12;  // [bp-0x30]
    void* v13;  // [bp-0x28], Other Possible Types: unsigned long long
    unsigned int v14;  // [bp-0x20]
    unsigned long long *v16;  // rdi
    unsigned long long *v17;  // rsi

    v5 = 368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5);
    v6 = (35396459 & *(v16)) * (828577334 << ((char)(1 | 7 & 368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5) >> 1) & 63));
    v7 = *(v16) * (368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5)) * 6100473083840588;
    v8 = (*(v16) << ((char)(64 - (1 | 15 & 368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5))) & 63) | *(v16) >> ((char)(1 | 15 & 368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5)) & 63)) >> ((char)(64 - (1 | 15 & (*(v16) * (368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5)) * 6100473083840588 | 68279908) >> 3)) & 63) | (*(v16) << ((char)(64 - (1 | 15 & 368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5))) & 63) | *(v16) >> ((char)(1 | 15 & 368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5)) & 63)) << ((char)(1 | 15 & (*(v16) * (368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5)) * 6100473083840588 | 68279908) >> 3) & 63);
    v9 = ...;
    v10 = ...;
    v11 = ...;
    v12 = (*(v16) * (368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5)) * 6100473083840588 >> 61 | *(v16) * (368544597999013600 + (*(v16) * 0x800000000000000 | *(v16) >> 5)) * 48803784670724704) + (*(v16) * 0x2000000000000000 | *(v16) >> 3);
    v13 = 1;
    while (true)
    {
        v0 = v13 < 6;
        if (!v0)
            break;
        v2 = -1 + v13;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v5;
        v4 = -1 + v13;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v5;
        v2 = *(v2);
        v1 = v2 >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v3 = v13 * 8;
        v2 = v3;
        v2 += (char *)&v5;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        *(v0) = v1;
        v2 = v13 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v0 = 4 + v1;
        v0 = *(v0);
        v14 = v0;
        v2 = v13 * 8;
        v1 = v2;
        v1 += (char *)&v5;
        v0 = *(v1);
        v3 = v13 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v5;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v13 * 8;
        v2 = v3;
        v2 += (char *)&v5;
        *(v2) = v14;
        v1 = 1 + v13;
        v13 = v1;
    }
    v13 = 0;
    while (true)
    {
        v0 = v13 < 6;
        if (!v0)
            break;
        v1 = v13 * 8;
        v0 = v1;
        v0 += (char *)&v5;
        v2 = v13 * 8;
        v1 = v2;
        v1 += (char *)&v5;
        v1 = *(v1);
        v2 = v9 | v7;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v13 * 8;
        v2 = v3;
        v2 += (char *)&v5;
        v2 = *(v2);
        v4 = v13 * 8;
        v3 = v4;
        v3 += &v5;
        v3 = *(v3);
        v2 = v3 + (char *)v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v9;
        v9 = v1;
        v2 = 2 + v13;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v5;
        v1 = v10 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v3 = v13 * 8;
        v2 = v3;
        v2 += (char *)&v5;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = v13 * 8;
        v2 = v3;
        v2 += (char *)&v5;
        v2 = *(v2);
        v3 = v10 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v13 * 8;
        v0 = v1;
        v0 += (char *)&v5;
        v3 = 2 + v13;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v5;
        v1 = *(v1);
        v4 = 2 + v13;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v5;
        v2 = *(v2);
        v1 = v2 * v1;
        *(v0) = v1;
        v1 = 2 + v13;
        v13 = v1;
    }
    v2 = v5 - v12;
    v2 = 63 & v2;
    v2 *= 16;
    v1 = v2 | v8;
    v8 = v1;
    v2 = 31 & v10;
    v2 *= 16;
    v1 = v2 | v7;
    v7 = v1;
    v1 = v6 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v11 >> ((char)v1 & 63);
    v1 += v5;
    v2 = v7 - v8;
    v1 = v2 | v1;
    v3 = 15 & v12;
    v3 = 1 | v3;
    v2 = v11 << ((char)v3 & 63);
    v3 = 15 & v12;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v11 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v3 = v10 + v9;
    v2 = v3 * v2;
    v1 = v2 | v1;
    *(v17) = v1;
    return 0;
}
