int VM_1()
{
    int tmp_1427;  // tmp #1427
    char v0;  // [bp-0x280], Other Possible Types: unsigned int
    int tmp_1590;  // tmp #1590
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long, unsigned short
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned short, unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: char, unsigned long, unsigned short
    unsigned long long v5;  // [bp-0x258], Other Possible Types: unsigned long, char
    unsigned long long v6;  // [bp-0x250]
    unsigned long long v7;  // [bp-0x248]
    unsigned long long v8;  // [bp-0x78]
    unsigned long long v9;  // [bp-0x70], Other Possible Types: char
    char v10;  // [bp-0x6e]
    char v11;  // [bp-0x6c]
    char v12;  // [bp-0x6b]
    unsigned long v13;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x66]
    char v15;  // [bp-0x63]
    char v16;  // [bp-0x62]
    unsigned long long v17;  // [bp-0x60]
    unsigned short v18;  // [bp-0x58]
    unsigned short v19;  // [bp-0x54]
    unsigned short v20;  // [bp-0x52]
    unsigned long v21;  // [bp-0x50], Other Possible Types: unsigned int, unsigned long long
    unsigned int v22;  // [bp-0x4c]
    unsigned long long v23;  // [bp-0x48]
    char v24;  // [bp-0x40]
    char v25;  // [bp-0x3f]
    char v26;  // [bp-0x38]
    char v27;  // [bp-0x37]
    char v28;  // [bp-0x35]
    unsigned int v29;  // [bp-0x34]
    unsigned short v30;  // [bp-0x2e]
    unsigned long long *v32;  // rdi
    unsigned long long *v35;  // rsi

    v8 = (*(v32) >> 59 | *(v32) * 32) * 1259022;
    v9 = 930610079 + (*(v32) >> 59 | *(v32) * 32) * 1259022 + *(v32) * 2;
    v13 = *(v32) * (930610079 + (*(v32) >> 59 | *(v32) * 32) * 1259022 + *(v32) * 2 + 349926873);
    v17 = *(v32) - ((*(v32) >> 59 | *(v32) * 32) * 1259022 + 728274436);
    *((unsigned long long *)&v18) = *(v32) - (*(v32) - ((*(v32) >> 59 | *(v32) * 32) * 1259022 + 728274436));
    v23 = *(v32) - (*(v32) - ((*(v32) >> 59 | *(v32) * 32) * 1259022 + 728274436)) + *(v32);
    *((unsigned long long *)&v24) = 662663395 + *(v32);
    v26 = *((char *)&v9 + 2);
    v10 = *((char *)&v9 + 4);
    v11 = v26;
    tmp_1427 = *((char *)&v9 + 5);
    v0 = tmp_1427;
    v26 = v0;
    tmp_1590 = v9;
    v0 = tmp_1590;
    v12 = v0;
    v9 = v26;
    v27 = *((char *)&v13 + 5);
    v15 = *((char *)&v13 + 6);
    v16 = v27;
    v21 = (7 & 662663395 + *(v32)) * 4 | *(v32) - (*(v32) - ((*(v32) >> 59 | *(v32) * 32) * 1259022 + 728274436)) - (*(v32) * (930610079 + (*(v32) >> 59 | *(v32) * 32) * 1259022 + *(v32) * 2 + 349926873) << ((char)(1 | 7 & 930610079 + (*(v32) >> 59 | *(v32) * 32) * 1259022 + *(v32) * 2 >> 3) & 63));
    v0 = ...;
    if (v0)
    {
        v4 = v9 | v17;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v17;
        v17 = v1;
        v4 = v9 * v9;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v9;
        v9 = v1;
        v3 = 31 & *((long long *)&v18);
        v2 = v3 * 8;
        v1 = v2 | v17;
        v17 = v1;
        v3 = 63 & v9;
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
        v4 = v1 + v9;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v21;
        v21 = v1;
        v5 = v8 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        *((long long *)&v4) = *((long long *)&v24) >> ((char)v4 & 63);
        v7 = v8 >> 1;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        *((long long *)&v5) = *((long long *)&v24) << ((char)v5 & 63);
        *((long long *)&v4) = *((long long *)&v5) | *((long long *)&v4);
        v3 = 31 & *((long long *)&v4);
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
        v0 = v24;
        v28 = v0;
        v0 = (&v24)[1];
        v24 = v0;
        v0 = v28;
        v25 = v0;
        *((unsigned long long *)&v4) = *((long long *)&v24) * v21;
        v3 = 31 & *((long long *)&v4);
        v2 = v3 * 16;
        v1 = v2 | v8;
        v8 = v1;
        v2 = v1 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v9 << ((char)v1 & 63);
        v4 = v8 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v9 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v8 = v1;
        v3 = 31 & v9;
        v2 = v3 * 16;
        v1 = v2 | v9;
        v9 = v1;
        v1 = v23 + v8;
        v13 = v1;
        v29 = v21;
        v21 = *((int *)((char *)&v21 + 4));
        v22 = v29;
        v1 = (&v18)[3];
        v20 = v18;
        v18 = (&v18)[2];
        v19 = v1;
        v4 = v8 * v23;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v13;
        v13 = v1;
        v30 = v13;
        v13 = *((short *)((char *)&v13 + 2));
        v14 = v30;
        v3 = 15 & v17;
        v2 = v3 * 4;
        v1 = v2 | v9;
        v9 = v1;
        v3 = 7 & *((long long *)&v21);
        v2 = v3 * 4;
        v1 = v2 | v23;
        v23 = v1;
    }
    v2 = v9 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v8 << ((char)v1 & 63);
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v8 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v17 | v13;
    v1 = v2 + v1;
    v3 = *((long long *)&v24) >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v23 << ((char)v2 & 63);
    v5 = *((long long *)&v24) >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v23 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v4 = v21 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    *((long long *)&v3) = *((long long *)&v18) << ((char)v3 & 63);
    v6 = v21 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    *((long long *)&v4) = *((long long *)&v18) >> ((char)v4 & 63);
    *((long long *)&v3) = *((long long *)&v4) | *((long long *)&v3);
    *((unsigned long long *)&v2) = *((long long *)&v3) * v2;
    v1 = v2 + v1;
    *(v35) = v1;
    return 0;
}
