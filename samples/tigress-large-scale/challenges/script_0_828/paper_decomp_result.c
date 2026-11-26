int VM_1()
{
    int tmp_2791;  // tmp #2791
    unsigned long v0;  // [bp-0x1b0], Other Possible Types: unsigned long long, unsigned int, unsigned long long *, unsigned int *
    unsigned long long v1;  // [bp-0x1a8], Other Possible Types: unsigned long, unsigned long long *, char, unsigned short, unsigned int *
    unsigned long v2;  // [bp-0x1a0], Other Possible Types: unsigned long long, unsigned int *, unsigned long long *
    unsigned long v3;  // [bp-0x198], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x190]
    unsigned long v5;  // [bp-0x188]
    unsigned long v6;  // [bp-0x180]
    unsigned long v7;  // [bp-0xa8], Other Possible Types: unsigned long long
    unsigned long v8;  // [bp-0xa0], Other Possible Types: char, unsigned long long, unsigned short, unsigned int
    unsigned short v9;  // [bp-0x9e]
    char v10;  // [bp-0x9d]
    unsigned int v11;  // [bp-0x9c]
    char v12;  // [bp-0x9b]
    char v13;  // [bp-0x9a]
    unsigned long v14;  // [bp-0x98], Other Possible Types: unsigned int, unsigned short
    char v15;  // [bp-0x97]
    unsigned short v16;  // [bp-0x96]
    char v17;  // [bp-0x95]
    unsigned int v18;  // [bp-0x94]
    unsigned long v19;  // [bp-0x90], Other Possible Types: unsigned short, unsigned long long
    unsigned short v20;  // [bp-0x8e], Other Possible Types: char
    char v21;  // [bp-0x8d]
    char v22;  // [bp-0x8c]
    char v23;  // [bp-0x8a], Other Possible Types: unsigned short
    char v24;  // [bp-0x89]
    unsigned long long v25;  // [bp-0x88], Other Possible Types: unsigned long, unsigned short, char
    unsigned short v26;  // [bp-0x86]
    char v27;  // [bp-0x85]
    unsigned long v28;  // [bp-0x80], Other Possible Types: unsigned long long, char
    char v29;  // [bp-0x7f]
    unsigned long v30;  // [bp-0x78]
    unsigned long v31;  // [bp-0x70], Other Possible Types: char
    char v32;  // [bp-0x6c], Other Possible Types: unsigned short
    char v33;  // [bp-0x6b]
    unsigned short v34;  // [bp-0x6a]
    unsigned long long v35;  // [bp-0x68]
    unsigned int v36;  // [bp-0x52]
    unsigned short v37;  // [bp-0x4e]
    char v38;  // [bp-0x4a]
    unsigned short v39;  // [bp-0x46]
    unsigned int v40;  // [bp-0x44]
    unsigned int v41;  // [bp-0x3c]
    char v42;  // [bp-0x38]
    char v43;  // [bp-0x36]
    char v44;  // [bp-0x30]
    unsigned int v45;  // [bp-0x2c]
    char v46;  // [bp-0x28]
    unsigned long long *v48;  // rdi
    unsigned long long *v50;  // rsi

    v7 = *(v48) >> 5;
    v8 = (*(v48) >> 5 & *(v48)) * 128;
    v14 = *(v48) >> ((char)(64 - (1 | 15 & 697137322 << ((char)(1 | 15 & *(v48) >> 6) & 63) >> 1)) & 63) | *(v48) << ((char)(1 | 15 & 697137322 << ((char)(1 | 15 & *(v48) >> 6) & 63) >> 1) & 63);
    v19 = ((*(v48) >> 5 & *(v48)) * 0xf792b400 & 199324025) + (842097873 | *(v48));
    v25 = ...;
    v28 = *(v48) * (*(v48) >> 5 & *(v48)) * 128 >> ((char)(1 | 7 & 906771735 << ((char)(1 | 7 & *(v48) >> 7) & 63) >> 2) & 63);
    tmp_2791 = ...;
    v30 = ...;
    v31 = *(v48) * 0x2000000000000000 | *(v48) >> 3;
    v35 = 1;
    while (true)
    {
        v0 = v35 < 7;
        if (!v0)
            break;
        v2 = v35 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 | v0;
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = v35 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v5 = -1 + v35;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v31;
        v31 = v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 >> 3;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v25 = v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v19 >> ((char)v0 & 63);
        v6 = 1 + v35;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v19 << ((char)v2 & 63);
        v0 = v1 | v0;
        v8 = v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 * v14;
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = -1 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v1 = 15 & v8;
        v1 *= 8;
        v0 = v1 | v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = v35 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v3 = v35 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v0 = *(v1);
        v36 = v0;
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v5 = -1 + v35;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        *(v2) = v0;
        v5 = -1 + v35;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v36;
        v3 = 1 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v6 = 1 + v35;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v6 = 1 + v35;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v6 = -1 + v35;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v4 = -1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v19;
        v19 = v0;
        v0 = 1 + v35;
        v35 = v0;
    }
    v0 = v28 + v25;
    v1 = v31 + v30;
    v0 = v1 & v0;
    v1 = v8 | v7;
    v2 = v14 - v19;
    v1 = v2 | v1;
    v0 = v1 <= v0;
    if (v0)
    {
        v1 = v19 + v25;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v2 = 15 & v7;
        v2 = 1 | v2;
        v1 = v25 << ((char)v2 & 63);
        v2 = 15 & v7;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v25 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v1 = v31 - v14;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v25;
        v25 = v0;
        v0 = v19 * v0;
        v14 = v0;
    }
    else
    {
        v0 = v14 + v31;
        v31 = v0;
        v37 = *((short *)((char *)&v19 + 6));
        v23 = *((short *)((char *)&v19 + 2));
        v20 = v19;
        v19 = v37;
        v0 = v8 + v25;
        v14 = v0;
        v1 = v31 + v19;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v31;
        v31 = v0;
        v1 = *((short *)((char *)&v8 + 2));
        v9 = v8;
        v8 = v1;
        v1 = v30 & v14;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v19;
        v19 = v0;
        v1 = 31 & v28;
        v1 *= 8;
        v0 = v1 | v28;
        v28 = v0;
        v38 = *((char *)&v8 + 5);
        v12 = *((char *)&v8 + 6);
        v13 = v38;
        v1 = v13;
        v13 = v8;
        v8 = v1;
        v1 = *((char *)&v31 + 4);
        v32 = v31;
        v31 = v1;
        v0 = v31 * v8;
        v7 = v0;
        v1 = *((short *)((char *)&v19 + 2));
        v20 = v19;
        v19 = v1;
        v1 = 63 & v31;
        v1 *= 16;
        v0 = v1 | v19;
        v19 = v0;
        v1 = v25 + v31;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v28;
        v28 = v0;
        v1 = 7 & v14;
        v1 *= 4;
        v0 = v1 | v8;
        v8 = v0;
        v39 = *((short *)((char *)&v31 + 6));
        v34 = *((short *)((char *)&v31 + 4));
        v32 = v39;
        v40 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v11 = v40;
        v1 = 31 & v31;
        v1 *= 16;
        v0 = v1 | v19;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | v28;
        v28 = v0;
        v0 = v7 * v14;
        v19 = v0;
        v1 = 7 & v30;
        v1 *= 4;
        v0 = v1 | v25;
        v25 = v0;
    }
    v1 = v19 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v14 << ((char)v1 & 63);
    v1 = v19 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v14 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v8 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v7 >> ((char)v1 & 63);
    v3 = v8 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v7 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 ^= v1;
    v1 = v25 - v28;
    v3 = v30 * v31;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v3 = v30 * v31;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v25 - v28;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 != v1;
    if (!v0)
    {
        v1 = 31 & v14;
        v1 *= 16;
        v0 = v1 | v7;
        v7 = v0;
        v1 = *((short *)((char *)&v14 + 2));
        v16 = v14;
        v14 = v1;
        v44 = *((char *)&v19 + 7);
        v24 = *((char *)&v19 + 3);
        v21 = v44;
        v1 = *((char *)&v28 + 1);
        v29 = v28;
        v28 = v1;
        v45 = *((int *)&v14);
        v14 = *((int *)((char *)&v14 + 4));
        v18 = v45;
        v0 = v18;
        v18 = v14;
        v14 = v0;
        v46 = *((char *)&v19 + 6);
        v23 = v24;
        v24 = v46;
        v46 = *((char *)&v19 + 4);
        v22 = *((char *)&v19 + 2);
        v20 = v46;
        v1 = 15 & v28;
        v1 *= 4;
        v0 = v1 | v7;
        v7 = v0;
        v1 = 15 & v28;
        v1 *= 4;
        v0 = v1 | v28;
        v28 = v0;
        v0 = v19 - v30;
        v25 = v0;
        v0 = v8 + v7;
        v7 = v0;
        v1 = *((short *)((char *)&v25 + 2));
        v26 = v25;
        v25 = v1;
        v8 = *((char *)&v8 + 2);
        v0 *= v19;
        v31 = v0;
        v0 = v31 + v28;
        v28 = v0;
        v1 = 63 & v0;
        v1 *= 16;
        v0 = v1 | v25;
        v25 = v0;
        v28 = *((char *)&v28 + 4);
    }
    else
    {
        v1 = *((char *)&v8 + 3);
        v10 = v8;
        v8 = v1;
        v1 = 31 & v28;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v1 = *((char *)&v31 + 5);
        v33 = v31;
        v31 = v1;
        v41 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v18 = v41;
        v42 = v8;
        v8 = *((char *)&v8 + 3);
        v10 = v42;
        v1 = *((char *)&v25 + 3);
        v27 = v25;
        v25 = v1;
        v0 = v30 | v7;
        v19 = v0;
        v1 = v28 >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v31 << ((char)v1 & 63);
        v1 = 15 & v19;
        v1 *= 4;
        v0 = v1 | v0;
        v28 = v0;
        v2 = v8 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v30 << ((char)v2 & 63);
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v25;
        v43 = *((char *)&v14 + 3);
        v17 = *((char *)&v14 + 1);
        v15 = v43;
        v1 = *((long long *)&v14) >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v7 >> ((char)v1 & 63);
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v25 = v0;
    }
    v0 = v8 + v7;
    v1 = 7 & v19;
    v1 = 1 | v1;
    v1 = *((long long *)&v14) >> ((char)v1 & 63);
    v0 = v1 + v0;
    v2 = v25 * v28;
    v3 = v30 - v31;
    v2 = v3 | v2;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = v25 * v28;
    v3 = v30 - v31;
    v2 = v3 | v2;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v8 + v7;
    v3 = 7 & v19;
    v3 = 1 | v3;
    v3 = *((long long *)&v14) >> ((char)v3 & 63);
    v2 = v3 + v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v50) = v0;
    return 0;
}
