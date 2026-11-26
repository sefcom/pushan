int VM_1()
{
    unsigned long long v0;  // [bp-0x170], Other Possible Types: char, unsigned int, unsigned long
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148]
    unsigned long long v6;  // [bp-0x140]
    unsigned long long v7;  // [bp-0x68]
    unsigned long long v8;  // [bp-0x60], Other Possible Types: char
    char v9;  // [bp-0x5e]
    char v10;  // [bp-0x5b]
    char v11;  // [bp-0x5a]
    char v12;  // [bp-0x59]
    unsigned long v13;  // [bp-0x58]
    unsigned int v14;  // [bp-0x50]
    unsigned int v15;  // [bp-0x4c]
    unsigned long v16;  // [bp-0x48]
    unsigned long v17;  // [bp-0x40]
    unsigned long long v18;  // [bp-0x38]
    unsigned int v19;  // [bp-0x30]
    unsigned int v20;  // [bp-0x2c]
    unsigned int v21;  // [bp-0x28]
    unsigned int v22;  // [bp-0x24]
    char v23;  // [bp-0x20]
    char v24;  // [bp-0x1f]
    unsigned long long *v26;  // rdi
    unsigned long long *v27;  // rsi

    v8 = *(v26) >> 1;
    *((unsigned long long *)&v14) = *(v26) - (*(v26) >> 1 ^ *(v26) - 17329936) + *(v26) - (*(v26) - 17329936 | *(v26) >> 1);
    v16 = 495385110 - (727757173 & *(v26) - 17329936) ^ *(v26) - (*(v26) >> 1 ^ *(v26) - 17329936) + *(v26) - (*(v26) - 17329936 | *(v26) >> 1) + *(v26);
    v17 = 550564968894956916 | *(v26);
    v18 = (245901933 & (495385110 - (727757173 & *(v26) - 17329936) ^ *(v26) - (*(v26) >> 1 ^ *(v26) - 17329936) + *(v26) - (*(v26) - 17329936 | *(v26) >> 1) + *(v26)) ^ 9540475) + *(v26) * 915380924;
    *((unsigned long long *)&v19) = 188096611 * (*(v26) - (*(v26) >> 1 ^ *(v26) - 17329936) + *(v26) - (*(v26) - 17329936 | *(v26) >> 1)) + ((550564968894956916 | *(v26)) & *(v26));
    v7 = (550564968894956916 | *(v26)) >> ((char)(64 - (1 | 15 & *(v26) - (*(v26) >> 1 ^ *(v26) - 17329936))) & 63) | (550564968894956916 | *(v26)) << ((char)(1 | 15 & *(v26) - (*(v26) >> 1 ^ *(v26) - 17329936)) & 63);
    v13 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = v7 >> 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        *((long long *)&v0) = *((long long *)&v14) >> ((char)v1 & 63);
        v17 = *((long long *)&v0);
        v5 = *((long long *)&v19) >> 4;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v13 >> ((char)v4 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v2 = 15 & v7;
        v1 = v2 * 8;
        v0 = v1 | v8;
        v8 = v0;
        v21 = v14;
        v0 = (&v14)[1];
        v14 = v0;
        v15 = v21;
        v22 = v19;
        v0 = (&v19)[1];
        v19 = v0;
        v20 = v22;
        v0 = *((char *)&v8 + 7);
        v23 = v0;
        v0 = *((char *)&v8 + 2);
        v12 = v0;
        v9 = v23;
        v0 = *((char *)&v8 + 6);
        v24 = v0;
        v0 = *((char *)&v8 + 5);
        v11 = v0;
        v0 = v24;
        v10 = v8;
        v8 = v0;
        v3 = v13 * *((long long *)&v14);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v8;
        v8 = v0;
    }
    v1 = v8 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v7 << ((char)v0 & 63);
    v4 = v8 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v7 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v2 = *((long long *)&v14) >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v13 << ((char)v1 & 63);
    v0 -= v1;
    v3 = *((long long *)&v19) >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v18 << ((char)v2 & 63);
    v6 = *((long long *)&v19) >> 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v18 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v2 >>= 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v16 * v17;
    v1 = v2 << ((char)v1 & 63);
    v0 -= v1;
    *(v27) = v0;
    return 0;
}
