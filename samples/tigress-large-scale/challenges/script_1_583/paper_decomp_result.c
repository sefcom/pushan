extern void g_41a020;

int VM_1()
{
    unsigned long v0;  // [bp-0xab80], Other Possible Types: unsigned long long *, void*, unsigned int, unsigned short, unsigned long long, char *, unsigned short *
    unsigned long long v1;  // [bp-0xab78], Other Possible Types: unsigned long, unsigned long long *, void*, char, unsigned short *, char *, unsigned int
    unsigned long long v2;  // [bp-0xab70], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0xab68], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0xab60], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0xab58], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0xab50]
    unsigned long long v7;  // [bp-0xab48], Other Possible Types: void*, unsigned long, unsigned long long *
    unsigned long long v8;  // [bp-0xab40]
    unsigned long v9;  // [bp-0xab38]
    char v10;  // [bp-0xaa88]
    unsigned long v11;  // [bp-0x88]
    unsigned long v12;  // [bp-0x80], Other Possible Types: unsigned long long
    char v13;  // [bp-0x7e], Other Possible Types: unsigned short
    char v14;  // [bp-0x7d]
    unsigned short v15;  // [bp-0x7a]
    unsigned long long v16;  // [bp-0x78], Other Possible Types: unsigned long, unsigned int, char
    char v17;  // [bp-0x77]
    unsigned int v18;  // [bp-0x74]
    unsigned long long v19;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x6e]
    unsigned long long v21;  // [bp-0x68], Other Possible Types: unsigned long
    char v22;  // [bp-0x64]
    char v23;  // [bp-0x63]
    unsigned long long v24;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v25;  // [bp-0x5e]
    char v26;  // [bp-0x5d]
    char v27;  // [bp-0x5c]
    unsigned long v28;  // [bp-0x58], Other Possible Types: unsigned short, unsigned int
    unsigned short v29;  // [bp-0x56]
    unsigned int v30;  // [bp-0x54]
    char v31;  // [bp-0x53]
    char v32;  // [bp-0x52]
    unsigned long v33;  // [bp-0x50], Other Possible Types: char, unsigned long long
    char v34;  // [bp-0x49]
    unsigned long long v35;  // [bp-0x48], Other Possible Types: void*
    unsigned short v36;  // [bp-0x40]
    char v37;  // [bp-0x38]
    char v38;  // [bp-0x37]
    unsigned short v39;  // [bp-0x36]
    char v40;  // [bp-0x34]
    char v41;  // [bp-0x33]
    char v42;  // [bp-0x32]
    unsigned short v43;  // [bp-0x30]
    unsigned short v44;  // [bp-0x28]
    unsigned int v45;  // [bp-0x1c]
    char v46;  // [bp-0x16]
    unsigned long long *v48;  // rdi
    unsigned long long *v49;  // rsi

    memcpy(&v10, &g_41a020, 43496);
    v2 = *(v48) - 754238917;
    v1 = v2 >> 59;
    v3 = *(v48) - 754238917;
    v2 = v3 * 32;
    v1 |= v2;
    v11 = v1;
    v1 = *(v48) * 0x80000000000000;
    v2 = *(v48) >> 9;
    v1 |= v2;
    v12 = v1;
    v3 = v11 & v1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = *(v48) << ((char)v1 & 63);
    v16 = v1;
    v2 = 526185784 * v12;
    v1 = v2 ^ v11;
    v2 = *(v48) * v16;
    v1 &= v2;
    v19 = v1;
    v1 = 645482371 | *(v48);
    v2 = v11 ^ 63726906;
    v2 |= 183339909;
    v1 = v2 ^ v1;
    v21 = v1;
    v2 = 7 & v12;
    v1 = 1 | v2;
    v1 = 76840288 << ((char)v1 & 63);
    v2 = 259889153 + *(v48);
    v1 |= v2;
    v24 = v1;
    v3 = v1 ^ 601941300;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = *(v48) * 325159018;
    v1 = v2 << ((char)v1 & 63);
    v28 = v1;
    v2 = 7 & v16;
    v1 = 1 | v2;
    v1 = *(v48) << ((char)v1 & 63);
    v33 = v1;
    v35 = 0;
    while (true)
    {
        v0 = v35 < 6;
        if (!v0)
            break;
        v3 = 2 + v35;
        v3 *= 8;
        v3 += (char *)&v11;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v28;
        v28 = v1;
        v36 = *((short *)((char *)&v12 + 6));
        v15 = *((short *)((char *)&v12 + 2));
        v13 = v36;
        v4 = v35 * 8;
        v4 += &v11;
        v4 = *(v4);
        v3 = v4 >> 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v2 = v35 * 8;
        v2 += &v11;
        v2 = *((long long *)v2);
        v1 = v2 >> ((char)v1 & 63);
        v24 = v1;
        v0 = v35 * 8;
        v0 += &v11;
        v1 ^= v21;
        *(v0) = v1;
        v0 = v35 * 8;
        v0 += &v11;
        v1 = v35 * 8;
        v1 += &v11;
        v1 = *(v1);
        v2 = 2 + v35;
        v2 *= 8;
        v2 += &v11;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v0 = v35 * 8;
        v0 += &v11;
        v1 = v35 * 8;
        v1 += &v11;
        v1 = *(v1);
        v2 = v35 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v1 = v35 * 8;
        v1 += &v11;
        v1 = *(v1);
        v2 = v35 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 *= v2;
        v16 = v1;
        v0 = 2 + v35;
        v0 *= 8;
        v0 += &v11;
        v7 = v35 * 8;
        v7 += &v11;
        v7 = *(v7);
        v6 = v7 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v4 = v35 * 8;
        v4 += &v11;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v7 = v35 * 8;
        v7 += &v11;
        v7 = *(v7);
        v6 = v7 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v5 = v35 * 8;
        v5 += &v11;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v2 = 2 + v35;
        v2 *= 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v35 * 8;
        v0 += &v11;
        v3 = v35 * 8;
        v3 += (char *)&v11;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v2 = v35 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v35 * 8;
        v1 += &v11;
        v1 = *(v1);
        v2 = v35 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 = v2 + (char *)v1;
        v33 = v1;
        v0 = v35 * 8;
        v0 += &v11;
        v3 = 2 + v35;
        v3 *= 8;
        v3 += (char *)&v11;
        v3 = *(v3);
        v3 *= v21;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v2 = v35 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v35;
        v35 = v1;
    }
    v37 = *((char *)&v12 + 3);
    v14 = *((char *)&v12 + 2);
    v13 = v37;
    v2 = 31 & v11;
    v1 = v2 * 8;
    v1 |= v21;
    v21 = v1;
    v3 = v33 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v28 >> ((char)v1 & 63);
    v16 = v1;
    v35 = 1;
    while (true)
    {
        v0 = v35 < 6;
        if (!v0)
            break;
        v0 = 2 + v35;
        v0 *= 8;
        v0 += &v11;
        v3 = 2 + v35;
        v3 *= 8;
        v3 += (char *)&v11;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v2 = 2 + v35;
        v2 *= 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 2 + v35;
        v0 *= 8;
        v0 += &v11;
        v3 = 2 + v35;
        v3 *= 8;
        v3 += (char *)&v11;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v2 = 2 + v35;
        v2 *= 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v35;
        v1 *= 8;
        v1 += &v11;
        v1 = *(v1);
        v38 = v1;
        v0 = 2 + v35;
        v0 *= 8;
        v0 += &v11;
        v1 = 2 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 5 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 2 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 += 5;
        *(v0) = v38;
        v5 = v24 >> 2;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v4 = -1 + v35;
        v4 *= 8;
        v4 += &v11;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v0 = -1 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 4 + v0;
        v0 = *(v0);
        v39 = v0;
        v0 = -1 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = -1 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = -1 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 2 + v1;
        *(v1) = v39;
        v0 = 2 + v35;
        v0 *= 8;
        v0 += &v11;
        v2 = 2 + v35;
        v2 *= 8;
        v2 += &v11;
        v2 = *(v2);
        v1 = v28 & v2;
        *(v0) = v1;
        v0 = 2 + v35;
        v0 *= 8;
        v0 += &v11;
        v3 = -1 + v35;
        v3 *= 8;
        v3 += (char *)&v11;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v2 = 2 + v35;
        v2 *= 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v35;
        v35 = v1;
    }
    v40 = *((char *)&v21 + 4);
    v22 = *((char *)&v21 + 5);
    v23 = v40;
    v2 = 15 & v11;
    v1 = v2 * 4;
    v1 |= v16;
    v16 = v1;
    v41 = *((char *)&v24 + 3);
    v26 = *((char *)&v24 + 4);
    v27 = v41;
    v2 = v12 >> 4;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = v11 >> ((char)v0 & 63);
    v2 = 7 & v19;
    v1 = 1 | v2;
    v1 = v16 << ((char)v1 & 63);
    v0 = v1 + v0;
    v1 = v24 + v21;
    v2 = v28 * v33;
    v1 -= v2;
    v0 = v0 != v1;
    if (v0)
    {
        v2 = 63 & v12;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v6 = v19 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v12 << ((char)v3 & 63);
        v6 = v19 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v12 >> ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        v2 = 63 & v33;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v42 = v16;
        v16 = *((char *)&v16 + 1);
        v17 = v42;
        v43 = v28;
        v28 = *((short *)((char *)&v28 + 2));
        v29 = v43;
        v3 = v12 - v21;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v12;
        v12 = v1;
        v1 = *((int *)((char *)&v16 + 4));
        v18 = v16;
        v16 = v1;
        v2 = 63 & v12;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v44 = v24;
        v24 = *((short *)((char *)&v24 + 2));
        v25 = v44;
        v1 = v33 | v1;
        v33 = v1;
        v6 = v24 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = *((long long *)&v16) >> ((char)v3 & 63);
        v6 = v24 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = *((long long *)&v16) << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v33;
        v33 = v1;
        v1 = v24 | v12;
        v24 = v1;
        v2 = 63 & v19;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v0 = *((short *)((char *)&v19 + 2));
        v20 = v19;
        v19 = v0;
        v3 = v11 - v21;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v28;
        v28 = v1;
        v1 += v33;
        v11 = v1;
        v3 = v1 & v19;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v12;
        v12 = v1;
        v2 = 63 & v19;
        v1 = v2 * 16;
        v1 |= v33;
        v33 = v1;
        v6 = v28 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v11 << ((char)v3 & 63);
        v6 = v28 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v11 >> ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v12;
        v12 = v1;
        v3 = v28 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v19 >> ((char)v1 & 63);
        v16 = v1;
        v1 = v11 + v16;
        v19 = v1;
        v6 = v24 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v24 >> ((char)v3 & 63);
        v6 = v24 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v24 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
    }
    v2 = v24 >> 2;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = v21 >> ((char)v0 & 63);
    v1 = v28 * v33;
    v0 = v1 + v0;
    v5 = v19 + v16;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v12 | v11;
    v1 = v2 << ((char)v1 & 63);
    v5 = v19 + v16;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v12 | v11;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v45 = v28;
        v28 = *((int *)((char *)&v28 + 4));
        v30 = v45;
        v3 = v12 + *((long long *)&v28);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v1 = *((char *)&v33 + 7);
        v34 = v33;
        v33 = v1;
        v3 = v21 >> 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v19 >> ((char)v1 & 63);
        v16 = v1;
        v46 = *((char *)&v30 + 1);
        v31 = *((char *)&v30 + 2);
        v32 = v46;
        v3 = 15 & *((long long *)&v28);
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v12 >> ((char)v1 & 63);
        v3 = 15 & *((long long *)&v28);
        v2 = 1 | v3;
        v2 = v12 << ((char)v2 & 63);
        v1 |= v2;
        v11 = v1;
    }
    v9 = v28 * v33;
    v8 = v9 >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v6 = v24 ^ v21;
    v5 = v6 << ((char)v5 & 63);
    v9 = v28 * v33;
    v8 = v9 >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v7 = v24 ^ v21;
    v6 = v7 >> ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v5 = v19 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v16 << ((char)v2 & 63);
    v5 = v19 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v16 >> ((char)v3 & 63);
    v2 |= v3;
    v3 = v11 - v12;
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v9 = v28 * v33;
    v8 = v9 >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v6 = v24 ^ v21;
    v5 = v6 << ((char)v5 & 63);
    v9 = v28 * v33;
    v8 = v9 >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v7 = v24 ^ v21;
    v6 = v7 >> ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v6 = v19 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v16 << ((char)v3 & 63);
    v6 = v19 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v16 >> ((char)v4 & 63);
    v3 |= v4;
    v4 = v11 - v12;
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v49) = v1;
    return 0;
}
