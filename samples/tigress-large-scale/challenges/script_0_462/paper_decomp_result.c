int VM_1()
{
    int tmp_1784;  // tmp #1784
    int tmp_3134;  // tmp #3134
    int tmp_3568;  // tmp #3568
    unsigned long long *v0;  // [bp-0x1a0], Other Possible Types: unsigned long, char, char *, unsigned short, unsigned int *, unsigned int, unsigned short *, unsigned long long, void*
    unsigned long v1;  // [bp-0x198], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, unsigned int *, char *, void*, unsigned short *
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int *, unsigned short *
    unsigned long v3;  // [bp-0x188], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v7;  // [bp-0x168], Other Possible Types: unsigned long long
    unsigned long v8;  // [bp-0x160]
    unsigned long v9;  // [bp-0x98]
    unsigned long v10;  // [bp-0x90], Other Possible Types: char, unsigned long long, unsigned short
    unsigned short v11;  // [bp-0x8e]
    unsigned short v12;  // [bp-0x8c]
    unsigned short v13;  // [bp-0x8a]
    unsigned long v14;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long long
    char v15;  // [bp-0x85]
    unsigned int v16;  // [bp-0x84]
    char v17;  // [bp-0x81]
    unsigned long long v18;  // [bp-0x80]
    unsigned short v19;  // [bp-0x7c]
    unsigned short v20;  // [bp-0x7a]
    unsigned long long v21;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long long v22;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0x6a]
    unsigned long long v24;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v25;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned short v26;  // [bp-0x5c], Other Possible Types: unsigned int
    unsigned short v27;  // [bp-0x5a]
    void* v28;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned int v29;  // [bp-0x50]
    unsigned int v30;  // [bp-0x4c]
    char v31;  // [bp-0x48]
    char v32;  // [bp-0x47]
    unsigned int v33;  // [bp-0x44]
    unsigned int v34;  // [bp-0x40]
    unsigned short v35;  // [bp-0x3c]
    unsigned short v36;  // [bp-0x3a]
    unsigned short v37;  // [bp-0x36]
    char v38;  // [bp-0x30]
    unsigned short v39;  // [bp-0x2e]
    unsigned short v40;  // [bp-0x2a]
    unsigned int v41;  // [bp-0x28]
    unsigned int v42;  // [bp-0x22]
    unsigned long long *v44;  // rdi
    unsigned long long v46;  // rcx
    char v48;  // cl
    unsigned long long *v49;  // rsi

    v9 = 5800636320054470387 ^ *(v44) * 694994663;
    v10 = ((5800636320054470387 ^ *(v44) * 694994663) & *(v44)) >> 63 | ((5800636320054470387 ^ *(v44) * 694994663) & *(v44)) * 2;
    v14 = 10376293541484030354 + *(v44);
    v18 = 1796126826 ^ 955304882 + *(v44);
    v21 = *(v44) >> ((char)(1 | 7 & 239344099 + (1796126826 ^ 955304882 + *(v44)) >> 4) & 63);
    v22 = (5800636320054470387 ^ *(v44) * 694994663) + 10376293541484030354 + *(v44) & *(v44) - 154286754;
    v24 = ...;
    tmp_1784 = ...;
    v46 = ...;
    tmp_3134 = *(v44) - 247092190 << ((char)v46 & 63);
    tmp_3568 = ...;
    v48 = ...;
    v25 = *(v44) - 247092190 >> (v48 & 63) | tmp_3134;
    v28 = 0;
    while (true)
    {
        v0 = v28 < 6;
        if (!v0)
            break;
        v2 = 2 + v28;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v28 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v1 = v9 | v1;
        *(v0) = v1;
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v29 = v1;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        *(v1) = v29;
        v2 = 2 + v28;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v5 = 2 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v5 = v25 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 <<= (char)v4 & 63;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 2 + v28;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v5 = 2 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v5 = v9 >> 4;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 >>= (char)v4 & 63;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v28 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v30 = v1;
        v2 = v28 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v3 = v28 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v28 * 8;
        v1 = v2;
        v1 += &v9;
        *(v1) = v30;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 1 + v1;
        v0 = *(v0);
        v31 = v0;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 1 + v2;
        *(v1) = v0;
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v31;
        v1 = v28 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v3 = v28 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v18 + (char *)v2;
        v21 = v1;
        v1 = 2 + v28;
        v28 = v1;
    }
    v28 = 1;
    while (true)
    {
        v0 = v28 < 6;
        if (!v0)
            break;
        v1 = v28 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v28 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v4 = v28 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v28 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v28 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v5 = -1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v5 = v14 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 <<= (char)v4 & 63;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v28 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v32 = v0;
        v2 = v28 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 5 + v1;
        v0 = *(v0);
        v3 = v28 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v28 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 5 + v2;
        *(v1) = v32;
        v2 = v28 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 5 + v1;
        v0 = *(v0);
        v32 = v0;
        v2 = v28 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 1 + v1;
        v0 = *(v0);
        v3 = v28 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 5 + v2;
        *(v1) = v0;
        v3 = v28 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 1 + v2;
        *(v1) = v32;
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v33 = v1;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        *(v1) = v33;
        v2 = -1 + v28;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = -1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v7 = -1 + v28;
        v6 = v7 * 8;
        v5 = v6;
        v5 += (char *)&v9;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v9 << ((char)v4 & 63);
        v8 = -1 + v28;
        v7 = v8 * 8;
        v6 = v7;
        v6 += &v9;
        v6 = *(v6);
        v6 >>= 2;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v9 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v34 = v1;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v4 = 2 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        *(v1) = v34;
        v2 = -1 + v28;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = -1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v5 = 2 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v28;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = -1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v5 = -1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v28;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v4 = -1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v9 + (char *)v2;
        *(v0) = v1;
        v2 = -1 + v28;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 2 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v9;
        v1 = *(v1);
        v1 = (char *)v1 + v9;
        *(v0) = v1;
        v2 = v28 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v35 = v0;
        v2 = v28 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = v28 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = v28 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v35;
        v2 = v28 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v35 = v0;
        v2 = v28 * 8;
        v1 = v2;
        v1 += &v9;
        v0 = *(v1);
        v3 = v28 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v0;
        v3 = v28 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        *(v2) = v35;
        v1 = 1 + v28;
        v28 = v1;
    }
    v0 = v18 & v14;
    v1 = v10 | v9;
    v0 += v1;
    v1 = v24 - v25;
    v4 = v22 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v21 << ((char)v3 & 63);
    v5 = v22 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v21 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 - v1;
    v0 = v0 != v1;
    if (v0)
    {
        v36 = *((short *)((char *)&v25 + 6));
        v27 = *((short *)((char *)&v25 + 4));
        v26 = v36;
        v2 = 63 & v14;
        v2 *= 16;
        v1 = v2 | v22;
        v22 = v1;
        v3 = v14 - v21;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v18;
        v18 = v1;
        v5 = v14 >> 1;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v25 >> ((char)v4 & 63);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v25;
        v25 = v1;
    }
    v0 = v21 * v22;
    v3 = v25 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v24 << ((char)v2 & 63);
    v4 = v25 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v24 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 | v0;
    v3 = v10 >> 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v9 >> ((char)v2 & 63);
    v3 = v18 | v14;
    v3 >>= 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v4 = v10 >> 4;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v9 >> ((char)v3 & 63);
    v4 = v18 | v14;
    v4 >>= 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (!v0)
    {
        v2 = 15 & v22;
        v2 *= 8;
        v1 = v2 | v18;
        v18 = v1;
        v41 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v16 = v41;
        v3 = v21 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = *((long long *)&v14) << ((char)v2 & 63);
        v4 = v21 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = *((long long *)&v14) >> ((char)v3 & 63);
        v1 = v2 | v1;
        v24 = v1;
        v3 = v10 + v25;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v21;
        v21 = v1;
        v2 = 63 & v25;
        v2 *= 16;
        v1 = v2 | v25;
        v2 = 15 & v22;
        v2 *= 8;
        v1 = v2 | v1;
        v25 = v1;
        v2 = 31 & v21;
        v2 *= 8;
        v1 = v2 | v9;
        v9 = v1;
        v3 = v21 * *((long long *)&v14);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v10 = *((char *)&v10 + 7);
    }
    else
    {
        v2 = 31 & v14;
        v2 *= 16;
        v1 = v2 | v14;
        v14 = v1;
        v37 = v22;
        v22 = *((short *)((char *)&v22 + 6));
        v23 = v37;
        v1 = *((int *)((char *)&v25 + 4));
        v26 = v25;
        v25 = v1;
        v38 = *((char *)&v14 + 7);
        v17 = *((char *)&v14 + 3);
        v15 = v38;
        v39 = *((short *)((char *)&v18 + 4));
        v19 = *((short *)((char *)&v18 + 6));
        v20 = v39;
        v40 = *((short *)((char *)&v10 + 6));
        v13 = *((short *)((char *)&v10 + 4));
        v12 = v40;
        v0 = *((short *)((char *)&v10 + 2));
        v11 = v10;
        v10 = v0;
        v2 = 7 & v14;
        v2 *= 4;
        v1 = v2 | v18;
        v18 = v1;
        v2 = 7 & *((long long *)&v25);
        v2 *= 4;
        v1 = v2 | v22;
        v22 = v1;
        v1 = v14 + *((long long *)&v25);
        v3 = v14 + v9;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        v21 = v1;
        v1 = *((long long *)&v25) + v18;
        v24 = v1;
        v2 = 31 & *((long long *)&v10);
        v2 *= 16;
        v1 = v2 | *((long long *)&v25);
        v25 = v1;
        v3 = v24 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v9 >> ((char)v2 & 63);
        v4 = v24 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v9 << ((char)v3 & 63);
        v1 = v2 | v1;
        v10 = v1;
    }
    v2 = 7 & v10;
    v2 *= 4;
    v1 = v2 | v22;
    v22 = v1;
    v42 = v14;
    v14 = *((int *)((char *)&v14 + 4));
    v16 = v42;
    v1 = v10 ^ v9;
    v2 = v18 + *((long long *)&v14);
    v1 = v2 | v1;
    v5 = v25 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v24 >> ((char)v4 & 63);
    v6 = v25 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v24 << ((char)v5 & 63);
    v3 = v4 | v3;
    v4 = v22 + v21;
    v3 += v4;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v10 ^ v9;
    v3 = v18 + *((long long *)&v14);
    v2 = v3 | v2;
    v6 = v25 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v24 >> ((char)v5 & 63);
    v7 = v25 >> 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v24 << ((char)v6 & 63);
    v4 = v5 | v4;
    v5 = v22 + v21;
    v4 += v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    *(v49) = v1;
    return 0;
}
