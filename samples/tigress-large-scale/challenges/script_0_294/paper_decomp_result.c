int VM_1()
{
    unsigned short v0;  // [bp-0x1a0], Other Possible Types: unsigned long long *, unsigned short *, unsigned long, unsigned int, unsigned int *
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *, unsigned short *, unsigned int, unsigned int *
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long *, unsigned short *, unsigned int *
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v4;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x170], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x168], Other Possible Types: unsigned long long
    unsigned long v8;  // [bp-0x160]
    unsigned long v9;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned short
    unsigned long long v10;  // [bp-0x90], Other Possible Types: unsigned long
    char v11;  // [bp-0x8e]
    char v12;  // [bp-0x8c]
    char v13;  // [bp-0x89]
    unsigned long v14;  // [bp-0x88], Other Possible Types: char
    char v15;  // [bp-0x83]
    unsigned long v16;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short
    char v17;  // [bp-0x7d]
    unsigned short v18;  // [bp-0x7c], Other Possible Types: char
    unsigned long long v19;  // [bp-0x78], Other Possible Types: unsigned int, unsigned long
    unsigned int v20;  // [bp-0x74]
    unsigned long v21;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x6e]
    unsigned short v23;  // [bp-0x6c]
    unsigned long v24;  // [bp-0x68], Other Possible Types: char, unsigned long long
    unsigned long v25;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int
    char v26;  // [bp-0x5e]
    unsigned int v27;  // [bp-0x5c], Other Possible Types: char
    char v28;  // [bp-0x5a]
    char v29;  // [bp-0x59]
    unsigned long long v30;  // [bp-0x58]
    unsigned short v31;  // [bp-0x4e]
    unsigned short v32;  // [bp-0x4c]
    unsigned int v33;  // [bp-0x48]
    char v34;  // [bp-0x3a]
    unsigned int v35;  // [bp-0x32]
    unsigned int v36;  // [bp-0x22]
    char v37;  // [bp-0x1e]
    unsigned short v38;  // [bp-0x1c]
    char v39;  // [bp-0x1a]
    unsigned long long *v41;  // rdi
    unsigned long long *v42;  // rsi

    v9 = 32134659424 + *(v41);
    v10 = *(v41) >> ((char)(1 | 7 & 32134659424 + *(v41) >> 3) & 63);
    v14 = __ROL__(*(v41) >> ((char)(1 | 7 & 32134659424 + *(v41) >> 3) & 63), 51) | *(v41);
    v16 = *(v41) * 166675127 * 597021115 * (*(v41) >> ((char)(1 | 7 & 32134659424 + *(v41) >> 3) & 63));
    v19 = ...;
    v21 = ...;
    v24 = *(v41) - *(v41) * 166675127 * 597021115 * (*(v41) >> ((char)(1 | 7 & 32134659424 + *(v41) >> 3) & 63));
    v25 = ...;
    v30 = 1;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v2 = v30 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v6 = 2 + v30;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v5 = 2 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v7 = 2 + v30;
        v6 = v7 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v6 = 2 + v30;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v4 = -1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v5 = v19 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v7 = v30 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v30 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v6 = -1 + v30;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 1;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v5 = -1 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        *(v0) = v1;
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v1 = 15 & v25;
        v1 = 1 | v1;
        v4 = v30 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v2 = 15 & v25;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v5 = v30 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = -1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v31 = v0;
        v4 = -1 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v0 = *(v1);
        v5 = -1 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v0;
        v5 = -1 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        *(v2) = v31;
        v2 = v30 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v3 = v30 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v7 = -1 + v30;
        v6 = v7 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 2 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        v0 = *(v0);
        v32 = v0;
        v4 = 2 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v0 = *(v1);
        v5 = 2 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        *(v1) = v0;
        v5 = 2 + v30;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        *(v2) = v32;
        v4 = v30 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v33 = v1;
        v3 = v30 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v4 = v30 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v30 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        *(v1) = v33;
        v6 = v30 * 8;
        v5 = v6;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v8 = 2 + v30;
        v7 = v8 * 8;
        v6 = v7;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 * v4;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v24;
        v24 = v1;
        v3 = 2 + v30;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v9;
        v4 = 2 + v30;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v3 = 7 & v14;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v30;
        v30 = v1;
    }
    v1 = 15 & v21;
    v1 = 1 | v1;
    v1 = v14 << ((char)v1 & 63);
    v2 = 15 & v21;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v14 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v9 = v1;
    v3 = 31 & v25;
    v2 = v3 * 8;
    v1 = v2 | v10;
    v10 = v1;
    v34 = *((char *)&v16 + 3);
    v17 = *((char *)&v16 + 4);
    v18 = v34;
    v1 = v19 * v14;
    v21 = v1;
    v5 = v25 >> 2;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v4 = v25 << ((char)v4 & 63);
    v3 = 15 & v4;
    v2 = v3 * 4;
    v1 = v2 | v16;
    v16 = v1;
    v0 = v21 ^ v19;
    v1 = v24 - v25;
    v0 = v1 | v0;
    v1 = v10 + v9;
    v2 = v16 | v14;
    v1 = v2 | v1;
    v0 = v1 != v0;
    if (v0)
    {
        v4 = v16 | v10;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v16;
        v4 = v14 - v9;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v16 = v1;
        v1 = v19 + v21;
        v10 = v1;
        v0 = *((short *)((char *)&v16 + 4));
        v18 = v16;
        v16 = v0;
        v28 = 0;
        v29 = 0;
        v1 = v9 + v16;
        v14 = v1;
        v4 = 15 & v10;
        v4 = 1 | v4;
        v4 = v25 >> ((char)v4 & 63);
        v5 = 15 & v10;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v5 = v25 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v25;
        v25 = v1;
        v3 = 15 & v24;
        v2 = v3 * 8;
        v1 = v2 | v19;
        v19 = v1;
        v1 = 15 & v21;
        v1 = 1 | v1;
        v1 = v25 >> ((char)v1 & 63);
        v2 = 15 & v21;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v25 << ((char)v2 & 63);
        v1 = v2 | v1;
        v10 = v1;
        v4 = v21 + v14;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v3 = 7 & v21;
        v2 = v3 * 4;
        v1 = v2 | v25;
        v25 = v1;
        v35 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v20 = v35;
        v1 = v25;
        v27 = 0;
        v25 = v1;
        v27 = *((char *)&v25 + 2);
        v26 = 0;
        v28 = v27;
        v27 = 0;
        v4 = v21 + v9;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v9;
        v9 = v1;
        v3 = 63 & v10;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v4 = v1 ^ v14;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v25);
        v25 = v1;
        v3 = 31 & v14;
        v2 = v3 * 16;
        v1 = v2 | v9;
        v9 = v1;
        v1 = v14 + v25;
        v10 = v1;
        v2 = *((long long *)&v19) >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v21 >> ((char)v1 & 63);
        v3 = *((long long *)&v19) >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v21 << ((char)v2 & 63);
        v1 = v2 | v1;
        v16 = v1;
        v2 = v1 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = *((long long *)&v19) >> ((char)v1 & 63);
        v3 = v16 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = *((long long *)&v19) << ((char)v2 & 63);
        v1 = v2 | v1;
        v21 = v1;
        v4 = *((long long *)&v19) - v14;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v19);
        v19 = v1;
        v0 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v0;
        v2 = v16 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v21 << ((char)v1 & 63);
        v3 = v16 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v21 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v16 = v1;
        v3 = 7 & v9;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
    }
    else
    {
        v4 = v25 | v10;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v24;
        v24 = v1;
        v3 = 15 & v19;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v4 = v25 + v19;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v14 = v1;
        v1 = v16 + v19;
        v21 = v1;
        v1 = v19 * v14;
        v4 = v24 - v9;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v19 = v1;
        v4 = v21 | v14;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v10 = v1;
        v36 = v25;
        v25 = 0;
        v27 = v36;
        v37 = v14;
        v14 = *((char *)&v14 + 5);
        v15 = v37;
        v38 = v21;
        v21 = *((short *)((char *)&v21 + 4));
        v23 = v38;
        v39 = *((char *)&v10 + 4);
        v12 = *((char *)&v10 + 2);
        v11 = v39;
        v39 = *((char *)&v10 + 7);
        v13 = v12;
        v12 = v39;
        v1 = v10 * v14;
        v10 = v1;
        v1 = v21 + v1;
        v16 = v1;
        v5 = v19 >> 2;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v10 << ((char)v4 & 63);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v24;
        v24 = v1;
        v9 = *((short *)((char *)&v9 + 6));
        v4 = v21 * v21;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v21;
        v21 = v1;
        v24 = *((char *)&v24 + 7);
        v3 = 7 & v19;
        v2 = v3 * 4;
        v1 = v2 | v16;
        v16 = v1;
    }
    v1 = v10 & v9;
    v3 = v16 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v14 << ((char)v2 & 63);
    v4 = v16 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v14 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v2 = v25 + v24;
    v3 = v19 - v21;
    v2 = v3 * v2;
    v1 = v2 | v1;
    *(v42) = v1;
    return 0;
}
