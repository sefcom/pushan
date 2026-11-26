extern void g_417020;

int VM_1()
{
    unsigned long v0;  // [bp-0x9380], Other Possible Types: unsigned int, unsigned long long
    unsigned long long v1;  // [bp-0x9378], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x9370], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x9368], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x9360], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x9358], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x9350], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x9348]
    char v8;  // [bp-0x9288]
    unsigned long long v9;  // [bp-0x78], Other Possible Types: char
    char v10;  // [bp-0x76]
    char v11;  // [bp-0x74]
    char v12;  // [bp-0x72]
    char v13;  // [bp-0x71]
    unsigned long long v14;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned long long v15;  // [bp-0x68]
    char v16;  // [bp-0x64]
    char v17;  // [bp-0x63]
    unsigned long long v18;  // [bp-0x60]
    unsigned long long v19;  // [bp-0x58], Other Possible Types: unsigned short, unsigned long
    char v20;  // [bp-0x55]
    unsigned short v21;  // [bp-0x54], Other Possible Types: char
    unsigned long long v22;  // [bp-0x50], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned short v23;  // [bp-0x4e]
    unsigned short v24;  // [bp-0x4c], Other Possible Types: unsigned int
    unsigned short v25;  // [bp-0x4a]
    unsigned long long v26;  // [bp-0x48]
    unsigned long long v27;  // [bp-0x40], Other Possible Types: unsigned long
    char v28;  // [bp-0x38]
    char v29;  // [bp-0x31]
    unsigned int v30;  // [bp-0x30]
    char v31;  // [bp-0x2c]
    unsigned short v32;  // [bp-0x2a]
    char v33;  // [bp-0x28]
    char v34;  // [bp-0x24]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    memcpy(&v8, &g_417020, 0x9200);
    v1 = *(v36) * 0x2000000000000000;
    v2 = *(v36) >> 3;
    v1 |= v2;
    v1 -= 595794929;
    v9 = v1;
    v2 = 103681719 & *(v36);
    v1 = 1564295463 + v2;
    v14 = v1;
    v5 = v1 & 794921305;
    v4 = 28421531 - v5;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = 751219520 | *(v36);
    v1 = v2 << ((char)v1 & 63);
    v2 = 751219520 | *(v36);
    v6 = v14 & 794921305;
    v5 = 28421531 - v6;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v15 = v1;
    v1 = 201605655 & *(v36);
    v2 = v9 ^ v14;
    v1 = v2 ^ v1;
    v18 = v1;
    v2 = 478733024 | v1;
    v1 = *(v36) * v2;
    v19 = v1;
    v4 = v14 * 0x8000000000000000;
    v5 = v14 >> 1;
    v4 |= v5;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v36) << ((char)v1 & 63);
    v5 = v14 * 0x8000000000000000;
    v6 = v14 >> 1;
    v5 |= v6;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v36) >> ((char)v3 & 63);
    v1 |= v2;
    v22 = v1;
    v1 = *(v36) * 0x200000000000000;
    v2 = *(v36) >> 7;
    v1 |= v2;
    v26 = v1;
    v1 = v9 - -288230376146434507;
    v2 = 252630102 | *(v36);
    v1 += v2;
    v27 = v1;
    v0 = v18 + v15;
    v3 = 15 & v14;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v9 << ((char)v1 & 63);
    v4 = 15 & v14;
    v3 = 1 | v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 |= v2;
    v0 += v1;
    v1 = v26 * v27;
    v4 = v22 >> 2;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v2 = v19 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 != v1;
    if (!v0)
    {
        v2 = 63 & v26;
        v1 = v2 * 16;
        v1 |= v22;
        v22 = v1;
        v2 = 7 & v15;
        v1 = v2 * 4;
        v1 |= v27;
        v27 = v1;
        v29 = *((char *)&v15 + 4);
        v16 = *((char *)&v15 + 5);
        v17 = v29;
        v30 = v22;
        v22 = *((int *)((char *)&v22 + 4));
        v24 = v30;
        v5 = v15 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v26 >> ((char)v2 & 63);
        v4 = v15 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v26 << ((char)v2 & 63);
        v1 |= v2;
        v19 = v1;
        v5 = v15 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v15 >> ((char)v2 & 63);
        v4 = v15 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v15 << ((char)v2 & 63);
        v1 |= v2;
        v14 = v1;
        v3 = *((long long *)&v22) * *((long long *)&v22);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v27;
        v3 = 7 & v1;
        v2 = 1 | v3;
        v1 = v26 >> ((char)v2 & 63);
        v27 = v1;
        v3 = v26 + v26;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= *((long long *)&v22);
        v22 = v1;
        v2 = 7 & v27;
        v1 = v2 * 4;
        v1 |= v26;
        v26 = v1;
        v2 = 15 & v27;
        v1 = v2 * 8;
        v1 |= v9;
        v9 = v1;
        v4 = 15 & v19;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v27 >> ((char)v2 & 63);
        v3 = 15 & v19;
        v2 = 1 | v3;
        v2 = v27 << ((char)v2 & 63);
        v1 |= v2;
        v27 = v1;
        v3 = v26 * v26;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v22;
        v22 = v1;
    }
    else
    {
        v2 = 15 & v9;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v28 = *((char *)&v19 + 3);
        v20 = *((char *)&v19 + 4);
        v21 = v28;
        v3 = v18 + v18;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v3 = v15 + v27;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v3 = v18 - v26;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v3 = v9 - v15;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v3 = v26 * v19;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v2 = 31 & v19;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v5 = v26 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v9 >> ((char)v2 & 63);
        v4 = v26 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v9 << ((char)v2 & 63);
        v1 |= v2;
        v18 = v1;
        v4 = 15 & v9;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v3 = 15 & v9;
        v2 = 1 | v3;
        v2 = v18 << ((char)v2 & 63);
        v1 |= v2;
        v27 = v1;
    }
    v0 = v14 ^ v9;
    v1 = v15 * v18;
    v0 -= v1;
    v6 = v27 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v26 << ((char)v3 & 63);
    v7 = v27 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v26 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v5 = v22 >> 1;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v19 >> ((char)v3 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 = v0 != v1;
    if (v0)
    {
        v3 = v22 | v26;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v27;
        v27 = v1;
        v31 = *((char *)&v9 + 7);
        v13 = *((char *)&v9 + 6);
        v12 = v31;
        v31 = *((char *)&v9 + 4);
        v11 = v13;
        v13 = v31;
        v2 = 63 & v26;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v5 = v27 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v22 >> ((char)v2 & 63);
        v4 = v27 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v22 << ((char)v2 & 63);
        v1 |= v2;
        v26 = v1;
        v3 = v9 | v27;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v5 = v15 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v14 >> ((char)v2 & 63);
        v4 = v15 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v14 << ((char)v2 & 63);
        v1 |= v2;
        v14 = v1;
        v1 = *((short *)((char *)&v22 + 6));
        v25 = v22;
        v22 = v1;
        v32 = *((short *)((char *)&v22 + 2));
        v23 = *((short *)((char *)&v22 + 4));
        v24 = v32;
        v1 = v15 | *((long long *)&v22);
        v15 = v1;
    }
    else
    {
        v1 = v22 + v19;
        v19 = v1;
        v33 = *((char *)&v9 + 7);
        v13 = v9;
        v9 = v33;
        v4 = v9 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v14 << ((char)v1 & 63);
        v5 = v9 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v14 >> ((char)v3 & 63);
        v1 |= v2;
        v14 = v1;
        v2 = 7 & v26;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v3 = v15 ^ v22;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v26;
        v26 = v1;
        v34 = *((char *)&v9 + 6);
        v12 = *((char *)&v9 + 2);
        v10 = v34;
        v2 = 63 & v18;
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v4 = v14 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v22 >> ((char)v2 & 63);
        v27 = v1;
        v1 = v22 * v26;
        v26 = v1;
        v3 = v9 | v27;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v26;
        v26 = v1;
        v1 = *((short *)((char *)&v19 + 4));
        v21 = v19;
        v19 = v1;
        v3 = v15 & v14;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v19;
        v19 = v1;
        v3 = v27 | v22;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v2 = 63 & v22;
        v1 = v2 * 16;
        v1 |= v22;
        v22 = v1;
    }
    v4 = v27 + v26;
    v5 = v19 * v22;
    v4 &= v5;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v9 * v14;
    v3 = v18 & v15;
    v2 = v3 ^ v2;
    v1 = v2 << ((char)v1 & 63);
    v2 = v9 * v14;
    v3 = v18 & v15;
    v2 = v3 ^ v2;
    v5 = v27 + v26;
    v6 = v19 * v22;
    v5 &= v6;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    *(v37) = v1;
    return 0;
}
