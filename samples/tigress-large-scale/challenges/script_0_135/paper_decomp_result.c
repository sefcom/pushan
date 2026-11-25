int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x170]
    unsigned long long v5;  // [bp-0x168]
    unsigned long long v6;  // [bp-0x88]
    unsigned long v7;  // [bp-0x80], Other Possible Types: char
    char v8;  // [bp-0x7f]
    char v9;  // [bp-0x7e]
    char v10;  // [bp-0x7d]
    char v11;  // [bp-0x79]
    unsigned long long v12;  // [bp-0x78], Other Possible Types: unsigned long
    char v13;  // [bp-0x74]
    char v14;  // [bp-0x73]
    unsigned long v15;  // [bp-0x70], Other Possible Types: unsigned short, unsigned int
    unsigned short v16;  // [bp-0x6e]
    unsigned int v17;  // [bp-0x6c], Other Possible Types: char
    unsigned long v18;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long long
    unsigned short v19;  // [bp-0x64]
    unsigned long v20;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x5c]
    unsigned int v22;  // [bp-0x58], Other Possible Types: unsigned long, unsigned short, unsigned long long
    unsigned short v23;  // [bp-0x56]
    unsigned int v24;  // [bp-0x54], Other Possible Types: unsigned short
    unsigned long long v25;  // [bp-0x50]
    char v26;  // [bp-0x48]
    char v27;  // [bp-0x47]
    unsigned int v28;  // [bp-0x44]
    unsigned int v29;  // [bp-0x2e]
    char v30;  // [bp-0x22]
    unsigned short v31;  // [bp-0x20]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    v6 = *(v33) >> 55 | *(v33) * 0x200;
    v7 = *(v33) >> 53 | *(v33) * 0x800;
    v12 = ...;
    v15 = (*(v33) >> 53 | *(v33) * 0x800) + *(v33);
    v18 = *(v33) - 547630431 - ((*(v33) >> 53 | *(v33) * 0x800) - (*(v33) >> 55 | *(v33) * 0x200));
    v20 = ...;
    v22 = 330297518 + *(v33);
    v25 = ...;
    v0 = ...;
    if (v0)
    {
        v26 = v7;
        v7 = *((char *)&v7 + 1);
        v8 = v26;
        v26 = *((char *)&v7 + 7);
        v11 = *((char *)&v7 + 2);
        v9 = v26;
        v27 = *((char *)&v12 + 5);
        v14 = *((char *)&v12 + 4);
        v13 = v27;
        v2 = v22 * v25;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v22;
        v22 = v0;
        v0 *= v6;
        v18 = v0;
        v28 = v22;
        v2 = v7 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v25 << ((char)v1 & 63);
        v4 = v7 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v25 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v1 = *((int *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v1;
        v1 = 31 & v12;
        v1 *= 16;
        v0 = v1 | v0;
        v6 = v0;
        v22 = *((int *)((char *)&v22 + 4));
        v24 = v28;
    }
    else
    {
        v2 = v18 * v22;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v18;
        v1 = *((short *)((char *)&v15 + 2));
        v16 = v15;
        v15 = v1;
        v1 = 7 & v22;
        v1 *= 4;
        v0 = v1 | v0;
        v18 = v0;
        v0 = v20 + v7;
        v12 = v0;
        v29 = *((int *)&v15);
        v15 = *((int *)((char *)&v15 + 4));
        v17 = v29;
        v2 = v0 ^ v7;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v1 = *((short *)((char *)&v18 + 4));
        v19 = v18;
        v18 = v1;
        v30 = *((char *)&v7 + 1);
        v8 = *((char *)&v7 + 2);
        v9 = *((char *)&v7 + 3);
        v10 = v30;
        v17 = *((char *)&v17 + 2);
        v31 = v22;
        v22 = *((short *)((char *)&v22 + 4));
        v24 = v31;
        v1 = *((short *)((char *)&v22 + 2));
        v23 = v22;
        v22 = v1;
        v2 = v18 * v18;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v12;
        v12 = v0;
        v0 = v25 * v0;
        v6 = v0;
        v0 = v20 * v7;
        v18 = v0;
    }
    v2 = v15 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v12 >> ((char)v1 & 63);
    v4 = v15 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v12 << ((char)v2 & 63);
    v0 = v1 | v0;
    v3 = v7 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v6 << ((char)v2 & 63);
    v5 = v7 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v6 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 * v0;
    v3 = v20 >> 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v18 << ((char)v2 & 63);
    v3 = v25 | *((long long *)&v22);
    v3 >>= 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v4 = v20 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v18 << ((char)v3 & 63);
    v5 = v25 | *((long long *)&v22);
    v5 >>= 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 + v0;
    *(v34) = v0;
    return 0;
}
