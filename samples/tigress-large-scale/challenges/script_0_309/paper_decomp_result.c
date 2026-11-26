int VM_1()
{
    int tmp_808;  // tmp #808
    unsigned long v0;  // [bp-0x190], Other Possible Types: unsigned long long *, unsigned int, char *, void*
    unsigned long v1;  // [bp-0x188], Other Possible Types: unsigned long long, unsigned long long *, void*, char, char *
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x168]
    unsigned long v6;  // [bp-0x160]
    unsigned long v7;  // [bp-0x88], Other Possible Types: unsigned short
    char v8;  // [bp-0x85]
    unsigned short v9;  // [bp-0x82], Other Possible Types: char
    unsigned long long v10;  // [bp-0x80], Other Possible Types: unsigned long, unsigned short
    unsigned short v11;  // [bp-0x7c]
    unsigned long v12;  // [bp-0x78], Other Possible Types: unsigned long long
    char v13;  // [bp-0x74]
    char v14;  // [bp-0x73]
    unsigned long v15;  // [bp-0x70]
    unsigned long v16;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short, char
    unsigned short v17;  // [bp-0x62]
    unsigned long v18;  // [bp-0x60], Other Possible Types: char, unsigned short
    char v19;  // [bp-0x5f]
    unsigned short v20;  // [bp-0x5e], Other Possible Types: char
    char v21;  // [bp-0x5d]
    unsigned short v22;  // [bp-0x5c]
    unsigned short v23;  // [bp-0x5a]
    unsigned long long v24;  // [bp-0x58], Other Possible Types: unsigned long, unsigned int
    char v25;  // [bp-0x56]
    unsigned int v26;  // [bp-0x54]
    char v27;  // [bp-0x52]
    unsigned long v28;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned short v29;  // [bp-0x4e]
    unsigned short v30;  // [bp-0x4c]
    char v31;  // [bp-0x44]
    char v32;  // [bp-0x42]
    unsigned short v33;  // [bp-0x40]
    unsigned short v34;  // [bp-0x3e]
    char v35;  // [bp-0x3c]
    unsigned int v36;  // [bp-0x34]
    unsigned short v37;  // [bp-0x30]
    char v38;  // [bp-0x2c]
    unsigned short v39;  // [bp-0x2a]
    unsigned short v40;  // [bp-0x28]
    unsigned short v41;  // [bp-0x26]
    unsigned short v42;  // [bp-0x24]
    void* v43;  // [bp-0x1c]
    char v44;  // [bp-0x14]
    unsigned long long *v46;  // rdi
    unsigned long v47;  // rsi

    v7 = *(v46) * 764045170 >> 59 | *(v46) * 24449445440;
    v10 = ((*(v46) * 764045170 >> 59 | *(v46) * 24449445440) + *(v46)) * 0x8000000000000000 | (*(v46) * 764045170 >> 59 | *(v46) * 24449445440) + *(v46) >> 1;
    v15 = *(v46) * 0x200000000000000 | *(v46) >> 7;
    v18 = 275704972287043860 | *(v46);
    tmp_808 = ...;
    v24 = ...;
    v28 = ...;
    v16 = ...;
    v12 = (*(v46) * 0x200000000000000 | *(v46) >> 7) >> ((char)(1 | 7 & (*(v46) * 764045170 >> 59 | *(v46) * 24449445440) >> 1) & 63);
    v0 = ...;
    if (!v0)
    {
        v16 = *((char *)&v16 + 2);
        v2 = v15 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v10 << ((char)v2 & 63);
        v3 = v15 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v10 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v10 = v1;
        v1 = v24 + v28;
        v24 = v1;
        v2 = 63 & v18;
        v2 *= 16;
        v1 = v2 | v7;
        v7 = v1;
        v2 = 31 & v15;
        v2 *= 8;
        v1 = v2 | v28;
        v28 = v1;
    }
    else
    {
        v31 = *((char *)&v18 + 3);
        v21 = *((char *)&v18 + 2);
        v20 = v31;
        v1 = *((char *)&v18 + 1);
        v19 = v18;
        v18 = v1;
        v2 = 7 & v16;
        v2 *= 4;
        v1 = v2 | v28;
        v28 = v1;
        v2 = 63 & v10;
        v2 *= 16;
        v1 = v2 | v24;
        v24 = v1;
        v1 = v10 >> 3;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v10 >> ((char)v1 & 63);
        v16 = v1;
        v2 = v1 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v24 << ((char)v2 & 63);
        v3 = v16 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v24 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v2 = 15 & v15;
        v2 = 1 | v2;
        v2 = v15 >> ((char)v2 & 63);
        v5 = 15 & v15;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v15 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        v12 = v1;
        v32 = *((char *)&v12 + 5);
        v14 = *((char *)&v12 + 4);
        v13 = v32;
        v2 = 31 & v15;
        v2 *= 16;
        v1 = v2 | v24;
        v24 = v1;
        v33 = *((short *)&v18);
        v18 = *((short *)((char *)&v18 + 6));
        v1 = v7 * v7;
        v16 = v1;
        v34 = v10;
        v10 = *((short *)((char *)&v10 + 4));
        v11 = v34;
        v1 = v7 * v15;
        v15 = v1;
        v2 = 63 & v16;
        v2 *= 16;
        v1 = v2 | v28;
        v28 = v1;
        v35 = *((char *)&v24 + 2);
        v25 = *((char *)&v24 + 6);
        v27 = v35;
        v36 = *((int *)((char *)&v24 + 4));
        v26 = v24;
        v24 = v36;
        v37 = *((short *)&v20);
        v20 = v33;
        v23 = v37;
        v3 = v12 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = *((long long *)&v24) << ((char)v3 & 63);
        v4 = v12 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = *((long long *)&v24) >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | *((long long *)&v24);
        v24 = v1;
        v2 = 31 & v18;
        v2 *= 8;
        v1 = v2 | v12;
        v12 = v1;
        v2 = 7 & v7;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 15 & v18;
        v2 *= 4;
        v1 = v2 | v24;
        v24 = v1;
        v2 = v12 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v7 << ((char)v2 & 63);
        v3 = v12 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v16 = v1;
        v1 = v24 & v12;
        v24 = v1;
    }
    v0 = v10 + v7;
    v1 = v15 ^ v12;
    v0 = v1 | v0;
    v2 = v28 | v24;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v18 | v16;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v0 <= v1;
    if (v0)
    {
        v2 = 15 & v12;
        v2 *= 8;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 31 & v28;
        v2 *= 8;
        v1 = v2 | v16;
        v16 = v1;
    }
    else
    {
        v38 = *((char *)&v7 + 6);
        v9 = *((char *)&v7 + 3);
        v8 = v38;
        v2 = v15 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v24 << ((char)v2 & 63);
        v3 = v15 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v24 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v28 = v1;
        v2 = 15 & v16;
        v2 *= 8;
        v1 = v2 | v16;
        v16 = v1;
        v1 = v7 | v18;
        v12 = v1;
        v1 = v10 - v7;
        v24 = v1;
        v1 = v16 * v7;
        v18 = v1;
        v2 = 15 & v28;
        v2 = 1 | v2;
        v2 = v18 >> ((char)v2 & 63);
        v5 = 15 & v28;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v18 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v7;
        v7 = v1;
        v39 = *((short *)((char *)&v18 + 6));
        v23 = *((short *)((char *)&v18 + 4));
        v22 = v39;
        v3 = v7 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v10 << ((char)v3 & 63);
        v4 = v7 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v10 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v28;
        v28 = v1;
    }
    v40 = v16;
    v16 = *((short *)((char *)&v16 + 6));
    v17 = v40;
    v1 = v28 ^ v12;
    v10 = v1;
    v0 = v1 + v7;
    v3 = v15 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v12 << ((char)v3 & 63);
    v4 = v15 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v12 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v4 = v15 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v12 << ((char)v4 & 63);
    v5 = v15 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v12 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v10 + v7;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v16 - v18;
    v2 = v24 * v28;
    v1 = v2 & v1;
    v0 = v0 != v1;
    if (v0)
    {
        v41 = *((short *)((char *)&v7 + 6));
        v9 = v7;
        v7 = v41;
        v1 = v18 & v12;
        v10 = v1;
        v2 = v24 + v24;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v24;
        v24 = v1;
        v2 = 15 & v10;
        v2 *= 8;
        v1 = v2 | v12;
        v12 = v1;
        v1 = v10 * v10;
        v15 = v1;
        v2 = v16 + v10;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v12;
        v12 = v1;
        v42 = *((short *)((char *)&v28 + 2));
        v29 = *((short *)((char *)&v28 + 4));
        v30 = v42;
        v2 = v16 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v16 << ((char)v2 & 63);
        v3 = v16 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v16 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v18 = v1;
    }
    v43 = 0;
    while (true)
    {
        v0 = v43 < 6;
        if (!v0)
            break;
        v2 = 2 + v43;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v3 = 2 + v43;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v2 = v10 >> 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v3 = v43 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 7 + v2;
        v1 = *(v1);
        v44 = v1;
        v2 = v43 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 7 + v1;
        v3 = v43 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v43 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 5 + v1;
        *(v0) = v44;
        v3 = 2 + v43;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v3 = v43 * 8;
        v2 = v3;
        v2 += &v7;
        v2 = *(v2);
        v1 -= v2;
        v16 = v1;
        v1 = v43 * 8;
        v0 = v1;
        v0 += &v7;
        v1 = v12 & v10;
        *(v0) = v1;
        v2 = 2 + v43;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v3 = 2 + v43;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v2 = v16 | v12;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 2 + v43;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v3 = 2 + v43;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v2 = 15 & v7;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v43;
        v43 = v1;
    }
    v0 = v47;
    v1 = v10 & v7;
    v2 = v15 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v12 >> ((char)v2 & 63);
    v5 = v15 >> 4;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v12 << ((char)v4 & 63);
    v2 = v3 | v2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v3 = v28 + v24;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v3 = v16 - v18;
    v2 = v3 >> ((char)v2 & 63);
    v3 = v16 - v18;
    v6 = v28 + v24;
    v5 = v6 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v1 -= v2;
    *(v0) = v1;
    return 0;
}
