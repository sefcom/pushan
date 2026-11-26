int VM_1()
{
    unsigned long v0;  // [bp-0x190], Other Possible Types: unsigned long long, unsigned int, unsigned short, char
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x88], Other Possible Types: unsigned int, char, unsigned short
    char v6;  // [bp-0x84], Other Possible Types: unsigned int
    unsigned short v7;  // [bp-0x82]
    unsigned long long v8;  // [bp-0x80]
    unsigned long v9;  // [bp-0x78], Other Possible Types: unsigned int, unsigned short, unsigned long long
    unsigned short v10;  // [bp-0x76], Other Possible Types: char
    char v11;  // [bp-0x75]
    unsigned short v12;  // [bp-0x74], Other Possible Types: char, unsigned int
    unsigned short v13;  // [bp-0x72], Other Possible Types: char
    unsigned long v14;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int
    char v15;  // [bp-0x6f]
    char v16;  // [bp-0x6d]
    unsigned int v17;  // [bp-0x6c]
    char v18;  // [bp-0x6b]
    unsigned long v19;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short, char
    unsigned short v20;  // [bp-0x66]
    char v21;  // [bp-0x65]
    char v22;  // [bp-0x64]
    char v23;  // [bp-0x62]
    unsigned long v24;  // [bp-0x60], Other Possible Types: unsigned long long
    char v25;  // [bp-0x5d]
    char v26;  // [bp-0x59]
    unsigned long v27;  // [bp-0x58]
    unsigned short v28;  // [bp-0x56]
    char v29;  // [bp-0x55]
    unsigned short v30;  // [bp-0x54]
    char v31;  // [bp-0x52]
    char v32;  // [bp-0x51]
    unsigned long long v33;  // [bp-0x50], Other Possible Types: unsigned long, unsigned short
    unsigned short v34;  // [bp-0x4e]
    unsigned short v35;  // [bp-0x4a]
    unsigned short v36;  // [bp-0x48]
    char v37;  // [bp-0x46]
    unsigned int v38;  // [bp-0x40]
    unsigned int v39;  // [bp-0x38]
    unsigned short v40;  // [bp-0x34]
    unsigned short v41;  // [bp-0x30]
    char v42;  // [bp-0x2e]
    char v43;  // [bp-0x2d]
    unsigned short v44;  // [bp-0x28]
    char v45;  // [bp-0x26]
    char v46;  // [bp-0x25]
    char v47;  // [bp-0x24]
    unsigned short v48;  // [bp-0x1e]
    unsigned short v49;  // [bp-0x1c]
    char v50;  // [bp-0x14]
    unsigned long long *v52;  // rdi
    unsigned long long *v53;  // rsi

    v5 = *(v52) * 2;
    v8 = *(v52) >> 7;
    v9 = *(v52) * 2 - (*(v52) >> 7) | *(v52);
    v14 = (*(v52) >> ((char)(64 - (1 | 15 & *(v52) >> 8)) & 63) | *(v52) << ((char)(1 | 15 & *(v52) >> 8) & 63)) << ((char)(1 | 7 & ((*(v52) * 2 - (*(v52) >> 7) | *(v52)) + *(v52) * 2 | 244853928) >> 2) & 63);
    v19 = *(v52) * 0x2000000000000000 | *(v52) >> 3;
    v24 = 805664242 * (*(v52) * 0x2000000000000000 | *(v52) >> 3) + *(v52);
    v27 = 937452407 | *(v52);
    v33 = 459865702 + *(v52) >> 1;
    v0 = ((*(v52) << 1) - (*(v52) >> 7)) * (((*(v52) >> ((char)(64 - (1 | 15 & *(v52) >> 8)) & 63) | *(v52) << ((char)(1 | 15 & *(v52) >> 8) & 63)) << ((char)(1 | 7 & (((*(v52) << 1) - (*(v52) >> 7) | *(v52)) + (*(v52) << 1) | 244853928) >> 2) & 63)) + ((*(v52) << 1) - (*(v52) >> 7) | *(v52))) != ((937452407 | *(v52)) - (459865702 + *(v52) >> 1) | (*(v52) << 61 | *(v52) >> 3) * (805664242 * (*(v52) << 61 | *(v52) >> 3) + *(v52)));
    if (v0)
    {
        v1 = v8 + v33;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v27;
        v27 = v0;
        v1 = 7 & v8;
        v1 *= 4;
        v0 = v1 | v33;
        v33 = v0;
        v36 = v33;
        v0 = *((short *)((char *)&v33 + 6));
        v33 = v0;
        v35 = v36;
        v0 = *((char *)&v24 + 3);
        v37 = v0;
        v0 = *((char *)&v24 + 7);
        v25 = v0;
        v26 = v37;
        v0 = v24 - v27;
        v24 = v0;
        v0 = *((char *)&v19 + 6);
        v23 = v19;
        v19 = v0;
        v1 = v9 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v5 >> ((char)v1 & 63);
        v2 = v9 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v5 << ((char)v2 & 63);
        v0 = v1 | v0;
        v14 = v0;
        v1 = 7 & v9;
        v1 *= 4;
        v0 = v1 | v19;
        v19 = v0;
        v1 = v27 + v14;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v33;
        v33 = v0;
        v1 = 63 & v24;
        v1 *= 16;
        v0 = v1 | v19;
        v19 = v0;
        v1 = v27 * v14;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
        v38 = v5;
        v5 = *((int *)((char *)&v5 + 4));
        v6 = v38;
        v1 = 31 & v24;
        v1 *= 16;
        v0 = v1 | v24;
        v24 = v0;
        v0 = *((short *)((char *)&v9 + 4));
        v9 = v0;
    }
    v0 = v14 ^ v9;
    v1 = v8 + v5;
    v0 = v1 * v0;
    v1 = v33 | v27;
    v2 = v24 + v19;
    v1 = v2 - v1;
    v0 = v1 < v0;
    if (v0)
    {
        v39 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v17 = v39;
        v0 = *((long long *)&v14) ^ v27;
        v5 = v0;
    }
    v0 = v5 & v24;
    v19 = v0;
    v0 = v9 * v14;
    v1 = v8 ^ v5;
    v0 = v1 - v0;
    v1 = v33 + v27;
    v3 = v24 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v19 << ((char)v3 & 63);
    v4 = v24 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v19 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v40 = v5;
        v5 = *((short *)((char *)&v5 + 6));
        v7 = v40;
        v1 = v27 * v27;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v24 + v5;
        v5 = v0;
        v0 = v33 * v19;
        v14 = v0;
        v41 = v33;
        v33 = *((short *)((char *)&v33 + 2));
        v34 = v41;
        v1 = v9 + v14;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v1 = v8 - v19;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v33;
        v33 = v0;
        v1 = v33 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v33 >> ((char)v1 & 63);
        v9 = v0;
        v1 = 31 & v19;
        v1 *= 16;
        v0 = v1 | v24;
        v1 = v9 + v0;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v27;
        v27 = v0;
        v0 = v19 - v8;
        v24 = v0;
        v0 = v5 | v19;
        v5 = v0;
        v42 = *((char *)&v19 + 3);
        v21 = *((char *)&v19 + 4);
        v22 = v42;
        v43 = *((char *)&v27 + 7);
        v32 = *((char *)&v27 + 6);
        v31 = v43;
        v43 = *((char *)&v27 + 3);
        v29 = v32;
        v32 = v43;
        v1 = 15 & v14;
        v1 *= 8;
        v0 = v1 | v33;
        v33 = v0;
        v1 = v0 + v27;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v1 = *((int *)((char *)&v9 + 4));
        v12 = v9;
        v9 = v1;
        v1 = 31 & v19;
        v1 *= 8;
        v0 = v1 | v33;
        v33 = v0;
    }
    else
    {
        v0 = *((short *)((char *)&v9 + 4));
        v12 = v9;
        v9 = v0;
        v44 = *((short *)((char *)&v9 + 6));
        v13 = *((short *)((char *)&v9 + 2));
        v10 = v44;
        v1 = 7 & v27;
        v1 = 1 | v1;
        v0 = v5 << ((char)v1 & 63);
        v45 = v12;
        v12 = v10;
        v10 = v45;
        v45 = v13;
        v13 = *((char *)&v10 + 1);
        v11 = v45;
        v46 = *((char *)&v14 + 5);
        v18 = *((char *)&v14 + 3);
        v16 = v46;
        v0 = v19 * v0;
        v33 = v0;
        v1 = v9 + v0;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v1 = 7 & v27;
        v1 *= 4;
        v0 = v1 | v24;
        v24 = v0;
        v2 = v8 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v24 >> ((char)v2 & 63);
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v24 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v0 = *((long long *)&v9) & v14;
        v24 = v0;
        v0 = v27 * v14;
        v19 = v0;
    }
    v0 = v8 + v5;
    v1 = v14 ^ *((long long *)&v9);
    v1 >>= 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v33 | v27;
    v2 = v24 + v19;
    v1 = v2 * v1;
    v0 = v0 != v1;
    if (v0)
    {
        v1 = v19 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v24 << ((char)v1 & 63);
        v2 = v19 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v24 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v47 = *((char *)&v14 + 1);
        v15 = *((char *)&v14 + 3);
        v16 = v47;
        v1 = 63 & v27;
        v1 *= 16;
        v0 = v1 | v0;
        v24 = v0;
        v0 = v27 ^ v14;
        v9 = v0;
        v48 = v19;
        v19 = *((short *)((char *)&v19 + 2));
        v20 = v48;
        v1 = v0 * v8;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v8;
        v8 = v0;
        v49 = *((short *)((char *)&v27 + 4));
        v30 = *((short *)((char *)&v27 + 2));
        v28 = v49;
        v0 = v24 + v9;
        v33 = v0;
        v50 = *((char *)&v5 + 4);
        v6 = v5;
        v5 = v50;
        v0 = v9 * v5;
        v24 = v0;
        v1 = 31 & v33;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
    }
    v1 = v14 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 = v9 << ((char)v1 & 63);
    v1 = v8 ^ v5;
    v0 += v1;
    v1 = v33 | v27;
    v2 = v19 - v24;
    v1 += v2;
    v0 = v1 | v0;
    *(v53) = v0;
    return 0;
}
