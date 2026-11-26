extern void g_411020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x6280], Other Possible Types: unsigned long, unsigned int, char, unsigned short
    unsigned long long v1;  // [bp-0x6278], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x6270], Other Possible Types: unsigned long, unsigned int
    unsigned long long v3;  // [bp-0x6268], Other Possible Types: unsigned int, unsigned long
    unsigned long long v4;  // [bp-0x6260]
    char v5;  // [bp-0x6188]
    unsigned int v6;  // [bp-0x78], Other Possible Types: unsigned long long, char
    unsigned short v7;  // [bp-0x76], Other Possible Types: char
    char v8;  // [bp-0x75]
    unsigned short v9;  // [bp-0x74], Other Possible Types: char, unsigned int
    unsigned long long v10;  // [bp-0x70], Other Possible Types: char
    char v11;  // [bp-0x6f]
    char v12;  // [bp-0x6e]
    char v13;  // [bp-0x6d]
    char v14;  // [bp-0x69]
    unsigned long v15;  // [bp-0x68], Other Possible Types: unsigned short, char
    char v16;  // [bp-0x65]
    unsigned short v17;  // [bp-0x64]
    char v18;  // [bp-0x63]
    unsigned short v19;  // [bp-0x62], Other Possible Types: char
    unsigned long v20;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long long v21;  // [bp-0x58]
    unsigned long v22;  // [bp-0x50]
    unsigned long v23;  // [bp-0x48], Other Possible Types: unsigned long long, unsigned int
    unsigned int v24;  // [bp-0x44]
    unsigned long v25;  // [bp-0x40], Other Possible Types: unsigned long long, char
    char v26;  // [bp-0x3e]
    char v27;  // [bp-0x3c]
    char v28;  // [bp-0x3a]
    char v29;  // [bp-0x38]
    unsigned short v30;  // [bp-0x36]
    char v31;  // [bp-0x34]
    char v32;  // [bp-0x33]
    char v33;  // [bp-0x32]
    unsigned short v34;  // [bp-0x30]
    char v35;  // [bp-0x2e]
    unsigned int v36;  // [bp-0x24]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    memcpy(&v5, &g_411020, 24824);
    v0 = *(v38) >> 7;
    *((unsigned long long *)&v0) = v0 - 1525682146;
    *((long long *)&v6) = *((long long *)&v0);
    v2 = *((long long *)&v0) >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = *(v38) << ((char)v0 & 63);
    v3 = *((long long *)&v6) >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = *(v38) >> ((char)v2 & 63);
    v0 |= v1;
    v0 = 138641094 & v0;
    v10 = v0;
    *((long long *)&v2) = *((long long *)&v6) * 0x20000000000000;
    v3 = *((long long *)&v6) >> 11;
    *((unsigned long long *)&v2) = *((long long *)&v2) | v3;
    v2 = *((long long *)&v2) >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v3 = v10 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v38) << ((char)v1 & 63);
    v4 = v10 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = *(v38) >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 << ((char)v0 & 63);
    v3 = v10 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v38) << ((char)v1 & 63);
    v4 = v10 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = *(v38) >> ((char)v3 & 63);
    v1 |= v2;
    *((long long *)&v3) = *((long long *)&v6) * 0x20000000000000;
    v4 = *((long long *)&v6) >> 11;
    *((unsigned long long *)&v3) = *((long long *)&v3) | v4;
    v3 = *((long long *)&v3) >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v15 = v0;
    v3 = v0 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = *(v38) >> ((char)v1 & 63);
    v2 = v15 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = *(v38) << ((char)v1 & 63);
    v0 |= v1;
    v20 = v0;
    v1 = *((long long *)&v6) + 44340745;
    v0 = *(v38) - v1;
    v21 = v0;
    v3 = v0 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = 547108713 >> ((char)v2 & 63);
    v1 = 7 & v1;
    v0 = 1 | v1;
    v0 = *(v38) << ((char)v0 & 63);
    v22 = v0;
    v2 = v20 | v10;
    v2 >>= 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = *(v38) << ((char)v0 & 63);
    v3 = v20 | v10;
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = *(v38) >> ((char)v2 & 63);
    v0 |= v1;
    v23 = v0;
    v1 = *(v38) * 128610208;
    v0 = v1 * 0x80000000000000;
    v1 = *(v38) * 128610208;
    v1 >>= 9;
    v0 |= v1;
    v25 = v0;
    v0 = v22 + v21;
    v1 = v25 + v23;
    v0 = v1 + v0;
    v1 = v10 | *((long long *)&v6);
    v2 = v20 | v15;
    v1 -= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = v15 + v21;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v23;
        v23 = v0;
        v1 = 31 & v0;
        v0 = v1 * 16;
        v0 |= v21;
        v21 = v0;
        v29 = *((char *)&v15 + 5);
        v18 = *((char *)&v15 + 3);
        v16 = v29;
        v0 = *((char *)&v15 + 6);
        v19 = v15;
        v15 = v0;
        v30 = v15;
        v15 = *((short *)((char *)&v15 + 6));
        v19 = v30;
        v0 = *((short *)((char *)&v15 + 4));
        v17 = v15;
        v15 = v0;
        v31 = *((char *)&v25 + 2);
        v26 = *((char *)&v25 + 6);
        v28 = v31;
        v31 = v25;
        v25 = *((char *)&v25 + 4);
        v27 = v31;
        v3 = v23 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        *((long long *)&v1) = *((long long *)&v6) >> ((char)v2 & 63);
        v1 = 31 & *((long long *)&v1);
        v0 = v1 * 8;
        v0 |= v25;
        v25 = v0;
        v1 = v0 ^ v22;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= *((long long *)&v6);
        v6 = v0;
        v14 = *((char *)&v10 + 3);
        v13 = 0;
        v32 = v10;
        v10 = *((char *)&v10 + 1);
        v33 = *((char *)&v10 + 2);
        v12 = v32;
        v11 = v33;
        v4 = v25 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v21 >> ((char)v2 & 63);
        v3 = v25 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v21 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v10;
        v10 = v0;
        v1 = 15 & v25;
        v0 = v1 * 8;
        v0 |= v21;
        v21 = v0;
        v34 = *((short *)((char *)&v6 + 2));
        v7 = *((short *)((char *)&v6 + 4));
        v9 = v34;
        v35 = *((char *)&v7 + 1);
        v8 = v6;
        v6 = v35;
        v35 = v7;
        v7 = v9;
        v9 = v35;
        v1 = v10 | v15;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v25;
        v25 = v0;
        v0 = v10 + v20;
        v23 = v0;
        v1 = 15 & v15;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
        v1 = v20 | v10;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v20;
        v20 = v0;
        v1 = 31 & v21;
        v0 = v1 * 16;
        v0 |= v25;
        v25 = v0;
        v2 = v6 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v21 >> ((char)v1 & 63);
        v10 = v0;
        v1 = 15 & v25;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v1 = *((int *)((char *)&v23 + 4));
        v24 = v23;
        v23 = v1;
        v1 = 7 & v15;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v36 = v6;
        v6 = *((int *)((char *)&v6 + 4));
        v9 = v36;
        v1 = 63 & *((long long *)&v6);
        v0 = v1 * 16;
        v0 |= v21;
        v21 = v0;
    }
    v0 = v10 + *((long long *)&v6);
    v1 = v20 + v15;
    v0 -= v1;
    v3 = 15 & v22;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v21 << ((char)v1 & 63);
    v4 = 15 & v22;
    v3 = 1 | v4;
    v2 = v21 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v23 * v25;
    v1 = v2 + v1;
    v0 = v1 + v0;
    *(v39) = v0;
    return 0;
}
