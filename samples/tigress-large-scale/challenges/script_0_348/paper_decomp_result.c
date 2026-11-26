int VM_1()
{
    int tmp_3321;  // tmp #3321
    unsigned long long v0;  // [bp-0x180], Other Possible Types: char, unsigned long, unsigned short, unsigned int
    int tmp_527;  // tmp #527
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160]
    unsigned long long v5;  // [bp-0x158]
    unsigned long long v6;  // [bp-0x78]
    char v7;  // [bp-0x77]
    char v8;  // [bp-0x73]
    char v9;  // [bp-0x72]
    char v10;  // [bp-0x71]
    unsigned short v11;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned short v12;  // [bp-0x6c]
    unsigned long long v13;  // [bp-0x68], Other Possible Types: unsigned short, unsigned int
    unsigned int v14;  // [bp-0x64]
    unsigned short v15;  // [bp-0x62]
    unsigned long long v16;  // [bp-0x60]
    unsigned long long v17;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long v18;  // [bp-0x50], Other Possible Types: unsigned long long, unsigned short, char
    char v19;  // [bp-0x4f]
    char v20;  // [bp-0x4b]
    char v21;  // [bp-0x4a], Other Possible Types: unsigned short
    char v22;  // [bp-0x48]
    char v23;  // [bp-0x45]
    char v24;  // [bp-0x44]
    char v25;  // [bp-0x43]
    char v26;  // [bp-0x41]
    unsigned long v27;  // [bp-0x40]
    char v28;  // [bp-0x3c]
    char v29;  // [bp-0x3b]
    char v30;  // [bp-0x38]
    unsigned short v31;  // [bp-0x32]
    char v32;  // [bp-0x30]
    char v33;  // [bp-0x2a]
    char v34;  // [bp-0x29]
    char v35;  // [bp-0x28]
    char v36;  // [bp-0x27]
    unsigned short v37;  // [bp-0x20]
    unsigned long long *v39;  // rdi
    unsigned long long *v42;  // rsi

    v6 = (*(v39) >> 1) * 128;
    v11 = 1727829793 & *(v39) >> 1;
    v13 = (1727829793 & *(v39) >> 1) + *(v39);
    v16 = (1727829793 & *(v39) >> 1 | 159396982) + *(v39);
    v18 = (1727829793 & *(v39) >> 1) + *(v39) - 299451462 + *(v39);
    *((unsigned long long *)&v22) = (623024826 << ((char)(1 | 15 & (36745904853828401 & (*(v39) >> 1) * 128) + ((1727829793 & *(v39) >> 1) + *(v39) ^ *(v39))) & 63)) + 750172286 | *(v39) - ((1727829793 & *(v39) >> 1 | 159396982) + *(v39));
    v27 = (*(v39) >> ((char)(1 | 7 & (36745904853828401 & (*(v39) >> 1) * 128) + ((1727829793 & *(v39) >> 1) + *(v39) ^ *(v39)) >> 1) & 63)) - 128722870;
    v30 = *((char *)&v18 + 6);
    v21 = *((char *)&v18 + 5);
    v20 = v30;
    tmp_3321 = *((char *)&v18 + 1);
    v0 = tmp_3321;
    v30 = v0;
    tmp_527 = v18;
    v0 = tmp_527;
    v19 = v0;
    v18 = v30;
    v17 = ...;
    v0 = v11;
    v12 = v0;
    v11 = 0;
    v0 = ...;
    if (v0)
    {
        v2 = v18 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v18 >> ((char)v0 & 63);
        v3 = v18 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v18 << ((char)v2 & 63);
        v0 |= v1;
        v17 = v0;
        v0 = v16;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v0 = v6;
        v0 -= v18;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v0 = *((short *)((char *)&v18 + 6));
        v31 = v0;
        v0 = v18;
        v21 = v0;
        v0 = v31;
        v18 = v0;
        *((long long *)&v0) = *((long long *)&v22);
        v0 = 63 & *((long long *)&v0);
        v0 *= 16;
        v0 |= v13;
        v13 = v0;
        v0 = v16;
        v0 += v11;
        v27 = v0;
        v0 = (&v22)[4];
        v32 = v0;
        v0 = (&v22)[3];
        v24 = v0;
        v0 = v32;
        v23 = v0;
        v0 = v22;
        v32 = v0;
        v0 = (&v22)[7];
        v22 = v0;
        v0 = v32;
        v26 = v0;
        *((long long *)&v0) = *((long long *)&v22);
        v0 = *((long long *)&v0) + v17;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v16;
        v16 = v0;
        v0 = v18;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        *((long long *)&v0) = *((long long *)&v22);
        v0 = 31 & *((long long *)&v0);
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
        v0 = *((char *)&v27 + 4);
        v33 = v0;
        v0 = *((char *)&v27 + 5);
        v28 = v0;
        v0 = v33;
        v29 = v0;
        v0 = *((char *)&v6 + 6);
        v34 = v0;
        v0 = *((char *)&v6 + 7);
        v9 = v0;
        v0 = v34;
        v10 = v0;
        v0 = v23;
        v35 = v0;
        v0 = (&v22)[5];
        v23 = v0;
        v0 = v35;
        v25 = v0;
        v0 = *((char *)&v6 + 1);
        v36 = v0;
        v0 = *((char *)&v6 + 5);
        v7 = v0;
        v0 = v36;
        v8 = v0;
        v1 = *((int *)((char *)&v13 + 4));
        v14 = v13;
        v13 = v1;
        v0 = v13;
        v37 = v0;
        v0 = *((short *)((char *)&v14 + 2));
        v13 = v0;
        v0 = v37;
        v15 = v0;
        v0 = v17;
        v3 = v17 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 <<= (char)v1 & 63;
        v2 = v17 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v17 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = *((long long *)&v13);
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v18;
        v18 = v0;
        v0 = v16;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= *((long long *)&v13);
        v13 = v0;
        v0 = v6;
        v0 ^= v27;
        v6 = v0;
    }
    v1 = v13 - v16;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v6 * 0x8000000000000000;
    v2 = v6 >> 1;
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v27 ^ *((long long *)&v22);
    v2 = v3 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v4 = v18 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v17 >> ((char)v2 & 63);
    v5 = v18 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v17 << ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 *= v1;
    *(v42) = v0;
    return 0;
}
