int VM_1()
{
    int tmp_4777;  // tmp #4777
    unsigned long long *v0;  // [bp-0x180], Other Possible Types: unsigned int, unsigned long, unsigned short *
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned short *, unsigned short, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned short *
    unsigned long v3;  // [bp-0x168], Other Possible Types: unsigned long long, void*
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long, void*
    void* v6;  // [bp-0x150], Other Possible Types: unsigned long, unsigned long long *, unsigned long long
    unsigned long v7;  // [bp-0x148]
    unsigned long v8;  // [bp-0x140]
    unsigned long v9;  // [bp-0x138]
    unsigned long v10;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0x76]
    unsigned short v12;  // [bp-0x74]
    unsigned long long v13;  // [bp-0x70]
    unsigned long v14;  // [bp-0x68], Other Possible Types: unsigned short
    char v15;  // [bp-0x66]
    char v16;  // [bp-0x62], Other Possible Types: unsigned short
    char v17;  // [bp-0x61]
    unsigned long long v18;  // [bp-0x60]
    unsigned long long v19;  // [bp-0x58]
    unsigned long long v20;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x4c]
    unsigned long long v22;  // [bp-0x48]
    unsigned long long v23;  // [bp-0x40], Other Possible Types: unsigned long, char
    char v24;  // [bp-0x3e]
    unsigned long v25;  // [bp-0x3d], Other Possible Types: char
    char v26;  // [bp-0x3c], Other Possible Types: unsigned short
    unsigned short v27;  // [bp-0x3a]
    void* v28;  // [bp-0x38]
    char v29;  // [bp-0x2a]
    unsigned short v30;  // [bp-0x28]
    char v31;  // [bp-0x26]
    char v32;  // [bp-0x1e]
    char v33;  // [bp-0x1d]
    unsigned short v34;  // [bp-0x1c]
    unsigned short v35;  // [bp-0x1a]
    unsigned short v36;  // [bp-0x18]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    v10 = 0xebe007f8000 | 575607826 | *(v38);
    v14 = (*(v38) >> 57 | *(v38) * 128) << ((char)(64 - (1 | 15 & *(v38) * 1172200826135142 >> 5)) & 63) | (*(v38) >> 57 | *(v38) * 128) >> ((char)(1 | 15 & *(v38) * 1172200826135142 >> 5) & 63);
    v20 = (0xebe007f8000 | 575607826 | *(v38)) & 97470389 | *(v38) >> 3;
    v23 = ...;
    v13 = (31 & ((0xebe007f8000 | 575607826 | *(v38)) ^ *(v38) * 8 - (416072699 | 0xebe007f8000 | 575607826 | *(v38)))) * 16 | *(v38) * 1172200826135142;
    tmp_4777 = ...;
    v19 = ...;
    v0 = ...;
    if (v0)
    {
        v3 = v14 ^ v13;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v19;
        v19 = v1;
    }
    v28 = 0;
    while (true)
    {
        v0 = v28 < 7;
        if (!v0)
            break;
        v3 = 1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v9 = 1 + v28;
        v8 = v9 * 8;
        v7 = v8;
        v6 = v7 + (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v23 << ((char)v4 & 63);
        v9 = 1 + v28;
        v8 = v9 * 8;
        v7 = v8;
        v6 = v7 + (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v23 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 15 & v13;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v2 = v28 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = v28 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v2 = 31 & v23;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v28 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = v28 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v6 = v28 * 8;
        v5 = v6;
        v4 = v5 + &v10;
        v4 = *(v4);
        v3 = 7 & v4;
        v3 = 1 | v3;
        v6 = v28 * 8;
        v5 = v6;
        v4 = v5 + &v10;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v29 = *((char *)&v14 + 2);
        v15 = *((char *)&v14 + 7);
        v17 = v29;
        v3 = 1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v4 = v28 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 + v20;
        *(v0) = v1;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 2 + v2;
        v1 = *(v1);
        v30 = v1;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 2 + v1;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v1 = *(v2);
        *(v0) = v1;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        *(v1) = v30;
        v31 = v25;
        v25 = *((char *)&v25 + 1);
        v26 = v31;
        v4 = v28 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 ^ v19;
        v19 = v1;
        v1 = 2 + v28;
        v28 = v1;
    }
    v1 = v10 + v19;
    v22 = v1;
    v1 = v10 - v19;
    v18 = v1;
    v0 = v10 * v13;
    v1 ^= v14;
    v0 = v1 + v0;
    v2 = v23 & v22;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v3 = v20 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v19 >> ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v0 = v0 == v1;
    if (v0)
    {
        v1 = *((int *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v1;
        v5 = v14 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v10 << ((char)v4 & 63);
        v5 = v14 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v10 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v32 = v23;
        v23 = *((char *)&v23 + 2);
        v24 = v32;
        v2 = 15 & *((long long *)&v20);
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v3 = v22 & v19;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v18;
        v18 = v1;
        v33 = *((char *)&v14 + 6);
        v16 = *((char *)&v14 + 7);
        v17 = v33;
        v2 = 31 & v13;
        v2 *= 8;
        v1 = v2 | v23;
        v23 = v1;
        v2 = 7 & *((long long *)&v20);
        v2 *= 4;
        v1 = v2 | v22;
        v22 = v1;
        v34 = *((short *)((char *)&v23 + 4));
        v26 = *((short *)((char *)&v23 + 6));
        v27 = v34;
        v3 = v13 - v19;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | *((long long *)&v20);
        v20 = v1;
        v2 = 63 & v1;
        v2 *= 16;
        v1 = v2 | v23;
        v3 = v18 & v19;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        v23 = v1;
        v1 = v14 + v13;
        v10 = v1;
        v2 = 31 & v22;
        v2 *= 8;
        v1 = v2 | v13;
        v3 = v20 | v18;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        v13 = v1;
        v2 = 31 & v14;
        v2 *= 16;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 15 & v14;
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v35 = *((short *)((char *)&v10 + 2));
        v11 = *((short *)((char *)&v10 + 4));
        v12 = v35;
        v35 = v10;
        v10 = v11;
        v11 = v35;
        v36 = v14;
        v14 = *((short *)&v16);
        v16 = v36;
        v1 = v23 - v1;
        v2 = 15 & v13;
        v2 *= 4;
        v1 = v2 | v1;
        v18 = v1;
        v2 = 7 & v18;
        v2 *= 4;
        v1 = v2 | v18;
        v18 = v1;
        v2 = 31 & v20;
        v2 *= 8;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v18 - v22;
        v23 = v1;
        v3 = v19 & v23;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v23;
        v23 = v1;
    }
    v1 = v10 * v13;
    v4 = v18 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v14 << ((char)v3 & 63);
    v4 = v18 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v14 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v5 = v23 >> 1;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = v22 >> ((char)v4 & 63);
    v5 = v20 + v19;
    v4 = v5 * v4;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v5 = v23 >> 1;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = v22 >> ((char)v4 & 63);
    v5 = v20 + v19;
    v4 = v5 * v4;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v10 * v13;
    v6 = v18 >> 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v14 << ((char)v5 & 63);
    v6 = v18 >> 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v14 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 + v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    *(v39) = v1;
    return 0;
}
