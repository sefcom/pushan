extern void g_414020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x7aa0], Other Possible Types: unsigned long, unsigned int *, void*, unsigned int, unsigned long long, char
    unsigned long v1;  // [bp-0x7a98], Other Possible Types: unsigned long long, unsigned int, void*, unsigned int *, unsigned short
    unsigned long v2;  // [bp-0x7a90], Other Possible Types: unsigned long long, unsigned long long *, unsigned int *, void*
    unsigned long v3;  // [bp-0x7a88], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x7a80], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x7a78], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0x7a70], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v7;  // [bp-0x7a68], Other Possible Types: void*, unsigned long
    unsigned long long v8;  // [bp-0x7a60]
    unsigned long v9;  // [bp-0x7a58]
    char v10;  // [bp-0x79a8]
    unsigned long v11;  // [bp-0x88]
    unsigned long v12;  // [bp-0x80]
    unsigned long v13;  // [bp-0x78], Other Possible Types: unsigned short
    char v14;  // [bp-0x77]
    unsigned short v15;  // [bp-0x76]
    char v16;  // [bp-0x71]
    unsigned long long v17;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned long v18;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v19;  // [bp-0x66]
    unsigned int v20;  // [bp-0x64], Other Possible Types: unsigned short
    unsigned short v21;  // [bp-0x62]
    unsigned int v22;  // [bp-0x60], Other Possible Types: unsigned long
    char v23;  // [bp-0x5d]
    unsigned int v24;  // [bp-0x5c], Other Possible Types: unsigned short
    char v25;  // [bp-0x5b]
    unsigned short v26;  // [bp-0x5a]
    unsigned long v27;  // [bp-0x58]
    unsigned long v28;  // [bp-0x50], Other Possible Types: char
    char v29;  // [bp-0x4b]
    void* v30;  // [bp-0x48]
    char v31;  // [bp-0x40]
    unsigned int v32;  // [bp-0x3e]
    unsigned int v33;  // [bp-0x38]
    unsigned int v34;  // [bp-0x2e]
    unsigned short v35;  // [bp-0x2a]
    unsigned short v36;  // [bp-0x24]
    char v37;  // [bp-0x1c]
    unsigned long long *v39;  // rdi
    unsigned long long *v40;  // rsi

    memcpy(&v10, &g_414020, 30992);
    v1 = *(v39) * 0x8000000000000000;
    v2 = *(v39) >> 1;
    v1 |= v2;
    v11 = v1;
    v2 = 119802834 ^ *(v39);
    v1 = 1599885527 & v2;
    v12 = v1;
    v5 = 330300502 * v11;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v39) << ((char)v1 & 63);
    v5 = 330300502 * v11;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = *(v39) >> ((char)v2 & 63);
    v1 |= v2;
    v13 = v1;
    v1 = *(v39) * 128;
    v17 = v1;
    v1 = 1023419373 + *(v39);
    v18 = v1;
    v1 = 410394234 + *(v39);
    *((unsigned long *)&v22) = v1;
    v2 = v1 + v18;
    v1 = *(v39) - v2;
    v27 = v1;
    v9 = v27 * 32;
    v8 = v9 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v11 >> ((char)v5 & 63);
    v9 = v27 * 32;
    v8 = v9 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = v11 << ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v18 & *(v39);
    v1 = v2 << ((char)v1 & 63);
    v9 = v27 * 32;
    v8 = v9 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v11 >> ((char)v5 & 63);
    v9 = v27 * 32;
    v8 = v9 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = v11 << ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v18 & *(v39);
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v28 = v1;
    v30 = 0;
    while (true)
    {
        v0 = v30 < 7;
        if (!v0)
            break;
        v1 = v30 * 8;
        v0 = v1;
        v0 += &v11;
        v4 = *((long long *)&v22) >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v4 = *((long long *)&v22) >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v5 = 1 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v3 += &v11;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v6 = 1 + v30;
        v5 = v6 * 8;
        v4 = v5;
        v4 += (char *)&v11;
        v4 = *(v4);
        v3 = v18 + v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v28;
        v28 = v1;
        v1 = v17 | v11;
        v12 = v1;
        v31 = *((char *)&v13 + 7);
        v16 = *((char *)&v13 + 1);
        v14 = v31;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v1 = *(v2);
        v32 = v1;
        v3 = 1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v11;
        v0 = v1;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v11;
        v0 = 4 + v1;
        *(v0) = v32;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        v33 = v1;
        v3 = 1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v11;
        v0 = 4 + v1;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v1 = *(v2);
        *(v0) = v1;
        v3 = 1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v11;
        *(v1) = v33;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v1 = *(v2);
        v33 = v1;
        v3 = 1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v11;
        v0 = v1;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v11;
        v0 = 4 + v1;
        *(v0) = v33;
        v2 = 1 + v30;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v11;
        v5 = v30 * 8;
        v4 = v5;
        v4 += (char *)&v11;
        v4 = *(v4);
        v3 = v4 ^ v12;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v30;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v11;
        v4 = v30 * 8;
        v3 = v4;
        v3 += &v11;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v4 = 1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = v1;
        v0 += &v11;
        v5 = 1 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v3 += &v11;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = v30 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v30 * 8;
        v3 = v4;
        v3 += &v11;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v13;
        v13 = v1;
        v1 = v30 * 8;
        v0 = v1;
        v0 += &v11;
        v5 = v30 * 8;
        v4 = v5;
        v4 += (char *)&v11;
        v4 = *(v4);
        v3 = v17 - v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v3 = v30 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = v1;
        v0 += &v11;
        v7 = v30 * 8;
        v6 = v7;
        v6 += &v11;
        v6 = *(v6);
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v6 = 1 + v30;
        v5 = v6 * 8;
        v4 = v5;
        v4 += (char *)&v11;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v7 = v30 * 8;
        v6 = v7;
        v6 += &v11;
        v6 = *(v6);
        v5 = 15 & v6;
        v4 = 1 | v5;
        v7 = 1 + v30;
        v6 = v7 * 8;
        v5 = v6;
        v5 += (char *)&v11;
        v5 = *(v5);
        v4 = v5 >> ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = v30 * 8;
        v2 = v3;
        v2 += (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = (&v22)[1];
        v24 = v22;
        v22 = v1;
        v1 = 1 + v30;
        v30 = v1;
    }
    v1 = v27 + v18;
    v27 = v1;
    v4 = v1 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v13 >> ((char)v1 & 63);
    v4 = v27 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v13 << ((char)v2 & 63);
    v1 |= v2;
    v22 = v1;
    v1 = v28 + v27;
    v17 = v1;
    v2 = 7 & v18;
    v1 = v2 * 4;
    v1 |= v27;
    v27 = v1;
    v0 = *((char *)&v28 + 5);
    v29 = v28;
    v28 = v0;
    v0 = v22 + v18;
    v1 *= v28;
    v0 -= v1;
    v1 = v17 + v13;
    v2 = v12 | v11;
    v1 += v2;
    v0 = v1 == v0;
    if (v0)
    {
        v1 = v17 + v12;
        v11 = v1;
        v34 = v18;
        v18 = *((int *)((char *)&v18 + 4));
        v20 = v34;
        v3 = *((long long *)&v18) >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v13 << ((char)v1 & 63);
        v13 = v1;
        v2 = 31 & v12;
        v1 = v2 * 16;
        v1 |= *((long long *)&v18);
        v18 = v1;
        v4 = v1 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v28 >> ((char)v1 & 63);
        v4 = v18 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v28 << ((char)v2 & 63);
        v1 |= v2;
        v12 = v1;
        v35 = *((short *)((char *)&v22 + 6));
        v26 = *((short *)((char *)&v22 + 4));
        v24 = v35;
        v5 = v12 >> 4;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v18 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v17;
        v17 = v1;
        v2 = 63 & v11;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v36 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 6));
        v21 = v36;
        v36 = v18;
        v18 = *((short *)((char *)&v18 + 4));
        v20 = v36;
    }
    v2 = v28 >> 3;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = v27 << ((char)v0 & 63);
    v1 = v22 + v18;
    v0 += v1;
    v7 = v17 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v13 >> ((char)v4 & 63);
    v7 = v17 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v13 << ((char)v5 & 63);
    v4 |= v5;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v11 - v12;
    v1 = v2 << ((char)v1 & 63);
    v7 = v17 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v13 >> ((char)v4 & 63);
    v7 = v17 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v13 << ((char)v5 & 63);
    v4 |= v5;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v11 - v12;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v18 * v22;
        v27 = v1;
        v37 = *((char *)&v22 + 3);
        v23 = *((char *)&v22 + 5);
        v25 = v37;
        v1 = *((short *)((char *)&v13 + 2));
        v15 = v13;
        v13 = v1;
    }
    v5 = v28 | v27;
    v6 = v18 * v22;
    v5 += v6;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v17 | v13;
    v6 = v12 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v11 << ((char)v3 & 63);
    v6 = v12 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v11 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 * v2;
    v1 = v2 << ((char)v1 & 63);
    v5 = v28 | v27;
    v6 = v18 * v22;
    v5 += v6;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v17 | v13;
    v7 = v12 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v11 << ((char)v4 & 63);
    v7 = v12 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v11 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 * v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v40) = v1;
    return 0;
}
