int VM_1()
{
    int tmp_342;  // tmp #342
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long *, unsigned short *, char *, char, unsigned int, unsigned int *
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned short, unsigned short *, char *, unsigned int *, unsigned int
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long, void*
    unsigned long long v6;  // [bp-0x270]
    unsigned long long v7;  // [bp-0x268]
    unsigned long long v8;  // [bp-0x98]
    unsigned long v9;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, char
    char v10;  // [bp-0x8f]
    unsigned short v11;  // [bp-0x8e]
    char v12;  // [bp-0x8d]
    unsigned short v13;  // [bp-0x8c], Other Possible Types: char
    unsigned long long v14;  // [bp-0x88]
    char v15;  // [bp-0x85]
    char v16;  // [bp-0x83]
    unsigned long long v17;  // [bp-0x80]
    unsigned long v18;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long long v19;  // [bp-0x70], Other Possible Types: unsigned long, unsigned short, char
    char v20;  // [bp-0x6e]
    unsigned short v21;  // [bp-0x6c]
    unsigned short v22;  // [bp-0x6a]
    unsigned long v23;  // [bp-0x68], Other Possible Types: unsigned short
    char v24;  // [bp-0x66], Other Possible Types: unsigned long, unsigned short
    char v25;  // [bp-0x65]
    char v26;  // [bp-0x63]
    unsigned short v27;  // [bp-0x62]
    unsigned long v28;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v29;  // [bp-0x5e]
    unsigned short v30;  // [bp-0x5c]
    unsigned short v31;  // [bp-0x5a]
    void* v32;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned short v33;  // [bp-0x50]
    char v34;  // [bp-0x4e]
    unsigned short v35;  // [bp-0x4c]
    char v36;  // [bp-0x43]
    unsigned short v37;  // [bp-0x42]
    unsigned short v38;  // [bp-0x40]
    char v39;  // [bp-0x3c]
    unsigned short v40;  // [bp-0x3a]
    char v41;  // [bp-0x38]
    char v42;  // [bp-0x37]
    unsigned short v43;  // [bp-0x36]
    unsigned short v44;  // [bp-0x34]
    unsigned short v45;  // [bp-0x32]
    char v46;  // [bp-0x30]
    unsigned int v47;  // [bp-0x2e]
    char v48;  // [bp-0x2a]
    unsigned short v49;  // [bp-0x26]
    unsigned long long *v51;  // rdi
    unsigned long long *v54;  // rsi

    v8 = (969787984 + *(v51)) * 1007942894;
    v9 = 6917529027675760696 + (*(v51) << ((char)(1 | 7 & (969787984 + *(v51)) * 1007942894 >> 1) & 63));
    v14 = 6917529027675760696 + (*(v51) << ((char)(1 | 7 & (969787984 + *(v51)) * 1007942894 >> 1) & 63)) << ((char)(64 - (1 | 15 & (969787984 + *(v51)) * 1007942894 >> 1)) & 63) | 6917529027675760696 + (*(v51) << ((char)(1 | 7 & (969787984 + *(v51)) * 1007942894 >> 1) & 63)) >> ((char)(1 | 15 & (969787984 + *(v51)) * 1007942894 >> 1) & 63) | *(v51);
    v17 = 863960682 + *(v51);
    v18 = *(v51) * 0x800000000000000 | *(v51) >> 5;
    v19 = ...;
    v23 = ...;
    tmp_342 = ...;
    v28 = ...;
    v32 = 0;
    while (true)
    {
        v0 = v32 < 6;
        if (!v0)
            break;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 6 + v1;
        v1 = *(v1);
        v33 = v1;
        v1 = v32 * 8;
        v0 = v1 + &v8;
        v0 = 6 + v0;
        v2 = v32 * 8;
        v1 = v2 + &v8;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = v1 + &v8;
        *(v0) = v33;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 2;
        v1 = *(v1);
        v33 = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 += 2;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 2 + v0;
        *(v0) = v33;
        v2 = 2 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v3 = 2 + v32;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v19;
        v19 = v1;
        v34 = *((char *)&v23 + 3);
        v25 = *((char *)&v23 + 5);
        v26 = v34;
        v24 = *((char *)&v23 + 1);
        v35 = *((short *)((char *)&v19 + 4));
        v21 = *((short *)((char *)&v19 + 6));
        v22 = v35;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v19;
        v19 = v1;
        v1 = 2 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = v32 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        *(v0) = v1;
        v1 = 15 & v8;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = 2 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = 2 + v32;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = 2 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = 2 + v32;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v1 = 2 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v23;
        v1 = 7 & v1;
        v1 *= 4;
        v3 = 2 + v32;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v2 = 2 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = v32 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        v1 = 2 + v32;
        v32 = v1;
    }
    v0 = v19 + v18;
    v2 = v28 ^ v23;
    v2 >>= 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v1 = v9 & v8;
    v4 = v17 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v14 >> ((char)v3 & 63);
    v5 = v17 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v14 << ((char)v4 & 63);
    v2 |= v3;
    v1 *= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v1 = v17 - v14;
        v9 = v1;
        v3 = v17 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v14 << ((char)v2 & 63);
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v14;
        v14 = v1;
        v36 = v19;
        v19 = *((char *)&v19 + 2);
        v20 = v36;
        v1 = 63 & v28;
        v1 *= 16;
        v1 |= v19;
        v19 = v1;
        v1 = v9 & v8;
        v9 = v1;
    }
    else
    {
        v1 = v18 + v17;
        v9 = v1;
        v3 = v14 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v19 >> ((char)v2 & 63);
        v4 = v14 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v19 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v9;
        v9 = v1;
        v1 = 15 & v19;
        v1 *= 8;
        v1 |= v8;
        v8 = v1;
        v37 = *((short *)((char *)&v28 + 6));
        v31 = *((short *)((char *)&v28 + 4));
        v30 = v37;
        v1 = *((short *)((char *)&v28 + 2));
        v29 = v28;
        v28 = v1;
        v38 = v23;
        v23 = *((short *)((char *)&v23 + 6));
        v27 = v24;
        v24 = v38;
        v1 = v17 + *((long long *)&v28);
        v19 = v1;
        v1 = *((short *)((char *)&v19 + 6));
        v22 = v19;
        v19 = v1;
        v3 = v17 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v14 << ((char)v2 & 63);
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        v39 = *((char *)&v14 + 5);
        v16 = *((char *)&v14 + 3);
        v15 = v39;
        v40 = *((short *)((char *)&v9 + 2));
        v11 = *((short *)((char *)&v9 + 4));
        v13 = v9;
        v9 = v40;
        v1 = v17 * v1;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v19;
        v19 = v1;
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v23 << ((char)v2 & 63);
        v4 = v8 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v23 >> ((char)v3 & 63);
        v1 |= v2;
        v23 = v1;
        v41 = v9;
        v9 = *((char *)&v9 + 1);
        v10 = v41;
        v41 = *((char *)&v11 + 1);
        v12 = v13;
        v13 = v41;
        v1 = v8 + v8;
        v18 = v1;
        v3 = v14 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v18;
        v18 = v1;
        v1 = v19 | v9;
        v17 = v1;
    }
    v1 = 31 & v28;
    v1 *= 16;
    v1 |= v18;
    v18 = v1;
    v3 = v8 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v8 >> ((char)v2 & 63);
    v8 = v1;
    v32 = 0;
    while (true)
    {
        v0 = v32 < 7;
        if (!v0)
            break;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 7 + v0;
        v0 = *(v0);
        v42 = v0;
        v1 = v32 * 8;
        v0 = v1 + &v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 7;
        *(v1) = v0;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v42;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = &v0[2];
        v0 = *(v0);
        v42 = v0;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 7 + v0;
        v0 = *(v0);
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = &v1[2];
        *(v1) = v0;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 7;
        *(v1) = v42;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v1 = 31 & v28;
        v1 *= 8;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = v32 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = v32 * 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 8;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 2;
        v1 = *(v1);
        v43 = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 += 2;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 2 + v0;
        *(v0) = v43;
        v2 = v32 * 8;
        v1 = v2 + &v8;
        v1 = *(v1);
        v44 = v1;
        v1 = v32 * 8;
        v0 = v1 + &v8;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 2 + v0;
        *(v0) = v44;
        v1 = 2 + v32;
        v32 = v1;
    }
    v32 = 1;
    while (true)
    {
        v0 = v32 < 7;
        if (!v0)
            break;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 2;
        v1 = *(v1);
        v45 = v1;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 += 2;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 2 + v0;
        *(v0) = v45;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 15 & v1;
        v1 *= 8;
        v3 = 1 + v32;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v46 = v0;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v0;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v46;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = v2 + &v8;
        v1 = *(v1);
        v47 = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = v1 + &v8;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = &v1[2];
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = &v0[2];
        *(v0) = v47;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v32;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v18 * v2;
        v18 = v1;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v17;
        v17 = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 7 + v0;
        v0 = *(v0);
        v48 = v0;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 7;
        *(v1) = v0;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v48;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = v32 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = v32 * 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v3 = 1 + v32;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v23 | v2;
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v32 * 8;
        v1 = v2 + &v8;
        v1 = *(v1);
        v49 = v1;
        v1 = v32 * 8;
        v0 = v1 + &v8;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 6 + v0;
        *(v0) = v49;
        v1 = 1 + v32;
        v32 = v1;
    }
    v3 = v9 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v8 >> ((char)v2 & 63);
    v4 = v9 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v8 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v14 * v17;
    v1 = v2 + v1;
    v3 = v18 * v19;
    v6 = v28 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v23 >> ((char)v5 & 63);
    v7 = v28 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v23 << ((char)v6 & 63);
    v4 |= v5;
    v3 = v4 + v3;
    v3 >>= 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    *(v54) = v1;
    return 0;
}
