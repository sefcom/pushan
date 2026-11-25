extern void g_41d020;

int VM_1()
{
    unsigned long v0;  // [bp-0xc590], Other Possible Types: unsigned long long *, unsigned int, unsigned long long, unsigned short
    unsigned long v1;  // [bp-0xc588], Other Possible Types: unsigned long long, unsigned long long *, unsigned int
    unsigned long long v2;  // [bp-0xc580], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0xc578], Other Possible Types: unsigned long, unsigned long long *, char
    unsigned long long v4;  // [bp-0xc570], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0xc568], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0xc560]
    unsigned long long v7;  // [bp-0xc558]
    char v8;  // [bp-0xc498]
    unsigned long long v9;  // [bp-0x98], Other Possible Types: unsigned long, char, unsigned int, unsigned short
    char v10;  // [bp-0x97]
    unsigned short v11;  // [bp-0x96]
    char v12;  // [bp-0x94], Other Possible Types: unsigned int
    unsigned long v13;  // [bp-0x90], Other Possible Types: unsigned long long
    unsigned long v14;  // [bp-0x88]
    unsigned long v15;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    unsigned short v16;  // [bp-0x7e]
    unsigned int v17;  // [bp-0x7c], Other Possible Types: unsigned short
    unsigned long v18;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned int
    unsigned short v19;  // [bp-0x76]
    unsigned int v20;  // [bp-0x74], Other Possible Types: unsigned short
    unsigned long v21;  // [bp-0x70], Other Possible Types: unsigned long long
    char v22;  // [bp-0x6a]
    char v23;  // [bp-0x69]
    unsigned long v24;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short
    unsigned short v25;  // [bp-0x66]
    unsigned short v26;  // [bp-0x64]
    unsigned short v27;  // [bp-0x62]
    unsigned long v28;  // [bp-0x60], Other Possible Types: unsigned long long
    char v29;  // [bp-0x5e]
    char v30;  // [bp-0x5d]
    unsigned int v31;  // [bp-0x54]
    unsigned int v32;  // [bp-0x50]
    char v33;  // [bp-0x4c]
    unsigned short v34;  // [bp-0x4a]
    char v35;  // [bp-0x44]
    unsigned short v36;  // [bp-0x42]
    unsigned short v37;  // [bp-0x40]
    unsigned short v38;  // [bp-0x3a]
    unsigned short v39;  // [bp-0x38]
    char v40;  // [bp-0x36]
    unsigned long long v41;  // [bp-0x2c]
    unsigned long long *v43;  // rdi
    unsigned long long *v44;  // rsi

    memcpy(&v8, &g_41d020, 50152);
    v1 = 160971735 + *(v43);
    v9 = v1;
    v4 = 1015060908 | v1;
    v4 >>= 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = *(v43) >> ((char)v2 & 63);
    v13 = v1;
    v1 = *(v43) * v9;
    v14 = v1;
    v5 = v9 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = *(v43) >> ((char)v2 & 63);
    v4 = v9 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = *(v43) << ((char)v2 & 63);
    v1 |= v2;
    v15 = v1;
    v1 = *(v43) * 1069074173;
    v2 = 339022503 & v15;
    v1 = v2 + v1;
    v18 = v1;
    v1 = 781538681 | *(v43);
    v1 = 19344952032 + v1;
    v21 = v1;
    v2 = v15 | *(v43);
    v1 = v2 * 8;
    v24 = v1;
    v4 = 975784685 | v13;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = 98532479 << ((char)v1 & 63);
    v5 = 975784685 | v13;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 98532479 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v24 + *(v43);
    v1 |= v2;
    v28 = v1;
    v0 = v9 * v13;
    v1 = v15 + v14;
    v0 = v1 + v0;
    v1 = v21 ^ v18;
    v2 = v28 + v24;
    v1 *= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v4 = v24 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v14 << ((char)v1 & 63);
        v5 = v24 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v14 >> ((char)v3 & 63);
        v1 |= v2;
        v15 = v1;
    }
    else
    {
        v2 = 63 & v15;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v2 = 31 & v28;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v1 = v13 + v9;
        v9 = v1;
        v6 = v14 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v15 << ((char)v3 & 63);
        v7 = v14 >> 3;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v15 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
        v31 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v12 = v31;
        v3 = v28 ^ *((long long *)&v9);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v28;
        v28 = v1;
        v2 = 31 & v15;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v7 = v24 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v15 >> ((char)v4 & 63);
        v6 = v24 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v15 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v28;
        v28 = v1;
        v1 = v24 - v21;
        v9 = v1;
        v32 = v18;
        v18 = *((int *)((char *)&v18 + 4));
        v20 = v32;
    }
    v0 = v28 & v24;
    v1 = v18 * v21;
    v0 |= v1;
    v3 = 7 & v13;
    v2 = 1 | v3;
    v1 = v9 >> ((char)v2 & 63);
    v2 = v14 - v15;
    v1 = v2 + v1;
    v0 = v1 == v0;
    if (v0)
    {
        v3 = v9 - v24;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v28;
        v28 = v1;
        v1 = v21 | v9;
        v18 = v1;
        v3 = v14 - v15;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v4 = v1 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v28 << ((char)v1 & 63);
        v5 = v24 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v28 >> ((char)v3 & 63);
        v1 |= v2;
        v28 = v1;
        v3 = v9 + v9;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v33 = *((char *)&v21 + 6);
        v22 = *((char *)&v21 + 7);
        v23 = v33;
        v3 = v21 + v14;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v3 = v18 + v18;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v28;
        v28 = v1;
        v7 = v15 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v15 >> ((char)v4 & 63);
        v6 = v15 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v15 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v7 = v9 >> 4;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = v15 >> ((char)v4 & 63);
        v6 = v9 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v15 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v28;
        v28 = v1;
        v34 = *((short *)((char *)&v24 + 4));
        v26 = *((short *)((char *)&v24 + 2));
        v25 = v34;
        v1 = *((int *)((char *)&v15 + 4));
        v17 = v15;
        v15 = v1;
        v35 = *((char *)&v28 + 3);
        v30 = *((char *)&v28 + 2);
        v29 = v35;
        v2 = 15 & v28;
        v1 = v2 * 4;
        v1 |= v24;
        v24 = v1;
        v2 = 63 & *((long long *)&v15);
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v36 = *((short *)((char *)&v18 + 4));
        v20 = *((short *)((char *)&v18 + 2));
        v19 = v36;
        v5 = v9 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v24 >> ((char)v2 & 63);
        v4 = v9 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v24 << ((char)v2 & 63);
        v1 |= v2;
        v15 = v1;
        v2 = 31 & v14;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v3 = v28 | v24;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v13;
        v13 = v1;
        v37 = *((short *)((char *)&v24 + 4));
        v26 = *((short *)((char *)&v24 + 6));
        v27 = v37;
        v0 = v26;
        v26 = v24;
        v24 = *((short *)((char *)&v24 + 2));
        v25 = v0;
        v7 = v21 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = 64 - v5;
        v3 = *((long long *)&v24) >> ((char)v4 & 63);
        v6 = v21 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = *((long long *)&v24) << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v2 = 15 & v15;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
    }
    v38 = *((short *)((char *)&v15 + 2));
    v16 = *((short *)((char *)&v15 + 4));
    v17 = v38;
    v39 = v9;
    v9 = *((short *)((char *)&v9 + 2));
    v11 = v39;
    v1 = v28 - v24;
    v21 = v1;
    v0 = v1 + v18;
    v7 = 15 & v28;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v24 >> ((char)v5 & 63);
    v6 = 15 & v28;
    v5 = 1 | v6;
    v5 = v24 << ((char)v5 & 63);
    v4 |= v5;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v6 = 15 & v28;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v24 >> ((char)v4 & 63);
    v5 = 15 & v28;
    v4 = 1 | v5;
    v4 = v24 << ((char)v4 & 63);
    v3 |= v4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v21 + v18;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v4 = v15 ^ v14;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v13 | v9;
    v1 = v2 << ((char)v1 & 63);
    v2 = v13 | v9;
    v5 = v15 ^ v14;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v18 + v24;
        v9 = v1;
        v2 = 15 & v15;
        v1 = v2 * 4;
        v1 |= v13;
        v2 = 31 & v1;
        v1 = v2 * 8;
        v1 |= v28;
        v28 = v1;
        v5 = v15 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v21 >> ((char)v2 & 63);
        v4 = v15 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v21 << ((char)v2 & 63);
        v1 |= v2;
        v13 = v1;
        v12 = *((char *)&v9 + 6);
        v40 = *((char *)&v9 + 1);
        v10 = v9;
        v9 = v40;
    }
    else
    {
        v2 = 15 & v28;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v2 = 31 & v1;
        v1 = v2 * 16;
        v1 |= v24;
        v24 = v1;
    }
    *((unsigned long *)&v3) = *((long long *)&v9) * v21;
    v2 = 63 & *((long long *)&v3);
    v1 = v2 * 16;
    v1 |= *((long long *)&v9);
    v9 = v1;
    v2 = 63 & v15;
    v1 = v2 * 16;
    v1 |= v21;
    v21 = v1;
    v3 = v28 + v28;
    v2 = 63 & v3;
    v1 = v2 * 16;
    v1 |= v9;
    v9 = v1;
    v41 = 1;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v0 = 2 + v41;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v3 = v41 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v2 = 2 + v41;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v41 * 8;
        v0 = (int)v0 + (char *)&v9;
        v5 = 2 + v41;
        v5 *= 8;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 3;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v4 = v41 * 8;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v2 = v41 * 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = -1 + v41;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v5 = v41 * 8;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v13 >> ((char)v2 & 63);
        v4 = v41 * 8;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v4 >>= 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v13 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v0 = v41 * 8;
        v0 = (int)v0 + (char *)&v9;
        v3 = v41 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v4 = v41 * 8;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 + v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v2 = v41 * 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = -1 + v41;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v1 = -1 + v41;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v2 = v41 * 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v0 = -1 + v41;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v3 = v41 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v2 = -1 + v41;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        *(v0) = v1;
        v3 = -1 + v41;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v28;
        v28 = v1;
        v1 = 1 + v41;
        v41 = v1;
    }
    v1 = 7 & v21;
    v0 = 1 | v1;
    v0 = v18 << ((char)v0 & 63);
    v3 = v24 - v28;
    v3 >>= 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v1 = v14 * v15;
    v2 = v13 | v9;
    v1 |= v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v5 = v28 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v15 >> ((char)v2 & 63);
        v4 = v28 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v15 << ((char)v2 & 63);
        v1 |= v2;
        v21 = v1;
        v3 = v1 & v28;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v13;
        v13 = v1;
        v3 = v28 * v9;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v28;
        v28 = v1;
    }
    else
    {
        v2 = 7 & v24;
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v1 = v18 - v24;
        v14 = v1;
        v2 = 31 & v18;
        v1 = v2 * 16;
        v1 |= v13;
        v13 = v1;
        v4 = v9 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v28 << ((char)v1 & 63);
        v5 = v9 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v28 >> ((char)v3 & 63);
        v1 |= v2;
        v15 = v1;
        v4 = v9 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v24 << ((char)v1 & 63);
        v5 = v9 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v24 >> ((char)v3 & 63);
        v1 |= v2;
        v18 = v1;
        v1 = v14 * v1;
        v14 = v1;
    }
    v1 = v15 ^ v14;
    v2 = v9 * v13;
    v1 |= v2;
    v4 = 7 & v28;
    v3 = 1 | v4;
    v2 = v24 >> ((char)v3 & 63);
    v3 = v21 & v18;
    v2 |= v3;
    v1 *= v2;
    *(v44) = v1;
    return 0;
}
