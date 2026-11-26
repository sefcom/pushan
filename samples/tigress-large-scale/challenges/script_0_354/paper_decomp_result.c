int VM_1()
{
    int tmp_3841;  // tmp #3841
    unsigned long long *v0;  // [bp-0x190], Other Possible Types: unsigned int, unsigned long, unsigned short *, unsigned short, char, unsigned int *, char *, unsigned long long
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned int *, unsigned short *, unsigned long long *, char *
    unsigned long v2;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v7;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v8;  // [bp-0x150]
    unsigned long long v9;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned long long v10;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned long long v11;  // [bp-0x78]
    unsigned int v12;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned long, char
    char v13;  // [bp-0x6f]
    char v14;  // [bp-0x6d]
    char v15;  // [bp-0x6c], Other Possible Types: unsigned int
    char v16;  // [bp-0x6b]
    char v17;  // [bp-0x69]
    unsigned long long v18;  // [bp-0x68]
    unsigned long v19;  // [bp-0x60], Other Possible Types: char, unsigned long long
    char v20;  // [bp-0x5d]
    char v21;  // [bp-0x5a]
    unsigned int v22;  // [bp-0x58], Other Possible Types: char
    char v23;  // [bp-0x57]
    unsigned int v24;  // [bp-0x54]
    unsigned long v25;  // [bp-0x50]
    unsigned long long v26;  // [bp-0x40]
    unsigned int v27;  // [bp-0x38]
    unsigned int v28;  // [bp-0x34]
    char v29;  // [bp-0x30]
    unsigned short v30;  // [bp-0x2e]
    unsigned short v31;  // [bp-0x28]
    char v32;  // [bp-0x26]
    char v33;  // [bp-0x23]
    unsigned int v34;  // [bp-0x20]
    unsigned long long *v36;  // rdi
    unsigned long long v38;  // rcx
    char v40;  // cl
    unsigned long long *v41;  // rsi

    v9 = *(v36) - 9223372036922707122;
    v10 = (878510879 + *(v36)) * 2;
    v11 = *(v36) - ((878510879 + *(v36)) * 2 + 109561672);
    *((unsigned long long *)&v12) = ...;
    v18 = 282179016 + *(v36);
    v19 = ...;
    *((unsigned long long *)&v22) = ...;
    v25 = ...;
    v38 = ...;
    tmp_3841 = ...;
    v40 = ...;
    v0 = ...;
    if (!v0)
    {
        v0 = (&v12)[1];
        v15 = v12;
        v12 = v0;
        v1 = 7 & v18;
        v1 *= 4;
        v1 |= v18;
        v18 = v1;
        v2 = v9 + *((long long *)&v12);
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
    }
    else
    {
        v1 = 31 & v18;
        v1 *= 8;
        v1 |= v10;
        v10 = v1;
        v2 = *((long long *)&v22) + *((long long *)&v22);
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v11;
        v11 = v1;
        v0 = (&v22)[1];
        v23 = v22;
        v22 = v0;
        v1 = 63 & v25;
        v1 *= 16;
        v1 |= v11;
        v11 = v1;
    }
    v26 = 1;
    while (true)
    {
        v0 = v26 < 6;
        if (!v0)
            break;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v27 = v0;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = 2 + v26;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v27;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v7 = v26 * 8;
        v6 = (int)v7 + (char *)&v9;
        v6 = *(v6);
        v5 = v6 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v4 = -1 + v26;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v4 = -1 + v26;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v8 = v26 * 8;
        v7 = (int)v8 + (char *)&v9;
        v7 = *(v7);
        v6 = v7 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 8;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v28 = v0;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v28;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v28 = v0;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = 2 + v26;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v28;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v1 = 31 & *((long long *)&v22);
        v1 *= 8;
        v3 = v26 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 8;
        v3 = v26 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v1 = 15 & v11;
        v1 *= 8;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v3 = v26 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v6 = 2 + v26;
        v6 *= 8;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 = 31 & v2;
        v1 *= 8;
        v3 = v26 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v3 = v26 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = (char *)v2 + v1;
        *(v0) = v1;
        v4 = v10 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v5 = v10 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v9 = v1;
        v1 = -1 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v2 *= *((long long *)&v12);
        v1 = 15 & v2;
        v1 *= 4;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v29 = v12;
        v12 = (&v12)[1];
        v15 = v29;
        v29 = *((char *)&v12 + 7);
        v17 = *((char *)&v12 + 3);
        v14 = v29;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v7 = 2 + v26;
        v7 *= 8;
        v6 = (int)v7 + (char *)&v9;
        v6 = *(v6);
        v5 = v6 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v6 = 2 + v26;
        v6 *= 8;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v4 = 2 + v26;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 3;
        v0 = *(v0);
        v30 = v0;
        v1 = v26 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v30;
        v1 = -1 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v4 = v10 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v5 = v10 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v31 = v0;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = 2 + v26;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v31;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v31 = v0;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = 2 + v26;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v31;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v1 = v19 | v9;
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 7 + v0;
        v0 = *(v0);
        v32 = v0;
        v1 = v26 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 7 + v1;
        *(v1) = v0;
        v2 = v26 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v32;
        v0 = *((char *)&v19 + 6);
        v21 = v19;
        v19 = v0;
        v20 = *((char *)&v19 + 4);
        v5 = v9 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v4 = -1 + v26;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v4 = -1 + v26;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v6 = v9 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v1 = 2 + v26;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 63 & v2;
        v1 *= 16;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v26 * 8;
        v0 = (int)v1 + (char *)&v9;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v3 = v26 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v26;
        v26 = v1;
    }
    v1 = 7 & v25;
    v0 = 1 | v1;
    *((long long *)&v0) = *((long long *)&v22) >> ((char)v0 & 63);
    v5 = v19 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v18 << ((char)v2 & 63);
    v4 = v19 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v18 >> ((char)v2 & 63);
    v1 |= v2;
    *((unsigned long long *)&v0) = *((long long *)&v0) | v1;
    v1 = v9 - v10;
    v5 = *((long long *)&v12) >> 4;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v11 << ((char)v3 & 63);
    v1 = v2 ^ v1;
    v0 = *((long long *)&v0) < v1;
    if (!v0)
    {
        v2 = v19 + v19;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= *((long long *)&v12);
        v12 = v1;
        v5 = v12 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v9 << ((char)v2 & 63);
        v4 = v12 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v9 >> ((char)v2 & 63);
        v1 |= v2;
        v19 = v1;
        v0 = *((int *)&(&v22)[4]);
        v24 = *((int *)&v22);
        v22 = v0;
        v1 = 63 & v12;
        v1 *= 16;
        v1 |= v19;
        v19 = v1;
    }
    else
    {
        v33 = *((char *)&v12 + 1);
        v13 = *((char *)&(&v12)[1] + 1);
        v16 = v33;
        v34 = *((int *)&v22);
        v22 = *((int *)&(&v22)[4]);
        v24 = v34;
        v1 = v25 ^ v9;
        v25 = v1;
        v1 = v9 + v9;
        v10 = v1;
        v2 = v9 - *((long long *)&v12);
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= *((long long *)&v12);
        v12 = v1;
    }
    v5 = v12 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v11 << ((char)v2 & 63);
    v4 = v12 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v11 >> ((char)v2 & 63);
    v1 |= v2;
    v6 = v10 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v9 << ((char)v3 & 63);
    v5 = v10 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v9 >> ((char)v3 & 63);
    v2 |= v3;
    v1 &= v2;
    v5 = v19 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v18 >> ((char)v2 & 63);
    v6 = v19 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v18 << ((char)v4 & 63);
    v2 |= v3;
    v7 = v25 ^ *((long long *)&v22);
    v6 = v7 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v6 = v25 ^ *((long long *)&v22);
    v5 = v6 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v7 = v19 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v18 >> ((char)v4 & 63);
    v8 = v19 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v18 << ((char)v6 & 63);
    v4 |= v5;
    v3 = v4 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = (char *)v2 + v1;
    *(v41) = v1;
    return 0;
}
