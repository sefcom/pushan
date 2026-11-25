int VM_1()
{
    unsigned int v0;  // [bp-0x2c0], Other Possible Types: char, unsigned long, void*, char *, unsigned long long, unsigned long long *
    unsigned long long v1;  // [bp-0x2b8], Other Possible Types: unsigned long, void*, char *, unsigned short, unsigned long long *, unsigned int
    unsigned long long v2;  // [bp-0x2b0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x2a8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2a0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0xb8], Other Possible Types: unsigned int
    unsigned int v7;  // [bp-0xb4]
    unsigned int v8;  // [bp-0xb0], Other Possible Types: unsigned long
    unsigned int v9;  // [bp-0xac]
    unsigned long long v10;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned short, char
    unsigned short v11;  // [bp-0xa6]
    char v12;  // [bp-0xa5]
    unsigned short v13;  // [bp-0xa4]
    unsigned short v14;  // [bp-0xa2], Other Possible Types: char
    char v15;  // [bp-0xa1]
    unsigned long long v16;  // [bp-0xa0], Other Possible Types: unsigned long
    unsigned long long v17;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long v18;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short
    unsigned short v19;  // [bp-0x8e]
    unsigned short v20;  // [bp-0x8a]
    unsigned long long v21;  // [bp-0x88], Other Possible Types: unsigned int
    unsigned int v22;  // [bp-0x84]
    unsigned int v23;  // [bp-0x80], Other Possible Types: unsigned long, unsigned long long, char, unsigned short
    unsigned short v24;  // [bp-0x7e]
    unsigned int v25;  // [bp-0x7c]
    char v26;  // [bp-0x7b]
    unsigned short v27;  // [bp-0x78]
    unsigned int v28;  // [bp-0x74]
    unsigned int v29;  // [bp-0x70]
    unsigned short v30;  // [bp-0x6c]
    char v31;  // [bp-0x60]
    unsigned int v32;  // [bp-0x50]
    unsigned short v33;  // [bp-0x48]
    void* v34;  // [bp-0x44]
    char v35;  // [bp-0x3c]
    unsigned short v36;  // [bp-0x36]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    *((unsigned long long *)&v6) = *(v38) * 2;
    *((unsigned long long *)&v8) = *(v38) - *(v38) * 2;
    v10 = *(v38) - (*(v38) * 2 + 1045197394);
    v16 = *(v38) * 2 + *(v38) >> ((char)(64 - (1 | 15 & (989724855 ^ *(v38) - (*(v38) * 2 + 1045197394)) >> 1)) & 63) | *(v38) * 2 + *(v38) << ((char)(1 | 15 & (989724855 ^ *(v38) - (*(v38) * 2 + 1045197394)) >> 1) & 63);
    v17 = *(v38) * 430839901;
    v18 = ((*(v38) * 2 + *(v38) >> ((char)(64 - (1 | 15 & (989724855 ^ *(v38) - (*(v38) * 2 + 1045197394)) >> 1)) & 63) | *(v38) * 2 + *(v38) << ((char)(1 | 15 & (989724855 ^ *(v38) - (*(v38) * 2 + 1045197394)) >> 1) & 63)) >> 3) + *(v38);
    v21 = ((*(v38) * 2 + *(v38) >> ((char)(64 - (1 | 15 & (989724855 ^ *(v38) - (*(v38) * 2 + 1045197394)) >> 1)) & 63) | *(v38) * 2 + *(v38) << ((char)(1 | 15 & (989724855 ^ *(v38) - (*(v38) * 2 + 1045197394)) >> 1) & 63)) >> ((char)(64 - (1 | 15 & *(v38) - (*(v38) * 2 + 1045197394) >> 3)) & 63) | (*(v38) * 2 + *(v38) >> ((char)(64 - (1 | 15 & (989724855 ^ *(v38) - (*(v38) * 2 + 1045197394)) >> 1)) & 63) | *(v38) * 2 + *(v38) << ((char)(1 | 15 & (989724855 ^ *(v38) - (*(v38) * 2 + 1045197394)) >> 1) & 63)) << ((char)(1 | 15 & *(v38) - (*(v38) * 2 + 1045197394) >> 3) & 63)) ^ *(v38);
    *((unsigned long long *)&v23) = 971237576 + *(v38) << ((char)(1 | 7 & *(v38) * 430839901 - 731338006 >> 4) & 63);
    v0 = ...;
    if (v0)
    {
        v2 = v10 + v10;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v16;
        v16 = v1;
        v27 = v18;
        v18 = *((short *)((char *)&v18 + 6));
        v20 = v27;
        v1 -= v18;
        v2 = 31 & *((long long *)&v8);
        v2 *= 16;
        v1 = v2 | v1;
        v21 = v1;
        v1 = *((short *)((char *)&v23 + 2));
        v24 = v23;
        v23 = v1;
        v2 = 15 & v10;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v2 = 7 & v16;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 31 & *((long long *)&v6);
        v2 *= 8;
        v1 = v2 | v18;
        v18 = v1;
        v28 = (&v6)[1];
        v7 = v6;
        v6 = v28;
        v29 = v8;
        v8 = (&v8)[1];
        v9 = v29;
        v3 = 7 & *((long long *)&v8);
        v3 = 1 | v3;
        v2 = v17 << ((char)v3 & 63);
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v16;
        v16 = v1;
        v30 = *((short *)((char *)&v10 + 4));
        v13 = *((short *)((char *)&v10 + 6));
        v14 = v30;
        v1 = *((short *)((char *)&v10 + 2));
        v11 = v10;
        v10 = v1;
        v1 = *((long long *)&v8) * *((long long *)&v6);
        v17 = v1;
        v3 = *((long long *)&v6) >> 3;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 = v16 << ((char)v3 & 63);
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v18;
        v18 = v1;
        v18 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 6));
        v2 = *((long long *)&v6) ^ *((long long *)&v10);
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v2 = 7 & v16;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v10 = v1;
        v0 = (&v23)[1];
        v25 = v23;
        v23 = v0;
        v2 = 7 & v16;
        v2 *= 4;
        v1 = v2 | v16;
        v16 = v1;
    }
    v0 = v16 | v10;
    *((long long *)&v1) = *((long long *)&v8) ^ *((long long *)&v6);
    v0 += *((long long *)&v1);
    v2 = *((long long *)&v23) >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v21 << ((char)v2 & 63);
    v3 = *((long long *)&v23) >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v21 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v18 | v17;
    v1 += v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v0 = (&v23)[1];
        v25 = v23;
        v23 = v0;
        v2 = v16 - v17;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v21;
        v21 = v1;
        v1 = v18 * v18;
        v16 = v1;
        v2 = 15 & *((long long *)&v23);
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v1 = v16 + v21;
        v23 = v1;
        *((unsigned long long *)&v1) = *((long long *)&v8) | v21;
        v32 = v23;
        v23 = *((int *)((char *)&v23 + 4));
        v25 = v32;
        v2 = 31 & *((long long *)&v8);
        v2 *= 16;
        v1 = v2 | *((long long *)&v1);
        v18 = v1;
        v2 = *((long long *)&v8) + v21;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 7 & *((long long *)&v6);
        v2 *= 4;
        v1 = v2 | *((long long *)&v6);
        v6 = v1;
        v2 = 7 & v17;
        v2 *= 4;
        v1 = v2 | v18;
        v33 = *((short *)((char *)&v10 + 4));
        v13 = *((short *)((char *)&v10 + 6));
        v14 = v33;
        v1 |= v16;
        v17 = v1;
        v2 = 15 & v17;
        v2 *= 4;
        v1 = v2 | v17;
        v17 = v1;
        v1 = v21 * v10;
        v8 = v1;
    }
    else
    {
        v2 = v18 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v18 << ((char)v2 & 63);
        v3 = v18 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v18 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v17 = v1;
        v0 = (&v8)[1];
        v9 = v8;
        v8 = v0;
        v2 = 31 & v16;
        v2 *= 16;
        v1 = v2 | v10;
        v10 = v1;
        v3 = v16 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v18 << ((char)v3 & 63);
        v4 = v16 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v18 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | *((long long *)&v23);
        v1 = *((long long *)&v8) | v1;
        v21 = v1;
        v31 = *((char *)&v10 + 3);
        v12 = *((char *)&v10 + 7);
        v15 = v31;
        v0 = *((char *)&v10 + 6);
        v14 = v10;
        v10 = v0;
        v1 = v10 - *((long long *)&v6);
        v23 = v1;
        v1 *= *((long long *)&v8);
        v18 = v1;
        v2 = 31 & v1;
        v2 *= 8;
        v1 = v2 | v23;
        v23 = v1;
        v3 = v23 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v23 >> ((char)v3 & 63);
        v4 = v23 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v23 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v18;
        v18 = v1;
        v2 = v16 + v23;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | *((long long *)&v6);
        v3 = v21 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v23 >> ((char)v3 & 63);
        v4 = v21 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v23 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        v3 = v17 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v23 << ((char)v3 & 63);
        v4 = v17 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v23 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        v6 = v1;
        v2 = v16 + *((long long *)&v8);
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v17;
        v0 = *((char *)&v23 + 5);
        v26 = v23;
        v23 = v0;
        v2 = *((long long *)&v8) + v23;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        v17 = v1;
        v2 = v1 + v6;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v21;
        v21 = v1;
        v2 = v18 + v17;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v16;
        v16 = v1;
        v2 = v18 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = *((long long *)&v8) >> ((char)v2 & 63);
        v6 = v1;
    }
    v34 = 0;
    while (true)
    {
        v0 = v34 < 6;
        if (!v0)
            break;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v6;
        v6 = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v2 = v34 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 >>= 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v16 = v1;
        v1 = 2 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 * v1;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v35 = v0;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 1 + v0;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 1 + v1;
        *(v1) = v35;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 += 7;
        v0 = *(v0);
        v35 = v0;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 7 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v35;
        v0 = (&v21)[1];
        v22 = v21;
        v21 = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 & v1;
        v23 = v1;
        v1 = 2 + v34;
        v34 = v1;
    }
    v36 = *((short *)((char *)&v10 + 4));
    v13 = v10;
    v10 = *((short *)((char *)&v10 + 2));
    v11 = v36;
    v2 = 15 & v8;
    v2 *= 4;
    v1 = v2 | v6;
    v6 = v1;
    v1 = v6 - v10;
    v18 = v1;
    v2 = 15 & v17;
    v2 *= 8;
    v1 = v2 | v23;
    v23 = v1;
    v1 = v13;
    v13 = v10;
    v10 = v1;
    v2 = v8 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v6 << ((char)v2 & 63);
    v3 = v16 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v10 >> ((char)v3 & 63);
    v2 >>= 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v3 = v8 >> 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v6 << ((char)v3 & 63);
    v4 = v16 >> 3;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v10 >> ((char)v4 & 63);
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v3 = v18 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v17 << ((char)v3 & 63);
    v3 = v23 + *((long long *)&v21);
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 >>= (char)v3 & 63;
    v4 = v18 >> 1;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v17 << ((char)v4 & 63);
    v4 = v23 + *((long long *)&v21);
    v4 >>= 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v2 >>= 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v3 = v8 >> 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v6 << ((char)v3 & 63);
    v4 = v16 >> 3;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v10 >> ((char)v4 & 63);
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 >>= (char)v3 & 63;
    v4 = v8 >> 4;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v6 << ((char)v4 & 63);
    v5 = v16 >> 3;
    v5 = 7 & v5;
    v5 = 1 | v5;
    v4 = v10 >> ((char)v5 & 63);
    v4 >>= 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v4 = v18 >> 1;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v17 << ((char)v4 & 63);
    v4 = v23 + *((long long *)&v21);
    v4 >>= 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 >>= (char)v4 & 63;
    v5 = v18 >> 1;
    v5 = 7 & v5;
    v5 = 1 | v5;
    v4 = v17 << ((char)v5 & 63);
    v5 = v23 + *((long long *)&v21);
    v5 >>= 4;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 <<= (char)v5 & 63;
    v3 = v4 | v3;
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    *(v39) = v1;
    return 0;
}
