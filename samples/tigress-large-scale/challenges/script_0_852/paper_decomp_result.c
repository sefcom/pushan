int VM_1()
{
    unsigned long long *v0;  // [bp-0x170], Other Possible Types: unsigned long long, char, char *, unsigned int, unsigned long
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *, char *, unsigned short
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long, unsigned long long *, char *
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x138]
    unsigned long v8;  // [bp-0x68]
    unsigned short v9;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned short v10;  // [bp-0x5e]
    unsigned short v11;  // [bp-0x5c]
    unsigned short v12;  // [bp-0x5a], Other Possible Types: char
    unsigned long long v13;  // [bp-0x58]
    unsigned long long v14;  // [bp-0x50]
    unsigned long long v15;  // [bp-0x48]
    char v16;  // [bp-0x47]
    char v17;  // [bp-0x46]
    unsigned long long v18;  // [bp-0x40]
    unsigned long long v19;  // [bp-0x38]
    char v20;  // [bp-0x33]
    char v21;  // [bp-0x32]
    unsigned long long v22;  // [bp-0x30]
    char v23;  // [bp-0x28]
    unsigned short v24;  // [bp-0x26]
    char v25;  // [bp-0x23]
    unsigned long long v26;  // [bp-0x1c]
    char v27;  // [bp-0x13]
    unsigned long long *v29;  // rdi
    unsigned long long *v30;  // rsi

    v8 = (*(v29) - 27009986) * 128;
    *((unsigned long long *)&v9) = 1782853717 + (*(v29) * 0x2000000000000000 | *(v29) >> 3);
    v13 = *(v29) >> ((char)(1 | 7 & 1782853717 + (*(v29) * 0x2000000000000000 | *(v29) >> 3) >> 4) & 63);
    v14 = ...;
    v15 = 488896423 ^ *(v29);
    v18 = 3026418949594061748 ^ 918790704 + *(v29);
    v19 = *(v29) * 0x2000000000000000 | *(v29) >> 3;
    v22 = *(v29) >> 63 | *(v29) * 2;
    v0 = ...;
    if (v0)
    {
        v2 = 15 & v15;
        v2 *= 4;
        v1 = v2 | v13;
        v13 = v1;
        v23 = *((char *)&v19 + 5);
        v20 = *((char *)&v19 + 6);
        v21 = v23;
        v24 = v9;
        v9 = (&v9)[3];
        v12 = v24;
        v24 = (&v9)[1];
        v10 = (&v9)[2];
        v11 = v24;
        v2 = 31 & v18;
        v2 *= 8;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v15 ^ *((long long *)&v9);
        v22 = v1;
        v2 = 63 & v15;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 31 & v13;
        v2 *= 8;
        v1 = v2 | v18;
        v18 = v1;
        v5 = v15 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v13 << ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v22;
        v22 = v1;
        v12 = *((char *)&v10 + 1);
        v25 = *((char *)&v15 + 1);
        v16 = *((char *)&v15 + 2);
        v17 = v25;
        v3 = v15 + v1;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v19;
        v19 = v1;
        v5 = v14 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v22 << ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 7 & v13;
        v2 *= 4;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v12;
        v12 = v9;
        v9 = v1;
        v1 = v19 | v13;
        v13 = v1;
        v2 = 31 & v19;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
    }
    v5 = v14 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v22 >> ((char)v4 & 63);
    v6 = v14 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v22 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 31 & v3;
    v2 *= 8;
    v1 = v2 | v14;
    v14 = v1;
    v4 = 15 & v15;
    v4 = 1 | v4;
    v3 = v13 << ((char)v4 & 63);
    v5 = 15 & v15;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v13 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 31 & v3;
    v2 *= 16;
    v1 = v2 | *((long long *)&v9);
    v9 = v1;
    v26 = 1;
    while (true)
    {
        v0 = v26 < 6;
        if (!v0)
            break;
        v1 = v26 * 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = v26 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v2 += &v8;
        v2 = *(v2);
        v1 = v14 & v2;
        v18 = v1;
        v1 = v26 * 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = v26 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v2 = 15 & v9;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = -1 + v26;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v5 = 2 + v26;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 *= v4;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v26 * 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = v26 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = -1 + v26;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v5 = v15 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 >>= (char)v4 & 63;
        v5 = -1 + v26;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v6 = v15 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 <<= (char)v5 & 63;
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v26 * 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v22;
        v22 = v1;
        v1 = -1 + v26;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v1 = v22 + v22;
        *(v0) = v1;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v0 = *(v1);
        v27 = v0;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 3 + v1;
        v0 = *(v0);
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v2 += &v8;
        *(v2) = v0;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 3 + v2;
        *(v1) = v27;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 1 + v1;
        v0 = *(v0);
        v27 = v0;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 7 + v1;
        v0 = *(v0);
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 1 + v2;
        *(v1) = v0;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 7 + v2;
        *(v1) = v27;
        v5 = v15 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v18 >> ((char)v4 & 63);
        v6 = v15 >> 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v18 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v13;
        v13 = v1;
        v1 = v26 * 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 += &v8;
        v2 = *(v2);
        v5 = 2 + v26;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v4 >>= 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v1 = 1 + v26;
        v26 = v1;
    }
    v3 = v18 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v15 >> ((char)v2 & 63);
    v4 = v18 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v15 << ((char)v3 & 63);
    v1 = v2 | v1;
    v5 = v22 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v19 >> ((char)v4 & 63);
    v6 = v22 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v19 << ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v4 = v18 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v15 >> ((char)v3 & 63);
    v5 = v18 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v15 << ((char)v4 & 63);
    v2 = v3 | v2;
    v6 = v22 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v19 >> ((char)v5 & 63);
    v7 = v22 >> 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v19 << ((char)v6 & 63);
    v4 = v5 | v4;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v3 = 7 & v9;
    v3 = 1 | v3;
    v2 = v8 >> ((char)v3 & 63);
    v5 = v14 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v13 << ((char)v4 & 63);
    v6 = v14 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v13 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 *= v3;
    v1 += v2;
    *(v30) = v1;
    return 0;
}
