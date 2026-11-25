int VM_1()
{
    unsigned long long v0;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *, unsigned int, void*
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long long *, unsigned long, void*, unsigned short, unsigned int, char
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long, void*
    unsigned long long v6;  // [bp-0x170], Other Possible Types: unsigned long, void*
    unsigned long long v7;  // [bp-0x168], Other Possible Types: unsigned long long *, unsigned long
    void* v8;  // [bp-0x160]
    void* v9;  // [bp-0x158]
    unsigned long long v10;  // [bp-0x98], Other Possible Types: unsigned long
    char v11;  // [bp-0x97]
    char v12;  // [bp-0x93]
    unsigned long long v13;  // [bp-0x90], Other Possible Types: unsigned long, char, unsigned short
    unsigned short v14;  // [bp-0x8e]
    unsigned short v15;  // [bp-0x8c]
    char v16;  // [bp-0x89]
    unsigned long long v17;  // [bp-0x88], Other Possible Types: unsigned int
    char v18;  // [bp-0x85]
    unsigned int v19;  // [bp-0x84], Other Possible Types: char
    unsigned long long v20;  // [bp-0x80], Other Possible Types: unsigned int, unsigned long
    unsigned int v21;  // [bp-0x7c]
    unsigned long long v22;  // [bp-0x78]
    char v23;  // [bp-0x76], Other Possible Types: unsigned short
    char v24;  // [bp-0x75]
    unsigned short v25;  // [bp-0x74]
    unsigned short v26;  // [bp-0x72]
    unsigned long long v27;  // [bp-0x70], Other Possible Types: unsigned long
    char v28;  // [bp-0x6f]
    char v29;  // [bp-0x6c]
    unsigned long long v30;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v31;  // [bp-0x60], Other Possible Types: unsigned long, unsigned short
    unsigned short v32;  // [bp-0x5c]
    unsigned short v33;  // [bp-0x5a]
    char v34;  // [bp-0x58]
    char v35;  // [bp-0x56]
    unsigned short v36;  // [bp-0x54]
    unsigned int v37;  // [bp-0x4e]
    unsigned short v38;  // [bp-0x40]
    void* v39;  // [bp-0x3c]
    unsigned short v40;  // [bp-0x34]
    char v41;  // [bp-0x32]
    char v42;  // [bp-0x28]
    char v43;  // [bp-0x22]
    unsigned int v44;  // [bp-0x1c]
    unsigned long long *v46;  // rdi
    unsigned long v47;  // rsi

    v10 = (303906653 & *(v46)) * 0xb92cb400;
    v13 = *(v46) * 32;
    v17 = (303906653 & *(v46)) * 0x1260d24c50084400 + *(v46) * 32 + 372900221 + *(v46);
    v20 = ((303906653 & *(v46)) * 0xb92cb400 & *(v46)) * 2;
    v27 = (303906653 & *(v46)) * 0xb92cb400 + *(v46);
    v30 = *(v46) >> ((char)(1 | 7 & ((*(v46) * 32 ^ *(v46)) >> 1) - 71521827 >> 4) & 63);
    v31 = (*(v46) * 0x2000000000000000 | *(v46) >> 3) * ((576311331 << ((char)(1 | 7 & (303906653 & *(v46)) * 0x1260d24c50084400 + *(v46) * 32 + 372900221 + *(v46) >> 4) & 63)) + 194827708);
    v34 = *((char *)&v10 + 5);
    v12 = *((char *)&v10 + 1);
    v11 = v34;
    v22 = (303906653 & *(v46)) * 0x1260d24c50084400 + *(v46) * 32 + 372900221 + *(v46) + *(v46) * 32;
    v0 = ((303906653 & *(v46)) * 0x1260d24c50084400 + *(v46) * 32 + 372900221 + *(v46) + *(v46) * 32 - ((303906653 & *(v46)) * 0xb92cb400 + *(v46))) * ((*(v46) >> ((char)(1 | 7 & ((*(v46) * 32 ^ *(v46)) >> 1) - 71521827 >> 4) & 63)) - (*(v46) * 0x2000000000000000 | *(v46) >> 3) * ((576311331 << ((char)(1 | 7 & (303906653 & *(v46)) * 0x1260d24c50084400 + *(v46) * 32 + 372900221 + *(v46) >> 4) & 63)) + 194827708)) < (v10 >> ((char)(64 - (1 | 15 & *(v46) * 32 >> 3)) & 63) | v10 << ((char)(1 | 15 & *(v46) * 32 >> 3) & 63)) * (((303906653 & *(v46)) * 0xb92cb400 & *(v46)) * 2 | (303906653 & *(v46)) * 0x1260d24c50084400 + *(v46) * 32 + 372900221 + *(v46));
    if (v0)
    {
        v3 = v17 | v20;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v30 = v0;
        v0 = v22 * 2;
        v1 = v22 >> 63;
        v0 = v1 | v0;
        v13 = v0;
        v0 = v20 + v10;
        v22 = v0;
        v1 = v30 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v17 << ((char)v0 & 63);
        v4 = v30 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v17 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v10 = v0;
        v0 += v20;
        v31 = v0;
        v0 ^= v20;
        v20 = v0;
        v35 = *((char *)&v27 + 1);
        v28 = *((char *)&v27 + 4);
        v29 = v35;
        v3 = v13 - v31;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v17;
        v17 = v0;
        v4 = 15 & v30;
        v4 = 1 | v4;
        v3 = v30 >> ((char)v4 & 63);
        v5 = 15 & v30;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v30 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v10;
        v10 = v0;
        v3 = v17 >> 1;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v27;
        v27 = v0;
        v3 = v31 | v22;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v10;
        v10 = v0;
        v5 = v20 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v22 >> ((char)v4 & 63);
        v6 = v20 >> 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v22 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v31;
        v31 = v0;
        v36 = *((short *)((char *)&v31 + 4));
        v32 = *((short *)((char *)&v31 + 6));
        v33 = v36;
        v0 = 15 & v31;
        v0 = 1 | v0;
        v0 = v27 << ((char)v0 & 63);
        v3 = 15 & v31;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v27 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v13 = v0;
        v3 = v30 + v17;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v27;
        v27 = v0;
        v1 = *((char *)&v13 + 7);
        v16 = v13;
        v13 = v1;
        v37 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v21 = v37;
        v0 = v30 + v17;
        v30 = v0;
        v4 = *((long long *)&v20) >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v31 << ((char)v3 & 63);
        v7 = *((long long *)&v20) >> 1;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v31 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v17;
        v17 = v0;
        v1 = *((short *)((char *)&v13 + 4));
        v15 = v13;
        v13 = v1;
        v0 = 7 & v13;
        v0 = 1 | v0;
        v0 = v17 << ((char)v0 & 63);
        v31 = v0;
        v4 = v30 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = *((long long *)&v20) << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v20);
        v20 = v0;
        v4 = v17 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v27 << ((char)v3 & 63);
        v7 = v17 >> 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v27 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v31 = *((short *)((char *)&v31 + 6));
    }
    v3 = v17 * v27;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v0 = v1 | v13;
    v13 = v0;
    v0 = v27 | v13;
    v17 = v0;
    v38 = *((short *)((char *)&v22 + 2));
    v23 = *((short *)((char *)&v22 + 4));
    v25 = *((short *)((char *)&v22 + 6));
    v26 = v38;
    v39 = 0;
    while (true)
    {
        v0 = v39 < 6;
        if (!v0)
            break;
        v2 = v39 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v0 = v30 + v0;
        v3 = v39 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v3 = v39 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v0 = v1 | v30;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v0 = v1 + v0;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v0 = 1 + v39;
        v39 = v0;
    }
    v1 = v13 >> 4;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v0 = v10 << ((char)v0 & 63);
    v2 = 7 & v20;
    v2 = 1 | v2;
    v1 = v17 >> ((char)v2 & 63);
    v0 = v1 + v0;
    v1 = v22 * v27;
    v3 = v31 + v30;
    v3 >>= 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v31 + v30;
    v4 >>= 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v22 * v27;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (!v0)
    {
        v44 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v19 = v44;
        v0 = v22 + v27;
        v31 = v0;
        v3 = v13 + v30;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v17);
        v5 = v22 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v13 >> ((char)v4 & 63);
        v6 = v22 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v13 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v17 = v0;
    }
    else
    {
        v40 = *((short *)((char *)&v13 + 2));
        v14 = *((short *)((char *)&v13 + 4));
        v15 = v40;
        v2 = 7 & v30;
        v1 = v2 * 4;
        v0 = v1 | v31;
        v31 = v0;
        v2 = 31 & v27;
        v1 = v2 * 8;
        v0 = v1 | v20;
        v20 = v0;
        v2 = 31 & v30;
        v1 = v2 * 8;
        v0 = v1 | v17;
        v17 = v0;
        v41 = *((char *)&v23 + 1);
        v24 = v23;
        v23 = v41;
        v2 = 31 & v20;
        v1 = v2 * 16;
        v0 = v1 | v10;
        v10 = v0;
        v42 = v13;
        v13 = *((char *)&v13 + 7);
        v16 = v42;
        v2 = 15 & v17;
        v1 = v2 * 8;
        v0 = v1 | v20;
        v20 = v0;
        v1 = *((int *)((char *)&v17 + 4));
        v19 = v17;
        v17 = v1;
        v43 = v19;
        v19 = *((char *)&v17 + 3);
        v18 = v43;
        v0 = v31 + v10;
        v3 = v0 & v30;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v13;
        v13 = v0;
        v0 = *((long long *)&v17) + v13;
        v27 = v0;
        v3 = *((long long *)&v17) - v20;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v22;
        v22 = v0;
        v3 = v27 + v20;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v10;
        v10 = v0;
        v2 = 15 & v31;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v3 = v10 | *((long long *)&v17);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v20;
        v20 = v0;
        v3 = v22 * *((long long *)&v17);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v17);
        v17 = v0;
        v2 = 31 & v0;
        v1 = v2 * 16;
        v0 = v1 | v27;
        v27 = v0;
    }
    v39 = 0;
    while (true)
    {
        v0 = v39 < 6;
        if (!v0)
            break;
        v2 = v39 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v0 = v1 + v0;
        v3 = v39 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v3 = v39 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v0 = v17 - v1;
        v3 = v39 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v5 = 2 + v39;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v10;
        v2 = *(v2);
        v2 >>= 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v6 = 2 + v39;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v10;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v5 = 2 + v39;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v10;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 = v1 | v0;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v3 = v39 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v0 &= v1;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v0 = v27 * v0;
        v10 = v0;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v6 = 2 + v39;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v2 = 7 & v17;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v6 = v39 * 8;
        v5 = v6;
        v4 = v5 + &v10;
        v4 = *(v4);
        v4 >>= 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v27 << ((char)v3 & 63);
        v9 = v39 * 8;
        v8 = v9;
        v7 = v8 + &v10;
        v7 = *(v7);
        v7 >>= 3;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v27 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v3 = v39 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + &v10;
        v0 = *(v0);
        v5 = v27 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v31 >> ((char)v4 & 63);
        v6 = v27 >> 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v31 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        *(v1) = v0;
        v0 = 2 + v39;
        v39 = v0;
    }
    v0 = v10 * v13;
    v1 = v20 | v17;
    v0 = v1 | v0;
    v2 = v31 + v30;
    v3 = v22 - v27;
    v2 = v3 * v2;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v3 = v31 + v30;
    v4 = v22 - v27;
    v3 = v4 * v3;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v10 * v13;
    v3 = v20 | v17;
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v47;
    *(v1) = v0;
    return 0;
}
