int VM_1()
{
    unsigned long v0;  // [bp-0x2e0], Other Possible Types: unsigned long long *, void*, unsigned short, unsigned int, char *, char, unsigned short *, unsigned long long
    unsigned long long v1;  // [bp-0x2d8], Other Possible Types: unsigned long, void*, char *, unsigned long long *, unsigned short *
    unsigned long long v2;  // [bp-0x2d0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x2c0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x2b8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x2b0]
    unsigned long long v7;  // [bp-0xd8], Other Possible Types: unsigned long, unsigned short
    char v8;  // [bp-0xd7], Other Possible Types: unsigned long
    char v9;  // [bp-0xd5]
    unsigned short v10;  // [bp-0xd2]
    unsigned long long v11;  // [bp-0xd0], Other Possible Types: unsigned int, unsigned long
    unsigned int v12;  // [bp-0xcc], Other Possible Types: char, unsigned short
    char v13;  // [bp-0xc9]
    unsigned long v14;  // [bp-0xc8], Other Possible Types: unsigned long long, unsigned short
    unsigned short v15;  // [bp-0xc6]
    unsigned short v16;  // [bp-0xc4]
    unsigned short v17;  // [bp-0xc2]
    unsigned long long v18;  // [bp-0xc0], Other Possible Types: unsigned long, unsigned short, char, unsigned int
    char v19;  // [bp-0xbf]
    char v20;  // [bp-0xbe]
    unsigned short v21;  // [bp-0xbc], Other Possible Types: unsigned int
    char v22;  // [bp-0xba], Other Possible Types: unsigned short
    unsigned long v23;  // [bp-0xb8], Other Possible Types: unsigned long long, unsigned short
    unsigned short v24;  // [bp-0xb6]
    unsigned short v25;  // [bp-0xb4]
    unsigned long long v26;  // [bp-0xb0], Other Possible Types: unsigned long
    unsigned long long v27;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned int v28;  // [bp-0xa4], Other Possible Types: unsigned short
    unsigned long v29;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned int, char
    unsigned short v30;  // [bp-0x9e]
    unsigned int v31;  // [bp-0x9c], Other Possible Types: unsigned short
    char v32;  // [bp-0x9b]
    unsigned short v33;  // [bp-0x9a], Other Possible Types: char
    void* v34;  // [bp-0x98]
    char v35;  // [bp-0x90]
    char v36;  // [bp-0x8c]
    char v37;  // [bp-0x8b]
    unsigned short v38;  // [bp-0x8a]
    unsigned int v39;  // [bp-0x88]
    unsigned short v40;  // [bp-0x84]
    unsigned int v41;  // [bp-0x80]
    unsigned short v42;  // [bp-0x78]
    unsigned short v43;  // [bp-0x6c]
    unsigned int v44;  // [bp-0x66]
    unsigned short v45;  // [bp-0x62]
    unsigned short v46;  // [bp-0x60]
    char v47;  // [bp-0x5e]
    char v48;  // [bp-0x5d]
    char v49;  // [bp-0x5b]
    unsigned int v50;  // [bp-0x50]
    unsigned int v51;  // [bp-0x48]
    unsigned short v52;  // [bp-0x44]
    unsigned short v53;  // [bp-0x42]
    unsigned short v54;  // [bp-0x40]
    unsigned short v55;  // [bp-0x3a]
    unsigned int v56;  // [bp-0x34]
    unsigned long long *v58;  // rdi
    unsigned long long *v59;  // rsi

    v7 = 1364004653 + *(v58) * 214627559;
    v18 = ...;
    v23 = *(v58) * (1364004653 + *(v58) * 214627559) * 652725111 & *(v58);
    v26 = ...;
    v27 = *(v58) - 625746985;
    v29 = *(v58) * (1364004653 + *(v58) * 214627559) << ((char)(1 | 7 & 16241255 << ((char)(1 | 7 & 1364004653 + *(v58) * 214627559 >> 1) & 63) >> 2) & 63) & (*(v58) >> ((char)(64 - (1 | 15 & *(v58) * (1364004653 + *(v58) * 214627559) * 652725111 >> 3)) & 63) | *(v58) << ((char)(1 | 15 & *(v58) * (1364004653 + *(v58) * 214627559) * 652725111 >> 3) & 63));
    v14 = (15 & 1364004653 + *(v58) * 214627559) * 4 | *(v58) * (1364004653 + *(v58) * 214627559);
    v11 = ...;
    v34 = 0;
    while (true)
    {
        v0 = v34 < 6;
        if (!v0)
            break;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 5;
        v0 = *(v0);
        v35 = v0;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 5 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v35;
        v1 = 2 + v34;
        v0 = v1 * 8;
        v0 += &v7;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v34;
        v0 = v1 * 8;
        v0 += &v7;
        v2 = v7 + v18;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v34;
        v0 = v1 * 8;
        v0 += &v7;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = *((short *)((char *)&v18 + 4));
        v21 = v18;
        v18 = v0;
        v36 = *((char *)&v7 + 1);
        v8 = *((char *)&v8 + 2);
        v9 = v36;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 5;
        v0 = *(v0);
        v37 = v0;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 3;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 5 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        *(v1) = v37;
        v1 = 2 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v38 = v0;
        v1 = 2 + v34;
        v0 = v1 * 8;
        v0 += &v7;
        v0 = *(v0);
        v2 = 2 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v1 += &v7;
        *(v1) = v38;
        v1 = 2 + v34;
        v0 = v1 * 8;
        v0 += &v7;
        v2 = v34 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v1 += &v7;
        v1 = *(v1);
        v3 = 2 + v34;
        v2 = v3 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = (char *)v1 + v2;
        v27 = v1;
        v0 = v34 * 8;
        v0 += &v7;
        v1 = v18 - v1;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 += &v7;
        v2 = v34 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v3 = v34 * 8;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 * v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v2 = v34 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v34;
        v1 = v2 * 8;
        v1 += &v7;
        v1 = *(v1);
        v2 = v34 * 8;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 * v1;
        v26 = v1;
        v1 = 1 + v34;
        v34 = v1;
    }
    v3 = v18 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v14 >> ((char)v2 & 63);
    v4 = v18 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v14 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v2 = v11 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v7 >> ((char)v1 & 63);
    v0 = v1 >> ((char)v0 & 63);
    v4 = v18 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v14 >> ((char)v3 & 63);
    v5 = v18 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v14 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v3 = v11 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v7 >> ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v29 + v27;
    v2 = v26 + v23;
    v1 = (char *)v1 + v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v2 = v23 * v27;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v2 = v11 + v26;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v23;
        v23 = v1;
        v0 = *((int *)((char *)&v29 + 4));
        v31 = v29;
        v29 = v0;
        v43 = *((short *)((char *)&v31 + 2));
        v33 = *((short *)((char *)&v29 + 2));
        v30 = v43;
        v1 = v7 + v26;
        v14 = v1;
        v2 = 63 & v7;
        v1 = v2 * 16;
        v1 |= *((long long *)&v29);
        v29 = v1;
        v29 = *((char *)&v29 + 6);
    }
    else
    {
        v39 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v12 = v39;
        v2 = v29 - v14;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v2 = *((long long *)&v11) ^ v27;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v26;
        v26 = v1;
        v40 = v14;
        v14 = *((short *)((char *)&v14 + 2));
        v15 = v40;
        v0 = *((short *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v0;
        v2 = v1 | v23;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v7;
        v7 = v1;
        v3 = 7 & v7;
        v2 = 1 | v3;
        v2 = v23 >> ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v29;
        v29 = v1;
        v1 = v14 + v7;
        v18 = v1;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v41 = v11;
        v11 = v39;
        v12 = v41;
        v42 = v23;
        v23 = *((short *)((char *)&v23 + 6));
        v24 = v42;
        v2 = v26 * *((long long *)&v11);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v1 = *((long long *)&v11) ^ v1;
        v27 = v1;
        v7 = *((short *)((char *)&v7 + 6));
        v12 = *((short *)((char *)&v11 + 2));
    }
    v2 = v23 * v7;
    v2 = 15 & v2;
    v1 = v2 * 8;
    v1 |= v23;
    v23 = v1;
    v2 = v1 - v14;
    v2 = 31 & v2;
    v1 = v2 * 16;
    v1 |= v23;
    v23 = v1;
    v44 = v29;
    v29 = *((int *)((char *)&v29 + 4));
    v31 = v44;
    v2 = 31 & *((long long *)&v29);
    v1 = v2 * 8;
    v1 |= v23;
    v23 = v1;
    v2 = 15 & v7;
    v1 = v2 * 8;
    v1 |= v23;
    v23 = v1;
    v45 = v31;
    v31 = *((short *)((char *)&v31 + 2));
    v33 = v45;
    v2 = v18 + v27;
    v2 = 31 & v2;
    v1 = v2 * 16;
    v1 |= v26;
    v26 = v1;
    v46 = v18;
    v18 = *((short *)((char *)&v18 + 6));
    v22 = *((short *)((char *)&v18 + 4));
    v21 = v46;
    v2 = v23 - v18;
    v2 = 15 & v2;
    v1 = v2 * 8;
    v1 |= v26;
    v26 = v1;
    v2 = v27 - v14;
    v2 = 63 & v2;
    v1 = v2 * 16;
    v1 |= v18;
    v18 = v1;
    v2 = v1 | v14;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v2 = 15 & v11;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v7 << ((char)v1 & 63);
    v3 = 15 & v11;
    v2 = 1 | v3;
    v2 = v7 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v18 | v14;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v3 = 15 & v11;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v7 << ((char)v2 & 63);
    v4 = 15 & v11;
    v3 = 1 | v4;
    v3 = v7 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v2 = v29 + v27;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = 15 & v26;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v23 << ((char)v2 & 63);
    v4 = 15 & v26;
    v3 = 1 | v4;
    v3 = v23 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v3 = v29 + v27;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = 15 & v26;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v23 << ((char)v3 & 63);
    v5 = 15 & v26;
    v4 = 1 | v5;
    v4 = v23 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = v11 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v11 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v2 = v7 + v27;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v47 = *((char *)&v11 + 4);
        v12 = *((char *)&v11 + 7);
        v13 = v47;
        v48 = *((char *)&v18 + 2);
        v20 = *((char *)&v18 + 1);
        v19 = v48;
        v48 = v18;
        v18 = *((char *)&v18 + 6);
        v22 = v48;
        v2 = v7 | v26;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v49 = v33;
        v33 = *((char *)&v31 + 1);
        v32 = v49;
        v1 = v7 + v23;
        v7 = v1;
        v2 = v14 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v18 >> ((char)v1 & 63);
        v26 = v1;
        v2 = v11 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v26 << ((char)v1 & 63);
        v3 = v11 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v26 >> ((char)v2 & 63);
        v1 |= v2;
        v18 = v1;
        v50 = v18;
        v18 = *((int *)((char *)&v18 + 4));
        v21 = v50;
        v2 = 15 & v26;
        v1 = v2 * 8;
        v1 |= *((long long *)&v29);
        v29 = v1;
        v2 = 15 & v23;
        v1 = v2 * 8;
        v1 |= v29;
        v29 = v1;
        v2 = 31 & v14;
        v1 = v2 * 8;
        v1 |= v26;
        v26 = v1;
        v1 = *((long long *)&v18) * *((long long *)&v18);
        v18 = v1;
        v2 = v1 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v23 << ((char)v1 & 63);
        v3 = v18 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v23 >> ((char)v2 & 63);
        v1 |= v2;
        v23 = v1;
        v2 = 31 & v11;
        v1 = v2 * 16;
        v1 |= v23;
        v23 = v1;
        v1 = v14 | v7;
        v27 = v1;
        v14 = *((short *)((char *)&v14 + 6));
    }
    else
    {
        v51 = v29;
        v29 = *((int *)&v31);
        v31 = v51;
        v52 = v27;
        v27 = *((short *)((char *)&v27 + 4));
        v28 = v52;
        v2 = 15 & v14;
        v1 = v2 * 4;
        v1 |= *((long long *)&v29);
        v29 = v1;
        v2 = 7 & v18;
        v1 = v2 * 4;
        v1 |= v23;
        v23 = v1;
        v1 = v14 * v14;
        v11 = v1;
        v2 = v18 - v14;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v27;
        v27 = v1;
        v2 = 63 & v29;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v53 = v14;
        v14 = *((short *)((char *)&v14 + 2));
        v15 = *((short *)((char *)&v14 + 4));
        v16 = v53;
        v2 = v14 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v11 << ((char)v1 & 63);
        v3 = v14 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v11 >> ((char)v2 & 63);
        v1 |= v2;
        v18 = v1;
        v2 = v14 + v1;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v26;
        v26 = v1;
        v2 = v27 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v11 << ((char)v1 & 63);
        v3 = v27 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v11 >> ((char)v2 & 63);
        v1 |= v2;
        v7 = v1;
        v2 = 7 & v26;
        v1 = v2 * 4;
        v1 |= v14;
        v54 = *((short *)((char *)&v7 + 6));
        v10 = v7;
        v7 = v54;
        v1 = v26 - v1;
        v14 = v1;
        v1 = v29 * v26;
        v26 = v1;
        v2 = v1 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v26 << ((char)v1 & 63);
        v27 = v1;
        v2 = 31 & v14;
        v1 = v2 * 8;
        v1 |= v7;
        v7 = v1;
    }
    v0 = v18 + v14;
    v2 = 7 & v11;
    v1 = 1 | v2;
    v1 = v7 >> ((char)v1 & 63);
    v0 += v1;
    v3 = v29 ^ v27;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v26 ^ v23;
    v1 = v2 << ((char)v1 & 63);
    v4 = v29 ^ v27;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v26 ^ v23;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v2 = v7 ^ v23;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v2 = v26 + v18;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v7;
        v7 = v1;
        v55 = *((short *)((char *)&v14 + 2));
        v15 = *((short *)((char *)&v14 + 6));
        v17 = v55;
        v2 = v29 - v18;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v29;
        v29 = v1;
        v2 = v27 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v7 >> ((char)v1 & 63);
        v3 = v27 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v7 << ((char)v2 & 63);
        v1 |= v2;
        v26 = v1;
        v3 = v27 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v27 >> ((char)v2 & 63);
        v4 = v27 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v27 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v56 = v27;
        v27 = *((int *)((char *)&v27 + 4));
        v28 = v56;
        v2 = 15 & v14;
        v1 = v2 * 8;
        v1 |= *((long long *)&v27);
        v27 = v1;
        v2 = v29 >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v7 >> ((char)v1 & 63);
        v7 = v1;
        v3 = v23 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v26 >> ((char)v2 & 63);
        v4 = v23 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v26 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v2 = 31 & v11;
        v1 = v2 * 8;
        v1 |= v26;
        v26 = v1;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v2 = v26 >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v23 >> ((char)v1 & 63);
        v29 = v1;
    }
    else
    {
        v2 = v27 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v27 >> ((char)v1 & 63);
        v3 = v27 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v27 << ((char)v2 & 63);
        v1 |= v2;
        v29 = v1;
        v2 = 63 & v14;
        v1 = v2 * 16;
        v1 |= v26;
        v26 = v1;
        v2 = 15 & v23;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v2 = 15 & v18;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v0 = *((short *)((char *)&v23 + 4));
        v25 = v23;
        v23 = v0;
        v1 = v27 + v11;
        v18 = v1;
        v2 = 7 & v1;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v2 = 15 & v23;
        v1 = v2 * 8;
        v1 |= v29;
        v29 = v1;
        v18 = *((short *)((char *)&v18 + 4));
    }
    v4 = v29 | v27;
    v3 = v4 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v3 = v26 ^ v23;
    v2 = v3 << ((char)v2 & 63);
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v11 | v7;
    v4 = 15 & v18;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v14 << ((char)v3 & 63);
    v5 = 15 & v18;
    v4 = 1 | v5;
    v4 = v14 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 & v2;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v29 | v27;
    v4 = v5 >> 3;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v4 = v26 ^ v23;
    v3 = v4 << ((char)v3 & 63);
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v11 | v7;
    v5 = 15 & v18;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v14 << ((char)v4 & 63);
    v6 = 15 & v18;
    v5 = 1 | v6;
    v5 = v14 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 & v3;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v59) = v1;
    return 0;
}
