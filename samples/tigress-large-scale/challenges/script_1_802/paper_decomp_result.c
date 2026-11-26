extern void g_41b020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0xb540], Other Possible Types: char, unsigned int, unsigned short *, unsigned short, unsigned long long, char *, unsigned int *
    unsigned long long v1;  // [bp-0xb538], Other Possible Types: unsigned long, char, void*, unsigned long long *, char *, unsigned int *, unsigned short *
    unsigned long v2;  // [bp-0xb530], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *, char *
    unsigned long long v3;  // [bp-0xb528], Other Possible Types: void*, unsigned long, char
    void* v4;  // [bp-0xb520], Other Possible Types: unsigned long, unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0xb518], Other Possible Types: unsigned long long *, void*, unsigned long long
    void* v6;  // [bp-0xb510], Other Possible Types: unsigned long long
    void* v7;  // [bp-0xb508], Other Possible Types: unsigned long long
    char v8;  // [bp-0xb448]
    unsigned long long v9;  // [bp-0x88], Other Possible Types: char
    char v10;  // [bp-0x86]
    char v11;  // [bp-0x85]
    char v12;  // [bp-0x84]
    char v13;  // [bp-0x83]
    char v14;  // [bp-0x82]
    unsigned long long v15;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned long long v16;  // [bp-0x78], Other Possible Types: char
    char v17;  // [bp-0x77]
    char v18;  // [bp-0x75]
    char v19;  // [bp-0x74]
    unsigned long long v20;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned short v21;  // [bp-0x6e]
    unsigned short v22;  // [bp-0x6c]
    unsigned short v23;  // [bp-0x6a]
    unsigned long long v24;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v25;  // [bp-0x60], Other Possible Types: char
    unsigned long long v26;  // [bp-0x58], Other Possible Types: char, unsigned long
    char v27;  // [bp-0x57]
    unsigned short v28;  // [bp-0x56], Other Possible Types: char
    char v29;  // [bp-0x55]
    char v30;  // [bp-0x54], Other Possible Types: unsigned short
    char v31;  // [bp-0x53]
    char v32;  // [bp-0x52], Other Possible Types: unsigned short
    char v33;  // [bp-0x51]
    char v34;  // [bp-0x50], Other Possible Types: unsigned long, unsigned short
    unsigned short v35;  // [bp-0x4e]
    char v36;  // [bp-0x4b]
    char v37;  // [bp-0x49]
    char v38;  // [bp-0x48]
    char v39;  // [bp-0x47]
    unsigned short v40;  // [bp-0x46]
    unsigned short v41;  // [bp-0x3e]
    unsigned short v42;  // [bp-0x3c]
    char v43;  // [bp-0x3a]
    char v44;  // [bp-0x39]
    char v45;  // [bp-0x38]
    char v46;  // [bp-0x2f]
    void* v47;  // [bp-0x2a]
    unsigned int v48;  // [bp-0x20]
    char v49;  // [bp-0x18]
    unsigned short v50;  // [bp-0x16]
    unsigned short v51;  // [bp-0x14]
    char v52;  // [bp-0x12]
    unsigned long long *v54;  // rdi
    unsigned long long *v55;  // rsi

    memcpy(&v8, &g_41b020, 45992);
    v2 = *(v54) >> 51;
    *((unsigned long long *)&v3) = *(v54) * 0x2000;
    v2 |= *((long long *)&v3);
    v1 = v2 >> 63;
    v2 = *(v54) >> 51;
    *((unsigned long long *)&v3) = *(v54) * 0x2000;
    v2 |= *((long long *)&v3);
    v2 *= 2;
    v1 |= v2;
    v9 = v1;
    v2 = *(v54) - 865506288;
    v1 = 894185516 | v2;
    v15 = v1;
    v7 = 15 & v9;
    v6 = 1 | v7;
    v5 = 428939767 << ((char)v6 & 63);
    v3 = v5 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    *((unsigned long long *)&v1) = *(v54) << ((char)v2 & 63);
    *((long long *)&v16) = *((long long *)&v1);
    v1 = *(v54) - v15;
    v20 = v1;
    v1 = v15 + *(v54);
    v24 = v1;
    v1 = *(v54) >> 3;
    v25 = v1;
    v1 = v20 + *(v54);
    v26 = v1;
    *((unsigned long *)&v1) = *(v54) * v24;
    *((long long *)&v34) = *((long long *)&v1);
    v0 = v15 | v9;
    *((unsigned long *)&v1) = *((long long *)&v16) * v20;
    *((unsigned long long *)&v0) = *((long long *)&v1) & v0;
    v1 = *((long long *)&v34) + v26;
    v3 = v25 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v24 >> ((char)v2 & 63);
    v1 = v2 * v1;
    v0 = *((long long *)&v0) != v1;
    if (!v0)
    {
        v1 = 7 & v25;
        v1 *= 4;
        v1 |= v20;
        v20 = v1;
        v44 = *((char *)&v9 + 6);
        v14 = *((char *)&v9 + 4);
        v12 = v44;
        v44 = *((char *)&v9 + 5);
        v13 = *((char *)&v9 + 2);
        v10 = v44;
        v1 = v26 | *((long long *)&v34);
        v15 = v1;
        *((unsigned long *)&v1) = *((long long *)&v34) & v1;
        v1 = 15 & *((long long *)&v1);
        v1 *= 8;
        v1 |= v20;
        v20 = v1;
        v1 = 31 & *((long long *)&v34);
        v1 *= 8;
        v1 |= v26;
        v26 = v1;
        v45 = *((char *)&v26 + 1);
        v27 = *((char *)&v26 + 4);
        v30 = v45;
        *((unsigned long *)&v1) = *((long long *)&v16) * v24;
        v1 = 15 & *((long long *)&v1);
        v1 *= 8;
        v1 |= v20;
        v20 = v1;
        v1 = 31 & *((long long *)&v16);
        v1 *= 8;
        v1 |= v15;
        v15 = v1;
        v1 = 31 & *((long long *)&v16);
        v1 *= 16;
        v1 |= *((long long *)&v16);
        v16 = v1;
        v0 = *((char *)&v26 + 6);
        v32 = v26;
        v26 = *((char *)&v26 + 3);
        v29 = v0;
        v46 = (&v34)[5];
        v36 = v34;
        v1 = v9 * v15;
        v24 = v1;
        v1 = 15 & v26;
        v1 *= 4;
        v1 |= v24;
        v24 = v1;
        v1 = v25 ^ v15;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v24;
        v24 = v1;
        v34 = (&v34)[7];
        v37 = v46;
    }
    else
    {
        v1 = 15 & *((long long *)&v16);
        v1 *= 4;
        v1 |= *((long long *)&v16);
        v16 = v1;
        v1 = 31 & v15;
        v1 *= 16;
        v1 |= v26;
        v26 = v1;
        v1 = 15 & v15;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v4 = v1 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v16 << ((char)v2 & 63);
        v3 = v25 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v16 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v25;
        v25 = v1;
        *((unsigned long long *)&v1) = *((long long *)&v34) | v1;
        v1 = 63 & *((long long *)&v1);
        v1 *= 16;
        v1 |= v20;
        v20 = v1;
        v38 = *((char *)&v16 + 4);
        v19 = *((char *)&v16 + 1);
        v17 = v38;
        v38 = *((char *)&v16 + 3);
        v18 = v19;
        v19 = v38;
        v1 |= v9;
        v15 = v1;
        v39 = v26;
        v26 = *((char *)&v26 + 5);
        v31 = v39;
        v0 = *((char *)&v26 + 6);
        v32 = v26;
        v26 = v0;
        v1 = 31 & v16;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v1 = v9 - v15;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v20;
        v20 = v1;
        v40 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 6));
        v23 = v40;
        v40 = *((short *)((char *)&v20 + 4));
        v22 = v21;
        v21 = v40;
        v3 = v26 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v16 >> ((char)v1 & 63);
        v4 = v26 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v16 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v1 = v25 | v20;
        v24 = v1;
        v1 = 15 & *((long long *)&v34);
        v1 *= 4;
        v1 |= v20;
        v20 = v1;
        *((unsigned long long *)&v1) = *((long long *)&v34) * v16;
        *((long long *)&v25) = *((long long *)&v1);
        v2 = v16 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v9 >> ((char)v1 & 63);
        v9 = v1;
        v1 = 31 & v15;
        v1 *= 16;
        v1 |= *((long long *)&v25);
        v25 = v1;
        v1 = 63 & v16;
        v1 *= 16;
        v1 |= v24;
        v24 = v1;
        v1 = 15 & v9;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v41 = *((short *)((char *)&v26 + 2));
        v28 = *((short *)((char *)&v26 + 6));
        v32 = v41;
        v1 &= v26;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v9;
        v9 = v1;
        v42 = v28;
        v28 = *((short *)((char *)&v26 + 4));
        v30 = v42;
        v43 = *((char *)&v32 + 1);
        v33 = *((char *)&v30 + 1);
        v31 = v43;
        v43 = v30;
        v30 = v28;
        v28 = v43;
        v1 = *((long long *)&v34) + v24;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
    }
    v47 = 0;
    while (true)
    {
        v0 = v47 < 6;
        if (!v0)
            break;
        v1 = 31 & v9;
        v1 *= 16;
        v1 |= v20;
        v20 = v1;
        v1 = 7 & v24;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v48 = v0;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v0 = *(v1);
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        *(v2) = v48;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v1 = 31 & *((long long *)&v34);
        v1 *= 8;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v2 = v15 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v1 = 31 & v1;
        v1 *= 16;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 += v2;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v20;
        v20 = v1;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 8;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v47 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v0 = *(v1);
        v49 = v0;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 3 + v1;
        v0 = *(v0);
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        *(v2) = v0;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 3 + v2;
        *(v1) = v49;
        v50 = v34;
        v34 = *((short *)&(&v34)[2]);
        v35 = v50;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 * v16;
        v1 = 31 & v1;
        v1 *= 16;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v16 | v2;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v20;
        v20 = v1;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v51 = v0;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v51;
        v6 = v47 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v26 >> ((char)v1 & 63);
        v7 = v47 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v26 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v1 = v26 & v15;
        v15 = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v24 + v2;
        v1 = 31 & v1;
        v1 *= 8;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v3 = v47 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = v20 * v1;
        *(v0) = v1;
        v52 = *((char *)&v9 + 2);
        v10 = *((char *)&v9 + 3);
        v11 = v52;
        v52 = *((char *)&v9 + 5);
        v13 = v9;
        v9 = v52;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v26;
        v26 = v1;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v20 | v2;
        *(v0) = v1;
        v6 = v47 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v7 = v47 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v9 = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v4 = v25 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v9 << ((char)v2 & 63);
        v3 = v25 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v9 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v47;
        v47 = v1;
    }
    v1 = v16 * v20;
    v2 = v15 + v9;
    v1 ^= v2;
    v2 = v24 - v25;
    v3 = v26 * *((long long *)&v34);
    v2 -= v3;
    v1 = v2 & v1;
    *(v55) = v1;
    return 0;
}
