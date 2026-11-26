int VM_1()
{
    unsigned long long v0;  // [bp-0x1c0], Other Possible Types: unsigned long, unsigned int, char, unsigned long long *, char *, unsigned short *, unsigned int *
    unsigned long v1;  // [bp-0x1b8], Other Possible Types: unsigned long long, unsigned long long *, char *, unsigned short, unsigned short *, unsigned int *
    unsigned long v2;  // [bp-0x1b0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x1a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x198], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x190]
    unsigned long long v7;  // [bp-0x188]
    unsigned long v8;  // [bp-0xb8], Other Possible Types: unsigned int, unsigned long long
    unsigned int v9;  // [bp-0xb4]
    unsigned long v10;  // [bp-0xb0], Other Possible Types: unsigned long long, unsigned int
    char v11;  // [bp-0xaf]
    unsigned int v12;  // [bp-0xac], Other Possible Types: char
    char v13;  // [bp-0xab]
    unsigned long v14;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned short
    unsigned short v15;  // [bp-0xa6]
    unsigned short v16;  // [bp-0xa2]
    unsigned long v17;  // [bp-0xa0], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0x9e]
    unsigned long long v19;  // [bp-0x98], Other Possible Types: unsigned int, char
    char v20;  // [bp-0x97]
    char v21;  // [bp-0x96]
    unsigned int v22;  // [bp-0x94]
    char v23;  // [bp-0x93]
    unsigned long v24;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short
    char v25;  // [bp-0x8f]
    unsigned short v26;  // [bp-0x8e]
    char v27;  // [bp-0x8d]
    unsigned short v28;  // [bp-0x8c]
    char v29;  // [bp-0x8b]
    char v30;  // [bp-0x89]
    unsigned long v31;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned int
    char v32;  // [bp-0x87]
    unsigned int v33;  // [bp-0x84]
    char v34;  // [bp-0x83]
    unsigned long v35;  // [bp-0x80], Other Possible Types: char, unsigned int
    char v36;  // [bp-0x7c], Other Possible Types: unsigned int
    char v37;  // [bp-0x7b]
    unsigned long long v38;  // [bp-0x78]
    unsigned short v39;  // [bp-0x70]
    unsigned int v40;  // [bp-0x6c]
    char v41;  // [bp-0x68]
    unsigned short v42;  // [bp-0x66]
    unsigned short v43;  // [bp-0x60]
    char v44;  // [bp-0x5e]
    unsigned short v45;  // [bp-0x5c]
    char v46;  // [bp-0x58]
    char v47;  // [bp-0x48]
    char v48;  // [bp-0x42]
    char v49;  // [bp-0x40]
    char v50;  // [bp-0x3f]
    char v51;  // [bp-0x3e]
    unsigned int v52;  // [bp-0x3a]
    char v53;  // [bp-0x28]
    unsigned int v54;  // [bp-0x20]
    unsigned long long *v56;  // rdi
    unsigned long long *v57;  // rsi

    v8 = *(v56) * 175991755309793460;
    v10 = *(v56) - (637132674 << ((char)(1 | 15 & *(v56) * 175991755309793460 >> 2) & 63));
    v14 = *(v56) * 0x2000000000000000 | *(v56) >> 3;
    v17 = 413984941 + *(v56);
    v19 = (*(v56) >> ((char)(1 | 7 & (*(v56) * 0x2000000000000000 | *(v56) >> 3)) & 63)) - (58710833 & 413984941 + *(v56));
    v24 = (795193134 >> ((char)(1 | 7 & 413984941 + *(v56) >> 3) & 63)) + 587998767 ^ *(v56) << ((char)(1 | 7 & (*(v56) >> ((char)(1 | 7 & (*(v56) * 0x2000000000000000 | *(v56) >> 3)) & 63)) - (58710833 & 413984941 + *(v56)) >> 3) & 63);
    v31 = ...;
    v35 = ...;
    v38 = 1;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v0 = v38 * 8;
        v0 += &v8;
        v0 = *(v0);
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 &= v1;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = -1 + v38;
        v2 = v3 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 += v2;
        v0 = 15 & v1;
        v0 *= 8;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = v38 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v39 = v1;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 2;
        v1 = v38 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v38 * 8;
        v0 += &v8;
        *(v0) = v39;
        v0 = 15 & v14;
        v0 *= 4;
        v1 = v38 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v38 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = -1 + v38;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = &v0[2];
        v0 = *(v0);
        v40 = v0;
        v1 = -1 + v38;
        v0 = v1 * 8;
        v0 += &v8;
        v0 = *(v0);
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        *(v1) = v40;
        v0 = v38 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 1 + v0;
        v0 = *(v0);
        v41 = v0;
        v0 = v38 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = v38 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 1 + v1;
        *(v1) = v0;
        v1 = v38 * 8;
        v1 += (char *)&v8;
        *(v1) = v41;
        v0 = 31 & v8;
        v0 *= 16;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = 2 + v38;
        v0 = v1 * 8;
        v0 += &v8;
        v0 = *(v0);
        v4 = -1 + v38;
        v3 = v4 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 >>= (char)v1 & 63;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v5 = -1 + v38;
        v4 = v5 * 8;
        v4 += (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v14 = v0;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 += v31;
        v0 = 7 & v1;
        v0 *= 4;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v38;
        v1 = v2 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 2 + v38;
        v38 = v0;
    }
    v0 = v10 ^ v8;
    v6 = v17 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v14 << ((char)v4 & 63);
    v7 = v17 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v14 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v1 = v35 | v31;
    v2 = v19 * v24;
    v1 += v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v0 = v35 & v8;
        v31 = v0;
        v24 = *((short *)((char *)&v24 + 6));
        v46 = *((char *)&v35 + 4);
        v36 = *((char *)&v35 + 5);
        v37 = v46;
        v0 = 31 & v14;
        v0 *= 16;
        v0 |= v35;
        v35 = v0;
        v3 = v10 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v14 << ((char)v1 & 63);
        v4 = v10 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v14 >> ((char)v2 & 63);
        v0 |= v1;
        v17 = v0;
    }
    else
    {
        v2 = 15 & v35;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v8 >> ((char)v1 & 63);
        v3 = 15 & v35;
        v2 = 1 | v3;
        v1 = v8 << ((char)v2 & 63);
        v0 |= v1;
        v10 = v0;
        v0 = 15 & v17;
        v0 *= 4;
        v0 |= v17;
        v17 = v0;
        v4 = v14 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v14 << ((char)v2 & 63);
        v5 = v14 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v14 >> ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v0 = 63 & v17;
        v0 *= 16;
        v0 |= v31;
        v31 = v0;
        v0 = 31 & v19;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v0 = v10 - v14;
        v10 = v0;
        v42 = *((short *)((char *)&v24 + 2));
        v26 = *((short *)((char *)&v24 + 4));
        v28 = v42;
        v0 = v17 * v19;
        v35 = v0;
        v0 = 15 & v17;
        v0 *= 8;
        v0 |= v10;
        v10 = v0;
        v4 = v24 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v31 >> ((char)v2 & 63);
        v5 = v24 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v31 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v43 = *((short *)((char *)&v14 + 2));
        v15 = *((short *)((char *)&v14 + 6));
        v16 = v43;
        v4 = v31 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v24 << ((char)v2 & 63);
        v5 = v31 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v24 >> ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v24;
        v24 = v0;
        v44 = *((char *)&v10 + 5);
        v13 = *((char *)&v10 + 1);
        v11 = v44;
        v4 = v8 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v8 << ((char)v2 & 63);
        v5 = v8 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v8 >> ((char)v3 & 63);
        v1 |= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v35;
        v35 = v0;
        v4 = v19 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v19 >> ((char)v2 & 63);
        v5 = v19 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v19 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v45 = v17;
        v17 = *((short *)((char *)&v17 + 2));
        v18 = v45;
        v0 = v10 + v35;
        v10 = v0;
        v0 = 7 & v17;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
    }
    v0 = 63 & v17;
    v0 *= 16;
    v0 |= v14;
    v14 = v0;
    v1 = v17 * v0;
    v0 = 31 & v1;
    v0 *= 8;
    v0 |= v14;
    v14 = v0;
    v0 = v31 - v35;
    v1 = v19 * v24;
    v0 += v1;
    v1 = v10 | v8;
    v4 = v17 + v14;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v2 = v10 | v8;
    v5 = v17 + v14;
    v5 >>= 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v1 = v8 - v10;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v35;
        v35 = v0;
        v49 = *((char *)&v19 + 5);
        v23 = *((char *)&v19 + 2);
        v21 = v49;
        v0 = *((char *)&v19 + 1);
        v20 = v19;
        v19 = v0;
        v0 = v24 ^ v8;
        v24 = v0;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
        v0 = v35 ^ v0;
        v14 = v0;
        v50 = *((char *)&v31 + 1);
        v32 = *((char *)&v31 + 5);
        v34 = v50;
        v0 = 31 & v17;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v51 = *((char *)&v10 + 4);
        v12 = *((char *)&v10 + 1);
        v11 = v51;
        v1 = v10 * v19;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v52 = *((int *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v52;
        v1 = v17 * v17;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v1 = *((long long *)&v8) - v0;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v31;
        v31 = v0;
        v14 = *((short *)((char *)&v14 + 6));
    }
    else
    {
        v1 = v8 * v8;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v1 = v0 + v8;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v31;
        v31 = v0;
        v0 = *((int *)((char *)&v19 + 4));
        v22 = v19;
        v19 = v0;
        v4 = v14 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v31 >> ((char)v2 & 63);
        v5 = v14 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v31 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v4 = v8 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v14 << ((char)v2 & 63);
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v24;
        v24 = v0;
        v0 = *((long long *)&v19) + v17;
        v10 = v0;
        v47 = *((char *)&v24 + 1);
        v25 = *((char *)&v24 + 7);
        v30 = v47;
        v47 = *((char *)&v24 + 3);
        v27 = v25;
        v25 = v47;
        v48 = v30;
        v30 = v27;
        v27 = v48;
        v0 = 15 & v31;
        v0 *= 4;
        v0 |= v24;
        v24 = v0;
        v35 = *((char *)&v35 + 4);
        v1 = v31 ^ *((long long *)&v19);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v31;
        v31 = v0;
    }
    v0 = v35 ^ v31;
    v1 = v24 + *((long long *)&v19);
    v0 |= v1;
    v1 = v17 + v14;
    v5 = v10 >> 4;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v1 = v2 - v1;
    v0 = v1 == v0;
    if (v0)
    {
        v0 = 31 & v31;
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
        v53 = *((char *)&v24 + 3);
        v27 = *((char *)&v24 + 5);
        v29 = v53;
        v0 = *((int *)((char *)&v35 + 4));
        v36 = v35;
        v35 = v0;
        v0 = v14 + v14;
        v31 = v0;
        v1 = v17 | v14;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v0 = 7 & v24;
        v0 *= 4;
        v0 |= v24;
        v24 = v0;
        v0 = *((int *)((char *)&v10 + 4));
        v12 = v10;
        v10 = v0;
        v54 = v10;
        v10 = v12;
        v12 = v54;
        v0 = 31 & v24;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v1 = v17 - v24;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v0 = *((int *)((char *)&v31 + 4));
        v33 = v31;
        v31 = v0;
        v0 = *((long long *)&v19) * *((long long *)&v31);
        v24 = v0;
        v2 = 7 & *((long long *)&v35);
        v1 = 1 | v2;
        v0 = v17 << ((char)v1 & 63);
        v35 = v0;
        v0 = 31 & *((long long *)&v10);
        v0 *= 8;
        v0 |= v24;
        v24 = v0;
    }
    v0 = v24 | *((long long *)&v19);
    v3 = v31 - v35;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v1 = v14 - v17;
    v5 = v10 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v8 << ((char)v3 & 63);
    v6 = v10 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v8 >> ((char)v4 & 63);
    v2 |= v3;
    v1 ^= v2;
    v0 += v1;
    *(v57) = v0;
    return 0;
}
