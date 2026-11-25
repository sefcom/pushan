int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned int, char, char *, void*
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *, char *, void*
    unsigned long v2;  // [bp-0x180], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long v6;  // [bp-0x160], Other Possible Types: unsigned long long *
    unsigned long v7;  // [bp-0x158]
    unsigned long v8;  // [bp-0x150]
    unsigned long v9;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v10;  // [bp-0x84]
    unsigned long v11;  // [bp-0x80], Other Possible Types: unsigned int
    unsigned short v12;  // [bp-0x7e]
    unsigned short v13;  // [bp-0x7c], Other Possible Types: unsigned int
    unsigned short v14;  // [bp-0x7a]
    unsigned long long v15;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long long v16;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int
    char v17;  // [bp-0x6f]
    char v18;  // [bp-0x6d]
    unsigned int v19;  // [bp-0x6c]
    unsigned long long v20;  // [bp-0x68], Other Possible Types: unsigned long
    char v21;  // [bp-0x66]
    char v22;  // [bp-0x65]
    unsigned long v23;  // [bp-0x60], Other Possible Types: unsigned long long, char
    char v24;  // [bp-0x5b]
    unsigned long v25;  // [bp-0x58], Other Possible Types: unsigned long long, char
    unsigned long long v26;  // [bp-0x50], Other Possible Types: unsigned long, unsigned int
    unsigned int v27;  // [bp-0x4c]
    void* v28;  // [bp-0x48]
    char v29;  // [bp-0x40]
    unsigned int v30;  // [bp-0x3e]
    char v31;  // [bp-0x2c]
    unsigned int v32;  // [bp-0x2a]
    char v33;  // [bp-0x26]
    unsigned short v34;  // [bp-0x24]
    unsigned short v35;  // [bp-0x22]
    unsigned int v36;  // [bp-0x1e]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    v9 = 736089147 | 194328283 ^ *(v38);
    v11 = *(v38) * (626787588 + (736089147 | 194328283 ^ *(v38)));
    v15 = *(v38) * (626787588 + (736089147 | 194328283 ^ *(v38))) << ((char)(64 - (1 | 15 & (736089147 | 194328283 ^ *(v38)) >> 4)) & 63) | *(v38) * (626787588 + (736089147 | 194328283 ^ *(v38))) >> ((char)(1 | 15 & (736089147 | 194328283 ^ *(v38)) >> 4) & 63) | *(v38);
    v16 = *(v38) * 128 - 1069809662;
    v20 = *(v38) >> 3;
    v23 = *(v38) >> 3 | *(v38);
    v25 = (*(v38) >> 7) - 328393228 * (*(v38) >> 3 | *(v38) | 736089147 | 194328283 ^ *(v38));
    v26 = 87598905 + *(v38);
    v28 = 0;
    while (true)
    {
        v0 = v28 < 7;
        if (!v0)
            break;
        v1 = v28 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 7 + v0;
        v0 = *(v0);
        v29 = v0;
        v1 = v28 * 8;
        v0 = v1 + &v9;
        v0 = *(v0);
        v2 = v28 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 7 + v1;
        *(v1) = v0;
        v2 = v28 * 8;
        v1 = v2 + &v9;
        *(v1) = v29;
        v1 = 15 & v20;
        v0 = v1 * 4;
        v0 |= v26;
        v26 = v0;
        v8 = 1 + v28;
        v7 = v8 * 8;
        v6 = v7 + (char *)&v9;
        v6 = *(v6);
        v5 = v6 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v8 = 1 + v28;
        v7 = v8 * 8;
        v6 = v7 + (char *)&v9;
        v6 = *(v6);
        v5 = v6 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v6 = 1 + v28;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v2 = v28 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = v28 * 8;
        v1 = v2 + &v9;
        *(v1) = v0;
        v30 = *((int *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v30;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 * *((long long *)&v9);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v2 = v28 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = v28 * 8;
        v1 = v2 + &v9;
        *(v1) = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v3 = 1 + v28;
        v2 = v3 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v28;
        v2 = v3 * 8;
        v1 = v2 + &v9;
        *(v1) = v0;
        v0 = 2 + v28;
        v28 = v0;
    }
    v0 = v15 - v16;
    v1 = v11 + v9;
    v0 &= v1;
    v1 = v23 + v20;
    v5 = v26 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v25 << ((char)v2 & 63);
    v5 = v26 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v25 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 + v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = 15 & v20;
        v0 = v1 * 8;
        v0 |= v25;
        v25 = v0;
        v0 = v11 - v23;
        v15 = v0;
        v0 = v16 - v9;
        v26 = v0;
        v0 = v9 * v16;
        v23 = v0;
        v2 = v26 + v15;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v26;
        v26 = v0;
        v2 = v25 | v15;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v0 = v11 + v23;
        v20 = v0;
        v0 = *((int *)((char *)&v26 + 4));
        v27 = v26;
        v26 = v0;
        v2 = v15 * *((long long *)&v26);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v25;
        v25 = v0;
        v5 = v15 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = *((long long *)&v26) >> ((char)v2 & 63);
        v5 = v15 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = *((long long *)&v26) << ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v1 = 7 & v16;
        v0 = v1 * 4;
        v0 |= v25;
        v25 = v0;
        v25 = *((char *)&v25 + 3);
        v9 = *((short *)((char *)&v9 + 6));
    }
    else
    {
        v0 = 8 | v9;
        v9 = v0;
        v0 = *((int *)((char *)&v16 + 4));
        v19 = v16;
        v16 = v0;
        v31 = *((char *)&v16 + 3);
        v18 = *((char *)&v16 + 1);
        v17 = v31;
        v2 = v26 + v25;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v15;
        v15 = v0;
        v3 = v23 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v9 << ((char)v0 & 63);
        v3 = v23 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v9 >> ((char)v1 & 63);
        v0 |= v1;
        v11 = v0;
        v32 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v13 = v32;
        v5 = v15 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v20 << ((char)v2 & 63);
        v5 = v15 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v20 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v25;
        v25 = v0;
        v2 = v9 | v26;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v20;
        v20 = v0;
        v2 = v9 + v0;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v15;
        v15 = v0;
        v1 = 31 & v26;
        v0 = v1 * 16;
        v0 |= *((long long *)&v11);
        v11 = v0;
        v3 = v25 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v25 << ((char)v0 & 63);
        v3 = v25 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v25 >> ((char)v1 & 63);
        v0 |= v1;
        v23 = v0;
        v2 = v25 * *((long long *)&v16);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v26;
        v26 = v0;
        v4 = 15 & v9;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v26 >> ((char)v2 & 63);
        v4 = 15 & v9;
        v3 = 1 | v4;
        v3 = v26 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v23;
        v23 = v0;
        v33 = *((char *)&v20 + 2);
        v21 = *((char *)&v20 + 3);
        v22 = v33;
        v1 = 63 & v15;
        v0 = v1 * 16;
        v0 |= v20;
        v20 = v0;
        v0 = v23 - *((long long *)&v16);
        v16 = v0;
        v2 = v23 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v11 << ((char)v0 & 63);
        v26 = v0;
    }
    v2 = v25 * v26;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v1 = v23 + v20;
    v0 = v1 >> ((char)v0 & 63);
    v5 = v16 & v15;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v4 = 15 & v11;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v9 >> ((char)v2 & 63);
    v4 = 15 & v11;
    v3 = 1 | v4;
    v3 = v9 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v5 = v16 & v15;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v5 = 15 & v11;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v9 >> ((char)v3 & 63);
    v5 = 15 & v11;
    v4 = 1 | v5;
    v4 = v9 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v2 = v9 >> 4;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v11 << ((char)v0 & 63);
        v20 = v0;
        v2 = v25 | v26;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v2 = v25 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v25 << ((char)v0 & 63);
        v11 = v0;
        v34 = *((short *)((char *)&v11 + 4));
        v13 = *((short *)((char *)&v11 + 6));
        v14 = v34;
        v2 = v16 + v20;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v25;
        v25 = v0;
        v35 = v13;
        v13 = *((short *)((char *)&v11 + 2));
        v12 = v35;
        v2 = v11 * v0;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v23;
        v23 = v0;
        v2 = v25 + v9;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v9;
        v9 = v0;
        v1 = 15 & v16;
        v0 = v1 * 4;
        v0 |= v9;
        v9 = v0;
        v2 = v25 + v25;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v0 = *((char *)&v23 + 5);
        v24 = v23;
        v23 = v0;
        v1 = 31 & v26;
        v0 = v1 * 8;
        v0 |= v20;
        v20 = v0;
        v36 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v10 = v36;
        v1 = 31 & v26;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
        v1 = 7 & v25;
        v0 = v1 * 4;
        v0 |= *((long long *)&v9);
        v9 = v0;
        v2 = v11 + v9;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v23;
        v23 = v0;
        v0 = v11 * v11;
        v25 = v0;
        v0 = v26 + v26;
        v15 = v0;
        v1 = 15 & v26;
        v0 = v1 * 4;
        v0 |= v26;
        v26 = v0;
    }
    v6 = v26 + v25;
    v5 = v6 >> 1;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v4 = v23 ^ v20;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 >> 3;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v4 = v16 ^ v15;
    v3 = v4 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v11 | v9;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 << ((char)v0 & 63);
    *(v39) = v0;
    return 0;
}
