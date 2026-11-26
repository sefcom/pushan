int VM_1()
{
    unsigned long v0;  // [bp-0x2c0], Other Possible Types: unsigned long long *, unsigned int, unsigned short *, unsigned int *, char, char *
    unsigned long long v1;  // [bp-0x2b8], Other Possible Types: unsigned long, void*, unsigned short, unsigned short *, unsigned int *, unsigned long long *, char *
    unsigned long v2;  // [bp-0x2b0], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v3;  // [bp-0x2a8], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x2a0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x298], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long v6;  // [bp-0x290], Other Possible Types: unsigned long long *
    unsigned long v7;  // [bp-0x288]
    unsigned long v8;  // [bp-0x280]
    unsigned long v9;  // [bp-0xb8]
    unsigned short v10;  // [bp-0xb4]
    unsigned short v11;  // [bp-0xb2]
    unsigned long v12;  // [bp-0xb0], Other Possible Types: unsigned long long, unsigned short
    unsigned short v13;  // [bp-0xae]
    unsigned long v14;  // [bp-0xa8], Other Possible Types: unsigned short
    char v15;  // [bp-0xa5]
    unsigned short v16;  // [bp-0xa4]
    char v17;  // [bp-0xa1]
    unsigned long v18;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned short
    unsigned short v19;  // [bp-0x9e]
    unsigned short v20;  // [bp-0x9c]
    unsigned short v21;  // [bp-0x9a]
    unsigned long v22;  // [bp-0x98], Other Possible Types: char, unsigned short
    unsigned short v23;  // [bp-0x96]
    unsigned short v24;  // [bp-0x94]
    char v25;  // [bp-0x93]
    unsigned long v26;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v27;  // [bp-0x8f]
    unsigned short v28;  // [bp-0x8e], Other Possible Types: char
    unsigned short v29;  // [bp-0x8c], Other Possible Types: char, unsigned int
    unsigned short v30;  // [bp-0x8a], Other Possible Types: char
    char v31;  // [bp-0x89]
    unsigned long long v32;  // [bp-0x88], Other Possible Types: unsigned short, unsigned long
    unsigned short v33;  // [bp-0x84]
    unsigned long long v34;  // [bp-0x80], Other Possible Types: unsigned short
    unsigned short v35;  // [bp-0x7e]
    unsigned short v36;  // [bp-0x78]
    unsigned short v37;  // [bp-0x76]
    char v38;  // [bp-0x70]
    unsigned short v39;  // [bp-0x66]
    unsigned short v40;  // [bp-0x64]
    void* v41;  // [bp-0x5a]
    char v42;  // [bp-0x50]
    unsigned short v43;  // [bp-0x4e]
    unsigned short v44;  // [bp-0x4c]
    char v45;  // [bp-0x48]
    char v46;  // [bp-0x42]
    unsigned short v47;  // [bp-0x40]
    unsigned short v48;  // [bp-0x3c]
    unsigned short v49;  // [bp-0x3a]
    unsigned int v50;  // [bp-0x38]
    unsigned short v51;  // [bp-0x30]
    unsigned int v52;  // [bp-0x2c]
    unsigned long long *v54;  // rdi
    unsigned long long *v55;  // rsi

    v9 = *(v54) * 229835141;
    v12 = (*(v54) * 229835141 & *(v54)) >> 5;
    v14 = *(v54) >> ((char)(64 - (1 | 15 & *(v54) * 229835141)) & 63) | *(v54) << ((char)(1 | 15 & *(v54) * 229835141) & 63);
    v18 = *(v54) >> 3 >> ((char)(64 - (1 | 15 & (556434279 & *(v54) * 229835141) + 933541155)) & 63) | *(v54) >> 3 << ((char)(1 | 15 & (556434279 & *(v54) * 229835141) + 933541155) & 63);
    v22 = *(v54) * 43827038258522102 + *(v54);
    v26 = (34590157 ^ (*(v54) >> ((char)(64 - (1 | 15 & *(v54) * 229835141)) & 63) | *(v54) << ((char)(1 | 15 & *(v54) * 229835141) & 63))) + (*(v54) << ((char)(64 - (1 | 15 & *(v54) * 43827038258522102 + *(v54))) & 63) | *(v54) >> ((char)(1 | 15 & *(v54) * 43827038258522102 + *(v54)) & 63));
    v32 = ...;
    v34 = *(v54) - 11024811887804179112;
    v0 = ...;
    if (v0)
    {
        v36 = *((short *)((char *)&v9 + 4));
        v10 = *((short *)((char *)&v9 + 6));
        v11 = v36;
        v1 = 63 & v18;
        v1 *= 16;
        v1 |= v12;
        v12 = v1;
        v2 = v34 | v14;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v14;
        v14 = v1;
        v37 = v26;
        v26 = *((short *)((char *)&v26 + 2));
        v28 = v37;
        v37 = *((short *)((char *)&v26 + 4));
        v29 = *((short *)((char *)&v26 + 6));
        v30 = v37;
        v38 = v29;
        v29 = v28;
        v28 = v38;
        v3 = *((long long *)&v26) >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = *((long long *)&v26) >> ((char)v1 & 63);
        v32 = v1;
        v0 = *((int *)&v29);
        v29 = *((int *)&v26);
        v26 = v0;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v9;
        v9 = v1;
        v4 = 15 & v18;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v9 << ((char)v3 & 63);
        v4 = 15 & v18;
        v3 = 1 | v4;
        v3 = v9 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= *((long long *)&v26);
        v26 = v1;
        v1 = v14 | v32;
        v18 = v1;
        v18 = *((short *)((char *)&v18 + 4));
        v2 = v14 + v32;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v34;
        v34 = v1;
        v0 = *((char *)&v22 + 5);
        v25 = v22;
        v22 = v0;
        v39 = *((short *)((char *)&v26 + 2));
        v28 = *((short *)((char *)&v26 + 4));
        v29 = v39;
        v1 = v26 | v14;
        v32 = v1;
        v40 = v12;
        v12 = *((short *)((char *)&v12 + 2));
        v13 = v40;
        v1 = 31 & v9;
        v1 *= 16;
        v1 |= v26;
        v26 = v1;
    }
    v41 = 0;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v2 = v18 - v22;
        v1 = 63 & v2;
        v1 *= 16;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = *((short *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v2 = v41 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v7 = 2 + v41;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v12 = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = v41 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 7 & v2;
        v1 *= 4;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v42 = v0;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 += 4;
        *(v1) = v42;
        v1 = 63 & v12;
        v1 *= 16;
        v1 |= v26;
        v26 = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v43 = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v43;
        v44 = v32;
        v32 = *((short *)((char *)&v32 + 4));
        v33 = v44;
        v23 = v24;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v1 = v14 - v1;
        v12 = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 * v18;
        v1 = 31 & v2;
        v1 *= 16;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v45 = *((char *)&v26 + 6);
        v30 = *((char *)&v26 + 1);
        v27 = v45;
        v31 = *((char *)&v26 + 4);
        v1 = v41 * 8;
        v0 = v1 + (char *)&v9;
        v7 = 2 + v41;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v34 << ((char)v2 & 63);
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = v1 + (char *)&v9;
        v1 = 31 & v26;
        v1 *= 8;
        v3 = v41 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v6 = 2 + v41;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v3 = v41 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = v41 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v8 = 2 + v41;
        v7 = v8 * 8;
        v6 = v7 + (char *)&v9;
        v6 = *(v6);
        v5 = v6 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v18 = v1;
        v1 = 2 + v41;
        v41 = v1;
    }
    v0 = v18 + v14;
    v3 = 7 & v12;
    v2 = 1 | v3;
    v1 = v9 << ((char)v2 & 63);
    v0 = v1 - v0;
    v3 = v26 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v22 >> ((char)v1 & 63);
    v5 = v26 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v22 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v34 + v32;
    v1 = v2 + v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v46 = *((char *)&v14 + 7);
        v17 = *((char *)&v14 + 3);
        v15 = v46;
        v47 = *((short *)((char *)&v18 + 6));
        v21 = *((short *)((char *)&v18 + 2));
        v19 = v47;
        v47 = v18;
        v18 = *((short *)((char *)&v18 + 4));
        v20 = v47;
        v1 = *((short *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v1;
        v1 = v9 - v32;
        v34 = v1;
        v1 = 15 & *((long long *)&v18);
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
    }
    v1 = v14 + v26;
    v12 = v1;
    v1 = 15 & v18;
    v1 *= 4;
    v1 |= v18;
    v18 = v1;
    v48 = v34;
    v34 = *((short *)((char *)&v34 + 2));
    v35 = v48;
    v1 = 63 & v12;
    v1 *= 16;
    v1 |= v12;
    v12 = v1;
    v41 = 0;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v1 = v41 * 8;
        v0 = v1 + (char *)&v9;
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v2 = v22 + v2;
        v1 = 31 & v2;
        v1 *= 8;
        v3 = v41 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = &v1[4];
        v1 = *(v1);
        v49 = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v49;
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v34 & v2;
        v18 = v1;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v50 = v0;
        v1 = v41 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = &v1[4];
        *(v1) = v0;
        v2 = v41 * 8;
        v1 = v2 + &v9;
        *(v1) = v50;
        v1 = v41 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v50 = v0;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v41 * 8;
        v1 = v2 + &v9;
        *(v1) = v0;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = &v1[4];
        *(v1) = v50;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v2 = v41 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = v1 + (char *)&v9;
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 8;
        v3 = v41 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v1 = 31 & v32;
        v1 *= 8;
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v51 = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        *(v0) = v51;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v51 = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        *(v0) = v51;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v52 = v0;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2 + &v9;
        *(v1) = v0;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = &v1[4];
        *(v1) = v52;
        v1 = 1 + v41;
        v41 = v1;
    }
    v1 = v18 & v14;
    v2 = v12 + v9;
    v1 &= v2;
    v2 = v26 + v22;
    v3 = v34 + v32;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v55) = v1;
    return 0;
}
