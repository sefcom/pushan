int VM_1()
{
    int tmp_3129;  // tmp #3129
    unsigned long long *v0;  // [bp-0x180], Other Possible Types: unsigned long, void*, unsigned int, char *
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, char, void*, char *, unsigned long long *, unsigned short
    unsigned long v2;  // [bp-0x170], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v3;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x150]
    unsigned long v7;  // [bp-0x148], Other Possible Types: unsigned long long *
    unsigned long long v8;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x70]
    char v10;  // [bp-0x6c]
    char v11;  // [bp-0x6a]
    unsigned long long v12;  // [bp-0x68]
    unsigned short v13;  // [bp-0x66]
    unsigned short v14;  // [bp-0x64]
    unsigned long long v15;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned short v16;  // [bp-0x5c]
    unsigned short v17;  // [bp-0x5a]
    unsigned long long v18;  // [bp-0x58], Other Possible Types: unsigned long, unsigned int, char
    unsigned short v19;  // [bp-0x54], Other Possible Types: char, unsigned int
    unsigned short v20;  // [bp-0x52]
    unsigned long v21;  // [bp-0x50], Other Possible Types: unsigned long long, unsigned short
    unsigned short v22;  // [bp-0x4e]
    unsigned short v23;  // [bp-0x4a]
    unsigned long v24;  // [bp-0x48], Other Possible Types: unsigned short
    unsigned short v25;  // [bp-0x44]
    unsigned short v26;  // [bp-0x42]
    unsigned long v27;  // [bp-0x40], Other Possible Types: unsigned short
    char v28;  // [bp-0x3f]
    char v29;  // [bp-0x3a]
    unsigned int v30;  // [bp-0x38]
    char v31;  // [bp-0x34]
    char v32;  // [bp-0x33]
    unsigned short v33;  // [bp-0x30]
    unsigned short v34;  // [bp-0x2e]
    unsigned short v35;  // [bp-0x2a]
    unsigned short v36;  // [bp-0x28]
    unsigned short v37;  // [bp-0x26]
    void* v38;  // [bp-0x1e]
    char v39;  // [bp-0x16]
    unsigned long long *v41;  // rdi
    unsigned long v43;  // rsi

    v8 = (*(v41) >> 61 | *(v41) * 8) >> 63 | (*(v41) >> 61 | *(v41) * 8) * 2;
    v15 = 403253323 | *(v41);
    v18 = *(v41) >> 7;
    v21 = ...;
    v9 = ...;
    v24 = ...;
    v27 = ...;
    v12 = ...;
    v30 = v18;
    v18 = *((int *)((char *)&v18 + 4));
    v19 = v30;
    tmp_3129 = ...;
    v0 = ...;
    if (v0)
    {
        v31 = *((char *)&v27 + 1);
        v28 = *((char *)&v27 + 6);
        v29 = v31;
        v1 = v8 - v27;
        v18 = v1;
        v4 = v9 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v9 >> ((char)v2 & 63);
        v6 = v9 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v9 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v21;
        v21 = v1;
        v32 = *((char *)&v9 + 4);
        v10 = *((char *)&v9 + 6);
        v11 = v32;
        v2 = v1 * v8;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v21;
        v21 = v1;
        v1 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v1;
        v1 = v18 + v15;
        v8 = v1;
        v1 += v9;
        v15 = v1;
        v1 = 7 & v18;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        v4 = v8 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v15 >> ((char)v2 & 63);
        v6 = v8 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v15 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v15;
        v15 = v1;
        v33 = *((short *)((char *)&v21 + 6));
        v23 = v22;
        v22 = v33;
        v34 = *((short *)((char *)&v15 + 6));
        v17 = *((short *)((char *)&v15 + 4));
        v16 = v34;
        v1 = v18 & v21;
        v27 = v1;
        v2 = v8 * v8;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v27;
        v27 = v1;
        v1 = 7 & v21;
        v1 *= 4;
        v1 |= v9;
        v9 = v1;
        v27 = *((short *)((char *)&v27 + 6));
        v2 = v12 - v15;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v12;
        v12 = v1;
        v35 = *((short *)((char *)&v12 + 4));
        v14 = *((short *)((char *)&v12 + 2));
        v13 = v35;
        v3 = v12 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v12 >> ((char)v1 & 63);
        v5 = v12 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v12 << ((char)v3 & 63);
        v1 |= v2;
        v18 = v1;
        v36 = *((short *)((char *)&v24 + 6));
        v26 = *((short *)((char *)&v24 + 4));
        v25 = v36;
        v36 = v24;
        v24 = v26;
        v26 = v36;
        v2 = v1 * v9;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v15;
        v15 = v1;
        v1 = 15 & v24;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v37 = *((short *)((char *)&v18 + 4));
        v19 = *((short *)((char *)&v18 + 6));
        v20 = v37;
        v1 = v19;
        v19 = v18;
        v18 = v1;
        v1 = 15 & v21;
        v1 *= 8;
        v1 |= v8;
        v8 = v1;
    }
    v38 = 0;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v1 = 2 + v38;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 3 + v1;
        v1 = *(v1);
        v39 = v1;
        v0 = 2 + v38;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 3 + v0;
        v1 = 2 + v38;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 5 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 2 + v38;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 5 + v0;
        *(v0) = v39;
        v2 = v38 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v24;
        v24 = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v3 = v27 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v2 = 2 + v38;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v2 = 2 + v38;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v5 = v27 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v1 = 31 & v12;
        v1 *= 8;
        v1 |= v12;
        v12 = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = 15 & v12;
        v1 *= 4;
        v2 = v38 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v38 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = 2 + v38;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 ^ v27;
        *(v0) = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v5 = 2 + v38;
        v5 *= 8;
        v5 = (int)v5 + (char *)&v8;
        v5 = *(v5);
        v4 = v5 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v3 = 2 + v38;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v3 = 2 + v38;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v7 = 2 + v38;
        v7 *= 8;
        v7 = (int)v7 + (char *)&v8;
        v7 = *(v7);
        v6 = v7 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 16;
        v2 = v38 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = v38 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v2 = v38 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 2 + v38;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = v38 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v2 = 2 + v38;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = v38 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v2 = 2 + v38;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = (char *)v2 + -1 * v1;
        *(v0) = v1;
        v19 = *((short *)((char *)&v18 + 2));
        v1 = 2 + v38;
        v38 = v1;
    }
    v1 = v43;
    v0 = v1;
    v3 = v15 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v12 >> ((char)v1 & 63);
    v5 = v15 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v12 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v9 + v8;
    v1 |= v2;
    v2 = v27 + v24;
    v6 = v21 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v18 << ((char)v4 & 63);
    v6 = v21 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v18 >> ((char)v4 & 63);
    v3 |= v4;
    v2 += v3;
    v1 = v2 ^ v1;
    *(v0) = v1;
    return 0;
}
