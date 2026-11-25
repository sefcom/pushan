int VM_1()
{
    int tmp_4041;  // tmp #4041
    char v0;  // [bp-0x290], Other Possible Types: unsigned short, unsigned short *, unsigned long long *, char *, unsigned int
    int tmp_4159;  // tmp #4159
    unsigned long v1;  // [bp-0x288], Other Possible Types: unsigned long long, char *, unsigned short *, unsigned long long *
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *
    unsigned long v3;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *, unsigned short
    unsigned long v4;  // [bp-0x270], Other Possible Types: unsigned long long, unsigned long long *, unsigned short
    unsigned long v5;  // [bp-0x268], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x260], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v7;  // [bp-0x258], Other Possible Types: unsigned long long
    unsigned long long v8;  // [bp-0x250]
    unsigned short v9;  // [bp-0x88]
    unsigned short v10;  // [bp-0x82]
    unsigned long v11;  // [bp-0x80], Other Possible Types: unsigned int, char
    unsigned int v12;  // [bp-0x7c], Other Possible Types: char
    char v13;  // [bp-0x7b]
    char v14;  // [bp-0x7a]
    unsigned long v15;  // [bp-0x78]
    unsigned long long v16;  // [bp-0x70]
    unsigned long long v17;  // [bp-0x68]
    unsigned short v18;  // [bp-0x60], Other Possible Types: unsigned long, char
    unsigned short v19;  // [bp-0x5e]
    char v20;  // [bp-0x5d]
    char v21;  // [bp-0x5c]
    char v22;  // [bp-0x5b]
    unsigned long v23;  // [bp-0x58], Other Possible Types: char
    char v24;  // [bp-0x57]
    char v25;  // [bp-0x51]
    unsigned long v26;  // [bp-0x50]
    char v27;  // [bp-0x48]
    unsigned long long v28;  // [bp-0x46]
    char v29;  // [bp-0x3e]
    unsigned short v30;  // [bp-0x3c]
    char v31;  // [bp-0x3a]
    char v32;  // [bp-0x39]
    unsigned short v33;  // [bp-0x38]
    char v34;  // [bp-0x36]
    unsigned short v35;  // [bp-0x34]
    unsigned short v36;  // [bp-0x32]
    unsigned short v37;  // [bp-0x30]
    unsigned int v38;  // [bp-0x2c]
    char v39;  // [bp-0x28]
    unsigned short v40;  // [bp-0x26]
    unsigned long long *v42;  // rdi
    unsigned long v45;  // rsi

    *((unsigned long long *)&v9) = 31208738 + (*(v42) >> 5);
    v11 = *(v42) << ((char)(64 - (1 | 15 & (31208738 + (*(v42) >> 5) | 226355840) >> 1)) & 63) | *(v42) >> ((char)(1 | 15 & (31208738 + (*(v42) >> 5) | 226355840) >> 1) & 63);
    v15 = 291174640 + (*(v42) << ((char)(64 - (1 | 15 & (31208738 + (*(v42) >> 5) | 226355840) >> 1)) & 63) | *(v42) >> ((char)(1 | 15 & (31208738 + (*(v42) >> 5) | 226355840) >> 1) & 63)) | *(v42);
    v17 = *(v42) * *(v42) * 235771493 >> 3;
    v18 = (*(v42) << ((char)(64 - (1 | 15 & (31208738 + (*(v42) >> 5) | 226355840) >> 1)) & 63) | *(v42) >> ((char)(1 | 15 & (31208738 + (*(v42) >> 5) | 226355840) >> 1) & 63) | *(v42)) * 0x2000000000000 | (*(v42) << ((char)(64 - (1 | 15 & (31208738 + (*(v42) >> 5) | 226355840) >> 1)) & 63) | *(v42) >> ((char)(1 | 15 & (31208738 + (*(v42) >> 5) | 226355840) >> 1) & 63) | *(v42)) >> 15;
    v23 = ...;
    v26 = *(v42) << ((char)(64 - (1 | 15 & *(v42) * *(v42) * 235771493 >> 5)) & 63) | *(v42) >> ((char)(1 | 15 & *(v42) * *(v42) * 235771493 >> 5) & 63);
    v16 = ...;
    v27 = v18;
    v18 = *((char *)&v18 + 5);
    v22 = v27;
    tmp_4041 = *((char *)&v18 + 3);
    v0 = tmp_4041;
    v27 = v0;
    tmp_4159 = *((char *)&v18 + 4);
    v0 = tmp_4159;
    v20 = v0;
    v21 = v27;
    v28 = 1;
    while (true)
    {
        v0 = v28 < 7;
        if (!v0)
            break;
        v3 = -1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v5 = v28 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v5 = -1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v29 = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 7 + v1;
        v0 = *(v0);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v0 = v29;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 7 + v2;
        *(v1) = v0;
        v3 = 1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v6 = -1 + v28;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v30 = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = v1;
        v0 = *(v0);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v0 = v30;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        *(v2) = v0;
        v2 = v28 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v6 = 1 + v28;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v4 = v28 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v3 = v26 - v17;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v5 = -1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v31 = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 3 + v1;
        v0 = *(v0);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v0;
        v0 = v31;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 3 + v2;
        *(v1) = v0;
        v0 = v11;
        v32 = v0;
        v0 = *((char *)&v11 + 5);
        v11 = v0;
        v0 = v32;
        v13 = v0;
        v0 = *((char *)&v11 + 4);
        v32 = v0;
        v0 = *((char *)&v11 + 6);
        v12 = v0;
        v0 = v32;
        v14 = v0;
        v0 = v9;
        v33 = v0;
        v0 = (&v9)[3];
        v9 = v0;
        v0 = v33;
        v10 = v0;
        v2 = v28 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v5 = v28 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v7 = -1 + v28;
        v6 = v7 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 * v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v4 = v28 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 1 + v1;
        v0 = *(v0);
        v34 = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 1 + v2;
        *(v1) = v0;
        v0 = v34;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v34 = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 1 + v1;
        v0 = *(v0);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v0 = v34;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 1 + v2;
        *(v1) = v0;
        v3 = v28 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v35 = v0;
        v3 = v28 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = v28 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v0;
        v0 = v35;
        v4 = v28 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = -1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v36 = v0;
        v4 = -1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = v1;
        v0 = *(v0);
        v5 = -1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v0;
        v0 = v36;
        v5 = -1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        *(v2) = v0;
        v2 = v28 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v5 = v28 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v7 = -1 + v28;
        v6 = v7 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 * v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v4 = v28 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v28 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v7 = v28 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v16 >> ((char)v3 & 63);
        v8 = v28 * 8;
        v7 = v8;
        v6 = v7 + (char *)&v9;
        v6 = *(v6);
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v16 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v4 = v28 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v37 = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v0;
        v0 = v37;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = v1;
        v0 = *(v0);
        v37 = v0;
        v4 = 1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        *(v2) = v0;
        v0 = v37;
        v5 = 1 + v28;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = -1 + v28;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v4 = -1 + v28;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v4 = v28 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = 2 + v28;
        v28 = v1;
    }
    v0 = *((int *)((char *)&v11 + 4));
    v38 = v0;
    v0 = v11;
    v12 = v0;
    v0 = v38;
    v11 = v0;
    v0 = *((char *)&v23 + 7);
    v39 = v0;
    v0 = *((char *)&v23 + 1);
    v25 = v0;
    v0 = v39;
    v39 = v0;
    v0 = v23;
    v24 = v0;
    v0 = v39;
    v23 = v0;
    v0 = v18;
    v40 = v0;
    v0 = *((short *)((char *)&v18 + 2));
    v18 = v0;
    v0 = v40;
    v19 = v0;
    v0 = v45;
    v1 = v23 - v26;
    v4 = v18 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v17 << ((char)v2 & 63);
    v5 = v18 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v17 >> ((char)v3 & 63);
    v2 |= v3;
    v1 += v2;
    v4 = v16 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v15 << ((char)v2 & 63);
    v5 = v16 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v15 >> ((char)v3 & 63);
    v2 |= v3;
    v5 = *((long long *)&v11) >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    *((long long *)&v3) = *((long long *)&v9) >> ((char)v3 & 63);
    v6 = *((long long *)&v11) >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    *((long long *)&v4) = *((long long *)&v9) << ((char)v4 & 63);
    *((long long *)&v3) = *((long long *)&v3) | *((long long *)&v4);
    v2 += *((long long *)&v3);
    v1 = v2 - v1;
    *(v0) = v1;
    return 0;
}
