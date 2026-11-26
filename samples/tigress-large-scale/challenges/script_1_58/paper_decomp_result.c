extern void g_41f020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xd130], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0xd128], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0xd120], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0xd118], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0xd110], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xd108]
    unsigned long long v6;  // [bp-0xd100]
    char v7;  // [bp-0xd038]
    unsigned long long v8;  // [bp-0x88], Other Possible Types: char, unsigned long, unsigned short
    char v9;  // [bp-0x85]
    char v10;  // [bp-0x84], Other Possible Types: unsigned short
    char v11;  // [bp-0x83]
    char v12;  // [bp-0x82], Other Possible Types: unsigned short
    unsigned long long v13;  // [bp-0x80], Other Possible Types: unsigned long, char
    unsigned long v14;  // [bp-0x78], Other Possible Types: unsigned int, unsigned short
    char v15;  // [bp-0x76], Other Possible Types: unsigned short
    unsigned short v16;  // [bp-0x74], Other Possible Types: unsigned int, unsigned long
    unsigned short v17;  // [bp-0x72], Other Possible Types: char
    unsigned long v18;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned long v19;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int
    char v20;  // [bp-0x66]
    char v21;  // [bp-0x65]
    unsigned int v22;  // [bp-0x64]
    char v23;  // [bp-0x63]
    char v24;  // [bp-0x61]
    unsigned long v25;  // [bp-0x60], Other Possible Types: char
    char v26;  // [bp-0x5f]
    unsigned long v27;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned int
    unsigned int v28;  // [bp-0x54], Other Possible Types: char
    char v29;  // [bp-0x53]
    unsigned long long v30;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned int v31;  // [bp-0x44]
    char v32;  // [bp-0x40]
    char v33;  // [bp-0x3f]
    char v34;  // [bp-0x3d]
    unsigned short v35;  // [bp-0x3c]
    char v36;  // [bp-0x33]
    unsigned short v37;  // [bp-0x32]
    char v38;  // [bp-0x30]
    unsigned short v39;  // [bp-0x2e]
    unsigned int v40;  // [bp-0x2a]
    unsigned short v41;  // [bp-0x26]
    char v42;  // [bp-0x1e]
    unsigned long long *v44;  // rdi
    unsigned long long *v45;  // rsi

    memcpy(&v7, &g_41f020, 53152);
    v0 = *(v44) >> 55;
    v1 = *(v44) * 0x200;
    v0 |= v1;
    v0 = 1815652792 & v0;
    v8 = v0;
    v3 = v8 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v44) << ((char)v1 & 63);
    v4 = v8 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = *(v44) >> ((char)v3 & 63);
    v1 |= v2;
    v0 = 1168707451 + v1;
    v13 = v0;
    v0 = 3409976 + *(v44);
    v5 = v8 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 310139570 << ((char)v4 & 63);
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v4 = v8 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 310139570 << ((char)v3 & 63);
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = 3409976 + *(v44);
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v14 = v0;
    v0 = v13 + v8;
    v2 = v14 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = *(v44) << ((char)v1 & 63);
    v0 += v1;
    v18 = v0;
    v3 = v13 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = *(v44) >> ((char)v1 & 63);
    v2 = v13 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = *(v44) << ((char)v1 & 63);
    v0 |= v1;
    v19 = v0;
    v2 = 631514933 + v14;
    v2 >>= 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = *(v44) << ((char)v0 & 63);
    v3 = 631514933 + v14;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = *(v44) >> ((char)v2 & 63);
    v0 |= v1;
    v25 = v0;
    v2 = v19 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = 536086076 << ((char)v1 & 63);
    v0 = v18 * v1;
    v1 = 776033664 & *(v44);
    v0 |= v1;
    v27 = v0;
    v0 = *(v44) * 701923240;
    v2 = v13 * v25;
    v1 = v2 & 297326732;
    v0 = v1 ^ v0;
    v30 = v0;
    v2 = v18 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v14 << ((char)v0 & 63);
    v3 = v18 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v14 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v8 * v13;
    v0 |= v1;
    v3 = v30 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v27 << ((char)v1 & 63);
    v4 = v30 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v27 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v25 | v19;
    v1 += v2;
    v0 = v0 == v1;
    if (v0)
    {
        v1 = 15 & v13;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v13 = *((char *)&v13 + 3);
        v31 = v27;
        v27 = *((int *)((char *)&v27 + 4));
        v28 = v31;
        v32 = v28;
        v28 = *((char *)&v28 + 1);
        v29 = v32;
        v1 = v19 + v30;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v33 = v25;
        v25 = *((char *)&v25 + 1);
        v26 = v33;
        v0 = v30 - v18;
        v19 = v0;
    }
    v2 = 7 & v30;
    v1 = 1 | v2;
    v0 = v13 >> ((char)v1 & 63);
    v14 = v0;
    v1 = 15 & v27;
    v0 = v1 * 8;
    v0 |= v25;
    v25 = v0;
    v0 += v19;
    v3 = v27 - v30;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v2 = v27 - v30;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v25 + v19;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v4 = v13 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v8 >> ((char)v2 & 63);
    v3 = v13 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v8 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v14 - v18;
    v1 = v2 & v1;
    v0 = v1 != v0;
    if (!v0)
    {
        v1 = 7 & v27;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v1 = 15 & v25;
        v0 = v1 * 8;
        v0 |= v18;
        v18 = v0;
        v1 = 31 & v14;
        v0 = v1 * 16;
        v0 |= v8;
        v8 = v0;
        v1 = 63 & v13;
        v0 = v1 * 16;
        v0 |= v13;
        v13 = v0;
        v36 = *((char *)&v8 + 5);
        v11 = *((char *)&v8 + 3);
        v9 = v36;
        v36 = *((char *)&v8 + 4);
        v10 = v8;
        v8 = v36;
        v37 = *((short *)((char *)&v14 + 6));
        v17 = *((short *)((char *)&v14 + 4));
        v16 = v37;
        v1 = v27 | v25;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v30;
        v30 = v0;
        v1 = v8 * v13;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v18;
        v18 = v0;
    }
    else
    {
        v34 = *((char *)&v8 + 6);
        v12 = *((char *)&v8 + 5);
        v11 = v34;
        v35 = *((short *)((char *)&v8 + 4));
        v10 = v8;
        v8 = *((short *)((char *)&v8 + 6));
        v12 = v35;
        v1 = 15 & v30;
        v0 = v1 * 4;
        v0 |= v30;
        v30 = v0;
        v1 = 15 & v25;
        v0 = v1 * 4;
        v0 |= v30;
        v30 = v0;
        v1 = 7 & v8;
        v0 = v1 * 4;
        v0 |= v27;
        v27 = v0;
    }
    v0 = v18 ^ v14;
    v1 = v13 + v8;
    v0 |= v1;
    v1 = v25 + v19;
    v4 = v30 >> 2;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 = v27 >> ((char)v3 & 63);
    v1 -= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v38 = *((char *)&v19 + 2);
        v20 = *((char *)&v19 + 5);
        v23 = v38;
        v38 = *((char *)&v19 + 3);
        v21 = *((char *)&v19 + 7);
        v24 = v38;
        v3 = v18 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v27 >> ((char)v1 & 63);
        v2 = v18 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v27 << ((char)v1 & 63);
        v0 |= v1;
        v25 = v0;
        v1 = 7 & v8;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v1 = 31 & v8;
        v0 = v1 * 16;
        v0 |= v13;
        v13 = v0;
    }
    else
    {
        v3 = v8 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v13 << ((char)v1 & 63);
        v4 = v8 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v13 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v18;
        v18 = v0;
        v39 = *((short *)((char *)&v16 + 2));
        v17 = *((short *)((char *)&v14 + 2));
        v15 = v39;
        v1 = 15 & v8;
        v0 = v1 * 8;
        v0 |= v13;
        v13 = v0;
        v1 = 15 & v14;
        v0 = v1 * 8;
        v0 |= v8;
        v8 = v0;
        v1 = v18 | v19;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v40 = v14;
        v14 = v16;
        v16 = v40;
        v1 = 7 & v0;
        v0 = v1 * 4;
        v0 |= v30;
        v30 = v0;
        v1 = 7 & v0;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v1 = 31 & v8;
        v0 = v1 * 8;
        v0 |= v30;
        v30 = v0;
        v41 = v14;
        v14 = *((short *)((char *)&v16 + 2));
        v17 = v41;
        v2 = v0 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = *((long long *)&v14) << ((char)v0 & 63);
        v3 = v30 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = *((long long *)&v14) >> ((char)v2 & 63);
        v0 |= v1;
        v27 = v0;
        v1 = 31 & *((long long *)&v14);
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v3 = v19 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v25 << ((char)v1 & 63);
        v4 = v19 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v25 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= *((long long *)&v14);
        v14 = v0;
        v1 = v0 * v19;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v30;
        v30 = v0;
        v1 = v19 & v14;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
    }
    v2 = v18 + v14;
    v2 >>= 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v13 ^ v8;
    v0 = v1 << ((char)v0 & 63);
    v1 = v13 ^ v8;
    v3 = v18 + v14;
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v4 = v25 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v19 >> ((char)v2 & 63);
    v3 = v25 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v19 << ((char)v2 & 63);
    v1 |= v2;
    v4 = v27 - v30;
    v4 >>= 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v3 = v27 - v30;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v6 = v25 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v19 >> ((char)v4 & 63);
    v5 = v25 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v19 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v0 = v27 + v30;
        v30 = v0;
        v1 = v18 + v18;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v8;
        v8 = v0;
        v2 = v30 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v14 >> ((char)v1 & 63);
        v18 = v0;
        v1 = v25 + v19;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v19;
        v19 = v0;
        v42 = *((char *)&v14 + 2);
        v15 = *((char *)&v14 + 6);
        v17 = v42;
        v0 = *((int *)((char *)&v19 + 4));
        v22 = v19;
        v19 = v0;
        v0 = v18 + v18;
        v25 = v0;
        v1 = 7 & v8;
        v0 = v1 * 4;
        v0 |= v25;
        v25 = v0;
        v25 = *((char *)&v25 + 5);
    }
    else
    {
        v2 = 15 & v30;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v25 << ((char)v0 & 63);
        v3 = 15 & v30;
        v2 = 1 | v3;
        v1 = v25 >> ((char)v2 & 63);
        v0 |= v1;
        v8 = v0;
        v1 = v14 + v14;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v8 << ((char)v1 & 63);
        v4 = v8 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v8 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v8;
        v8 = v0;
        v1 = 63 & v18;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v3 = v8 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v27 >> ((char)v2 & 63);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v1 = 15 & v25;
        v0 = v1 * 8;
        v0 |= v18;
        v18 = v0;
        v1 = 31 & v30;
        v0 = v1 * 16;
        v0 |= v13;
        v13 = v0;
        v1 = 31 & v0;
        v0 = v1 * 8;
        v0 |= v30;
        v30 = v0;
    }
    v2 = v30 + v27;
    v2 >>= 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = v25 ^ v19;
    v1 = v2 << ((char)v1 & 63);
    v1 >>= 1;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v18 + v14;
    v2 = v13 + v8;
    v1 += v2;
    v0 = v1 << ((char)v0 & 63);
    *(v45) = v0;
    return 0;
}
