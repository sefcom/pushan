extern void g_41b020;

int VM_1()
{
    unsigned short v0;  // [bp-0xaf40], Other Possible Types: unsigned int, unsigned short *, unsigned long long *, unsigned long, char *, unsigned int *, void*
    unsigned long v1;  // [bp-0xaf38], Other Possible Types: unsigned long long, void*, unsigned short *, unsigned long long *, unsigned int, char *, unsigned int *, char, unsigned short
    unsigned long v2;  // [bp-0xaf30], Other Possible Types: unsigned long long, void*, unsigned int *, unsigned short *, unsigned long long *, unsigned int
    unsigned long v3;  // [bp-0xaf28], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned short
    unsigned long v4;  // [bp-0xaf20], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0xaf18], Other Possible Types: unsigned long long *, unsigned long long, void*
    unsigned long v6;  // [bp-0xaf10], Other Possible Types: void*, unsigned long long
    unsigned long v7;  // [bp-0xaf08], Other Possible Types: void*, unsigned long long *
    void* v8;  // [bp-0xaf00]
    char v9;  // [bp-0xae48]
    unsigned long long v10;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned int, char
    char v11;  // [bp-0xa5]
    unsigned int v12;  // [bp-0xa4]
    char v13;  // [bp-0xa3]
    unsigned long v14;  // [bp-0xa0]
    char v15;  // [bp-0x9f]
    char v16;  // [bp-0x9c]
    char v17;  // [bp-0x9b]
    char v18;  // [bp-0x9a]
    unsigned long long v19;  // [bp-0x98]
    unsigned short v20;  // [bp-0x90], Other Possible Types: unsigned long long
    unsigned short v21;  // [bp-0x8c]
    unsigned short v22;  // [bp-0x8a]
    unsigned long long v23;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned long v24;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    unsigned int v25;  // [bp-0x7c]
    unsigned int v26;  // [bp-0x78], Other Possible Types: unsigned long long
    char v27;  // [bp-0x75]
    unsigned short v28;  // [bp-0x74], Other Possible Types: unsigned int
    char v29;  // [bp-0x73]
    unsigned short v30;  // [bp-0x72]
    unsigned long v31;  // [bp-0x70]
    char v32;  // [bp-0x6e]
    unsigned short v33;  // [bp-0x6c]
    unsigned short v34;  // [bp-0x6a], Other Possible Types: char
    unsigned short v35;  // [bp-0x68]
    char v36;  // [bp-0x5f]
    unsigned short v37;  // [bp-0x5c]
    unsigned short v38;  // [bp-0x5a]
    unsigned int v39;  // [bp-0x54]
    void* v40;  // [bp-0x50]
    unsigned int v41;  // [bp-0x48]
    unsigned int v42;  // [bp-0x44]
    char v43;  // [bp-0x3c]
    unsigned short v44;  // [bp-0x3a]
    char v45;  // [bp-0x38]
    unsigned short v46;  // [bp-0x36]
    char v47;  // [bp-0x34]
    unsigned short v48;  // [bp-0x32]
    char v49;  // [bp-0x30]
    char v50;  // [bp-0x2f]
    unsigned int v51;  // [bp-0x28]
    unsigned int v52;  // [bp-0x20]
    char v53;  // [bp-0x1c]
    unsigned long long *v55;  // rdi
    unsigned long long *v56;  // rsi

    memcpy(&v9, &g_41b020, 44432);
    v1 = *(v55) >> 1;
    v10 = v1;
    v2 = 108157968 & v1;
    v1 = v2 | *(v55);
    v14 = v1;
    v1 = *(v55) * v1;
    v2 = 1004853423 | v10;
    v1 = v2 | v1;
    v19 = v1;
    v2 = *(v55) >> 5;
    *((unsigned long long *)&v1) = 1298406422 + v2;
    *((long long *)&v20) = *((long long *)&v1);
    v1 = *((long long *)&v1) + *(v55);
    v2 = v10 * 1069255157;
    v2 += 521668985;
    v1 = v2 | v1;
    v23 = v1;
    v1 = *(v55) >> 9;
    v2 = *(v55) * 0x80000000000000;
    v1 = v2 | v1;
    v5 = v14 + 21324188;
    v5 >>= 3;
    v4 = 7 & v5;
    v4 = 1 | v4;
    *((long long *)&v3) = *((long long *)&v20) >> ((char)v4 & 63);
    v3 = *((long long *)&v3) >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v24 = v1;
    *((unsigned long long *)&v1) = *(v55) - v19;
    *((long long *)&v26) = *((long long *)&v1);
    v4 = v19 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = *(v55) >> ((char)v3 & 63);
    v4 = v19 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = *(v55) << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 * 1677539067;
    v31 = v1;
    v35 = *((short *)((char *)&v31 + 4));
    v33 = *((short *)((char *)&v31 + 6));
    v34 = v35;
    v0 = v24 & v23;
    v2 = v31 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    *((long long *)&v1) = *((long long *)&v26) << ((char)v1 & 63);
    v4 = v31 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v26) >> ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    *((unsigned long *)&v0) = *((long long *)&v1) | v0;
    *((unsigned long long *)&v1) = *((long long *)&v20) ^ v19;
    v2 = v14 + v10;
    v1 = v2 - *((long long *)&v1);
    v0 = v1 != *((long long *)&v0);
    if (v0)
    {
        v3 = 31 & *((long long *)&v26);
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v26);
        v26 = v1;
        v3 = 7 & v24;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v4 = v23 | v26;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v24;
        v24 = v1;
        v1 = v23 + v19;
        v23 = v1;
        v1 = v10 | *((long long *)&v20);
        v10 = v1;
        v1 = v31 * v24;
        v14 = v1;
        v1 = 60 | v24;
        v24 = v1;
        v5 = v10 >> 3;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v14 << ((char)v4 & 63);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v23;
        v23 = v1;
        v36 = *((char *)&v14 + 4);
        v16 = *((char *)&v14 + 5);
        v17 = v36;
        v36 = *((char *)&v14 + 6);
        v18 = *((char *)&v14 + 1);
        v15 = v36;
        v1 = v26 * v10;
        v26 = v1;
        v1 = v24 * v14;
        v19 = v1;
        v37 = *((short *)((char *)&v26 + 6));
        v30 = *((short *)((char *)&v26 + 4));
        v28 = v37;
        v38 = (&v20)[2];
        v21 = (&v20)[3];
        v22 = v38;
        v0 = *((int *)((char *)&v24 + 4));
        v25 = v24;
        v24 = v0;
        v3 = 63 & *((long long *)&v24);
        v2 = v3 * 16;
        v1 = v2 | v26;
        v26 = v1;
        v3 = 31 & v14;
        v2 = v3 * 8;
        v1 = v2 | v31;
        v31 = v1;
        v39 = v26;
        v26 = *((int *)((char *)&v26 + 4));
        v28 = v39;
        v3 = 31 & v10;
        v2 = v3 * 8;
        v1 = v2 | v10;
        v10 = v1;
    }
    v40 = 0;
    while (true)
    {
        v0 = v40 < 6;
        if (!v0)
            break;
        v41 = *((int *)((char *)&v10 + 4));
        v12 = v10;
        v10 = v41;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v3 = v40 * 8;
        v2 = v3;
        v2 += &v10;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v5 = 2 + v40;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v10;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v5 = 2 + v40;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v10;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v5 = 2 + v40;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v10;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v40 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v42 = v0;
        v2 = v40 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = *(v1);
        v3 = v40 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v40 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        *(v2) = v42;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 += &v10;
        v2 = *(v2);
        *((unsigned long *)&v1) = *((long long *)&v26) & v2;
        *(v0) = *((long long *)&v1);
        v2 = 2 + v40;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v6 = 2 + v40;
        v5 = v6 * 8;
        v4 = v5;
        v4 += (char *)&v10;
        v4 = *(v4);
        v7 = 2 + v40;
        v6 = v7 * 8;
        v5 = v6;
        v5 += &v10;
        v5 = *(v5);
        v4 += v5;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v43 = *((char *)&v14 + 1);
        v15 = *((char *)&v14 + 4);
        v16 = v43;
        v3 = 15 & *((long long *)&v10);
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v40 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v3 = *((long long *)&v26) >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v3 = *((long long *)&v26) >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v5 = 2 + v40;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v10;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v40 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v1 = v23 * v1;
        v19 = v1;
        v6 = v40 * 8;
        v5 = v6;
        v5 += &v10;
        v5 = *(v5);
        v4 = 15 & v5;
        v4 = 1 | v4;
        v6 = v40 * 8;
        v5 = v6;
        v5 += &v10;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v6 = v40 * 8;
        v5 = v6;
        v5 += &v10;
        v5 = *(v5);
        v8 = v40 * 8;
        v7 = v8;
        v7 += &v10;
        v7 = *(v7);
        v6 = 15 & v7;
        v6 = 1 | v6;
        v6 = 64 - v6;
        v5 >>= (char)v6 & 63;
        v4 = v5 | v4;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v10);
        v10 = v1;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v44 = v0;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v0 = *(v1);
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 += &v10;
        *(v2) = v44;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v44 = v0;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v44;
        v3 = v40 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        v45 = v1;
        v2 = v40 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v3 = v40 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v40 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 2 + v1;
        *(v0) = v45;
        v6 = 2 + v40;
        v5 = v6 * 8;
        v4 = v5;
        v4 += (char *)&v10;
        v4 = *(v4);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v19;
        v19 = v1;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v46 = v0;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v46;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v46 = v0;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 6 + v1;
        v0 = *(v0);
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 6 + v2;
        *(v1) = v46;
        v47 = *((char *)&v31 + 6);
        v34 = *((char *)&v31 + 2);
        v32 = v47;
        v2 = v40 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v0 = *(v1);
        v48 = v0;
        v2 = v40 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = v40 * 8;
        v2 = v3;
        v2 += &v10;
        *(v2) = v0;
        v3 = v40 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 2 + v2;
        *(v1) = v48;
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 1 + v2;
        v1 = *(v1);
        v49 = v1;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 1 + v1;
        v4 = 2 + v40;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 3 + v1;
        *(v0) = v49;
        v50 = *((char *)&v10 + 5);
        v13 = *((char *)&v10 + 3);
        v11 = v50;
        v50 = v10;
        v10 = v13;
        v13 = v50;
        v2 = v40 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v51 = v0;
        v2 = v40 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = *(v1);
        v3 = v40 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v40 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        *(v2) = v51;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v1 = v10 | v1;
        v24 = v1;
        v1 = 2 + v40;
        v40 = v1;
    }
    v1 = v14 | *((long long *)&v20);
    v3 = 63 & v10;
    v2 = v3 * 16;
    v1 = v2 | v1;
    v20 = v1;
    v52 = *((int *)((char *)&v10 + 4));
    v12 = v10;
    v10 = v12;
    v12 = v52;
    v53 = *((char *)&(&v26)[1] + 1);
    v29 = *((char *)&v26 + 3);
    v27 = v53;
    v2 = v31 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    *((long long *)&v1) = *((long long *)&v26) << ((char)v1 & 63);
    v4 = v31 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v26) >> ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    v2 = v24 + v23;
    *((unsigned long *)&v1) = *((long long *)&v1) ^ v2;
    v4 = v20 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v19 >> ((char)v3 & 63);
    v4 = v20 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v19 << ((char)v3 & 63);
    v2 = v3 | v2;
    v3 = 15 & v14;
    v3 = 1 | v3;
    v3 = *((long long *)&v10) << ((char)v3 & 63);
    v5 = 15 & v14;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = *((long long *)&v10) >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 += v3;
    v1 = v2 * *((long long *)&v1);
    *(v56) = v1;
    return 0;
}
