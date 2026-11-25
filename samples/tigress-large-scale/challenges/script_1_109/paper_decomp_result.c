extern void g_410020;

int VM_1()
{
    unsigned long v0;  // [bp-0x5d90], Other Possible Types: unsigned long long, unsigned short, char *, char, unsigned int, unsigned short *, void*, unsigned long long *, unsigned int *
    unsigned long v1;  // [bp-0x5d88], Other Possible Types: unsigned long long, unsigned long long *, char *, unsigned short *, void*, unsigned short, unsigned int *
    unsigned long v2;  // [bp-0x5d80], Other Possible Types: unsigned long long, unsigned long long *, unsigned short
    unsigned long v3;  // [bp-0x5d78], Other Possible Types: unsigned long long, unsigned long long *, unsigned short, void*
    unsigned long long v4;  // [bp-0x5d70], Other Possible Types: unsigned long, unsigned long long *, unsigned short, void*
    unsigned long long v5;  // [bp-0x5d68], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x5d60]
    char v7;  // [bp-0x5c98]
    unsigned long v8;  // [bp-0x78]
    unsigned short v9;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int, unsigned long long
    unsigned int v10;  // [bp-0x6c]
    unsigned short v11;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned short v12;  // [bp-0x62]
    unsigned short v13;  // [bp-0x60]
    unsigned long v14;  // [bp-0x58], Other Possible Types: char
    unsigned long v15;  // [bp-0x50]
    unsigned long long v16;  // [bp-0x48]
    unsigned short v17;  // [bp-0x40]
    unsigned int v18;  // [bp-0x38]
    unsigned short v19;  // [bp-0x34]
    unsigned long long v20;  // [bp-0x2a], Other Possible Types: void*
    char v21;  // [bp-0x22]
    char v22;  // [bp-0x21]
    unsigned short v23;  // [bp-0x20]
    unsigned int v24;  // [bp-0x1c]
    unsigned long long *v26;  // rdi
    unsigned long long *v27;  // rsi

    memcpy(&v7, &g_410020, 23568);
    v1 = 145205444 + *(v26);
    v0 = v1 * 33555076;
    v8 = v0;
    v0 = 1036582190 + *(v26);
    v1 = 982407115 | v8;
    v1 = 609468770 * v1;
    v0 = v1 + v0;
    v9 = v0;
    v2 = 7 & v8;
    v1 = 1 | v2;
    v0 = *(v26) >> ((char)v1 & 63);
    v1 = v9 * 0x1bf62ada00;
    *((unsigned long *)&v0) = v0 - v1;
    *((long long *)&v11) = *((long long *)&v0);
    v1 = v8 ^ 111409571;
    v0 = v1 + v9;
    *((unsigned long long *)&v1) = *((long long *)&v11) ^ *(v26);
    *((unsigned long *)&v0) = *((long long *)&v1) * v0;
    *((long long *)&v13) = *((long long *)&v0);
    v0 = v8 - v9;
    *((unsigned long long *)&v1) = *((long long *)&v11) | *(v26);
    v0 |= *((long long *)&v1);
    v14 = v0;
    v0 = *((long long *)&v11) + *(v26);
    v15 = v0;
    v0 = *(v26) >> 55;
    v1 = *(v26) * 0x200;
    v0 |= v1;
    v16 = v0;
    *((long long *)&v0) = *((long long *)&v13) * 2;
    *((unsigned long long *)&v0) = *((long long *)&v0) | *(v26);
    *((long long *)&v17) = *((long long *)&v0);
    *((long long *)&v3) = *((long long *)&v13) | *((long long *)&v11);
    v3 = *((long long *)&v3) >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v9 + v8;
    v0 = v1 << ((char)v0 & 63);
    v1 = v9 + v8;
    *((long long *)&v4) = *((long long *)&v13) | *((long long *)&v11);
    v4 = *((long long *)&v4) >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v15 ^ v14;
    v2 = *((long long *)&v17) + v16;
    v1 -= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v18 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v10 = v18;
        v0 = v14 + v14;
        v15 = v0;
        v6 = v15 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        *((long long *)&v2) = *((long long *)&v11) >> ((char)v3 & 63);
        v5 = v15 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        *((long long *)&v3) = *((long long *)&v11) << ((char)v3 & 63);
        *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
        v1 = 7 & *((long long *)&v2);
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
    }
    else
    {
        v0 = *((long long *)&v17) + v16;
        v8 = v0;
        v5 = v15 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        *((long long *)&v2) = *((long long *)&v11) << ((char)v2 & 63);
        v6 = v15 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        *((long long *)&v3) = *((long long *)&v11) >> ((char)v4 & 63);
        *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
        v1 = 63 & *((long long *)&v2);
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v1 = 15 & v16;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v19 = v11;
        v11 = (&v11)[3];
        v12 = v19;
        v14 = *((char *)&v14 + 7);
    }
    v20 = 1;
    while (true)
    {
        v0 = v20 < 7;
        if (!v0)
            break;
        v2 = v20 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v1 = -1 + v20;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v5 = 1 + v20;
        v4 = v5 * 8;
        v4 += &v8;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 >>= (char)v1 & 63;
        v4 = 1 + v20;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = 1 | v2;
        v3 = -1 + v20;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 |= v1;
        v1 = v20 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 1 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 2 + v0;
        v0 = *(v0);
        v21 = v0;
        v1 = 1 + v20;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v2 = 1 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 += 2;
        *(v1) = v0;
        v2 = 1 + v20;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v21;
        v1 = 1 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v21 = v0;
        v1 = 1 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v2 = 1 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = 1 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v21;
        v1 = -1 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v22 = v0;
        v1 = -1 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 1 + v0;
        v0 = *(v0);
        v2 = -1 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = -1 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 1 + v1;
        *(v1) = v22;
        v1 = -1 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 7 + v0;
        v0 = *(v0);
        v22 = v0;
        v1 = -1 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v2 = -1 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 7 + v1;
        *(v1) = v0;
        v2 = -1 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v22;
        v2 = v20 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 7 & v2;
        v0 = v1 * 4;
        v1 = v20 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v20 * 8;
        v1 += &v8;
        *(v1) = v0;
        v2 = v20 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v4 = 1 + v20;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v1 = v20 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v20 * 8;
        v1 += &v8;
        *(v1) = v0;
        v3 = 1 + v20;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 7 & v2;
        v0 = v1 * 4;
        v1 = v20 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v20 * 8;
        v1 += &v8;
        *(v1) = v0;
        v0 = 2 + v20;
        v20 = v0;
    }
    v20 = 0;
    while (true)
    {
        v0 = v20 < 6;
        if (!v0)
            break;
        v1 = 15 & v8;
        v0 = v1 * 8;
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 2 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 2 + v0;
        v0 = *(v0);
        v23 = v0;
        v1 = 2 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = &v1[2];
        *(v1) = v0;
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v23;
        v1 = 2 + v20;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v23 = v0;
        v1 = 2 + v20;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v23;
        v0 = v20 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v24 = v0;
        v0 = v20 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v1 = v20 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v20 * 8;
        v1 += &v8;
        *(v1) = v24;
        v1 = 2 + v20;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v1 = v20 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 -= v1;
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v0;
        *((long long *)&v0) = *((long long *)&v11) + *((long long *)&v13);
        *((long long *)&v13) = *((long long *)&v0);
        v4 = 2 + v20;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = v3 + *((long long *)&v11);
        v1 = 15 & v2;
        v0 = v1 * 8;
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 2 + v20;
        v0 = v1 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        *((unsigned long *)&v0) = *((long long *)&v13) * v0;
        *((long long *)&v9) = *((long long *)&v0);
        v4 = v20 * 8;
        v4 += &v8;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        *((long long *)&v0) = *((long long *)&v0) >> ((char)v1 & 63);
        v3 = v20 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        *((long long *)&v1) = *((long long *)&v9) << ((char)v1 & 63);
        *((long long *)&v0) = *((long long *)&v0) | *((long long *)&v1);
        v2 = 2 + v20;
        v1 = v2 * 8;
        v1 += &v8;
        *(v1) = *((long long *)&v0);
        v0 = 2 + v20;
        v20 = v0;
    }
    v3 = v15 >> 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    *((long long *)&v0) = *((long long *)&v9) >> ((char)v1 & 63);
    *((long long *)&v17) = *((long long *)&v0);
    v1 = 7 & v14;
    v0 = v1 * 4;
    v0 |= *((long long *)&v11);
    v11 = v0;
    v1 = 15 & v8;
    v0 = v1 * 4;
    v0 |= v11;
    v11 = v0;
    v0 = v8 - v9;
    *((unsigned long long *)&v4) = *((long long *)&v13) | v11;
    v4 = *((long long *)&v4) >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    *((unsigned long long *)&v3) = *((long long *)&v13) | v11;
    v3 = *((long long *)&v3) >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v8 - v9;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v16 - *((long long *)&v17);
    v2 = v15 | v14;
    v1 |= v2;
    v0 = v1 + v0;
    *(v27) = v0;
    return 0;
}
