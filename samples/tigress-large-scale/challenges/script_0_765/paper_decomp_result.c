int VM_1()
{
    int tmp_3506;  // tmp #3506
    unsigned long long *v0;  // [bp-0x180], Other Possible Types: unsigned short, unsigned long, char *, unsigned int, unsigned short *, void*
    unsigned long v1;  // [bp-0x178], Other Possible Types: unsigned long long, void*, char, unsigned short *, char *, unsigned long long *, unsigned int
    unsigned long v2;  // [bp-0x170], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v3;  // [bp-0x168], Other Possible Types: unsigned long long, void*, unsigned long long *, char
    unsigned long v4;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *, char, void*
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long, char, void*
    unsigned long long v6;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x78]
    unsigned long v8;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x6e]
    char v10;  // [bp-0x68], Other Possible Types: unsigned long
    char v11;  // [bp-0x67]
    char v12;  // [bp-0x66]
    char v13;  // [bp-0x63]
    char v14;  // [bp-0x61]
    unsigned short v15;  // [bp-0x60], Other Possible Types: char
    unsigned short v16;  // [bp-0x5a]
    unsigned long v17;  // [bp-0x58], Other Possible Types: unsigned int, char, unsigned short
    unsigned short v18;  // [bp-0x56]
    unsigned int v19;  // [bp-0x54]
    unsigned short v20;  // [bp-0x52]
    unsigned long v21;  // [bp-0x50]
    unsigned long v22;  // [bp-0x48]
    unsigned long long v23;  // [bp-0x40]
    unsigned short v24;  // [bp-0x38]
    unsigned short v25;  // [bp-0x36]
    void* v26;  // [bp-0x30], Other Possible Types: unsigned long long
    char v27;  // [bp-0x22]
    unsigned short v28;  // [bp-0x20]
    unsigned short v29;  // [bp-0x1e]
    char v30;  // [bp-0x1c]
    unsigned long long *v32;  // rdi
    char v33;  // cl
    unsigned long v35;  // rsi

    v7 = 990990255 + *(v32);
    v33 = 1 | 7 & 990990255 + *(v32);
    *((unsigned long long *)&v10) = *(v32) << (v33 & 63);
    *((unsigned long long *)&v15) = *(v32) >> ((char)(64 - (1 | 15 & *(v32) << (v33 & 63))) & 63) | *(v32) << ((char)(1 | 15 & *(v32) << ((char)(1 | 7 & 990990255 + *(v32)) & 63)) & 63);
    v21 = 990990255 + *(v32) + *(v32);
    v22 = 707834345 + *(v32);
    v23 = -624786885 ^ (945400598 | *(v32));
    v24 = *((short *)&(&v15)[6]);
    v16 = *((short *)&v15);
    v15 = v24;
    v8 = (168730769 ^ *(v32)) >> ((char)(1 | 7 & (*(v32) << ((char)(1 | 7 & 990990255 + *(v32)) & 63) | 47876139 | 990990255 + *(v32)) >> 1) & 63) >> ((char)(1 | 7 & (-624786885 ^ (945400598 | *(v32))) >> 2) & 63);
    *((unsigned long long *)&v17) = *(v32) << ((char)(1 | 7 & 990990255 + *(v32)) & 63) >> ((char)(64 - (1 | 15 & 707834345 + *(v32) >> 4)) & 63) | *(v32) << ((char)(1 | 7 & 990990255 + *(v32)) & 63) << ((char)(1 | 15 & 707834345 + *(v32) >> 4) & 63);
    v25 = *((short *)&(&v17)[6]);
    v20 = *((short *)&(&v17)[2]);
    tmp_3506 = *((short *)&v17);
    v0 = tmp_3506;
    v18 = v0;
    v17 = v25;
    v26 = 1;
    while (true)
    {
        v0 = v26 < 6;
        if (!v0)
            break;
        v1 = v26 * 8;
        v0 = v1 + (char *)&v7;
        v4 = 2 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v4 = -1 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 & v21;
        *(v0) = v1;
        v1 = *((char *)&v10 + 2);
        v12 = v10;
        v10 = v1;
        v14 = (&v10)[6];
        v1 = *((int *)&(&v17)[4]);
        v19 = v17;
        v17 = v1;
        v5 = -1 + v26;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = 2 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v6 = -1 + v26;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 2 + v26;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v21 = v1;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = -1 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 * v1;
        v23 = v1;
        v1 = 1 + v26;
        v26 = v1;
    }
    v26 = 0;
    while (true)
    {
        v0 = v26;
        v0 = v0 < 7;
        if (!v0)
            break;
        v4 = 1 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = v22 * v2;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= *((long long *)&v17);
        v17 = v1;
        v1 = v26 * 8;
        v0 = v1 + (char *)&v7;
        v3 = v7 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v4 = v26 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v4 = v7 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v5 = v26 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 - v21;
        v22 = v1;
        v2 = 1 + v26;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v4 = 1 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v26;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v2 = 63 & *((long long *)&v15);
        v1 = v2 * 16;
        v4 = 1 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v27 = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v27;
        v2 = 1 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 3;
        v0 = *(v0);
        v28 = v0;
        v2 = 1 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v3 = 1 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v0;
        v0 = v28;
        v3 = 1 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v0;
        v0 = v8;
        v29 = v0;
        v0 = *((short *)((char *)&v8 + 2));
        v8 = v0;
        v0 = v29;
        v9 = v0;
        v1 = v26 * 8;
        v0 = v1 + (char *)&v7;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v5 = 1 + v26;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 & v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v26;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v4 = 1 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = v1 + (char *)&v7;
        v2 = 7 & v8;
        v1 = 1 | v2;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        *(v0) = v1;
        v30 = (&v10)[5];
        v13 = (&v10)[1];
        v11 = v30;
        v2 = 1 + v26;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        *((unsigned long *)&v1) = *((long long *)&v15) | v2;
        *(v0) = *((long long *)&v1);
        v1 = v26 * 8;
        v0 = v1 + (char *)&v7;
        v2 = v22 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = 1 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = v22 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 1 + v26;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = v1 + (char *)&v7;
        v4 = 1 + v26;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v26;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 * v23;
        *(v0) = v1;
        v2 = 63 & v17;
        v1 = v2 * 16;
        v1 |= v23;
        v23 = v1;
        v1 = v26 * 8;
        v0 = v1 + (char *)&v7;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = v26 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v26;
        v26 = v1;
    }
    v0 = v35;
    v4 = v23 >> 2;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = v22 >> ((char)v3 & 63);
    v4 = v17 - v21;
    v3 = v4 - v3;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = v8 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v7 << ((char)v2 & 63);
    v4 = v8 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v7 >> ((char)v3 & 63);
    v2 |= v3;
    v4 = 15 & *((long long *)&v15);
    v3 = 1 | v4;
    v3 = 64 - v3;
    *((long long *)&v3) = *((long long *)&v10) >> ((char)v3 & 63);
    v5 = 15 & *((long long *)&v15);
    v4 = 1 | v5;
    *((long long *)&v4) = *((long long *)&v10) << ((char)v4 & 63);
    *((long long *)&v3) = *((long long *)&v3) | *((long long *)&v4);
    v2 = *((long long *)&v3) + v2;
    v1 = v2 << ((char)v1 & 63);
    v5 = v23 >> 2;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v4 = v22 >> ((char)v4 & 63);
    v5 = v17 - v21;
    v4 = v5 - v4;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v8 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v7 << ((char)v3 & 63);
    v5 = v8 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v7 >> ((char)v4 & 63);
    v3 |= v4;
    v5 = 15 & *((long long *)&v15);
    v4 = 1 | v5;
    v4 = 64 - v4;
    *((long long *)&v4) = *((long long *)&v10) >> ((char)v4 & 63);
    v6 = 15 & *((long long *)&v15);
    v5 = 1 | v6;
    *((long long *)&v5) = *((long long *)&v10) << ((char)v5 & 63);
    *((long long *)&v4) = *((long long *)&v4) | *((long long *)&v5);
    v3 = *((long long *)&v4) + v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v0) = v1;
    return 0;
}
