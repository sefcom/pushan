int VM_1()
{
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: char, unsigned long long, unsigned int, char *, unsigned short *, unsigned long long *, void*
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, unsigned short, unsigned short *, void*, char *
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x280], Other Possible Types: unsigned long long
    unsigned long long v5;  // [bp-0x278]
    unsigned long long v6;  // [bp-0x270]
    unsigned long long v7;  // [bp-0x98]
    unsigned long v8;  // [bp-0x90], Other Possible Types: char
    char v9;  // [bp-0x8f]
    char v10;  // [bp-0x8a]
    unsigned long v11;  // [bp-0x88], Other Possible Types: unsigned long long, char
    char v12;  // [bp-0x86]
    char v13;  // [bp-0x84]
    char v14;  // [bp-0x81]
    unsigned long v15;  // [bp-0x80], Other Possible Types: char
    char v16;  // [bp-0x7a]
    unsigned long v17;  // [bp-0x78], Other Possible Types: char, unsigned short
    char v18;  // [bp-0x75]
    unsigned short v19;  // [bp-0x74]
    unsigned long long v20;  // [bp-0x70]
    char v21;  // [bp-0x6d]
    char v22;  // [bp-0x69]
    unsigned long v23;  // [bp-0x68]
    char v24;  // [bp-0x66]
    char v25;  // [bp-0x62]
    unsigned long v26;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v27;  // [bp-0x5c]
    char v28;  // [bp-0x50]
    char v29;  // [bp-0x4f]
    unsigned long long v30;  // [bp-0x4c], Other Possible Types: void*
    char v31;  // [bp-0x44]
    char v32;  // [bp-0x43]
    char v33;  // [bp-0x42]
    char v34;  // [bp-0x41]
    unsigned short v35;  // [bp-0x40]
    unsigned short v36;  // [bp-0x3e]
    char v37;  // [bp-0x3c]
    unsigned long long *v39;  // rdi
    unsigned long v40;  // rsi

    v7 = 503119685 | *(v39);
    v8 = 1474925943 + *(v39) * (503119685 | *(v39));
    v11 = (503119685 | *(v39)) * 355116678 + (*(v39) >> 61 | *(v39) * 8);
    v20 = (145560540 & *(v39)) >> 7;
    v26 = 44816326 ^ *(v39);
    v17 = (15 & (*(v39) - 132623458 << ((char)(64 - (1 | 15 & *(v39) - 132623458 >> 3)) & 63) | *(v39) - 132623458 >> ((char)(1 | 15 & *(v39) - 132623458 >> 3) & 63))) * 4 | *(v39) * 8;
    v15 = (63 & (44816326 ^ *(v39))) * 16 | *(v39) - 132623458;
    v23 = (7 & v11 - (1474925943 + *(v39) * (503119685 | *(v39)))) * 4 | 16458193 + *(v39);
    v0 = 1474925943 + *(v39) * (503119685 | *(v39)) + (503119685 | *(v39)) - (((63 & (44816326 ^ *(v39))) << 4 | *(v39) - 132623458) + v11) != (44816326 ^ *(v39)) + ((7 & v11 - (1474925943 + *(v39) * (503119685 | *(v39)))) << 2 | 16458193 + *(v39)) + ((145560540 & *(v39)) >> 7 | v17);
    if (!v0)
    {
        v2 = v7 ^ v26;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
        v2 = v20 + v11;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v15;
        v15 = v0;
        v0 = v20;
        v0 &= v15;
        v26 = v0;
        v4 = v7 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v23 << ((char)v2 & 63);
        v6 = v7 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v23 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v11;
        v11 = v0;
        v1 = 7 & v8;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v0 = v15;
        v28 = v0;
        v0 = *((char *)&v15 + 6);
        v15 = v0;
        v0 = v28;
        v16 = v0;
        v0 = *((char *)&v11 + 4);
        v29 = v0;
        v0 = *((char *)&v11 + 2);
        v13 = v0;
        v0 = v29;
        v12 = v0;
        v0 = v11;
        v29 = v0;
        v0 = *((char *)&v11 + 7);
        v11 = v0;
        v0 = v29;
        v14 = v0;
        v1 = 15 & v7;
        v0 = v1 * 8;
        v0 |= v20;
        v20 = v0;
        v1 = 31 & v15;
        v0 = v1 * 8;
        v0 |= v8;
        v8 = v0;
        v0 = v17;
        v3 = v11 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 >>= (char)v1 & 63;
        v3 = v11 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v17 << ((char)v1 & 63);
        v0 |= v1;
        v23 = v0;
    }
    else
    {
        v1 = *((short *)((char *)&v17 + 4));
        v19 = v17;
        v17 = v1;
        v2 = v15 | v11;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v11;
        v11 = v0;
        v2 = v0 + v15;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v11;
        v11 = v0;
        v0 = v8;
        v0 += v17;
        v20 = v0;
        v5 = v11 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v11 >> ((char)v3 & 63);
        v5 = v11 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v11 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v11;
        v11 = v0;
    }
    v30 = 0;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v1 = 2 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v4 = 2 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 >>= (char)v1 & 63;
        v4 = 2 + v30;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v3 = 2 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 |= v1;
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = 2 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v31 = v0;
        v1 = 2 + v30;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v0;
        v0 = v31;
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = 63 & v26;
        v0 = v1 * 16;
        v0 |= v26;
        v26 = v0;
        v0 = *((char *)&v23 + 2);
        v32 = v0;
        v0 = *((char *)&v23 + 6);
        v24 = v0;
        v0 = v32;
        v25 = v0;
        v0 = v7;
        v0 *= v17;
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v0 = *((char *)&v20 + 3);
        v33 = v0;
        v0 = *((char *)&v20 + 7);
        v21 = v0;
        v0 = v33;
        v22 = v0;
        v3 = 2 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v2 = v11 ^ v2;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v0 = *((char *)&v17 + 3);
        v34 = v0;
        v0 = v17;
        v18 = v0;
        v0 = v34;
        v17 = v0;
        v1 = 31 & v26;
        v0 = v1 * 16;
        v0 |= v23;
        v23 = v0;
        v2 = v30 * 8;
        v1 = v2 + &v7;
        v1 = *(v1);
        v35 = v1;
        v1 = v30 * 8;
        v0 = v1 + (char *)&v7;
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v30 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v35;
        v1 = 15 & v7;
        v0 = v1 * 4;
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v30 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v30;
        v30 = v0;
    }
    v30 = 1;
    while (true)
    {
        v0 = v30 < 7;
        if (!v0)
            break;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = v30 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v11;
        v11 = v0;
        v0 = 2 + v30;
        v30 = v0;
    }
    v0 = v15;
    v0 += v11;
    v2 = 15 & v8;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v7 << ((char)v1 & 63);
    v4 = 15 & v8;
    v3 = 1 | v4;
    v2 = v7 >> ((char)v3 & 63);
    v1 |= v2;
    v0 += v1;
    v1 = v26 | v23;
    v2 = v20 & v17;
    v1 = v2 - v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v1 = 31 & v17;
        v0 = v1 * 8;
        v0 |= v20;
        v20 = v0;
        v36 = v26;
        v26 = *((short *)((char *)&v26 + 4));
        v27 = v36;
        v0 = v8;
        v37 = v0;
        v0 = *((char *)&v8 + 1);
        v8 = v0;
        v0 = v37;
        v37 = v0;
        v0 = *((char *)&v8 + 6);
        v9 = v0;
        v0 = v37;
        v10 = v0;
    }
    v0 = v8;
    v0 += v7;
    v1 = v15 + v11;
    v0 *= v1;
    v3 = v26 + v23;
    v4 = v20 + v17;
    v3 += v4;
    v3 >>= 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v3 = v26 + v23;
    v4 = v20 + v17;
    v3 += v4;
    v3 >>= 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v8 + v7;
    v3 = v15 + v11;
    v2 *= v3;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v40;
    *(v1) = v0;
    return 0;
}
