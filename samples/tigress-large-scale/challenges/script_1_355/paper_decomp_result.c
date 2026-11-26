extern void g_414020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x7d50], Other Possible Types: unsigned long, unsigned int, char, char *, unsigned short *, unsigned int *
    unsigned long v1;  // [bp-0x7d48], Other Possible Types: unsigned long long, void*, char *, unsigned short, unsigned long long *, unsigned short *, unsigned int *
    unsigned long v2;  // [bp-0x7d40], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x7d38], Other Possible Types: unsigned long long *, void*, unsigned long long
    unsigned long v4;  // [bp-0x7d30], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x7d28], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0x7d20], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v7;  // [bp-0x7d18], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v8;  // [bp-0x7d10]
    char v9;  // [bp-0x7c58]
    unsigned long long v10;  // [bp-0x88]
    unsigned long long v11;  // [bp-0x80], Other Possible Types: unsigned int
    unsigned int v12;  // [bp-0x7c]
    unsigned long v13;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned short v14;  // [bp-0x76]
    unsigned short v15;  // [bp-0x72]
    unsigned short v16;  // [bp-0x70], Other Possible Types: unsigned long long, char
    unsigned short v17;  // [bp-0x6e]
    char v18;  // [bp-0x6b]
    unsigned long v19;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x66]
    unsigned long v21;  // [bp-0x60]
    char v22;  // [bp-0x5e]
    char v23;  // [bp-0x5b]
    unsigned long v24;  // [bp-0x58]
    char v25;  // [bp-0x55]
    char v26;  // [bp-0x54]
    char v27;  // [bp-0x53]
    unsigned long long v28;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v29;  // [bp-0x4c]
    void* v30;  // [bp-0x48]
    unsigned short v31;  // [bp-0x40]
    char v32;  // [bp-0x3e]
    unsigned short v33;  // [bp-0x3c]
    char v34;  // [bp-0x39]
    char v35;  // [bp-0x38]
    char v36;  // [bp-0x32]
    unsigned short v37;  // [bp-0x30]
    char v38;  // [bp-0x2e]
    unsigned int v39;  // [bp-0x1c]
    char v40;  // [bp-0x18]
    unsigned short v41;  // [bp-0x16]
    unsigned short v42;  // [bp-0x14]
    unsigned long long *v44;  // rdi
    unsigned long long *v45;  // rsi

    memcpy(&v9, &g_414020, 31672);
    v1 = 970075070 & *(v44);
    v10 = v1;
    v3 = 7 & v1;
    v2 = 1 | v3;
    v1 = 0x28619700 >> ((char)v2 & 63);
    v2 = 158557785 + *(v44);
    v1 &= v2;
    v11 = v1;
    v1 = 205487781 + *(v44);
    v13 = v1;
    v3 = v10 * v11;
    v3 >>= 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = *(v44) * 0x8000000000000000;
    v3 = *(v44) >> 1;
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v16 = v1;
    v2 = v1 + *(v44);
    v1 = 1585267068841808878 | v2;
    v19 = v1;
    v3 = v11 + 883316050;
    v3 >>= 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = 743794324 << ((char)v1 & 63);
    v2 = *(v44) - v13;
    v1 &= v2;
    v21 = v1;
    v4 = v19 * 0x200000000000000;
    v5 = v19 >> 7;
    v4 |= v5;
    v4 += 304733772;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = 933335132 & *(v44);
    v2 = v3 << ((char)v2 & 63);
    v24 = v2;
    v1 = *(v44) >> 3;
    v28 = v1;
    v30 = 0;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        v31 = v1;
        v1 = 2 + v30;
        v1 *= 8;
        v0 = v1 + (char *)&v10;
        v0 = 4 + v0;
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        *(v0) = v31;
        v1 = 2 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v3 = 2 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 6 + v0;
        v0 = *(v0);
        v32 = v0;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 7 + v0;
        v0 = *(v0);
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 7 + v1;
        *(v1) = v32;
        v1 = 2 + v30;
        v30 = v1;
    }
    v30 = 0;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v4 = 2 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v4 = 2 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v28;
        v28 = v1;
        v1 = v21 & v13;
        v19 = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = 2 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v8 = 2 + v30;
        v8 *= 8;
        v7 = (int)v8 + (char *)&v10;
        v7 = *(v7);
        v7 >>= 3;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 >>= (char)v4 & 63;
        v7 = 2 + v30;
        v7 *= 8;
        v6 = (int)v7 + (char *)&v10;
        v6 = *(v6);
        v6 >>= 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v6 = 2 + v30;
        v6 *= 8;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v33 = v1;
        v1 = 2 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        *(v0) = v33;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 7 + v1;
        *(v1) = v0;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 7 + v0;
        v0 = *(v0);
        v2 = v30 * 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v1 = 2 + v30;
        v30 = v1;
    }
    v30 = 0;
    while (true)
    {
        v0 = v30 < 7;
        if (!v0)
            break;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = v1 + (char *)&v10;
        v0 = 7 + v0;
        v0 = *(v0);
        v34 = v0;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = v1 + (char *)&v10;
        v0 += 1;
        v0 = *(v0);
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 7 + v1;
        *(v1) = v0;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 1 + v1;
        *(v1) = v34;
        v35 = *((char *)&v21 + 5);
        v23 = *((char *)&v21 + 2);
        v22 = v35;
        v4 = 1 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v24;
        v24 = v1;
        v1 = 1 + v30;
        v30 = v1;
    }
    v36 = *((char *)&v24 + 5);
    v27 = *((char *)&v24 + 3);
    v25 = v36;
    v37 = v19;
    v19 = *((short *)((char *)&v19 + 2));
    v20 = v37;
    v38 = v16;
    v16 = *((char *)&v16 + 5);
    v18 = v38;
    v0 = *((int *)((char *)&v11 + 4));
    v12 = v11;
    v11 = v0;
    v2 = 31 & v10;
    v1 = v2 * 8;
    v1 |= v10;
    v10 = v1;
    v0 = *((int *)((char *)&v28 + 4));
    v29 = v28;
    v28 = v0;
    v1 = *((short *)((char *)&v16 + 2));
    v17 = v16;
    v16 = v1;
    v3 = *((long long *)&v11) + v13;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v1 |= *((long long *)&v11);
    v11 = v1;
    v30 = 0;
    while (true)
    {
        v0 = v30 < 7;
        if (!v0)
            break;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v39 = v0;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = v1 + (char *)&v10;
        v0 = *(v0);
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v39;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = 1 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = v30 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 = v2 ^ v21;
        v10 = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 = v10 + v2;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = 1 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v5 = v30 * 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 *= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = 1 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v5 = 1 + v30;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 *= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 6 + v0;
        v0 = *(v0);
        v40 = v0;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 7 + v0;
        v0 = *(v0);
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 7 + v1;
        *(v1) = v40;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = 1 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v5 = v30 * 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 *= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v26 = v27;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = 1 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = 1 + v30;
        v30 = v1;
    }
    v3 = v19 - v21;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v1 |= v11;
    v11 = v1;
    v3 = v19 | v10;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v1 |= v13;
    v13 = v1;
    v41 = *((short *)((char *)&v13 + 6));
    v15 = *((short *)((char *)&v13 + 2));
    v14 = v41;
    v30 = 0;
    while (true)
    {
        v0 = v30 < 7;
        if (!v0)
            break;
        v5 = v30 * 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 = v24 - v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = v30 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v2 = 63 & v24;
        v1 = v2 * 16;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = 1 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v5 = 1 + v30;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 *= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v42 = v16;
        v16 = v17;
        v17 = v42;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v10;
        v4 = 1 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v7 = 1 + v30;
        v7 *= 8;
        v6 = (int)v7 + (char *)&v10;
        v6 = *(v6);
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v30;
        v30 = v1;
    }
    v6 = *((long long *)&v28) >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v24 << ((char)v3 & 63);
    v7 = *((long long *)&v28) >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v24 >> ((char)v5 & 63);
    v3 |= v4;
    v4 = v21 | v19;
    v3 += v4;
    v3 >>= 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v10 * v11;
    v5 = v16 + v13;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 << ((char)v1 & 63);
    *(v45) = v1;
    return 0;
}
