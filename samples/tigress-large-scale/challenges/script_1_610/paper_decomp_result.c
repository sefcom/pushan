extern void g_41d020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xc540], Other Possible Types: unsigned long, unsigned int, unsigned short, char, unsigned long long *, char *
    unsigned long long v1;  // [bp-0xc538], Other Possible Types: unsigned long, unsigned long long *, char *
    unsigned long long v2;  // [bp-0xc530], Other Possible Types: unsigned long, char *
    unsigned long long v3;  // [bp-0xc528], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0xc520], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xc518]
    unsigned long long v6;  // [bp-0xc510]
    char v7;  // [bp-0xc448]
    unsigned long long v8;  // [bp-0xa8], Other Possible Types: unsigned int, unsigned long, char, unsigned short
    unsigned short v9;  // [bp-0xa6], Other Possible Types: char
    unsigned int v10;  // [bp-0xa4]
    char v11;  // [bp-0xa3]
    char v12;  // [bp-0xa2], Other Possible Types: unsigned short
    unsigned long long v13;  // [bp-0xa0], Other Possible Types: unsigned long
    unsigned long long v14;  // [bp-0x98]
    unsigned long long v15;  // [bp-0x90], Other Possible Types: unsigned long
    unsigned long v16;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long long, unsigned short
    unsigned int v17;  // [bp-0x84]
    unsigned short v18;  // [bp-0x82]
    unsigned long long v19;  // [bp-0x80]
    unsigned long v20;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v21;  // [bp-0x76]
    unsigned short v22;  // [bp-0x74]
    unsigned long long v23;  // [bp-0x70]
    char v24;  // [bp-0x6f]
    char v25;  // [bp-0x6e]
    char v26;  // [bp-0x6b]
    char v27;  // [bp-0x69]
    unsigned long long v28;  // [bp-0x68]
    char v29;  // [bp-0x5f]
    char v30;  // [bp-0x54]
    unsigned short v31;  // [bp-0x4c]
    unsigned int v32;  // [bp-0x30]
    unsigned int v33;  // [bp-0x2c]
    char v34;  // [bp-0x28]
    char v35;  // [bp-0x27]
    unsigned int v36;  // [bp-0x20]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    memcpy(&v7, &g_41d020, 50064);
    v1 = *(v38) - 659534633;
    v0 = v1 * 706280829;
    v8 = v0;
    v1 = v0 + *(v38);
    v0 = 21769201 | v1;
    v13 = v0;
    v0 = v8 ^ *(v38);
    v2 = 90272358 | v13;
    v2 >>= 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v1 = v8 ^ *(v38);
    v3 = 90272358 | v13;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v14 = v0;
    v0 = 943764956 | *(v38);
    v15 = v0;
    v0 = *(v38) * v13;
    v4 = v14 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = 799794296 << ((char)v3 & 63);
    v5 = v14 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 799794296 >> ((char)v4 & 63);
    v2 |= v3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v1 = *(v38) * v13;
    v5 = v14 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = 799794296 << ((char)v4 & 63);
    v6 = v14 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 799794296 >> ((char)v5 & 63);
    v3 |= v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v16 = v0;
    v0 = v14 >> 57;
    v1 = v14 * 128;
    v0 |= v1;
    v0 += *(v38);
    v19 = v0;
    v2 = v15 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = *(v38) >> ((char)v1 & 63);
    v3 = v15 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = *(v38) << ((char)v2 & 63);
    v0 |= v1;
    v20 = v0;
    v1 = *(v38) * 0x20000000000000;
    v2 = *(v38) >> 11;
    v1 |= v2;
    v0 = -590865 ^ v1;
    v23 = v0;
    v28 = 1;
    while (true)
    {
        v0 = v28 < 7;
        if (!v0)
            break;
        v2 = v28 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = 7 & v0;
        v0 *= 4;
        v3 = v28 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = v28 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v4 = -1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *((long long *)v1);
        v0 = v1 * v15;
        v14 = v0;
        v3 = v28 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 1 + v1;
        v0 = *(v0);
        v29 = v0;
        v3 = v28 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v4 = v28 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 1 + v2;
        *(v1) = v0;
        v4 = v28 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v29;
        v3 = 1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v2 = v14 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 >>= (char)v1 & 63;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v14 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v4 = -1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v28;
        v28 = v0;
    }
    v0 = v14 >> 7;
    v3 = v13 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v8 >> ((char)v2 & 63);
    v4 = v13 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v8 << ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 * v0;
    v1 = v20 * v23;
    v2 = v16 - v19;
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = *((short *)((char *)&v20 + 4));
        v22 = v20;
        v20 = *((short *)((char *)&v20 + 2));
        v21 = v0;
        v30 = v8;
        v8 = *((char *)&v8 + 6);
        v12 = v30;
        v30 = *((char *)&v8 + 5);
        v11 = *((char *)&v8 + 2);
        v9 = v30;
        v0 = 31 & v23;
        v0 *= 16;
        v0 |= v15;
        v15 = v0;
        v0 = 7 & v16;
        v0 *= 4;
        v0 |= v23;
        v23 = v0;
        v0 = 31 & v15;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v0 = *((short *)((char *)&v16 + 6));
        v18 = v16;
        v16 = v0;
        v31 = v8;
        v8 = *((short *)((char *)&v8 + 2));
        v9 = *((short *)((char *)&v8 + 6));
        v12 = v31;
        v0 = v13 + v20;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v20;
        v20 = v0;
        v0 = *((short *)((char *)&v20 + 2));
        v21 = v20;
        v20 = v0;
        v2 = v19 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v19 >> ((char)v1 & 63);
        v3 = v19 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v19 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v0 = 15 & v19;
        v0 *= 4;
        v0 |= v23;
        v23 = v0;
        v2 = v19 >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v13 >> ((char)v1 & 63);
        v14 = v0;
    }
    v0 = v23 & v20;
    v1 = v19 + v16;
    v0 |= v1;
    v3 = v13 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v8 << ((char)v2 & 63);
    v3 = v15 & v14;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v4 = v13 >> 4;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 = v8 << ((char)v3 & 63);
    v4 = v15 & v14;
    v4 >>= 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v0 = v13 + v8;
        v13 = v0;
    }
    v0 = 7 & v16;
    v0 *= 4;
    v0 |= v23;
    v23 = v0;
    v0 = v16 + v19;
    v0 = 15 & v0;
    v0 *= 8;
    v0 |= v19;
    v19 = v0;
    v0 = 15 & v13;
    v0 *= 8;
    v0 |= v15;
    v15 = v0;
    v2 = v13 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v8 << ((char)v1 & 63);
    v4 = v15 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v14 >> ((char)v3 & 63);
    v5 = v15 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v14 << ((char)v4 & 63);
    v2 |= v3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v3 = v13 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v8 << ((char)v2 & 63);
    v5 = v15 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v14 >> ((char)v4 & 63);
    v6 = v15 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v14 << ((char)v5 & 63);
    v3 |= v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v20 - v23;
    v4 = v19 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v16 >> ((char)v3 & 63);
    v5 = v19 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v16 << ((char)v4 & 63);
    v2 |= v3;
    v1 ^= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = v13 - v14;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
    }
    v2 = v19 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v16 >> ((char)v1 & 63);
    v3 = v19 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v16 << ((char)v2 & 63);
    v0 |= v1;
    v2 = v23 ^ v20;
    v2 >>= 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v3 = v19 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v16 >> ((char)v2 & 63);
    v4 = v19 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v16 << ((char)v3 & 63);
    v1 |= v2;
    v3 = v23 ^ v20;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v14 * v15;
    v2 = v8 * v13;
    v1 |= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v0 = 15 & v20;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v0 = *((int *)((char *)&v16 + 4));
        v17 = v16;
        v16 = v0;
        v0 = 31 & v14;
        v0 *= 8;
        v0 |= *((long long *)&v16);
        v16 = v0;
        v0 = 15 & v23;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v0 = v19 + v19;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v13;
        v13 = v0;
        v0 = 15 & v20;
        v0 *= 4;
        v0 |= v13;
        v13 = v0;
        v0 = v16 ^ v23;
        v8 = v0;
        v32 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v10 = v32;
        v0 = 7 & v20;
        v0 *= 4;
        v0 |= v19;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v23;
        v23 = v0;
        v33 = v16;
        v16 = *((int *)((char *)&v16 + 4));
        v17 = v33;
        v34 = *((char *)&v23 + 1);
        v24 = *((char *)&v23 + 7);
        v27 = v34;
        v0 = 15 & v15;
        v0 *= 8;
        v0 |= *((long long *)&v16);
        v16 = v0;
        v35 = *((char *)&v23 + 2);
        v25 = *((char *)&v23 + 5);
        v26 = v35;
        v0 = v23 ^ v16;
        v19 = v0;
        v0 = v19 + v19;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v0 = v19 | v20;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v23;
        v23 = v0;
        v0 = 15 & v19;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
    }
    v36 = *((int *)((char *)&v8 + 4));
    v10 = v8;
    v8 = v36;
    v0 = v19 + v19;
    v15 = v0;
    v0 = v19 * v0;
    v0 = 63 & v0;
    v0 *= 16;
    v0 |= *((long long *)&v8);
    v8 = v0;
    v2 = v23 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v20 >> ((char)v1 & 63);
    v3 = v23 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v20 << ((char)v2 & 63);
    v0 |= v1;
    v1 = v19 | v16;
    v0 |= v1;
    v1 = v13 & v8;
    v3 = v15 | v14;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v2 = v13 & v8;
    v4 = v15 | v14;
    v4 >>= 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 - v0;
    *(v39) = v0;
    return 0;
}
