int VM_1()
{
    unsigned long v0;  // [bp-0x2b0], Other Possible Types: unsigned short, unsigned short *, unsigned long long *, unsigned long long, unsigned int, char *
    unsigned long long v1;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned short *, char, char *
    unsigned long long v2;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x280]
    unsigned long long v7;  // [bp-0xa8]
    unsigned long v8;  // [bp-0xa0], Other Possible Types: char, unsigned long long
    char v9;  // [bp-0x9f]
    unsigned short v10;  // [bp-0x9e], Other Possible Types: char
    char v11;  // [bp-0x9d]
    char v12;  // [bp-0x9c]
    char v13;  // [bp-0x9b]
    unsigned short v14;  // [bp-0x9a]
    unsigned long long v15;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long v16;  // [bp-0x90], Other Possible Types: unsigned long long
    unsigned short v17;  // [bp-0x8e]
    unsigned short v18;  // [bp-0x8a]
    unsigned long v19;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long long
    unsigned int v20;  // [bp-0x84]
    unsigned long long v21;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned long long v22;  // [bp-0x78]
    unsigned short v23;  // [bp-0x76]
    unsigned short v24;  // [bp-0x74]
    unsigned long long v25;  // [bp-0x70]
    char v26;  // [bp-0x6a]
    char v27;  // [bp-0x69]
    unsigned long long v28;  // [bp-0x68]
    char v29;  // [bp-0x5a]
    unsigned short v30;  // [bp-0x58]
    unsigned int v31;  // [bp-0x52]
    char v32;  // [bp-0x4e]
    unsigned short v33;  // [bp-0x4c]
    unsigned short v34;  // [bp-0x4a]
    char v35;  // [bp-0x44]
    unsigned short v36;  // [bp-0x42]
    char v37;  // [bp-0x40]
    unsigned short v38;  // [bp-0x3e]
    unsigned short v39;  // [bp-0x3c]
    unsigned short v40;  // [bp-0x3a]
    char v41;  // [bp-0x36]
    unsigned long long *v43;  // rdi
    unsigned long long *v44;  // rsi

    v7 = *(v43) - -309675720;
    v8 = (*(v43) >> 53 | *(v43) * 0x800) << ((char)(1 | 7 & 306906603 + *(v43) - -309675720) & 63);
    v15 = (*(v43) << ((char)(64 - (1 | 15 & *(v43) - -309675720 >> 4)) & 63) | *(v43) >> ((char)(1 | 15 & *(v43) - -309675720 >> 4) & 63)) - (1058950384 - ((*(v43) >> 53 | *(v43) * 0x800) << ((char)(1 | 7 & 306906603 + *(v43) - -309675720) & 63) >> 49 | ((*(v43) >> 53 | *(v43) * 0x800) << ((char)(1 | 7 & 306906603 + *(v43) - -309675720) & 63)) * 0x8000));
    v16 = 283921870 + *(v43) - -309675720 + *(v43);
    v21 = ...;
    v22 = (*(v43) << ((char)(64 - (1 | 15 & *(v43) - -309675720 >> 4)) & 63) | *(v43) >> ((char)(1 | 15 & *(v43) - -309675720 >> 4) & 63)) - (1058950384 - ((*(v43) >> 53 | *(v43) * 0x800) << ((char)(1 | 7 & 306906603 + *(v43) - -309675720) & 63) >> 49 | ((*(v43) >> 53 | *(v43) * 0x800) << ((char)(1 | 7 & 306906603 + *(v43) - -309675720) & 63)) * 0x8000)) + *(v43);
    v25 = *(v43) - (1022309257 + *(v43) >> ((char)(1 | 7 & 279967585 - ((*(v43) >> 53 | *(v43) * 0x800) << ((char)(1 | 7 & 306906603 + *(v43) - -309675720) & 63)) >> 1) & 63));
    v28 = 1;
    while (true)
    {
        v0 = v28 < 7;
        if (!v0)
            break;
        v1 = 1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v4 = 1 + v28;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v8 + v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v3 = 1 + v28;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v28 * 8;
        v0 = (int)v1 + (char *)&v7;
        v3 = v28 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v2 |= v25;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v3 = v28 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v3 = 1 + v28;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v21 | v2;
        *(v0) = v1;
        v1 = 2 + v28;
        v28 = v1;
    }
    v29 = v8;
    v8 = *((char *)&v8 + 2);
    v10 = v29;
    v1 = v25 + v8;
    v19 = v1;
    v0 = v25 ^ v22;
    v2 = v21 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v19 >> ((char)v1 & 63);
    v0 ^= v1;
    v2 = v16 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v15 << ((char)v1 & 63);
    v2 = v8 + v7;
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v30 = *((short *)((char *)&v8 + 2));
        v10 = *((short *)((char *)&v8 + 6));
        v14 = v30;
        v1 = v8 * v21;
        v16 = v1;
        v2 = 31 & v22;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        v3 = 15 & v7;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v15 << ((char)v1 & 63);
        v3 = 15 & v7;
        v2 = 1 | v3;
        v2 = v15 >> ((char)v2 & 63);
        v1 |= v2;
        v22 = v1;
        v4 = v25 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v16 >> ((char)v2 & 63);
        v4 = v25 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v16 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v2 = 15 & v7;
        v1 = v2 * 4;
        v1 |= v7;
        v7 = v1;
        v2 = 63 & v8;
        v1 = v2 * 16;
        v1 |= v15;
        v15 = v1;
    }
    v0 = v25 | v22;
    v1 = v21 | v19;
    v0 ^= v1;
    v6 = v16 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v15 >> ((char)v4 & 63);
    v6 = v16 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v15 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v8 | v7;
    v1 = v2 << ((char)v1 & 63);
    v6 = v16 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v15 >> ((char)v4 & 63);
    v6 = v16 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v15 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v8 | v7;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v2 = v22 | v25;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v8;
        v8 = v1;
    }
    else
    {
        v4 = v25 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v21 >> ((char)v2 & 63);
        v4 = v25 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v21 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v15;
        v31 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v20 = v31;
        v32 = *((char *)&v8 + 5);
        v13 = *((char *)&v10 + 1);
        v11 = v32;
        v2 = 63 & v1;
        v1 = v2 * 16;
        v1 |= *((long long *)&v19);
        v19 = v1;
        v2 = v22 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v19 << ((char)v1 & 63);
        v15 = v1;
        v33 = *((short *)((char *)&v22 + 2));
        v23 = *((short *)((char *)&v22 + 4));
        v24 = v33;
        v1 = v7 + v7;
        v21 = v1;
        v34 = *((short *)((char *)&v16 + 2));
        v17 = *((short *)((char *)&v16 + 6));
        v18 = v34;
        v2 = 15 & v15;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        v2 = 31 & v15;
        v1 = v2 * 8;
        v1 |= v7;
        v1 = v8 - v1;
        v15 = v1;
        v1 = v22 | v1;
        v7 = v1;
        v2 = 63 & v1;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v2 = v16 ^ v1;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v2 = 15 & v15;
        v1 = v2 * 4;
        v1 |= v25;
        v25 = v1;
        v1 = v15 - v8;
        v15 = v1;
        v2 = v7 | v22;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v25;
        v25 = v1;
        v4 = 15 & v25;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v16 << ((char)v2 & 63);
        v4 = 15 & v25;
        v3 = 1 | v4;
        v3 = v16 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v15;
        v15 = v1;
    }
    v3 = v21 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v8 << ((char)v1 & 63);
    v3 = v21 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v8 >> ((char)v2 & 63);
    v1 |= v2;
    v19 = v1;
    v2 = v16 ^ v15;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v7 * v8;
    v0 = v1 << ((char)v0 & 63);
    v2 = v16 ^ v15;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v7 * v8;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v3 = v21 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v19 >> ((char)v1 & 63);
    v3 = v21 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v19 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v25 | v22;
    v1 = v2 & v1;
    v0 = v0 != v1;
    if (v0)
    {
        v4 = v25 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v22 << ((char)v2 & 63);
        v4 = v25 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v22 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
    }
    v28 = 1;
    while (true)
    {
        v0 = v28 < 6;
        if (!v0)
            break;
        v35 = *((char *)&v8 + 2);
        v10 = *((char *)&v8 + 1);
        v9 = v35;
        v35 = *((char *)&v8 + 4);
        v12 = *((char *)&v8 + 5);
        v13 = v35;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 2;
        v0 = *(v0);
        v36 = v0;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = -1 + v28;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = -1 + v28;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 3;
        *(v1) = v36;
        v3 = -1 + v28;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *((long long *)v2);
        v1 = v2 & v8;
        v16 = v1;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v3 = -1 + v28;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v3 = -1 + v28;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v28;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = &v1[3];
        v1 = *(v1);
        v37 = v1;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v2 = -1 + v28;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        *(v0) = v37;
        v2 = -1 + v28;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v37 = v1;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        v2 = -1 + v28;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 3 + v0;
        *(v0) = v37;
        v1 = 2 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 2;
        v0 = *(v0);
        v38 = v0;
        v1 = 2 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = 2 + v28;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v28;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        *(v1) = v38;
        v1 = v28 * 8;
        v0 = (int)v1 + (char *)&v7;
        v3 = v28 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v4 = -1 + v28;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v2 += v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v3 = v28 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v28 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v39 = v0;
        v1 = v28 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 2;
        v0 = *(v0);
        v2 = v28 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 3;
        *(v1) = v0;
        v2 = v28 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v39;
        v1 = v28 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v39 = v0;
        v1 = v28 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v2 = v28 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        *(v1) = v0;
        v2 = v28 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v39;
        v1 = v28 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 2;
        v0 = *(v0);
        v40 = v0;
        v1 = v28 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = v28 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v28 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 1;
        *(v1) = v40;
        v3 = v28 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v1 = 2 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v3 = v28 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v4 = -1 + v28;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v2 *= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v3 = 2 + v28;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v28;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v3 = v28 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v3 = -1 + v28;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v28;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v16 | v2;
        v8 = v1;
        v1 = 1 + v28;
        v28 = v1;
    }
    v2 = 31 & v8;
    v1 = v2 * 16;
    v1 |= v16;
    v16 = v1;
    v2 = 7 & v16;
    v1 = v2 * 4;
    v1 |= v16;
    v16 = v1;
    v41 = *((char *)&v25 + 6);
    v26 = *((char *)&v25 + 7);
    v27 = v41;
    v2 = 7 & v8;
    v1 = v2 * 4;
    v1 |= v15;
    v15 = v1;
    v3 = v16 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v8 << ((char)v2 & 63);
    v2 = 31 & v2;
    v1 = v2 * 16;
    v1 |= v22;
    v22 = v1;
    v3 = v1 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v7 << ((char)v1 & 63);
    v3 = v22 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v7 >> ((char)v2 & 63);
    v1 |= v2;
    v8 = v1;
    v6 = v25 & v22;
    v5 = v6 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v4 = v21 + v19;
    v3 = v4 >> ((char)v3 & 63);
    v6 = v25 & v22;
    v5 = v6 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v5 = v21 + v19;
    v4 = v5 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = v16 + v15;
    v3 = v8 & v7;
    v2 ^= v3;
    v1 = v2 >> ((char)v1 & 63);
    *(v44) = v1;
    return 0;
}
