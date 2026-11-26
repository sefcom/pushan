int VM_1()
{
    unsigned long long v0;  // [bp-0x180], Other Possible Types: unsigned long, char, unsigned int
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long, char
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x150]
    unsigned long long v7;  // [bp-0x78], Other Possible Types: unsigned short
    char v8;  // [bp-0x77]
    char v9;  // [bp-0x76], Other Possible Types: unsigned short
    char v10;  // [bp-0x75]
    char v11;  // [bp-0x73], Other Possible Types: unsigned long
    unsigned short v12;  // [bp-0x72], Other Possible Types: char
    char v13;  // [bp-0x71]
    char v14;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned long
    char v15;  // [bp-0x6d]
    char v16;  // [bp-0x6c]
    char v17;  // [bp-0x6b]
    char v18;  // [bp-0x6a]
    char v19;  // [bp-0x69]
    unsigned long long v20;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned short v21;  // [bp-0x66]
    unsigned short v22;  // [bp-0x62]
    unsigned long long v23;  // [bp-0x60]
    unsigned long v24;  // [bp-0x58]
    unsigned long long v25;  // [bp-0x50], Other Possible Types: unsigned long, char
    unsigned long long v26;  // [bp-0x48], Other Possible Types: unsigned int
    unsigned int v27;  // [bp-0x44]
    unsigned long long v28;  // [bp-0x40]
    char v29;  // [bp-0x38]
    char v30;  // [bp-0x28]
    char v31;  // [bp-0x27]
    unsigned short v32;  // [bp-0x26]
    unsigned short v33;  // [bp-0x24]
    char v34;  // [bp-0x22]
    unsigned short v35;  // [bp-0x20]
    unsigned long long *v37;  // rdi
    unsigned long long *v38;  // rsi

    v7 = 260537324 + *(v37) >> 1;
    *((unsigned long long *)&v14) = (260537324 + *(v37) >> 1 & 154594204) + *(v37);
    v20 = 108086391058052961 + *(v37) - 220616141;
    v23 = (664597853 ^ *(v37)) >> ((char)(64 - (1 | 15 & 5620492334964510409 + (260537324 + *(v37) >> 1) >> 4)) & 63) | (664597853 ^ *(v37)) << ((char)(1 | 15 & 5620492334964510409 + (260537324 + *(v37) >> 1) >> 4) & 63);
    v24 = -939000521419504132 + *(v37) - (108086391058052961 + *(v37) - 220616141);
    v25 = (898737708 ^ *(v37)) << ((char)(1 | 7 & *(v37) - (108086391058052961 + *(v37) - 220616141) - 939000520821625925 >> 2) & 63);
    v26 = *(v37) * 128;
    v28 = *(v37) - 1005191440;
    v0 = ...;
    if (v0)
    {
        v1 = 31 & v23;
        v0 = v1 * 16;
        v0 |= v26;
        v26 = v0;
        v29 = *((char *)&v7 + 7);
        v13 = *((char *)&v7 + 5);
        v11 = v29;
        v0 = (&v14)[5];
        v17 = v14;
        v14 = v0;
        v1 = *((int *)((char *)&v26 + 4));
        v27 = v26;
        v26 = v1;
        v1 = 15 & v20;
        v0 = v1 * 4;
        v0 |= v23;
        v23 = v0;
        v0 = v20 + v28;
        v20 = v0;
        v0 = *((long long *)&v26) | *((long long *)&v14);
        v26 = v0;
        v0 = (&v14)[2];
        v17 = v0;
        v1 = 63 & v7;
        v0 = v1 * 16;
        v0 |= v23;
        v23 = v0;
        v0 = (&v14)[3];
        v16 = v0;
        v4 = v25 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v25;
        v25 = v0;
        v1 = 15 & v23;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v0 = v7 + v28;
        v24 = v0;
    }
    v3 = v23 | v20;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = *((long long *)&v14) + v7;
    v0 = v1 << ((char)v0 & 63);
    v3 = v23 | v20;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = *((long long *)&v14) + v7;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v5 = v28 + v26;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v25 | v24;
    v1 = v2 << ((char)v1 & 63);
    v5 = v28 + v26;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v25 | v24;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v30 = (&v14)[7];
        v19 = (&v14)[3];
        v15 = v30;
        v30 = v14;
        v14 = (&v14)[6];
        v18 = v30;
        v31 = *((char *)&v7 + 6);
        v12 = *((char *)&v7 + 2);
        v9 = v31;
        v31 = *((char *)&v7 + 1);
        v8 = v11;
        v11 = v31;
        v2 = *((long long *)&v14) >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v20 >> ((char)v0 & 63);
        v23 = v0;
        v5 = v20 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v7 >> ((char)v2 & 63);
        v5 = v20 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v7 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v23;
        v23 = v0;
        v32 = *((short *)((char *)&v11 + 1));
        v12 = *((short *)((char *)&v7 + 2));
        v9 = v32;
        v0 = v7 * v20;
        v28 = v0;
        v33 = v12;
        v12 = v7;
        v7 = v33;
        v4 = *((long long *)&v14) >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v23 >> ((char)v2 & 63);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= *((long long *)&v14);
        v14 = v0;
        v3 = v20 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v20 << ((char)v0 & 63);
        v3 = v20 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v20 >> ((char)v1 & 63);
        v0 |= v1;
        v26 = v0;
        v34 = v9;
        v9 = *((char *)&v9 + 1);
        v10 = v34;
        v4 = v23 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v7 << ((char)v2 & 63);
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v7;
        v7 = v0;
        v0 = v28 + v0;
        v20 = v0;
        v0 = v24 & v14;
        v14 = v0;
        v1 = 7 & v28;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v1 = 7 & v24;
        v0 = v1 * 4;
        v0 |= v25;
        v25 = v0;
        v5 = v28 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v14 >> ((char)v2 & 63);
        v5 = v28 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v14 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v25;
        v25 = v0;
    }
    else
    {
        v35 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 6));
        v22 = v35;
        *((long long *)&v2) = *((long long *)&v14) * *((long long *)&v14);
        v1 = 7 & *((long long *)&v2);
        v0 = v1 * 4;
        v0 |= v26;
        v26 = v0;
        v5 = v28 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v23 << ((char)v2 & 63);
        v5 = v28 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v23 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v20;
        v20 = v0;
        v1 = 15 & v0;
        v0 = v1 * 4;
        v0 |= v7;
        v7 = v0;
        v1 = 15 & v23;
        v0 = v1 * 8;
        v0 |= v25;
        v25 = v0;
        v1 = 15 & *((long long *)&v14);
        v0 = v1 * 8;
        v0 |= v7;
        v7 = v0;
        v1 = 63 & v23;
        v0 = v1 * 16;
        v0 |= v20;
        v20 = v0;
        v5 = v28 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v26 >> ((char)v2 & 63);
        v5 = v28 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v26 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v26;
        v26 = v0;
        v25 = *((char *)&v25 + 6);
        v0 = *((long long *)&v14) + v24;
        v14 = v0;
    }
    v6 = v28 >> 4;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v4 = v26 >> ((char)v4 & 63);
    v5 = v25 ^ v24;
    v4 &= v5;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v4 = v23 + v20;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = *((long long *)&v14) + v7;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v23 + v20;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = *((long long *)&v14) + v7;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    v6 = v28 >> 4;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v4 = v26 >> ((char)v4 & 63);
    v5 = v25 ^ v24;
    v4 &= v5;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v5 = v23 + v20;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v3 = *((long long *)&v14) + v7;
    v2 = v3 >> ((char)v2 & 63);
    v5 = v23 + v20;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v4 = *((long long *)&v14) + v7;
    v3 = v4 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    *(v38) = v0;
    return 0;
}
