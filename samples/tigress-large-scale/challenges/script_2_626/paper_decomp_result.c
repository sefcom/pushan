int VM_1()
{
    int tmp_1203;  // tmp #1203
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned int, unsigned long long *, unsigned long long, unsigned int *, char *, unsigned short *, void*
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, unsigned int *, char, unsigned short, char *, unsigned short *, void*
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned short
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *, unsigned short
    unsigned long long v4;  // [bp-0x280]
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x270]
    unsigned short v7;  // [bp-0x98], Other Possible Types: unsigned long, unsigned long long
    unsigned short v8;  // [bp-0x96]
    unsigned short v9;  // [bp-0x94]
    unsigned short v10;  // [bp-0x92]
    unsigned long long v11;  // [bp-0x90], Other Possible Types: unsigned int
    char v12;  // [bp-0x8d]
    unsigned int v13;  // [bp-0x8c], Other Possible Types: char
    unsigned long v14;  // [bp-0x88], Other Possible Types: unsigned short, unsigned long long
    unsigned short v15;  // [bp-0x82]
    unsigned long long v16;  // [bp-0x80]
    unsigned long long v17;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long long v18;  // [bp-0x70], Other Possible Types: char, unsigned long
    char v19;  // [bp-0x6f]
    unsigned long long v20;  // [bp-0x68], Other Possible Types: unsigned long
    char v21;  // [bp-0x65]
    char v22;  // [bp-0x64]
    unsigned long long v23;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v24;  // [bp-0x58], Other Possible Types: void*
    char v25;  // [bp-0x4c]
    unsigned short v26;  // [bp-0x4a]
    unsigned short v27;  // [bp-0x48]
    char v28;  // [bp-0x3e]
    char v29;  // [bp-0x3d]
    unsigned short v30;  // [bp-0x3c]
    unsigned short v31;  // [bp-0x3a]
    unsigned short v32;  // [bp-0x38]
    unsigned int v33;  // [bp-0x34]
    unsigned long long *v35;  // rdi
    unsigned long long *v36;  // rsi

    *((unsigned long long *)&v7) = *(v35) * 877697224 - 0x4a16100;
    v11 = *(v35) * (*(v35) * 877697224 - 0x4a16100) - 482638836;
    v14 = -716742220 & (658845903 | *(v35));
    v16 = 950025612 ^ *(v35);
    v17 = *(v35) << ((char)(1 | 7 & ((-716742220 & (658845903 | *(v35))) << ((char)(64 - (1 | 15 & (950025612 ^ *(v35)) >> 1)) & 63) | (-716742220 & (658845903 | *(v35))) >> ((char)(1 | 15 & (950025612 ^ *(v35)) >> 1) & 63)) >> 3) & 63);
    tmp_1203 = ...;
    v18 = ...;
    v20 = ...;
    v23 = (-716742220 & (658845903 | *(v35))) * 128 & *(v35) * 877697224 - 0x4a16100 | 164184782 + *(v35);
    v24 = 1;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v0 = -1 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v1 = 7 & v18;
        v1 *= 4;
        v2 = -1 + v24;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        v25 = v1;
        v0 = -1 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v1 = -1 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = -1 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 1 + v0;
        *(v0) = v25;
        v1 = 1 + v24;
        v24 = v1;
    }
    v26 = v7;
    v7 = (&v7)[2];
    v9 = v26;
    v1 = 15 & *((long long *)&v7);
    v1 *= 4;
    v1 |= v14;
    v14 = v1;
    v27 = (&v7)[1];
    v8 = v7;
    v7 = v27;
    v24 = 0;
    while (true)
    {
        v0 = v24 < 6;
        if (!v0)
            break;
        v0 = v24 * 8;
        v0 += (char *)&v7;
        v2 = v24 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = 7 & v2;
        v1 *= 4;
        v2 = v24 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v18 | *((long long *)&v7);
        v23 = v1;
        v1 = 1 + v24;
        v24 = v1;
    }
    v2 = v20 - v23;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v1 = v17 * v18;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v16 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v14 >> ((char)v1 & 63);
    v2 = *((long long *)&v7) - v11;
    v1 |= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v5 = v14 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        *((long long *)&v2) = *((long long *)&v7) >> ((char)v2 & 63);
        v6 = v14 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        *((long long *)&v3) = *((long long *)&v7) << ((char)v4 & 63);
        *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
        v1 = 15 & *((long long *)&v2);
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v1 = 15 & *((long long *)&v7);
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v0 = *((int *)((char *)&v11 + 4));
        v13 = v11;
        v11 = v0;
        v28 = v13;
        v13 = *((char *)&v11 + 3);
        v12 = v28;
        v1 = v16 + *((long long *)&v11);
        v29 = *((char *)&v20 + 3);
        v21 = *((char *)&v20 + 4);
        v22 = v29;
        v1 -= v18;
        v7 = v1;
        v3 = v18 >> 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v16 >> ((char)v1 & 63);
        v23 = v1;
        v1 = v20 + v17;
        v17 = v1;
        v5 = v7 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v7 << ((char)v2 & 63);
        v4 = v7 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 |= v2;
        v18 = v1;
        v2 = v23 ^ v14;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v17;
        v17 = v1;
        v1 = *((long long *)&v11) - v1;
        v20 = v1;
        v1 ^= v17;
        v17 = v1;
        v4 = *((long long *)&v11) >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = *((long long *)&v11) >> ((char)v1 & 63);
        v5 = *((long long *)&v11) >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = *((long long *)&v11) << ((char)v3 & 63);
        v1 |= v2;
        v16 = v1;
        v2 = v1 - v20;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v1 = *((long long *)&v11) + v23;
        v20 = v1;
        v1 = 15 & *((long long *)&v11);
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v30 = v14;
        v14 = *((short *)((char *)&v14 + 6));
        v15 = v30;
        v2 = v14 * v14;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v7;
        v7 = v1;
        v4 = v17 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v18 >> ((char)v2 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= *((long long *)&v11);
        v11 = v1;
        v31 = *((short *)((char *)&v7 + 6));
        v10 = v7;
        v7 = v31;
    }
    v1 = 63 & v14;
    v1 *= 16;
    v1 |= v16;
    v16 = v1;
    v1 = v18 + v18;
    v23 = v1;
    v2 = *((long long *)&v7) - v18;
    v1 = 15 & v2;
    v1 *= 8;
    v1 |= v23;
    v23 = v1;
    v1 = 63 & v14;
    v1 *= 16;
    v1 |= v11;
    v11 = v1;
    v2 = v18 + v14;
    v1 = 31 & v2;
    v1 *= 8;
    v1 |= v20;
    v20 = v1;
    v24 = 1;
    while (true)
    {
        v0 = v24 < 6;
        if (!v0)
            break;
        v0 = -1 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v3 = v14 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v2 = -1 + v24;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        *(v0) = v1;
        v1 = v24 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v32 = v1;
        v0 = v24 * 8;
        v0 = (int)v0 + (char *)&v7;
        v1 = v24 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v24 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 1;
        *(v0) = v32;
        v0 = v24 * 8;
        v0 += (char *)&v7;
        v1 = v24 * 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        v5 = 2 + v24;
        v5 *= 8;
        v5 += (char *)&v7;
        v5 = *(v5);
        v4 = v5 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v0 = 2 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 1;
        v0 = *(v0);
        v33 = v0;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v1 = 2 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v33;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v33 = v0;
        v0 = 2 + v24;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 1;
        v0 = *(v0);
        v1 = 2 + v24;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = 2 + v24;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v33;
        v0 = 2 + v24;
        v0 *= 8;
        v0 += (char *)&v7;
        v2 = -1 + v24;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v3 = -1 + v24;
        v3 *= 8;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 *= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v2 = 2 + v24;
        v2 *= 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v24;
        v24 = v1;
    }
    v1 = *((char *)&v18 + 1);
    v19 = v18;
    v18 = v1;
    v2 = *((long long *)&v7) + v20;
    v1 = 63 & v2;
    v1 *= 16;
    v1 |= v18;
    v18 = v1;
    v0 = *((int *)((char *)&v11 + 4));
    v13 = v11;
    v11 = v0;
    v1 = 15 & v17;
    v1 *= 8;
    v1 |= v20;
    v20 = v1;
    v2 = *((long long *)&v11) & v14;
    v1 = 15 & v2;
    v1 *= 8;
    v1 |= v16;
    v16 = v1;
    v1 = *((short *)((char *)&v14 + 6));
    v15 = v14;
    v14 = v1;
    v1 = 15 & v17;
    v1 *= 4;
    v1 |= *((long long *)&v11);
    v11 = v1;
    v2 = v20 + v20;
    v1 = 31 & v2;
    v1 *= 8;
    v1 |= v17;
    v17 = v1;
    v1 = 31 & v16;
    v1 *= 8;
    v1 |= v20;
    v20 = v1;
    v1 = v16 + v14;
    v2 = v11 | *((long long *)&v7);
    v1 |= v2;
    v2 = v23 + v20;
    v3 = v18 ^ v17;
    v2 ^= v3;
    v1 = v2 + v1;
    *(v36) = v1;
    return 0;
}
