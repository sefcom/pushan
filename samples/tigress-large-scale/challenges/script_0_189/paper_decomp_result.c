int VM_1()
{
    unsigned long v0;  // [bp-0x1a0], Other Possible Types: unsigned long long *, unsigned int, unsigned int *, unsigned long long, char, char *
    unsigned long v1;  // [bp-0x198], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *, char *, unsigned short
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x180], Other Possible Types: unsigned long long, void*
    unsigned long v5;  // [bp-0x178], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0x98], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v8;  // [bp-0x8e]
    char v9;  // [bp-0x8d]
    unsigned int v10;  // [bp-0x8c], Other Possible Types: char
    unsigned long v11;  // [bp-0x88], Other Possible Types: unsigned long long
    unsigned long v12;  // [bp-0x80], Other Possible Types: unsigned short, unsigned long long, unsigned int
    char v13;  // [bp-0x7e], Other Possible Types: unsigned short
    unsigned int v14;  // [bp-0x7c]
    unsigned short v15;  // [bp-0x7a], Other Possible Types: char
    unsigned long v16;  // [bp-0x78]
    char v17;  // [bp-0x76]
    char v18;  // [bp-0x75]
    char v19;  // [bp-0x74]
    char v20;  // [bp-0x71]
    unsigned long long v21;  // [bp-0x70], Other Possible Types: unsigned short, unsigned long
    unsigned short v22;  // [bp-0x6e]
    unsigned short v23;  // [bp-0x6c]
    unsigned short v24;  // [bp-0x6a]
    unsigned long v25;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned long v26;  // [bp-0x60], Other Possible Types: unsigned long long
    char v27;  // [bp-0x5e]
    char v28;  // [bp-0x59]
    void* v29;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned int v30;  // [bp-0x4c]
    char v31;  // [bp-0x44]
    unsigned int v32;  // [bp-0x40]
    unsigned int v33;  // [bp-0x38]
    unsigned short v34;  // [bp-0x34]
    char v35;  // [bp-0x32]
    unsigned int v36;  // [bp-0x2e]
    unsigned short v37;  // [bp-0x2a]
    unsigned short v38;  // [bp-0x22]
    unsigned int v39;  // [bp-0x20]
    char v40;  // [bp-0x14]
    char v41;  // [bp-0x13]
    char v42;  // [bp-0x12]
    unsigned long long *v44;  // rdi
    unsigned long long *v45;  // rsi

    v6 = (*(v44) >> 61 | *(v44) * 8) >> 63 | (*(v44) >> 61 | *(v44) * 8) * 2;
    v7 = *(v44) * (643219760 ^ ((*(v44) >> 61 | *(v44) * 8) >> 63 | (*(v44) >> 61 | *(v44) * 8) * 2));
    v11 = 143196926200693432 & *(v44);
    v12 = ...;
    v16 = *(v44) * (((*(v44) >> 61 | *(v44) * 8) >> 63 | (*(v44) >> 61 | *(v44) * 8) * 2) << ((char)(1 | 7 & *(v44) * (643219760 ^ ((*(v44) >> 61 | *(v44) * 8) >> 63 | (*(v44) >> 61 | *(v44) * 8) * 2)) >> 1) & 63));
    v21 = 87079834 | *(v44);
    v25 = ...;
    v26 = ...;
    v29 = 1;
    while (true)
    {
        v0 = v29 < 7;
        if (!v0)
            break;
        v4 = 1 + v29;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 & v16;
        v21 = v1;
        v5 = 1 + v29;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v26;
        v26 = v1;
        v3 = -1 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 = v16 | v1;
        v12 = v1;
        v2 = -1 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = -1 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v5 = 1 + v29;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = -1 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v4 = 1 + v29;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = *((short *)((char *)&v7 + 2));
        v8 = v7;
        v7 = v1;
        v1 = v29 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v30 = v0;
        v1 = v29 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = v29 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v29 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v30;
        v2 = -1 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = -1 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = 7 & v26;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v29;
        v29 = v1;
    }
    v29 = 0;
    while (true)
    {
        v0 = v29 < 6;
        if (!v0)
            break;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 = v16 | v1;
        *(v0) = v1;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v4 = v29 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 31 & v26;
        v2 = v3 * 8;
        v1 = v2 | v11;
        v11 = v1;
        v1 = v29 * 8;
        v0 = v1 + (char *)&v6;
        v2 = 7 & v11;
        v2 = 1 | v2;
        v1 = v11 >> ((char)v2 & 63);
        *(v0) = v1;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v31 = v0;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 5 + v0;
        v0 = *(v0);
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 5 + v1;
        *(v1) = v31;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v31 = v0;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 2 + v0;
        v0 = *(v0);
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 2 + v1;
        *(v1) = v31;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = v26 & v11;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v29 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v7;
        v7 = v1;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v32 = v0;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v32;
        v2 = v29 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 * v1;
        v26 = v1;
        v2 = v29 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v2 >>= 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v2 >>= 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v4 = v29 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 = v2 | v1;
        v12 = v1;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v4 = 2 + v29;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 * v1;
        v16 = v1;
        v1 = v29 * 8;
        v0 = v1 + (char *)&v6;
        v1 = v16 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v4 = 2 + v29;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v4 = 2 + v29;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v3 = v16 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 >>= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = 2 + v29;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v11;
        v11 = v1;
        v1 = v29 * 8;
        v0 = v1 + (char *)&v6;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = 2 + v29;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
        v1 = v29 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v33 = v0;
        v1 = v29 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v29 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v29 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v33;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v2 = 15 & v7;
        v2 = 1 | v2;
        v1 = v26 >> ((char)v2 & 63);
        v2 = 15 & v7;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v26 << ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 2 + v29;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v6;
        v3 = 2 + v29;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v5 = 2 + v29;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v34 = v12;
        v12 = *((short *)((char *)&v12 + 2));
        v13 = v34;
        v1 = 1 + v29;
        v29 = v1;
    }
    v0 = v12 >> 2;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v11 << ((char)v0 & 63);
    v2 = v12 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = v11 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v7 + v6;
    v0 += v1;
    v1 = v16 - v21;
    v2 = v25 * v26;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v2 = v25 * v26;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v16 - v21;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = v11 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v16 << ((char)v3 & 63);
        v5 = v11 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v16 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v21;
        v21 = v1;
        v35 = *((char *)&v16 + 4);
        v19 = *((char *)&v16 + 7);
        v20 = v35;
        v35 = *((char *)&v16 + 3);
        v18 = *((char *)&v16 + 2);
        v17 = v35;
        v1 = v16 - v1;
        v6 = v1;
        v2 = v25 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v11 >> ((char)v2 & 63);
        v2 = v25 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v11 << ((char)v2 & 63);
        v1 = v2 | v1;
        v7 = v1;
        v36 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v14 = v36;
        v1 = v6 | v16;
        v26 = v1;
    }
    v1 = v26 >> 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 = v25 >> ((char)v1 & 63);
    v0 >>= 3;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v2 = v21 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v16 >> ((char)v2 & 63);
    v0 = v1 << ((char)v0 & 63);
    v2 = v21 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v16 >> ((char)v2 & 63);
    v3 = v26 >> 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v25 >> ((char)v3 & 63);
    v2 >>= 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v2 = v12 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v11 >> ((char)v2 & 63);
    v2 = v12 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v11 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v7 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v6 << ((char)v2 & 63);
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = 7 & v16;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v1 = *((short *)((char *)&v21 + 2));
        v37 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v1;
        v3 = 15 & v21;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v12 = v1;
        v1 = v21 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v7 << ((char)v1 & 63);
        v25 = v1;
        v3 = v11 >> 1;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v16 << ((char)v3 & 63);
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v26;
        v26 = v1;
        v3 = 31 & v16;
        v2 = v3 * 16;
        v1 = v2 | v7;
        v7 = v1;
        v1 = *((short *)((char *)&v12 + 6));
        v15 = v12;
        v12 = v1;
        v21 = *((short *)((char *)&v21 + 4));
        v23 = v37;
        v1 = v22;
        v22 = v21;
        v21 = v1;
        v3 = v7 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v16 << ((char)v3 & 63);
        v5 = v7 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v16 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v6 = v1;
        v3 = 31 & v7;
        v2 = v3 * 16;
        v1 = v2 | v26;
        v26 = v1;
        v4 = v25 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = v21 >> ((char)v4 & 63);
        v4 = v25 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v21 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v25;
        v25 = v1;
        v38 = v22;
        v22 = *((short *)((char *)&v21 + 6));
        v24 = v38;
        v3 = v26 ^ *((long long *)&v21);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v21);
        v21 = v1;
        v3 = v12 & v16;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v25;
        v25 = v1;
        v3 = v12 | v21;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v6 = v1;
        v1 = v12 + v1;
        v12 = v1;
    }
    else
    {
        v2 = 15 & v26;
        v2 = 1 | v2;
        v1 = v7 >> ((char)v2 & 63);
        v2 = 15 & v26;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v7 << ((char)v2 & 63);
        v1 = v2 | v1;
        v21 = v1;
        v39 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v10 = v7;
        v7 = v39;
        v40 = *((char *)&v26 + 7);
        v28 = *((char *)&v26 + 2);
        v27 = v40;
        v41 = *((char *)&v7 + 3);
        v9 = v10;
        v10 = v41;
        v3 = 31 & v11;
        v2 = v3 * 16;
        v1 = v2 | v26;
        v26 = v1;
        v42 = *((char *)&v12 + 6);
        v15 = *((char *)&v12 + 2);
        v13 = v42;
        v3 = v11 + v16;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v21;
        v21 = v1;
        v3 = v16 | v11;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v7);
        v7 = v1;
        v3 = v6 + v21;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v11;
        v11 = v1;
    }
    v1 = v21 | v16;
    v2 = v26 + v25;
    v1 = v2 & v1;
    v2 = v7 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v6 << ((char)v2 & 63);
    v4 = v7 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v6 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v3 = v11 * v12;
    v2 = v3 ^ v2;
    v1 += v2;
    *(v45) = v1;
    return 0;
}
