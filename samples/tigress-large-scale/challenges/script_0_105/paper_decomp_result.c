int VM_1()
{
    int tmp_1202;  // tmp #1202
    int tmp_1460;  // tmp #1460
    int tmp_3309;  // tmp #3309
    int tmp_468;  // tmp #468
    int tmp_1481;  // tmp #1481
    unsigned int v0;  // [bp-0x180], Other Possible Types: unsigned short
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned int, char, unsigned long
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned int, unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long, unsigned int
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long, unsigned int
    unsigned long v5;  // [bp-0x78], Other Possible Types: unsigned long long
    char v6;  // [bp-0x77]
    unsigned short v7;  // [bp-0x76]
    unsigned short v8;  // [bp-0x74]
    unsigned short v9;  // [bp-0x72]
    char v10;  // [bp-0x71]
    unsigned int v11;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned int v12;  // [bp-0x6c]
    unsigned int v13;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x66]
    unsigned long long v15;  // [bp-0x60], Other Possible Types: char
    char v16;  // [bp-0x5f]
    unsigned long long v17;  // [bp-0x58]
    unsigned long v18;  // [bp-0x50], Other Possible Types: unsigned int
    char v19;  // [bp-0x4f]
    char v20;  // [bp-0x4c], Other Possible Types: unsigned short
    unsigned short v21;  // [bp-0x4a]
    unsigned long long v22;  // [bp-0x48], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0x44]
    unsigned int v24;  // [bp-0x40], Other Possible Types: char
    char v25;  // [bp-0x3f]
    char v26;  // [bp-0x37]
    unsigned short v27;  // [bp-0x36]
    char v28;  // [bp-0x33]
    char v29;  // [bp-0x32]
    unsigned short v30;  // [bp-0x30]
    unsigned short v31;  // [bp-0x24]
    unsigned int v32;  // [bp-0x20]
    unsigned long long *v34;  // rdi
    unsigned long long v36;  // rcx
    char v38;  // cl
    unsigned long long *v40;  // rsi

    v5 = *(v34) * 2;
    *((unsigned long long *)&v11) = *(v34) * 2 | *(v34);
    *((unsigned long long *)&v13) = (*(v34) >> ((char)(64 - (1 | 15 & *(v34))) & 63) | *(v34) << ((char)(1 | 15 & *(v34)) & 63)) << ((char)(1 | 7 & 527416315 + (*(v34) * 2 | *(v34)) >> 4) & 63);
    tmp_1202 = ...;
    v15 = ...;
    tmp_1460 = ...;
    v17 = ...;
    tmp_3309 = ...;
    v36 = 64 - (1 | 15 & (tmp_1460 | *(v34) * 2 | *(v34)) >> 4);
    tmp_468 = 254543059 + *(v34) << ((char)v36 & 63) | tmp_3309;
    v18 = 254543059 + *(v34) << ((char)v36 & 63) | tmp_3309;
    tmp_1481 = 22856095 >> ((1 | 15 & ((254543059 + *(v34) << ((char)v36 & 63) | tmp_3309) >> ((char)(64 - (1 | 15 & (*(v34) * 2 | *(v34)) >> 1)) & 63) | (254543059 + *(v34) << ((char)v36 & 63) | tmp_3309) << ((char)(1 | 15 & (*(v34) * 2 | *(v34)) >> 1) & 63)) >> 3) & 63);
    v38 = 64 - (1 | 15 & (tmp_468 >> ((char)(64 - (1 | 15 & (*(v34) * 2 | *(v34)) >> 1)) & 63) | tmp_468 << ((char)(1 | 15 & (*(v34) * 2 | *(v34)) >> 1) & 63)) >> 3);
    v22 = 22856095 << (v38 & 63) | tmp_1481 | *(v34) >> ((char)(1 | 7 & *(v34)) & 63);
    *((unsigned long long *)&v24) = 927716116 + tmp_468 + *(v34) - 186099811;
    v0 = (tmp_1202 + ((*(v34) >> ((char)(64 - (1 | 15 & *(v34))) & 63) | *(v34) << ((char)(1 | 15 & *(v34)) & 63)) << ((char)(1 | 7 & 527416315 + (*(v34) << 1 | *(v34)) >> 4) & 63)) ^ (*(v34) << 1 | *(v34) | *(v34) << 1)) <= (tmp_468 ^ tmp_1460) << ((char)(1 | 7 & 927716116 + tmp_468 + *(v34) - 186099811 + (22856095 << (v38 & 63) | tmp_1481 | *(v34) >> ((char)(1 | 7 & *(v34)) & 63)) >> 4) & 63);
    if (v0)
    {
        v1 = *((char *)&v24 + 1);
        v25 = v24;
        v24 = v1;
        v26 = *((char *)&v18 + 4);
        v20 = *((char *)&v18 + 1);
        v19 = v26;
        v2 = v17 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        *((long long *)&v2) = *((long long *)&v13) >> ((char)v2 & 63);
        v4 = v17 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        *((long long *)&v3) = *((long long *)&v13) << ((char)v4 & 63);
        *((long long *)&v2) = *((long long *)&v3) | *((long long *)&v2);
        v2 = 31 & *((long long *)&v2);
        v2 *= 16;
        v1 = v2 | v22;
        v22 = v1;
        v2 = 15 & v15;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v27 = v13;
        v13 = *((short *)((char *)&v13 + 2));
        v14 = v27;
        v3 = *((long long *)&v24) >> 2;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 = v15 << ((char)v3 & 63);
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        *((long long *)&v1) = *((long long *)&v24) + *((long long *)&v11);
        *((long long *)&v24) = *((long long *)&v1);
        v2 = 31 & *((long long *)&v13);
        v2 *= 8;
        v1 = v2 | *((long long *)&v11);
        *((unsigned long long *)&v2) = *((long long *)&v24) | v1;
        v2 = 63 & *((long long *)&v2);
        v2 *= 16;
        v1 = v2 | v5;
        v5 = v1;
        v28 = *((char *)&v5 + 7);
        v10 = *((char *)&v5 + 1);
        v6 = v28;
        v29 = v15;
        v15 = *((char *)&v15 + 1);
        v16 = v29;
        v30 = *((short *)((char *)&v5 + 4));
        v8 = *((short *)((char *)&v5 + 2));
        v1 = v22 >> 3;
        v1 = 7 & v1;
        v1 = 1 | v1;
        *((long long *)&v1) = *((long long *)&v24) >> ((char)v1 & 63);
        *((long long *)&v13) = *((long long *)&v1);
        v7 = *((short *)((char *)&v5 + 6));
        v9 = v30;
        v2 = 15 & v22;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v1 = v18;
        v18 = v1;
        v0 = *((short *)((char *)&v22 + 4));
        v23 = v22;
        v22 = v0;
        v1 = v15 * v5;
        v11 = v1;
        v2 = 7 & v5;
        v2 *= 4;
        v1 = v2 | v5;
        v2 = v22 | v15;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        v5 = v1;
        v2 = 15 & v15;
        v2 *= 8;
        v1 = v2 | v22;
        v22 = v1;
        v31 = *((short *)((char *)&v18 + 4));
        v20 = *((short *)((char *)&v18 + 6));
        v21 = v31;
        v32 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v12 = v32;
        v2 = 7 & *((long long *)&v11);
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
    }
    *((unsigned long long *)&v2) = *((long long *)&v13) * v15;
    v1 = *((long long *)&v2) >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    *((unsigned long *)&v2) = *((long long *)&v11) | v5;
    *((long long *)&v1) = *((long long *)&v2) >> ((char)v1 & 63);
    *((unsigned long *)&v2) = *((long long *)&v11) | v5;
    *((unsigned long long *)&v4) = *((long long *)&v13) * v15;
    v3 = *((long long *)&v4) >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v2) << ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    *((unsigned long long *)&v2) = *((long long *)&v24) | v22;
    v2 = 15 & *((long long *)&v2);
    v2 = 1 | v2;
    v3 = v18 & v17;
    v2 = v3 >> ((char)v2 & 63);
    v3 = v18 & v17;
    *((unsigned long long *)&v4) = *((long long *)&v24) | v22;
    v4 = 15 & *((long long *)&v4);
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v1 = v2 + *((long long *)&v1);
    *(v40) = v1;
    return 0;
}
