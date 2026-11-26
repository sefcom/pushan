extern void g_41c020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xb970], Other Possible Types: unsigned long, unsigned short, unsigned long long *, unsigned int, unsigned short *
    unsigned long v1;  // [bp-0xb968], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *, unsigned int, char
    unsigned long long v2;  // [bp-0xb960], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0xb958], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0xb950], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xb948], Other Possible Types: unsigned long
    char v6;  // [bp-0xb878]
    unsigned long long v7;  // [bp-0x88], Other Possible Types: unsigned long
    char v8;  // [bp-0x86]
    char v9;  // [bp-0x84]
    unsigned long long v10;  // [bp-0x80], Other Possible Types: char, unsigned long
    char v11;  // [bp-0x7d]
    char v12;  // [bp-0x7a]
    char v13;  // [bp-0x79]
    unsigned long v14;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v15;  // [bp-0x74]
    unsigned short v16;  // [bp-0x72]
    unsigned long long v17;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int
    unsigned int v18;  // [bp-0x6c]
    unsigned long long v19;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x66]
    unsigned short v21;  // [bp-0x64]
    unsigned long v22;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v23;  // [bp-0x5e]
    unsigned int v24;  // [bp-0x5c]
    unsigned long long v25;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long long v26;  // [bp-0x50]
    unsigned short v27;  // [bp-0x48]
    char v28;  // [bp-0x40]
    unsigned int v29;  // [bp-0x34]
    unsigned long long v30;  // [bp-0x30]
    unsigned short v31;  // [bp-0x22]
    char v32;  // [bp-0x1c]
    unsigned long long *v34;  // rdi
    unsigned long long *v35;  // rsi

    memcpy(&v6, &g_41c020, 47072);
    v0 = *(v34) >> 5;
    v7 = v0;
    v3 = v7 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = *(v34) >> ((char)v2 & 63);
    v4 = v7 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = *(v34) << ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 * 637008757;
    v10 = v0;
    v0 = *(v34) - 1412913008;
    v14 = v0;
    v5 = 15 & v10;
    v4 = 1 | v5;
    v3 = 970362387 << ((char)v4 & 63);
    v2 = v3 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = *(v34) >> ((char)v1 & 63);
    v17 = v0;
    v0 = 196778176 ^ *(v34);
    v19 = v0;
    v0 = *(v34) * 0x20000000000000;
    v1 = *(v34) >> 11;
    v0 |= v1;
    v22 = v0;
    v0 = *(v34) * v0;
    v25 = v0;
    v1 = 915716174 ^ *(v34);
    v0 = v1 * 19403271;
    v26 = v0;
    v27 = *((short *)((char *)&v19 + 4));
    v21 = v19;
    v19 = v27;
    v0 = 15 & v25;
    v0 *= 4;
    v0 |= v17;
    v17 = v0;
    v0 = v7 - v26;
    v10 = v0;
    v2 = v0 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v7 >> ((char)v1 & 63);
    v3 = v10 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v7 << ((char)v2 & 63);
    v0 |= v1;
    v2 = v14 - v17;
    v2 >>= 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v3 = v10 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v7 >> ((char)v2 & 63);
    v4 = v10 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v7 << ((char)v3 & 63);
    v1 |= v2;
    v3 = v14 - v17;
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v19 * v22;
    v3 = v26 | v25;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v2 = v19 * v22;
    v4 = v26 | v25;
    v4 >>= 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v19 = *((short *)((char *)&v19 + 2));
        v20 = v27;
        v0 = v21;
        v21 = v19;
        v19 = v0;
        v1 = *((int *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v0 = 31 & v19;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
        v0 = 31 & *((long long *)&v22);
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v0 = 7 & *((long long *)&v22);
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
    }
    v0 = v26 + v25;
    v1 = v22 + *((long long *)&v19);
    v0 = v1 - v0;
    v1 = v10 | v7;
    v3 = v17 | v14;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v2 = v10 | v7;
    v4 = v17 | v14;
    v4 >>= 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v0 = 31 & v17;
        v0 *= 8;
        v0 |= *((long long *)&v19);
        v19 = v0;
        v0 = v7 + v7;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v0 = v17 + v14;
        v17 = v0;
        v0 = 63 & v26;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
    }
    else
    {
        v0 = 7 & v14;
        v0 *= 4;
        v0 |= v17;
        v17 = v0;
        v28 = *((char *)&v7 + 2);
        v8 = *((char *)&v7 + 4);
        v9 = v28;
        v0 ^= v26;
        v19 = v0;
        v0 = v19 + v19;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v0 = 31 & v10;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v2 = v26 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v7 << ((char)v1 & 63);
        v3 = v26 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v7 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v2 = v0 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v10 << ((char)v1 & 63);
        v3 = v7 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v10 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v0 = v14 | v26;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v0 = 7 & v25;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v0 = v25 * v22;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
    }
    v0 = v17 + v17;
    v7 = v0;
    v0 = *((short *)((char *)&v14 + 6));
    v16 = v14;
    v14 = v0;
    v29 = v14;
    v14 = *((int *)((char *)&v14 + 4));
    v15 = v29;
    v30 = 1;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v4 = -1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 >>= (char)v1 & 63;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v5 = -1 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v0 = 7 & v0;
        v0 *= 4;
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v2 = 2 + v30;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 8;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v2 = v7 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v25 << ((char)v1 & 63);
        v3 = v7 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v25 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = *((short *)((char *)&v22 + 2));
        v23 = v22;
        v22 = v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v31 = v0;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = -1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = -1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 6 + v2;
        *(v1) = v31;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 * v17;
        v14 = v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 + (char *)v0;
        v2 = v30 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v30;
        v30 = v0;
    }
    v2 = v10 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v7 >> ((char)v1 & 63);
    v3 = v10 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v7 << ((char)v2 & 63);
    v0 |= v1;
    v2 = v14 - v17;
    v2 >>= 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v3 = v10 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v7 >> ((char)v2 & 63);
    v4 = v10 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v7 << ((char)v3 & 63);
    v1 |= v2;
    v3 = v14 - v17;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v22 & v19;
    v3 = v26 | v25;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v2 = v22 & v19;
    v4 = v26 | v25;
    v4 >>= 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 == v1;
    if (v0)
    {
        v32 = *((char *)&v10 + 3);
        v11 = *((char *)&v10 + 6);
        v12 = v32;
        v1 = *((char *)&v10 + 7);
        v13 = v10;
        v10 = v1;
        v0 = 7 & v7;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v2 = v14 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v22 << ((char)v1 & 63);
        v3 = v14 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v22 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
        v0 = v19 | v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v1 = *((int *)((char *)&v17 + 4));
        v18 = v17;
        v17 = v1;
        v0 = 7 & v19;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 = v10 + v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= *((long long *)&v17);
        v17 = v0;
        v0 = 31 & v22;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v0 -= v19;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v0 = 31 & v26;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = v7 ^ v26;
        v14 = v0;
        v0 = 31 & v22;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v0 = v7 * v19;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v7;
        v7 = v0;
        v0 = v17 & v7;
        v25 = v0;
        v0 = 63 & v10;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
    }
    v0 = v26 + v25;
    v1 = v22 | v19;
    v0 |= v1;
    v3 = v17 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v14 >> ((char)v2 & 63);
    v4 = v17 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v14 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v10 | v7;
    v1 |= v2;
    v0 = v1 * v0;
    *(v35) = v0;
    return 0;
}
