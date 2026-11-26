int VM_1()
{
    unsigned long v0;  // [bp-0x2c0], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *, unsigned int, char *, void*
    unsigned long v1;  // [bp-0x2b8], Other Possible Types: unsigned long long, unsigned long long *, unsigned short, char, unsigned short *, char *, unsigned int, void*
    unsigned long v2;  // [bp-0x2b0], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned short *
    unsigned long v3;  // [bp-0x2a8], Other Possible Types: void*, unsigned long long *, unsigned long long
    unsigned long v4;  // [bp-0x2a0], Other Possible Types: void*, unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x298], Other Possible Types: void*, unsigned long long
    unsigned long v6;  // [bp-0x290], Other Possible Types: unsigned long long, void*
    unsigned long v7;  // [bp-0x288]
    unsigned long v8;  // [bp-0xb8], Other Possible Types: unsigned int, char
    unsigned int v9;  // [bp-0xb4]
    char v10;  // [bp-0xb2]
    unsigned long v11;  // [bp-0xb0], Other Possible Types: unsigned int
    unsigned int v12;  // [bp-0xac]
    char v13;  // [bp-0xaa]
    char v14;  // [bp-0xa9]
    unsigned long v15;  // [bp-0xa8], Other Possible Types: unsigned int, unsigned short
    unsigned short v16;  // [bp-0xa6]
    unsigned short v17;  // [bp-0xa4], Other Possible Types: unsigned int
    unsigned long v18;  // [bp-0xa0]
    char v19;  // [bp-0x9d]
    char v20;  // [bp-0x9b]
    unsigned long v21;  // [bp-0x98], Other Possible Types: unsigned int, char, unsigned long long, unsigned short
    char v22;  // [bp-0x96]
    unsigned short v23;  // [bp-0x94]
    unsigned long v24;  // [bp-0x90], Other Possible Types: char
    char v25;  // [bp-0x8f]
    char v26;  // [bp-0x8e]
    char v27;  // [bp-0x8b]
    unsigned long v28;  // [bp-0x88], Other Possible Types: unsigned int
    unsigned int v29;  // [bp-0x84]
    unsigned long long v30;  // [bp-0x80]
    unsigned int v31;  // [bp-0x64]
    char v32;  // [bp-0x60]
    void* v33;  // [bp-0x52], Other Possible Types: unsigned long long
    char v34;  // [bp-0x4a]
    unsigned short v35;  // [bp-0x48]
    char v36;  // [bp-0x46]
    char v37;  // [bp-0x45]
    unsigned short v38;  // [bp-0x44]
    unsigned short v39;  // [bp-0x42]
    char v40;  // [bp-0x40]
    char v41;  // [bp-0x3f]
    unsigned int v42;  // [bp-0x3c]
    char v43;  // [bp-0x38]
    unsigned long long *v45;  // rdi
    unsigned long long *v46;  // rsi

    v8 = (*(v45) >> 7) * -710762995;
    v11 = *(v45) * (*(v45) >> 7) * -710762995;
    v15 = *(v45) * (*(v45) >> 7) * -710762995 | *(v45);
    v18 = *(v45) * 8 * (*(v45) * (*(v45) >> 7) * -710762995 << ((char)(1 | 7 & (*(v45) * (*(v45) >> 7) * -710762995 | *(v45)) >> 1) & 63) | (*(v45) >> 7) * -710762995);
    v21 = (*(v45) << ((char)(64 - (1 | 15 & (*(v45) * (*(v45) >> 7) * -710762995 | *(v45)))) & 63) | *(v45) >> ((char)(1 | 15 & (*(v45) * (*(v45) >> 7) * -710762995 | *(v45))) & 63)) >> ((char)(64 - (1 | 15 & 299732165 * (*(v45) * (*(v45) >> 7) * -710762995 & 164016855) >> 4)) & 63) | (*(v45) << ((char)(64 - (1 | 15 & (*(v45) * (*(v45) >> 7) * -710762995 | *(v45)))) & 63) | *(v45) >> ((char)(1 | 15 & (*(v45) * (*(v45) >> 7) * -710762995 | *(v45))) & 63)) << ((char)(1 | 15 & 299732165 * (*(v45) * (*(v45) >> 7) * -710762995 & 164016855) >> 4) & 63);
    v24 = 84442597 + *(v45);
    v30 = *(v45) * 8 * (*(v45) * (*(v45) >> 7) * -710762995 << ((char)(1 | 7 & (*(v45) * (*(v45) >> 7) * -710762995 | *(v45)) >> 1) & 63) | (*(v45) >> 7) * -710762995) - 18637668 + *(v45) * 488979736;
    v0 = ...;
    if (!v0)
    {
        v1 = v21 >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v18 >> ((char)v0 & 63);
        v2 = v21 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v18 << ((char)v1 & 63);
        v0 = v1 | v0;
        v28 = v0;
        v4 = v15 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v24 >> ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v21;
        v21 = v0;
    }
    else
    {
        v1 = *((short *)((char *)&v15 + 4));
        v17 = v15;
        v15 = *((short *)((char *)&v15 + 2));
        v16 = v1;
        v0 = v8 * v15;
        v28 = v0;
        v3 = v30 - v15;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v1 = *((int *)((char *)&v15 + 4));
        v17 = *((int *)&v15);
        v15 = v1;
        v17 = *((short *)((char *)&v15 + 2));
        v3 = v21 | v30;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v24;
        v24 = v0;
    }
    v2 = v18 ^ v15;
    v1 = v2 >> 4;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v2 = v11 >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v8 << ((char)v1 & 63);
    v0 = v1 >> ((char)v0 & 63);
    v1 = v24 & v21;
    v2 = v30 ^ v28;
    v1 = v2 + v1;
    v0 = v0 != v1;
    if (v0)
    {
        v1 = *((short *)((char *)&v21 + 4));
        v23 = v21;
        v21 = v1;
        v2 = 63 & v18;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v1 = *((int *)((char *)&v28 + 4));
        v29 = v28;
        v28 = v1;
        v2 = 15 & v15;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v30 = v0;
        v0 = v11 | v0;
        v15 = v0;
        v2 = 15 & v30;
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v1 = v21;
        v21 = v1;
        v2 = 7 & v0;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v18 = v0;
    }
    v0 = v8 * v11;
    v1 = v18 | v15;
    v0 = v1 + v0;
    v4 = v30 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v28 << ((char)v3 & 63);
    v5 = v30 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v28 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v24 & v21;
    v1 = v2 << ((char)v1 & 63);
    v5 = v30 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v28 << ((char)v4 & 63);
    v6 = v30 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v28 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v24 & v21;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v4 = v24 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v24 << ((char)v3 & 63);
        v5 = v24 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v24 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v28;
        v28 = v0;
        v31 = *((int *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v31;
    }
    v32 = *((char *)&v8 + 6);
    v10 = v8;
    v8 = v32;
    v1 = *((int *)((char *)&v11 + 4));
    v12 = v11;
    v11 = v1;
    v1 = *((char *)&v21 + 2);
    v22 = v21;
    v21 = v1;
    v33 = 1;
    while (true)
    {
        v0 = v33 < 7;
        if (!v0)
            break;
        v5 = 1 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 3 + v2;
        v1 = *(v1);
        v34 = v1;
        v4 = 1 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 3 + v1;
        v5 = 1 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 1 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 6 + v1;
        *(v0) = v34;
        v5 = -1 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = *(v2);
        v35 = v1;
        v4 = -1 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = v1;
        v5 = -1 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = -1 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 4 + v1;
        *(v0) = v35;
        v36 = *((char *)&v18 + 3);
        v19 = *((char *)&v18 + 5);
        v20 = v36;
        v2 = v33 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v4 = 1 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v1 = *(v1);
        v0 = v1 | v0;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v5 = v33 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v0 = 1 + v33;
        v33 = v0;
    }
    v33 = 0;
    while (true)
    {
        v0 = v33 < 6;
        if (!v0)
            break;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v0 = v18 + -0x1 * v0;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v2 = 7 & v15;
        v1 = v2 * 4;
        v0 = v1 | v24;
        v24 = v0;
        v1 = *((char *)&v24 + 5);
        v27 = v24;
        v24 = v1;
        v37 = *((char *)&v24 + 2);
        v26 = *((char *)&v24 + 1);
        v25 = v37;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v1 = *(v1);
        v0 = 7 & v1;
        v0 = 1 | v0;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v6 = 2 + v33;
        v5 = v6 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v28;
        v28 = v0;
        v4 = v33 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v2 = *(v2);
        v1 = v2 >> 4;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v3 = v18 | v24;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v30 = v0;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v5 = v33 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v7 = 2 + v33;
        v6 = v7 * 8;
        v5 = v6;
        v4 = &(&v8)[(int)v5];
        v4 = *(v4);
        v3 = v4 + v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v4 = v33 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 6 + v2;
        v1 = *(v1);
        v38 = v1;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 6 + v1;
        v4 = v33 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 2 + v1;
        *(v0) = v38;
        v4 = v33 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 2 + v2;
        v1 = *(v1);
        v38 = v1;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 2 + v1;
        v4 = v33 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 4 + v1;
        *(v0) = v38;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v6 = 2 + v33;
        v5 = v6 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v6 = v33 * 8;
        v5 = v6;
        v4 = &(&v8)[(int)v5];
        v4 = *(v4);
        v3 = v4 + v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v7 = 2 + v33;
        v6 = v7 * 8;
        v5 = v6;
        v4 = &(&v8)[(int)v5];
        v4 = *(v4);
        v3 = v4 + v28;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v7 = 2 + v33;
        v6 = v7 * 8;
        v5 = v6;
        v4 = &(&v8)[(int)v5];
        v4 = *(v4);
        v3 = v30 ^ v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v21;
        v21 = v0;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v5 = v33 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v4 = v33 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v2 = *(v2);
        v1 = v2 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v5 = v33 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v2 = v3 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v5 = 2 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v5 = v33 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v2 = 7 & v15;
        v1 = v2 * 4;
        v0 = v1 | v21;
        v21 = v0;
        v2 = v33 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v5 = v33 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v3 = v24 * v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v5 = 2 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = *(v2);
        v39 = v1;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = v1;
        v5 = 2 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 2 + v1;
        *(v0) = v39;
        v5 = 2 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 2 + v2;
        v1 = *(v1);
        v40 = v1;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 2 + v1;
        v5 = 2 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 1 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 1 + v1;
        *(v0) = v40;
        v2 = v33 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v1 = *(v1);
        v0 = v1 - v0;
        *((unsigned long *)&v11) = v0;
        v0 = 2 + v33;
        v33 = v0;
    }
    v0 = v15 - v8;
    v18 = v0;
    v41 = *((char *)&(&v11)[1] + 2);
    v13 = *((char *)&(&v11)[1] + 3);
    v14 = v41;
    v42 = v15;
    v15 = *((int *)((char *)&v15 + 4));
    v17 = v42;
    v33 = 0;
    while (true)
    {
        v0 = v33 < 6;
        if (!v0)
            break;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = v2;
        v0 = &(&v8)[(int)v1];
        v0 = *(v0);
        v0 = v18 * v0;
        v3 = v33 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        *(v1) = v0;
        v5 = v33 * 8;
        v4 = v5;
        v3 = &(&v8)[(int)v4];
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v5 = 2 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 7 + v2;
        v1 = *(v1);
        v43 = v1;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 7 + v1;
        v5 = 2 + v33;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v8)[(int)v3];
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v8)[(int)v2];
        v0 = 5 + v1;
        *(v0) = v43;
        v0 = 2 + v33;
        v33 = v0;
    }
    v1 = *((long long *)&v11) >> 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v8 << ((char)v0 & 63);
    v2 = *((long long *)&v11) >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v8 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = *((long long *)&v15) - v18;
    v0 = v1 | v0;
    v2 = v28 - v30;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v3 = v24 >> 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v21 << ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v3 = v28 - v30;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v4 = v24 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v21 << ((char)v3 & 63);
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    *(v46) = v0;
    return 0;
}
