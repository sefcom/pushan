int VM_1()
{
    unsigned long v0;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, void*
    unsigned long long *v1;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long, void*
    unsigned long v2;  // [bp-0x160], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v3;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x150], Other Possible Types: unsigned long long *, void*
    void* v5;  // [bp-0x148]
    unsigned long long v6;  // [bp-0x68]
    unsigned long v7;  // [bp-0x60]
    char v8;  // [bp-0x5d]
    char v9;  // [bp-0x59]
    unsigned long v10;  // [bp-0x58], Other Possible Types: unsigned int
    unsigned int v11;  // [bp-0x54]
    unsigned long long v12;  // [bp-0x50]
    unsigned long long v13;  // [bp-0x48]
    unsigned long long v14;  // [bp-0x40]
    unsigned long long v15;  // [bp-0x38]
    unsigned short v16;  // [bp-0x30]
    unsigned short v17;  // [bp-0x2c]
    unsigned int v18;  // [bp-0x28]
    char v19;  // [bp-0x22]
    unsigned long long v20;  // [bp-0x1a], Other Possible Types: void*
    unsigned short v21;  // [bp-0x12]
    unsigned long long *v23;  // rdi
    unsigned long v24;  // rsi

    v6 = *(v23) - 10349271943697499381;
    v7 = (330828659 ^ *(v23) - 10349271943697499381) + *(v23);
    v10 = (330828659 ^ *(v23) - 10349271943697499381) + *(v23) & *(v23);
    v14 = (719275443 ^ (330828659 ^ *(v23) - 10349271943697499381) + *(v23) | *(v23) * 32 - __ROR__((330828659 ^ *(v23) - 10349271943697499381) + *(v23), 49)) & *(v23) - 10349271943697499381 + *(v23);
    v15 = *(v23) >> 1;
    *((unsigned long long *)&v16) = (566936493 + *(v23)) * (642022178 - ((719275443 ^ (330828659 ^ *(v23) - 10349271943697499381) + *(v23) | *(v23) * 32 - __ROR__((330828659 ^ *(v23) - 10349271943697499381) + *(v23), 49)) & *(v23) - 10349271943697499381 + *(v23)) | 246940942);
    v18 = v10;
    v10 = *((int *)((char *)&v10 + 4));
    v11 = v18;
    v13 = ...;
    v19 = *((char *)&v7 + 7);
    v9 = *((char *)&v7 + 3);
    v8 = v19;
    v12 = (15 & *((long long *)&v10)) * 8 | *(v23) * 32 - __ROR__((330828659 ^ *(v23) - 10349271943697499381) + *(v23), 49);
    v20 = 0;
    while (true)
    {
        v0 = v20 < 6;
        if (!v0)
            break;
        v21 = v16;
        v16 = (&v16)[2];
        v17 = v21;
        v2 = v14 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v4 = v20 * 8;
        v3 = (int)v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v3 = v14 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v5 = v20 * 8;
        v4 = (int)v5 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v6;
        v6 = v0;
        v1 = v20 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v2 = v20 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 + v0;
        v13 = v0;
        v0 = v15 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v2 = v20 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = v15 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v3 = v20 * 8;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 = v1 | v0;
        v2 = 2 + v20;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v0 = 2 + v20;
        v20 = v0;
    }
    v20 = 1;
    while (true)
    {
        v0 = v20 < 7;
        if (!v0)
            break;
        v1 = v20 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v2 = -1 + v20;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 ^ v0;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v1 = -1 + v20;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v4 = -1 + v20;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 ^ *((long long *)&v10);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = -1 + v20;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v0 = 2 + v20;
        v20 = v0;
    }
    v0 = v7 + v6;
    v1 = *((long long *)&v10) - v12;
    v0 = v1 + v0;
    v2 = *((long long *)&v16) + v15;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v14 + v13;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 + v0;
    v1 = v24;
    *(v1) = v0;
    return 0;
}
