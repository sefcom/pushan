int VM_1()
{
    unsigned long long v0;  // [bp-0x1a0], Other Possible Types: unsigned int, unsigned short *, unsigned long, unsigned short, char, unsigned long long *
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long, unsigned int, unsigned short *, unsigned long long *
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, unsigned int
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long, unsigned int
    unsigned long v5;  // [bp-0x178]
    unsigned long long v6;  // [bp-0x98], Other Possible Types: unsigned short, unsigned int
    unsigned short v7;  // [bp-0x94]
    unsigned long long v8;  // [bp-0x90], Other Possible Types: unsigned long
    char v9;  // [bp-0x8d]
    char v10;  // [bp-0x8b]
    unsigned long long v11;  // [bp-0x88]
    unsigned short v12;  // [bp-0x84]
    unsigned short v13;  // [bp-0x82]
    unsigned long long v14;  // [bp-0x80], Other Possible Types: unsigned long, char
    char v15;  // [bp-0x7e]
    char v16;  // [bp-0x7c]
    char v17;  // [bp-0x7b]
    unsigned long long v18;  // [bp-0x78], Other Possible Types: unsigned long, unsigned int, char
    char v19;  // [bp-0x77]
    unsigned short v20;  // [bp-0x76], Other Possible Types: char
    unsigned int v21;  // [bp-0x74], Other Possible Types: unsigned short, char
    char v22;  // [bp-0x73]
    char v23;  // [bp-0x72], Other Possible Types: unsigned short
    unsigned long long v24;  // [bp-0x70], Other Possible Types: unsigned int, unsigned long
    unsigned short v25;  // [bp-0x6e]
    unsigned int v26;  // [bp-0x6c]
    unsigned short v27;  // [bp-0x6a]
    unsigned long long v28;  // [bp-0x68], Other Possible Types: unsigned int
    unsigned int v29;  // [bp-0x64]
    unsigned long long v30;  // [bp-0x60]
    unsigned short v31;  // [bp-0x5c]
    unsigned short v32;  // [bp-0x5a]
    unsigned short v33;  // [bp-0x58]
    char v34;  // [bp-0x56]
    unsigned short v35;  // [bp-0x54]
    unsigned short v36;  // [bp-0x52]
    unsigned short v37;  // [bp-0x50]
    unsigned short v38;  // [bp-0x44]
    unsigned long long v39;  // [bp-0x40]
    unsigned short v40;  // [bp-0x38]
    unsigned int v41;  // [bp-0x2e]
    char v42;  // [bp-0x23]
    unsigned int v43;  // [bp-0x20]
    char v44;  // [bp-0x17]
    unsigned short v45;  // [bp-0x16]
    unsigned long long *v47;  // rdi
    unsigned long long *v48;  // rsi

    v6 = (580340084 | *(v47)) * 9541713;
    v8 = ((580340084 | *(v47)) * 9541713 ^ 282556114) & *(v47) * 128;
    v11 = *(v47) * 0x1a7030bc8000000000000000 | *(v47) * 887120249 >> 1;
    v14 = (*(v47) - 112770455) * 32;
    v18 = 843813989 + *(v47);
    v24 = *(v47) - (*(v47) * 0x1a7030bc8000000000000000 | *(v47) * 887120249 >> 1) * 128;
    v28 = ...;
    v30 = *(v47) - (580340084 | *(v47)) * 9541713 << ((char)(64 - (1 | 15 & ((*(v47) - 112770455) * 32 | 843813989 + *(v47)) + 695181592 >> 2)) & 63) | *(v47) - (580340084 | *(v47)) * 9541713 >> ((char)(1 | 15 & ((*(v47) - 112770455) * 32 | 843813989 + *(v47)) + 695181592 >> 2) & 63);
    v0 = ...;
    if (v0)
    {
        v1 = v24 + v11;
        v14 = v1;
        v33 = *((short *)((char *)&v18 + 4));
        v21 = *((short *)((char *)&v18 + 2));
        v34 = *((char *)&v8 + 3);
        v9 = *((char *)&v8 + 5);
        v10 = v34;
        v1 = v30 * 2;
        v2 = v30 >> 63;
        v1 = v2 | v1;
        v28 = v1;
        v1 = v11 * v24;
        v30 = v1;
        v3 = v11 - v30;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v30;
        v30 = v1;
        v35 = *((short *)((char *)&v24 + 2));
        v25 = *((short *)((char *)&v24 + 6));
        v27 = v35;
        v1 = v24 - v6;
        v24 = v1;
        v3 = 31 & v24;
        v2 = v3 * 16;
        v1 = v2 | v24;
        v24 = v1;
        v36 = *((short *)((char *)&v30 + 4));
        v31 = *((short *)((char *)&v30 + 6));
        v32 = v36;
        v37 = *((short *)((char *)&v18 + 6));
        v23 = v33;
        v20 = v37;
        v3 = v1 ^ v28;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v30;
        v3 = v28 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v28 >> ((char)v3 & 63);
        v4 = v28 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v28 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        v30 = v1;
        v3 = v14 - v8;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v3 = 7 & v11;
        v2 = v3 * 4;
        v1 = v2 | v28;
        v28 = v1;
        v3 = v18 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v8 >> ((char)v3 & 63);
        v4 = v18 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v8 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
    }
    v0 = 15 & v14;
    v0 = 1 | v0;
    v0 = v11 >> ((char)v0 & 63);
    v1 = 15 & v14;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v11 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v8 & v6;
    v0 += v1;
    v1 = v24 ^ v18;
    v2 = v30 + v28;
    v1 = v2 ^ v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = *((int *)((char *)&v18 + 4));
        v21 = v18;
        v18 = v1;
        v3 = 31 & v28;
        v2 = v3 * 8;
        v1 = v2 | v11;
        v11 = v1;
        v1 = v24 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v24 >> ((char)v1 & 63);
        v2 = v24 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v24 << ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = v28 ^ v1;
        v3 = v28 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = *((long long *)&v18) >> ((char)v3 & 63);
        v4 = v28 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = *((long long *)&v18) << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v14 = v1;
        v21 = *((char *)&v21 + 3);
        v22 = *((char *)&v18 + 3);
        v1 = v6 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v6 >> ((char)v1 & 63);
        v2 = v6 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v6 << ((char)v2 & 63);
        v1 = v2 | v1;
        v28 = v1;
        v38 = *((short *)((char *)&v6 + 4));
        v7 = v6;
        v6 = v38;
        v1 = v14 + v11;
        v24 = v1;
        v1 &= v30;
        v30 = v1;
        v3 = v28 - v24;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v6;
        v6 = v1;
    }
    else
    {
        v3 = 31 & v6;
        v2 = v3 * 16;
        v1 = v2 | v30;
        v30 = v1;
        v3 = 15 & v24;
        v2 = v3 * 8;
        v1 = v2 | v18;
        v18 = v1;
        v3 = 7 & v6;
        v3 = 1 | v3;
        v3 = v6 >> ((char)v3 & 63);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v6;
        v6 = v1;
        v3 = 15 & v11;
        v2 = v3 * 4;
        v1 = v2 | v28;
        v28 = v1;
    }
    v39 = 1;
    while (true)
    {
        v0 = v39 < 7;
        if (!v0)
            break;
        v4 = -1 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 2 + v1;
        v0 = *(v0);
        v40 = v0;
        v4 = -1 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 6 + v1;
        v0 = *(v0);
        v5 = -1 + v39;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v0;
        v5 = -1 + v39;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 6 + v2;
        *(v1) = v40;
        v2 = v39 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v6;
        v4 = -1 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v4 = v39 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = (&v28)[1];
        v29 = v28;
        v28 = v1;
        v1 = 1 + v39;
        v39 = v1;
    }
    v0 = 15 & v14;
    v0 = 1 | v0;
    v0 = v11 >> ((char)v0 & 63);
    v1 = 15 & v14;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v11 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v6 - v8;
    v0 = v1 * v0;
    v2 = v30 | *((long long *)&v28);
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v24 & v18;
    v1 = v2 << ((char)v1 & 63);
    v3 = v30 | *((long long *)&v28);
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v24 & v18;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 != v1;
    if (v0)
    {
        v3 = 7 & v8;
        v2 = v3 * 4;
        v1 = v2 | v30;
        v30 = v1;
        v1 = v11 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v30 << ((char)v1 & 63);
        v14 = v1;
        v3 = 31 & v30;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v6 = v1;
        v41 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v26 = v41;
        v3 = v11 >> 4;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v18 << ((char)v3 & 63);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v24);
        v24 = v1;
        v3 = v6 | v14;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
        v1 = 15 & v24;
        v1 = 1 | v1;
        v1 = v14 >> ((char)v1 & 63);
        v2 = 15 & v24;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v14 << ((char)v2 & 63);
        v1 = v2 | v1;
        v24 = v1;
        v3 = 31 & v1;
        v2 = v3 * 16;
        v1 = v2 | v18;
        v18 = v1;
        v3 = 7 & v6;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v18 + v18;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v11;
        v11 = v1;
        v1 -= v18;
        v8 = v1;
        v1 = *((long long *)&v28) >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v6 << ((char)v1 & 63);
        v2 = *((long long *)&v28) >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v6 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v28 = v1;
        v1 = v8 - v18;
        v18 = v1;
        v3 = v24 & v6;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v11;
        v11 = v1;
        v3 = v24 + v18;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v8;
        v8 = v1;
        v3 = 63 & v11;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v0 = *((char *)&v18 + 6);
        v23 = v18;
        v18 = v0;
        v22 = *((char *)&v18 + 3);
    }
    else
    {
        v42 = *((char *)&v18 + 1);
        v19 = *((char *)&v18 + 2);
        v20 = v42;
        v43 = v18;
        v18 = *((int *)((char *)&v18 + 4));
        v21 = v43;
        v3 = *((long long *)&v28) >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        *((long long *)&v3) = *((long long *)&v28) << ((char)v3 & 63);
        v4 = *((long long *)&v28) >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        *((long long *)&v4) = *((long long *)&v28) >> ((char)v4 & 63);
        *((long long *)&v3) = *((long long *)&v4) | *((long long *)&v3);
        v3 = 31 & *((long long *)&v3);
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        *((long long *)&v1) = *((long long *)&v28) * *((long long *)&v28);
        *((long long *)&v6) = *((long long *)&v1);
        v1 = v14 | v24;
        v3 = 15 & v11;
        v2 = v3 * 4;
        v1 = v2 | v1;
        v14 = v1;
        v3 = 63 & v24;
        v2 = v3 * 16;
        v1 = v2 | v24;
        v24 = v1;
        v3 = v8 + v8;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v6);
        v6 = v1;
        v1 = v8 + *((long long *)&v28);
        v28 = v1;
        v3 = v24 >> 2;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v14 >> ((char)v3 & 63);
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v3 = 15 & v1;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
        v44 = v14;
        v14 = *((char *)&v14 + 2);
        v15 = v44;
        v44 = *((char *)&v14 + 4);
        v16 = *((char *)&v14 + 5);
        v17 = v44;
        v3 = 31 & v14;
        v2 = v3 * 16;
        v1 = v2 | v11;
        v11 = v1;
    }
    v1 = v8 & v11;
    v11 = v1;
    v45 = *((short *)((char *)&v11 + 4));
    v12 = *((short *)((char *)&v11 + 6));
    v13 = v45;
    v1 = v14 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v8 << ((char)v1 & 63);
    v2 = v14 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v8 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v30 = v1;
    v3 = v1 | v28;
    v2 = v3 >> 3;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v3 = *((long long *)&v18) - v24;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v14 >> 3;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v11 << ((char)v2 & 63);
    v3 = v6 * v8;
    v2 += v3;
    v1 = v2 << ((char)v1 & 63);
    v4 = v30 | v28;
    v3 = v4 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v4 = *((long long *)&v18) - v24;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v14 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v11 << ((char)v3 & 63);
    v4 = v6 * v8;
    v3 += v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    *(v48) = v1;
    return 0;
}
