int VM_1()
{
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long *, unsigned int, char, unsigned short, unsigned short *, char *, unsigned int *
    unsigned long v1;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned short *, unsigned long long *, char *, unsigned int *
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v5;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x270], Other Possible Types: unsigned long long
    unsigned long long *v7;  // [bp-0x268], Other Possible Types: unsigned long long, unsigned long
    unsigned long v8;  // [bp-0x260], Other Possible Types: unsigned long long
    unsigned long v9;  // [bp-0x98], Other Possible Types: char
    unsigned long v10;  // [bp-0x90]
    unsigned short v11;  // [bp-0x8e]
    unsigned short v12;  // [bp-0x8c]
    unsigned long long v13;  // [bp-0x88], Other Possible Types: unsigned long
    char v14;  // [bp-0x86]
    char v15;  // [bp-0x85]
    unsigned long v16;  // [bp-0x80]
    unsigned long long v17;  // [bp-0x78], Other Possible Types: unsigned long, char
    unsigned long v18;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v19;  // [bp-0x6e]
    unsigned int v20;  // [bp-0x6c]
    unsigned long v21;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long long
    unsigned long v22;  // [bp-0x60], Other Possible Types: char, unsigned long long
    char v23;  // [bp-0x5a]
    char v24;  // [bp-0x59]
    unsigned short v25;  // [bp-0x58]
    char v26;  // [bp-0x55]
    unsigned long long v27;  // [bp-0x4c]
    char v28;  // [bp-0x44]
    unsigned int v29;  // [bp-0x42]
    char v30;  // [bp-0x3e]
    unsigned short v31;  // [bp-0x3c]
    char v32;  // [bp-0x38]
    unsigned short v33;  // [bp-0x36]
    unsigned long long *v35;  // rdi
    unsigned long long *v36;  // rsi

    v9 = *(v35) >> 1;
    v10 = *(v35) >> ((char)(64 - (1 | 15 & __ROL__(*(v35) >> 1, 11) >> 4)) & 63) | *(v35) << ((char)(1 | 15 & __ROL__(*(v35) >> 1, 11) >> 4) & 63);
    v13 = *(v35) * (*(v35) >> 1);
    v16 = (*(v35) * (*(v35) >> 1) & (*(v35) >> ((char)(64 - (1 | 15 & __ROL__(*(v35) >> 1, 11) >> 4)) & 63) | *(v35) << ((char)(1 | 15 & __ROL__(*(v35) >> 1, 11) >> 4) & 63))) + 739440380 + *(v35);
    v17 = ((*(v35) * (*(v35) >> 1) & (*(v35) >> ((char)(64 - (1 | 15 & __ROL__(*(v35) >> 1, 11) >> 4)) & 63) | *(v35) << ((char)(1 | 15 & __ROL__(*(v35) >> 1, 11) >> 4) & 63))) + 739440380 + *(v35) | *(v35) >> 1 | 651692769) + (*(v35) >> ((char)(64 - (1 | 15 & __ROL__(*(v35) >> 1, 11) >> 4)) & 63) | *(v35) << ((char)(1 | 15 & __ROL__(*(v35) >> 1, 11) >> 4) & 63)) + *(v35);
    v18 = ...;
    v21 = 1188332177 ^ *(v35);
    v22 = ...;
    v0 = ...;
    if (!v0)
    {
        v1 = 31 & v22;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v4 = v13 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v13 << ((char)v2 & 63);
        v4 = v13 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v13 >> ((char)v2 & 63);
        v1 |= v2;
        v9 = v1;
        v1 = v22 + v18;
        v22 = v1;
        v1 = v17 | v16;
        v21 = v1;
        v1 = 7 & v22;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v1 = v13 & v16;
        v17 = v1;
        v26 = *((char *)&v22 + 7);
        v24 = *((char *)&v22 + 6);
        v23 = v26;
        v2 = v22 + v22;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        v5 = v17 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v16 << ((char)v3 & 63);
        v5 = v17 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v16 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v1 = v16 | v17;
        v18 = v1;
        v2 = v13 + v21;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v1 += v18;
        v21 = v1;
        v1 = v13 | v10;
        v13 = v1;
    }
    else
    {
        v1 = 31 & v18;
        v1 *= 16;
        v1 |= v10;
        v10 = v1;
        v25 = v18;
        v18 = *((short *)((char *)&v18 + 6));
        v19 = v25;
        v17 = *((char *)&v17 + 2);
    }
    v27 = 1;
    while (true)
    {
        v0 = v27 < 6;
        if (!v0)
            break;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 4;
        v0 = *(v0);
        v28 = v0;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 5;
        v0 = *(v0);
        v2 = -1 + v27;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = -1 + v27;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 5 + v1;
        *(v1) = v28;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v3 = -1 + v27;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v4 = 2 + v27;
        v4 *= 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 ^= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v3 = -1 + v27;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v2 = v27 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v5 = -1 + v27;
        v5 *= 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v29 = v0;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = &v0[4];
        v0 = *(v0);
        v2 = -1 + v27;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = -1 + v27;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v29;
        v1 = v27 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 3 + v0;
        v0 = *(v0);
        v30 = v0;
        v1 = v27 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = v27 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 3 + v1;
        *(v1) = v0;
        v2 = v27 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v30;
        v1 = v27 * 8;
        v0 = v1 + (char *)&v9;
        v2 = v27 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v3 = v27 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v3 = 2 + v27;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v21;
        v21 = v1;
        v3 = 2 + v27;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v2 = 2 + v27;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v6 = -1 + v27;
        v6 *= 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v2 = -1 + v27;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v3 = -1 + v27;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v1 = 2 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v3 = -1 + v27;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 7 & v2;
        v1 *= 4;
        v3 = 2 + v27;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v31 = v0;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = -1 + v27;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = -1 + v27;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v31;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v31 = v0;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = -1 + v27;
        v2 *= 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = -1 + v27;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v31;
        v1 = -1 + v27;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v6 = 2 + v27;
        v6 *= 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v4 = 2 + v27;
        v4 *= 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v4 = 2 + v27;
        v4 *= 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v8 = 2 + v27;
        v8 *= 8;
        v7 = v8 + (char *)&v9;
        v7 = *(v7);
        v6 = v7 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v3 = -1 + v27;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v27 * 8;
        v0 = v1 + (char *)&v9;
        v1 = 7 & v21;
        v1 *= 4;
        v3 = v27 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v27;
        v27 = v1;
    }
    v0 = v16 + v13;
    v1 = v10 | v9;
    v0 |= v1;
    v1 = v22 | v21;
    v2 = v17 * v18;
    v1 = v2 - v1;
    v0 = v0 <= v1;
    if (!v0)
    {
        v2 = v17 | v18;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v21;
        v21 = v1;
        v1 = 31 & v22;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v2 = v13 + v16;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v13;
        v13 = v1;
        v4 = v9 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v4 = v9 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v13 >> ((char)v2 & 63);
        v1 |= v2;
        v17 = v1;
        v1 = 15 & v10;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v2 = v22 + v21;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v2 = v9 | v1;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v21 = *((short *)((char *)&v21 + 6));
    }
    else
    {
        v2 = 15 & v22;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v16 >> ((char)v1 & 63);
        v4 = 15 & v22;
        v3 = 1 | v4;
        v2 = v16 << ((char)v3 & 63);
        v1 |= v2;
        v22 = v1;
        v1 = 31 & v18;
        v1 *= 8;
        v1 |= v13;
        v13 = v1;
        v22 = *((char *)&v22 + 2);
        v32 = *((char *)&v13 + 2);
        v14 = *((char *)&v13 + 3);
        v15 = v32;
        v1 = 15 & v17;
        v1 *= 8;
        v1 |= v13;
        v13 = v1;
        v1 = v21 + v16;
        v17 = v1;
        v33 = *((short *)((char *)&v10 + 4));
        v12 = *((short *)((char *)&v10 + 2));
        v11 = v33;
        v1 = v10 & v1;
        v18 = v1;
        v0 = *((int *)((char *)&v18 + 4));
        v20 = v18;
        v18 = v0;
        v1 = 63 & *((long long *)&v18);
        v1 *= 16;
        v1 |= v13;
        v13 = v1;
        v9 = *((char *)&v9 + 4);
    }
    v1 = v10 + v9;
    v4 = v16 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v13 >> ((char)v2 & 63);
    v6 = v16 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v13 << ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 + v1;
    v5 = v18 & v17;
    v6 = v22 + v21;
    v5 = v6 + v5;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v5 = v18 & v17;
    v6 = v22 + v21;
    v5 = v6 + v5;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v10 + v9;
    v6 = v16 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v13 >> ((char)v4 & 63);
    v8 = v16 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v13 << ((char)v6 & 63);
    v4 |= v5;
    v3 = v4 + v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v36) = v1;
    return 0;
}
