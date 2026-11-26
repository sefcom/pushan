extern void g_414020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x7ea0], Other Possible Types: unsigned long, char, char *, unsigned long long *, unsigned short, unsigned short *, unsigned int
    unsigned long long v1;  // [bp-0x7e98], Other Possible Types: unsigned long, char *, unsigned long long *, unsigned short *
    unsigned long long v2;  // [bp-0x7e90], Other Possible Types: unsigned long
    unsigned long v3;  // [bp-0x7e88], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x7e80], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v5;  // [bp-0x7e78], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x7e70], Other Possible Types: unsigned long long *
    unsigned long v7;  // [bp-0x7e68]
    unsigned long v8;  // [bp-0x7e60]
    char v9;  // [bp-0x7da8]
    unsigned long long v10;  // [bp-0x88]
    char v11;  // [bp-0x87]
    char v12;  // [bp-0x86]
    char v13;  // [bp-0x84]
    char v14;  // [bp-0x83]
    unsigned long v15;  // [bp-0x80], Other Possible Types: unsigned short, unsigned long long
    char v16;  // [bp-0x7f]
    unsigned short v17;  // [bp-0x7e]
    char v18;  // [bp-0x79]
    unsigned long long v19;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned short v20;  // [bp-0x76]
    unsigned short v21;  // [bp-0x72]
    unsigned long long v22;  // [bp-0x70]
    unsigned short v23;  // [bp-0x6e]
    unsigned short v24;  // [bp-0x6a]
    unsigned long long v25;  // [bp-0x68]
    unsigned long v26;  // [bp-0x60]
    char v27;  // [bp-0x5f]
    char v28;  // [bp-0x5e]
    char v29;  // [bp-0x5a]
    unsigned long long v30;  // [bp-0x58]
    unsigned long long v31;  // [bp-0x50], Other Possible Types: unsigned long
    char v32;  // [bp-0x4e]
    char v33;  // [bp-0x49]
    char v34;  // [bp-0x48]
    char v35;  // [bp-0x47]
    unsigned short v36;  // [bp-0x40]
    char v37;  // [bp-0x3e]
    char v38;  // [bp-0x3d]
    unsigned short v39;  // [bp-0x38]
    unsigned long long v40;  // [bp-0x34]
    char v41;  // [bp-0x2c]
    char v42;  // [bp-0x2b]
    char v43;  // [bp-0x2a]
    unsigned short v44;  // [bp-0x28]
    char v45;  // [bp-0x26]
    unsigned short v46;  // [bp-0x24]
    unsigned short v47;  // [bp-0x22]
    unsigned short v48;  // [bp-0x20]
    unsigned long long *v50;  // rdi
    unsigned long long *v51;  // rsi

    memcpy(&v9, &g_414020, 32008);
    v1 = 70466565 ^ *(v50);
    v0 = -45665533 & v1;
    v10 = v0;
    v1 = *(v50) >> 1;
    v0 = v1 * 0x2000;
    v2 = *(v50) >> 1;
    v1 = v2 >> 51;
    v0 = v1 | v0;
    v15 = v0;
    v0 = 1037827218 + v10;
    v2 = v15 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = *(v50) >> ((char)v1 & 63);
    v3 = v15 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v50) << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 - v0;
    v19 = v0;
    v0 = *(v50) * 171807389;
    v22 = v0;
    v0 >>= 9;
    v1 = v22 * 0x80000000000000;
    v0 = v1 | v0;
    v0 &= 198354230;
    v1 = 30342218 | *(v50);
    v0 ^= v1;
    v25 = v0;
    v0 = v15 + *(v50);
    v26 = v0;
    v0 = 629915412 + *(v50);
    v30 = v0;
    v0 = v10 + v25;
    v1 = v19 + *(v50);
    v0 += v1;
    v31 = v0;
    v0 = v30 * v0;
    v2 = v26 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v25 << ((char)v1 & 63);
    v0 &= v1;
    v1 = v15 + v10;
    v3 = v22 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v19 >> ((char)v2 & 63);
    v4 = v22 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v19 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 | v1;
    v0 = v1 != v0;
    if (v0)
    {
        v34 = *((char *)&v31 + 7);
        v33 = *((char *)&v31 + 2);
        v32 = v34;
        v3 = v31 & v15;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v19;
        v19 = v0;
        v0 = v22 | v31;
        v30 = v0;
        v0 = v31 - v19;
        v19 = v0;
        v3 = v0 ^ v26;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v35 = *((char *)&v10 + 1);
        v11 = *((char *)&v10 + 5);
        v14 = v35;
        v35 = *((char *)&v10 + 4);
        v13 = *((char *)&v10 + 2);
        v12 = v35;
        v2 = 15 & v0;
        v1 = v2 * 4;
        v0 = v1 | v26;
        v26 = v0;
        v36 = *((short *)((char *)&v19 + 6));
        v21 = *((short *)((char *)&v19 + 2));
        v20 = v36;
        v2 = 31 & v19;
        v1 = v2 * 16;
        v0 = v1 | v15;
        v15 = v0;
        v37 = *((char *)&v15 + 7);
        v18 = *((char *)&v15 + 1);
        v16 = v37;
        v38 = *((char *)&v26 + 6);
        v29 = *((char *)&v26 + 2);
        v28 = v38;
        v38 = *((char *)&v26 + 1);
        v27 = v29;
        v29 = v38;
        v3 = v22 | v31;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v15;
        v15 = v0;
        v2 = 15 & v10;
        v1 = v2 * 4;
        v0 = v1 | v31;
        v31 = v0;
        v4 = v25 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v30 >> ((char)v3 & 63);
        v5 = v25 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v30 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v39 = *((short *)((char *)&v22 + 2));
        v23 = *((short *)((char *)&v22 + 6));
        v24 = v39;
        v0 = 15 & v25;
        v0 = 1 | v0;
        v0 = v25 >> ((char)v0 & 63);
        v1 = 15 & v25;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v25 << ((char)v1 & 63);
        v0 = v1 | v0;
        v19 = v0;
        v0 = v31 - v26;
        v25 = v0;
    }
    v40 = 1;
    while (true)
    {
        v0 = v40 < 7;
        if (!v0)
            break;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v4 = v40 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 1 + v0;
        v0 = *(v0);
        v41 = v0;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 6;
        v0 = *(v0);
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 1 + v1;
        *(v1) = v0;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 6 + v1;
        *(v1) = v41;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v3 = -1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v0 += v1;
        v31 = v0;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v5 = 1 + v40;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = -1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 6;
        v0 = *(v0);
        v42 = v0;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 4 + v1;
        *(v1) = v42;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v0 = v1 - v0;
        v3 = -1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v5 = 1 + v40;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v7 = -1 + v40;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v22 >> ((char)v3 & 63);
        v8 = -1 + v40;
        v7 = v8 * 8;
        v6 = (int)v7 + (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v22 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 6;
        v0 = *(v0);
        v43 = v0;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v0 = *(v0);
        v3 = -1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = -1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        *(v1) = v43;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = &v0[6];
        v0 = *(v0);
        v44 = v0;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v0 = *(v0);
        v3 = -1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 6 + v1;
        *(v1) = v0;
        v3 = -1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        *(v1) = v44;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 1 + v0;
        v0 = *(v0);
        v45 = v0;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 6;
        v0 = *(v0);
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 1 + v1;
        *(v1) = v0;
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 6 + v1;
        *(v1) = v45;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 += 7;
        v0 = *(v0);
        v45 = v0;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 5 + v0;
        v0 = *(v0);
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 7 + v1;
        *(v1) = v0;
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 5 + v1;
        *(v1) = v45;
        v5 = -1 + v40;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v3 = v10 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v22;
        v22 = v0;
        v46 = v15;
        v15 = *((short *)((char *)&v15 + 2));
        v17 = v46;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v5 = 1 + v40;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v7 = -1 + v40;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v22 >> ((char)v3 & 63);
        v8 = -1 + v40;
        v7 = v8 * 8;
        v6 = (int)v7 + (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v22 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v31;
        v31 = v0;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v47 = v0;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        *(v1) = v47;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = *(v0);
        v2 = 7 & v15;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v10;
        *(v1) = v0;
        v1 = v40 * 8;
        v0 = v1 + (char *)&v10;
        v0 = *(v0);
        v48 = v0;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = v40 * 8;
        v1 = v2 + (char *)&v10;
        *(v1) = v0;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        *(v1) = v48;
        v5 = v40 * 8;
        v4 = (int)v5 + (char *)&v10;
        v4 = *(v4);
        v3 = v4 | v31;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v10;
        v10 = v0;
        v0 = 1 + v40;
        v40 = v0;
    }
    v1 = v26 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v25 >> ((char)v0 & 63);
    v2 = v26 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v25 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v31 | v30;
    v0 = v1 | v0;
    v1 = v19 - v22;
    v2 = v10 * v15;
    v1 += v2;
    v0 ^= v1;
    *(v51) = v0;
    return 0;
}
