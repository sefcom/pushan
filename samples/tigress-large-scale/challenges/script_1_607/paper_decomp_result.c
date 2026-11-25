extern void g_414020;

int VM_1()
{
    unsigned long v0;  // [bp-0x7c80], Other Possible Types: void*, unsigned int, unsigned long long *, unsigned int *, unsigned short *, char
    unsigned long v1;  // [bp-0x7c78], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short, unsigned int *, unsigned short *
    unsigned long long v2;  // [bp-0x7c70], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x7c68], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v4;  // [bp-0x7c60], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x7c58], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0x7c50], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x7c48]
    char v8;  // [bp-0x7b88]
    unsigned long v9;  // [bp-0x78]
    unsigned long v10;  // [bp-0x70]
    char v11;  // [bp-0x6e]
    char v12;  // [bp-0x6b]
    unsigned long v13;  // [bp-0x68], Other Possible Types: char, unsigned short
    char v14;  // [bp-0x67]
    char v15;  // [bp-0x63]
    unsigned short v16;  // [bp-0x62]
    unsigned long v17;  // [bp-0x60]
    unsigned short v18;  // [bp-0x5e]
    unsigned short v19;  // [bp-0x5c]
    unsigned long long v20;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long long v21;  // [bp-0x50]
    unsigned short v22;  // [bp-0x4e]
    unsigned short v23;  // [bp-0x4c]
    unsigned short v24;  // [bp-0x4a]
    unsigned int v25;  // [bp-0x48], Other Possible Types: unsigned long long
    unsigned int v26;  // [bp-0x44]
    unsigned long long v27;  // [bp-0x40]
    void* v28;  // [bp-0x38]
    unsigned int v29;  // [bp-0x2c]
    char v30;  // [bp-0x24]
    unsigned short v31;  // [bp-0x22]
    unsigned short v32;  // [bp-0x20]
    unsigned short v33;  // [bp-0x1e]
    unsigned int v34;  // [bp-0x1c]
    unsigned short v35;  // [bp-0x18]
    unsigned short v36;  // [bp-0x16]
    char v37;  // [bp-0x14]
    unsigned long long *v39;  // rdi
    unsigned long long *v40;  // rsi

    memcpy(&v8, &g_414020, 0x7b00);
    v2 = *(v39) >> 9;
    v3 = *(v39) * 0x80000000000000;
    v2 = v3 | v2;
    v1 = v2 * 167295200413589115;
    v9 = v1;
    v1 += 208352813;
    v1 += *(v39);
    v10 = v1;
    v1 |= *(v39);
    v13 = v1;
    v1 = 783294486 ^ v10;
    v2 = 671223557 + *(v39);
    v1 = v2 * v1;
    v17 = v1;
    v2 = v13 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 303100078 >> ((char)v1 & 63);
    v4 = v13 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = 303100078 << ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = *(v39) >> 3;
    v1 = v2 - v1;
    v20 = v1;
    v1 = *(v39) * v10;
    v2 = v20 | v13;
    v1 = v2 | v1;
    v21 = v1;
    v1 = 811661595 + *(v39);
    *((unsigned long *)&v25) = v1;
    v1 = 63560159 | *(v39);
    v2 = v13 >> 7;
    v3 = v13 * 0x200000000000000;
    v2 = v3 | v2;
    v2 += 64788074;
    v1 = v2 | v1;
    v27 = v1;
    v28 = 0;
    while (true)
    {
        v0 = v28 < 7;
        if (!v0)
            break;
        v0 = (&v25)[1];
        v26 = v25;
        v25 = v0;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v2 = v28 * 8;
        v2 += &v9;
        v2 = *(v2);
        v1 += (char *)v2;
        v10 = v1;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 1;
        v0 = *(v0);
        v29 = v0;
        v0 = v28 * 8;
        v0 += &v9;
        v0 = *(v0);
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 += 1;
        *(v1) = v0;
        v1 = v28 * 8;
        v1 += (char *)&v9;
        *(v1) = v29;
        v0 = v28 * 8;
        v0 += &v9;
        v1 = v28 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v3 = v9 | v17;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v28 * 8;
        v0 += &v9;
        v1 = v28 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v4 = 1 + v28;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v4 = v28 * 8;
        v4 += &v9;
        v4 = *(v4);
        v3 += (char *)v4;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v1 += v17;
        v21 = v1;
        v1 = 1 + v28;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v4 = 1 + v28;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v4 += &v9;
        v4 = *(v4);
        v3 = v4 * v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v3 = (char *)v3 + *((long long *)&v25);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
        v1 = 2 + v28;
        v28 = v1;
    }
    v1 = v20 + v10;
    v13 = v1;
    v4 = v27 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v20 >> ((char)v3 & 63);
    v2 = 63 & v3;
    v2 *= 16;
    v1 = v2 | v20;
    v20 = v1;
    v2 = 31 & v21;
    v2 *= 16;
    v1 = v2 | v9;
    v9 = v1;
    v30 = v13;
    v13 = *((char *)&v13 + 5);
    v15 = v30;
    v0 = *((char *)&v13 + 1);
    v14 = v13;
    v13 = v0;
    v2 = 31 & v1;
    v2 *= 8;
    v1 = v2 | *((long long *)&v25);
    v25 = v1;
    v31 = *((short *)((char *)&v21 + 4));
    v23 = *((short *)((char *)&v21 + 6));
    v24 = *((short *)((char *)&v21 + 2));
    v22 = v31;
    v28 = 0;
    while (true)
    {
        v0 = v28 < 7;
        if (!v0)
            break;
        v1 = 1 + v28;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v4 = 1 + v28;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v32 = v1;
        v1 = 1 + v28;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v28;
        v0 = v1 * 8;
        v0 += &v9;
        *(v0) = v32;
        v0 = v28 * 8;
        v0 += &v9;
        v1 = v28 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v2 = 31 & v13;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v28;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v3 = v28 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 15 & v9;
        v2 = 1 | v2;
        v1 = v10 << ((char)v2 & 63);
        v2 = 15 & v9;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v10 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v27 = v1;
        v3 = v28 * 8;
        v3 += &v9;
        v3 = *(v3);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v4 += &v9;
        v4 = *(v4);
        v3 &= v4;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v13;
        v13 = v1;
        v33 = *((short *)((char *)&v17 + 4));
        v19 = *((short *)((char *)&v17 + 2));
        v18 = v33;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v21;
        v21 = v1;
        v1 = v13 & v10;
        v9 = v1;
        v0 = v28 * 8;
        v0 += &v9;
        v0 = *(v0);
        v34 = v0;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 1;
        v0 = *(v0);
        v1 = v28 * 8;
        v1 += (char *)&v9;
        *(v1) = v0;
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 += 1;
        *(v1) = v34;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 1;
        v0 = *(v0);
        v34 = v0;
        v0 = v28 * 8;
        v0 += &v9;
        v0 = *(v0);
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 += 1;
        *(v1) = v0;
        v1 = v28 * 8;
        v1 += (char *)&v9;
        *(v1) = v34;
        v0 = v28 * 8;
        v0 += &v9;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v2 = v28 * 8;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v28;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v3 = v28 * 8;
        v3 += &v9;
        v3 = *(v3);
        v5 = v28 * 8;
        v5 += &v9;
        v5 = *(v5);
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 <<= (char)v4 & 63;
        v5 = v28 * 8;
        v5 += &v9;
        v5 = *(v5);
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v5 = v28 * 8;
        v5 += &v9;
        v5 = *(v5);
        v4 = v5 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v28 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v21;
        v21 = v1;
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = &v1[1];
        v1 = *(v1);
        v35 = v1;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = &v0[1];
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v35;
        v1 = v28 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v35 = v1;
        v0 = v28 * 8;
        v0 += &v9;
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        *(v0) = v35;
        v1 = 2 + v28;
        v28 = v1;
    }
    v0 = v10 + v9;
    v3 = v17 + v13;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = v17 + v13;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v10 + v9;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v3 = v27 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v25 >> ((char)v2 & 63);
    v5 = v27 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v25 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v3 = v21 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v20 >> ((char)v2 & 63);
    v5 = v21 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v20 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v0 <= v1;
    if (v0)
    {
        v36 = *((short *)((char *)&v21 + 4));
        v23 = *((short *)((char *)&v21 + 2));
        v22 = v36;
        v37 = *((char *)&v10 + 2);
        v11 = *((char *)&v10 + 5);
        v12 = v37;
        v1 = *((short *)((char *)&v13 + 6));
        v16 = v13;
        v13 = v1;
    }
    v28 = 0;
    while (true)
    {
        v0 = v28 < 7;
        if (!v0)
            break;
        v1 = 1 + v28;
        v0 = v1 * 8;
        v0 += &v9;
        v2 = 1 + v28;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v4 = 1 + v28;
        v3 = v4 * 8;
        v3 += &v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v28;
        v28 = v1;
    }
    v1 = v17 & v13;
    v2 = v10 ^ v9;
    v1 += (char *)v2;
    v5 = v25 * v27;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v5 = v21 + v20;
    v4 = v5 >> ((char)v4 & 63);
    v5 = v21 + v20;
    v7 = v25 * v27;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 <<= (char)v6 & 63;
    v4 = v5 | v4;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v5 = v25 * v27;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v5 = v21 + v20;
    v4 = v5 >> ((char)v4 & 63);
    v5 = v21 + v20;
    v7 = v25 * v27;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 <<= (char)v6 & 63;
    v4 = v5 | v4;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v17 & v13;
    v4 = v10 ^ v9;
    v3 += (char *)v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    *(v40) = v1;
    return 0;
}
