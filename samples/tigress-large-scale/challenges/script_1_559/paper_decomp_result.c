extern void g_411020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x66d0], Other Possible Types: unsigned short *, unsigned long, unsigned int, unsigned long long, void*, char *, char
    unsigned long v1;  // [bp-0x66c8], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short, unsigned short *, char *
    unsigned long long v2;  // [bp-0x66c0], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned short *
    unsigned long v3;  // [bp-0x66b8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x66b0], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x66a8], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v6;  // [bp-0x66a0], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x6698]
    char v8;  // [bp-0x65d8]
    unsigned long v9;  // [bp-0x78]
    char v10;  // [bp-0x77]
    char v11;  // [bp-0x76]
    char v12;  // [bp-0x75]
    unsigned short v13;  // [bp-0x74]
    unsigned short v14;  // [bp-0x72], Other Possible Types: char
    unsigned long v15;  // [bp-0x70]
    unsigned long v16;  // [bp-0x68]
    unsigned long long v17;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long v18;  // [bp-0x5e], Other Possible Types: unsigned short
    unsigned short v19;  // [bp-0x5c]
    unsigned short v20;  // [bp-0x5a]
    unsigned long long v21;  // [bp-0x58]
    char v22;  // [bp-0x55]
    char v23;  // [bp-0x54]
    char v24;  // [bp-0x53]
    char v25;  // [bp-0x52]
    char v26;  // [bp-0x51]
    unsigned long long v27;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned long long v28;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long v29;  // [bp-0x40], Other Possible Types: unsigned long long, unsigned int
    unsigned int v30;  // [bp-0x3c]
    void* v31;  // [bp-0x38], Other Possible Types: unsigned long long
    unsigned short v32;  // [bp-0x30]
    char v33;  // [bp-0x2e]
    unsigned short v34;  // [bp-0x2c]
    unsigned short v35;  // [bp-0x28]
    char v36;  // [bp-0x26]
    char v37;  // [bp-0x25]
    unsigned short v38;  // [bp-0x24]
    char v39;  // [bp-0x1c]
    unsigned long long *v41;  // rdi
    unsigned long long *v42;  // rsi

    memcpy(&v8, &g_411020, 25936);
    v1 = *(v41) - 312649038;
    v1 *= 2;
    v9 = v1;
    v2 = v1 | *(v41);
    v1 = v2 * 751977541396336974;
    v15 = v1;
    v2 = 730223793 + *(v41);
    v1 = v2 * 4458512;
    v17 = v1;
    v1 = *(v41) * 813553726;
    v21 = v1;
    v3 = v1 >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v17 << ((char)v2 & 63);
    v2 = v15 | *(v41);
    v1 += v2;
    v27 = v1;
    v1 = 0x5a67f14c000 ^ *(v41);
    v28 = v1;
    v1 = *(v41) * 0x200;
    v2 = *(v41) >> 55;
    v1 = v2 | v1;
    v29 = v1;
    v31 = 1;
    while (true)
    {
        v0 = v31 < 6;
        if (!v0)
            break;
        v1 = v31 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v5 = -1 + v31;
        v4 = v5 * 8;
        v3 = v4;
        v3 += &v9;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = v9 << ((char)v2 & 63);
        *(v0) = v1;
        v3 = v31 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        v32 = v1;
        v2 = v31 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        v3 = v31 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v31 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        *(v0) = v32;
        v3 = v31 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 2 + v2;
        v1 = *(v1);
        v32 = v1;
        v2 = v31 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 2 + v1;
        v3 = v31 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        *(v1) = v32;
        v2 = -1 + v31;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v4 = 2 + v31;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v2 | v17;
        *(v0) = v1;
        v3 = 2 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v4 = v31 * 8;
        v3 = v4;
        v3 += &v9;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v15 = v1;
        v1 = v31 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v3 = v21 >> 1;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v4 = v31 * 8;
        v3 = v4;
        v3 += &v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v21;
        v21 = v1;
        v2 = 2 + v31;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v5 = 2 + v31;
        v4 = v5 * 8;
        v3 = v4;
        v3 += &v9;
        v3 = *(v3);
        v3 >>= 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v27 >> ((char)v2 & 63);
        v7 = 2 + v31;
        v6 = v7 * 8;
        v5 = v6;
        v5 += (char *)&v9;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v27 << ((char)v3 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v31 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v5 = 2 + v31;
        v4 = v5 * 8;
        v3 = v4;
        v3 += &v9;
        v3 = *(v3);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v31;
        v31 = v1;
    }
    v31 = 0;
    while (true)
    {
        v0 = v31 < 7;
        if (!v0)
            break;
        v2 = 63 & v28;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v1 = v31 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v2 = 15 & v28;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v33 = *((char *)&v9 + 6);
        v14 = *((char *)&v9 + 3);
        v12 = v33;
        v33 = *((char *)&v9 + 1);
        v10 = *((char *)&v9 + 2);
        v11 = v33;
        v34 = *((short *)((char *)&v17 + 6));
        v20 = v18;
        v18 = *((short *)((char *)&v17 + 4));
        v19 = v34;
        v2 = 1 + v31;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v4 = 1 + v31;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v2 * v1;
        *(v0) = v1;
        v2 = 1 + v31;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 1 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v4 = v31 * 8;
        v3 = v4;
        v3 += &v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = 1 + v31;
        v4 = v5 * 8;
        v3 = v4;
        v3 += &v9;
        v3 = *(v3);
        v6 = 1 + v31;
        v5 = v6 * 8;
        v4 = v5;
        v4 += &v9;
        v4 = *(v4);
        v3 += v4;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v28;
        v28 = v1;
        v2 = v31 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v1 -= v17;
        v21 = v1;
        v2 = 1 + v31;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 1 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v2 = 7 & v29;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v31 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v1 = *(v2);
        v35 = v1;
        v2 = v31 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = v1;
        v3 = v31 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v31 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        *(v0) = v35;
        v1 = 2 + v31;
        v31 = v1;
    }
    v36 = *((char *)&v21 + 3);
    v22 = *((char *)&v21 + 4);
    v23 = v36;
    v36 = *((char *)&v21 + 5);
    v24 = v22;
    v22 = v36;
    v1 = v15 + v21;
    v16 = v1;
    v1 = v15 + v17;
    v28 = v1;
    v1 = v29 | v16;
    v27 = v1;
    v22 = *((char *)&v21 + 6);
    v25 = v36;
    v37 = *((char *)&v21 + 7);
    v26 = v24;
    v24 = v37;
    v2 = 15 & v15;
    v2 *= 4;
    v1 = v2 | v29;
    v29 = v1;
    v2 = 15 & v21;
    v2 *= 8;
    v1 = v2 | v28;
    v28 = v1;
    v38 = *((short *)((char *)&v9 + 4));
    v13 = *((short *)((char *)&v9 + 6));
    v14 = v38;
    v2 = 63 & v21;
    v2 *= 16;
    v1 = v2 | v17;
    v17 = v1;
    v0 = *((int *)((char *)&v29 + 4));
    v30 = v29;
    v29 = v0;
    v3 = *((long long *)&v29) + v27;
    v2 = 15 & v3;
    v2 *= 8;
    v1 = v2 | v27;
    v27 = v1;
    v2 = 63 & v17;
    v2 *= 16;
    v1 = v2 | v17;
    v17 = v1;
    v2 = 31 & v27;
    v2 *= 8;
    v1 = v2 | v21;
    v21 = v1;
    v31 = 0;
    while (true)
    {
        v0 = v31 < 6;
        if (!v0)
            break;
        v4 = v31 * 8;
        v3 = v4;
        v3 += &v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | *((long long *)&v29);
        v29 = v1;
        v3 = 2 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 3 + v1;
        v0 = *(v0);
        v39 = v0;
        v3 = 2 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = 2 + v31;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 3 + v2;
        *(v1) = v0;
        v4 = 2 + v31;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v39;
        v1 = v31 * 8;
        v0 = v1;
        v0 += (char *)&v9;
        v3 = 2 + v31;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        v1 = *(v1);
        v4 = 2 + v31;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = 2 + v31;
        v31 = v1;
    }
    v2 = 15 & v15;
    v2 = 1 | v2;
    v1 = v9 << ((char)v2 & 63);
    v4 = 15 & v15;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v4 = v17 >> 3;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v16 >> ((char)v3 & 63);
    v1 = v2 ^ v1;
    v2 = v28 * v29;
    v4 = 15 & v27;
    v4 = 1 | v4;
    v3 = v21 << ((char)v4 & 63);
    v6 = 15 & v27;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v21 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 &= v3;
    v1 = v2 ^ v1;
    *(v42) = v1;
    return 0;
}
