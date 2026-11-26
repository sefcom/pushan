int VM_1()
{
    char v0;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x150]
    unsigned long long v3;  // [bp-0x58]
    unsigned long v4;  // [bp-0x50]
    unsigned long long v5;  // [bp-0x48], Other Possible Types: char
    char v6;  // [bp-0x47]
    char v7;  // [bp-0x44]
    char v8;  // [bp-0x43]
    unsigned long v9;  // [bp-0x40]
    unsigned long v10;  // [bp-0x38]
    unsigned long long v11;  // [bp-0x30]
    char v12;  // [bp-0x28]
    char v13;  // [bp-0x27]
    char v14;  // [bp-0x23]
    char v15;  // [bp-0x20]
    char v16;  // [bp-0x1b]
    char v17;  // [bp-0x18]
    char v18;  // [bp-0x17]
    char v19;  // [bp-0x16]
    unsigned long long *v21;  // rdi
    unsigned long long *v22;  // rsi

    v3 = 1059627244 + *(v21);
    v4 = *(v21) * (1059627244 + *(v21)) * 0x80000000000000 | *(v21) * (1059627244 + *(v21)) >> 9;
    v5 = 536353662 | *(v21);
    v9 = *(v21) * 0x8000000000000000 | *(v21) >> 1;
    v10 = 21098458 + *(v21);
    v11 = (1059627244 + *(v21) & *(v21)) - ((536353662 | *(v21)) >> 1);
    *((unsigned long long *)&v12) = *(v21) * (1059627244 + *(v21)) * 0x80000000000000 | *(v21) * (1059627244 + *(v21)) >> 9 | *(v21);
    *((unsigned long long *)&v15) = *(v21) << ((char)(1 | 7 & 21098458 + *(v21)) & 63);
    v0 = ...;
    if (v0)
    {
        v1 = 7 & v4;
        v1 *= 4;
        v0 = v1 | v4;
        v4 = v0;
        *((unsigned long *)&v0) = *((long long *)&v15) ^ v10;
        *((long long *)&v5) = *((long long *)&v0);
        v0 = (&v5)[5];
        v17 = v0;
        v0 = (&v5)[1];
        v8 = v0;
        v6 = v17;
        v17 = v5;
        v0 = (&v5)[4];
        v5 = v0;
        v7 = v17;
        v1 = *((long long *)&v12) + v11;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | *((long long *)&v5);
        v5 = v0;
        v1 = 15 & v9;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
        v18 = v12;
        v0 = (&v12)[5];
        v12 = v0;
        v14 = v18;
        v0 = (&v12)[1];
        v13 = v12;
        v12 = v0;
        v0 = v5 * *((long long *)&v12);
        v3 = v0;
        v1 = v5 * v9;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v11;
        v11 = v0;
        v19 = v15;
        v0 = (&v15)[5];
        v15 = v0;
        v16 = v19;
    }
    v0 = v5 * v9;
    v1 = v4 & v3;
    v0 += v1;
    v1 = *((long long *)&v15) + *((long long *)&v12);
    v2 = v11 | v10;
    v1 += v2;
    v0 *= v1;
    *(v22) = v0;
    return 0;
}
