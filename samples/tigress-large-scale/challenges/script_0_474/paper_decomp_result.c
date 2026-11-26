int VM_1()
{
    unsigned long long v0;  // [bp-0x180], Other Possible Types: unsigned int, unsigned long long *, char *, char, unsigned short *, unsigned long
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *, void*, char *, unsigned short *, unsigned short, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v6;  // [bp-0x150], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v7;  // [bp-0x148], Other Possible Types: unsigned long, void*
    void* v8;  // [bp-0x140], Other Possible Types: unsigned long long, unsigned long long *, unsigned long
    unsigned long long v9;  // [bp-0x138], Other Possible Types: void*
    void* v10;  // [bp-0x130]
    unsigned long long v11;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned int v12;  // [bp-0x74]
    unsigned long long v13;  // [bp-0x70]
    unsigned short v14;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int
    unsigned int v15;  // [bp-0x64], Other Possible Types: unsigned short
    unsigned long long v16;  // [bp-0x60]
    unsigned long v17;  // [bp-0x58]
    unsigned short v18;  // [bp-0x56]
    unsigned short v19;  // [bp-0x54]
    unsigned long v20;  // [bp-0x50]
    unsigned short v21;  // [bp-0x4e]
    unsigned short v22;  // [bp-0x4a]
    unsigned long long v23;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long v24;  // [bp-0x40]
    unsigned short v25;  // [bp-0x3e]
    unsigned short v26;  // [bp-0x3c]
    unsigned short v27;  // [bp-0x3a]
    void* v28;  // [bp-0x38]
    char v29;  // [bp-0x30]
    unsigned short v30;  // [bp-0x2e]
    unsigned short v31;  // [bp-0x2c]
    unsigned short v32;  // [bp-0x2a]
    unsigned int v33;  // [bp-0x28]
    unsigned int v34;  // [bp-0x20]
    unsigned short v35;  // [bp-0x1c]
    unsigned short v36;  // [bp-0x1a]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    v11 = 615384021 & *(v38);
    v13 = *(v38) << ((char)(64 - (1 | 15 & 189070990 + (615384021 & *(v38)) >> 2)) & 63) | *(v38) >> ((char)(1 | 15 & 189070990 + (615384021 & *(v38)) >> 2) & 63);
    *((unsigned long long *)&v14) = (*(v38) << ((char)(64 - (1 | 15 & 189070990 + (615384021 & *(v38)) >> 2)) & 63) | *(v38) >> ((char)(1 | 15 & 189070990 + (615384021 & *(v38)) >> 2) & 63)) + *(v38);
    v16 = *(v38) * (615384021 & *(v38));
    v17 = ((*(v38) << ((char)(64 - (1 | 15 & 189070990 + (615384021 & *(v38)) >> 2)) & 63) | *(v38) >> ((char)(1 | 15 & 189070990 + (615384021 & *(v38)) >> 2) & 63)) + *(v38) & 274827403) + *(v38) * (615384021 & *(v38)) + *(v38);
    v20 = 615384021 & *(v38) & *(v38);
    v23 = ...;
    v24 = 982305745 + *(v38);
    v28 = 0;
    while (true)
    {
        v0 = v28 < 6;
        if (!v0)
            break;
        v3 = 2 + v28;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 2 + v1;
        v0 = *(v0);
        v29 = v0;
        v3 = 2 + v28;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 7 + v1;
        v0 = *(v0);
        v4 = 2 + v28;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = 2 + v28;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 7 + v2;
        *(v1) = v29;
        v30 = v14;
        v14 = (&v14)[2];
        v15 = v30;
        v2 = 2 + v28;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v3 = 2 + v28;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v6 = 2 + v28;
        v6 *= 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v4 *= *((long long *)&v14);
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 2 + v28;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        v31 = v1;
        v3 = 2 + v28;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        v4 = 2 + v28;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v28;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 2 + v1;
        *(v0) = v31;
        v2 = v28 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v3 = v28 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v8 = v28 * 8;
        v7 = v8;
        v6 = (int)v7 + (char *)&v11;
        v6 = *(v6);
        v5 = v6 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v7 = v28 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v4 = v5 >> ((char)v4 & 63);
        v10 = v28 * 8;
        v9 = v10;
        v8 = (int)v9 + (char *)&v11;
        v8 = *(v8);
        v7 = v8 >> 1;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v8 = v28 * 8;
        v7 = v8;
        v6 = (int)v7 + (char *)&v11;
        v6 = *(v6);
        v5 = v6 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 2 + v28;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = 2 + v28;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = v3 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v4 = v28 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v7 = 2 + v28;
        v7 *= 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v4 = v5 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v5 = v28 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v28;
        v28 = v1;
    }
    v5 = v24 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v17 << ((char)v4 & 63);
    v7 = v24 >> 3;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v5 = v17 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = 15 & v4;
    v2 = v3 * 8;
    v1 = v2 | v11;
    v11 = v1;
    v3 = 7 & v16;
    v2 = v3 * 4;
    v1 = v2 | v23;
    v23 = v1;
    v3 = 7 & v24;
    v2 = v3 * 4;
    v1 = v2 | *((long long *)&v14);
    v14 = v1;
    v32 = *((short *)((char *)&v17 + 2));
    v18 = *((short *)((char *)&v17 + 4));
    v19 = v32;
    v5 = v24 >> 1;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = v20 << ((char)v4 & 63);
    v3 = 31 & v4;
    v2 = v3 * 16;
    v1 = v2 | v24;
    v24 = v1;
    v0 = v17 - v20;
    v1 |= v23;
    v0 = v1 ^ v0;
    v2 = v16 | v14;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v13 | v11;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v16 | v14;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v13 | v11;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = *((int *)((char *)&v14 + 4));
        v15 = v14;
        v14 = v1;
        v33 = v14;
        v14 = v15;
        v15 = v33;
        v4 = v11 & *((long long *)&v14);
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v13;
        v13 = v1;
        v1 *= v16;
        v16 = v1;
        v1 = v24 * v23;
        v20 = v1;
        v2 = *((long long *)&v14) >> 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v20 << ((char)v1 & 63);
        v20 = v1;
        v1 = v13 | *((long long *)&v14);
        v14 = v1;
        v1 = v24 & v11;
        v23 = v1;
        v1 = v14 + v14;
        v11 = v1;
        v3 = 15 & v13;
        v2 = v3 * 4;
        v1 = v2 | v23;
        v4 = v16 - v14;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v23 = v1;
    }
    v3 = v16 >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v14 << ((char)v2 & 63);
    v1 = v2 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v2 = v13 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v11 >> ((char)v1 & 63);
    v4 = v13 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v11 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 >> ((char)v0 & 63);
    v5 = v16 >> 2;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = v14 << ((char)v4 & 63);
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v3 = v13 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v11 >> ((char)v2 & 63);
    v5 = v13 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v11 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v17 - v20;
    v2 = v24 + v23;
    v1 -= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v34 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v12 = v34;
        v3 = 7 & v20;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v11);
        v11 = v1;
        v4 = v1 * v20;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v13;
        v13 = v1;
        v35 = *((short *)((char *)&v24 + 2));
        v25 = *((short *)((char *)&v24 + 4));
        v26 = *((short *)((char *)&v24 + 6));
        v27 = v35;
        v1 = v24 - v1;
        v16 = v1;
        v36 = *((short *)((char *)&v20 + 6));
        v22 = *((short *)((char *)&v20 + 2));
        v21 = v36;
    }
    v1 = v13 | v11;
    v3 = v16 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v14 >> ((char)v2 & 63);
    v5 = v16 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v14 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 | v1;
    v5 = v24 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v23 << ((char)v4 & 63);
    v7 = v24 >> 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v5 = v23 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v4 = v20 >> 2;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v17 << ((char)v3 & 63);
    v2 = v3 << ((char)v2 & 63);
    v7 = v24 >> 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = v23 << ((char)v6 & 63);
    v9 = v24 >> 2;
    v8 = 15 & v9;
    v8 = 1 | v8;
    v7 = 64 - v8;
    v7 = v23 >> ((char)v7 & 63);
    v6 = v7 | v6;
    v5 = v6 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v5 = v20 >> 2;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = v17 << ((char)v4 & 63);
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    *(v39) = v1;
    return 0;
}
