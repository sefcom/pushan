extern void g_423020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xf240], Other Possible Types: unsigned long, unsigned int, void*, char, char *, unsigned long long *, unsigned short
    unsigned long long v1;  // [bp-0xf238], Other Possible Types: unsigned long, void*, unsigned int, unsigned long long *, char *
    unsigned long long v2;  // [bp-0xf230], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0xf228], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0xf220], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0xf218], Other Possible Types: void*
    char v6;  // [bp-0xf148]
    unsigned long v7;  // [bp-0x98], Other Possible Types: char, unsigned short, unsigned long long
    char v8;  // [bp-0x92]
    unsigned long long v9;  // [bp-0x90], Other Possible Types: unsigned long, char, unsigned int
    char v10;  // [bp-0x8f]
    unsigned int v11;  // [bp-0x8c], Other Possible Types: char
    char v12;  // [bp-0x8a]
    unsigned long long v13;  // [bp-0x88], Other Possible Types: unsigned long, unsigned short
    char v14;  // [bp-0x87]
    char v15;  // [bp-0x86], Other Possible Types: unsigned short
    char v16;  // [bp-0x84], Other Possible Types: unsigned short
    char v17;  // [bp-0x83]
    unsigned short v18;  // [bp-0x82]
    char v19;  // [bp-0x81]
    unsigned long long v20;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned long long v21;  // [bp-0x78]
    char v22;  // [bp-0x77]
    char v23;  // [bp-0x76], Other Possible Types: unsigned short
    char v24;  // [bp-0x74], Other Possible Types: unsigned short
    char v25;  // [bp-0x72]
    unsigned long long v26;  // [bp-0x70], Other Possible Types: unsigned long, char
    char v27;  // [bp-0x6b]
    char v28;  // [bp-0x6a]
    unsigned long long v29;  // [bp-0x68], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned short v30;  // [bp-0x64], Other Possible Types: unsigned int
    unsigned short v31;  // [bp-0x62]
    unsigned long long v32;  // [bp-0x60], Other Possible Types: unsigned int, unsigned long
    char v33;  // [bp-0x5f]
    unsigned int v34;  // [bp-0x5c]
    char v35;  // [bp-0x5a]
    char v36;  // [bp-0x54]
    char v37;  // [bp-0x53]
    unsigned short v38;  // [bp-0x52]
    void* v39;  // [bp-0x48]
    char v40;  // [bp-0x40]
    char v41;  // [bp-0x3a]
    unsigned short v42;  // [bp-0x38]
    unsigned short v43;  // [bp-0x36]
    char v44;  // [bp-0x30]
    char v45;  // [bp-0x2f]
    char v46;  // [bp-0x2e]
    unsigned short v47;  // [bp-0x2c]
    char v48;  // [bp-0x2a]
    char v49;  // [bp-0x1c]
    char v50;  // [bp-0x1b]
    unsigned long long *v52;  // rdi
    unsigned long long *v53;  // rsi

    memcpy(&v6, &g_423020, 61592);
    v1 = *(v52) * 128;
    v2 = *(v52) >> 57;
    v1 = v2 | v1;
    v0 = v1 * 128;
    v7 = v0;
    v0 *= 116904042;
    v0 += *(v52);
    v9 = v0;
    v2 = v0 + 588914140;
    v1 = v2 >> 4;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v0 = *(v52) << ((char)v0 & 63);
    v13 = v0;
    v0 = *(v52) >> 15;
    v1 = *(v52) * 0x2000000000000;
    v0 = v1 | v0;
    v20 = v0;
    v0 = 313243719 + v13;
    v1 = 503810540 | *(v52);
    v0 = v1 - v0;
    v21 = v0;
    v2 = v9 + 802778987;
    v1 = v2 >> 4;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v0 = *(v52) << ((char)v0 & 63);
    v26 = v0;
    v1 = 487521983 | *(v52);
    v0 = v1 * 32;
    v2 = 487521983 | *(v52);
    v1 = v2 >> 59;
    v0 = v1 | v0;
    v29 = v0;
    v1 = *(v52) - 390944834;
    v0 = v1 - 0xdee3b53000;
    v32 = v0;
    v0 = v20 + v13;
    v1 = v9 ^ v7;
    v0 += v1;
    v1 = 15 & v32;
    v1 = 1 | v1;
    v1 = v29 >> ((char)v1 & 63);
    v2 = 15 & v32;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v29 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v21 - v26;
    v1 = v2 - v1;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = v9 | v13;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v21;
        v21 = v0;
        v0 = v13 + v13;
        v13 = v0;
        v2 = 63 & v0;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v4 = v13 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v13 << ((char)v3 & 63);
        v5 = v13 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v13 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v26 = v0;
        v2 = 15 & v9;
        v1 = v2 * 4;
        v0 = v1 | v21;
        v21 = v0;
        v2 = 63 & v32;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v36 = *((char *)&v13 + 5);
        v17 = *((char *)&v13 + 2);
        v15 = v36;
        v36 = *((char *)&v13 + 7);
        v19 = *((char *)&v13 + 4);
        v16 = v36;
        v37 = *((char *)&v26 + 6);
        v28 = *((char *)&v26 + 5);
        v27 = v37;
        v38 = *((short *)((char *)&v21 + 2));
        v23 = *((short *)((char *)&v21 + 4));
        v24 = v38;
        v7 = *((short *)((char *)&v7 + 6));
        v2 = 15 & v13;
        v1 = v2 * 4;
        v0 = v1 | v21;
        v21 = v0;
        v0 = 7 & v29;
        v0 = 1 | v0;
        v0 = v26 << ((char)v0 & 63);
        v2 = 31 & v29;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v20 = v0;
    }
    v1 = v7 >> 4;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v7 << ((char)v0 & 63);
    v2 = v7 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v7 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v26 = v0;
    v2 = 7 & v21;
    v1 = v2 * 4;
    v0 = v1 | v26;
    v26 = v0;
    v39 = 0;
    while (true)
    {
        v0 = v39 < 6;
        if (!v0)
            break;
        v1 = v39 * 8;
        v0 = v1;
        v0 += &v7;
        v0 = *(v0);
        v0 = v7 - v0;
        v21 = v0;
        v2 = 2 + v39;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 7 + v1;
        v0 = *(v0);
        v40 = v0;
        v2 = 2 + v39;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 1 + v1;
        v0 = *(v0);
        v3 = 2 + v39;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 7 + v2;
        *(v1) = v0;
        v3 = 2 + v39;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 1 + v2;
        *(v1) = v40;
        v1 = v39 * 8;
        v0 = v1;
        v0 += &v7;
        v0 = *(v0);
        v4 = 2 + v39;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v5 = v39 * 8;
        v4 = v5;
        v4 += &v7;
        v4 = *(v4);
        v3 *= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v39 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = *((int *)((char *)&v29 + 4));
        v30 = v29;
        v29 = v1;
        v3 = 2 + v39;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v2 = 2 + v39;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v4 = 2 + v39;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v3 = 2 + v39;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v9 = v0;
        v0 = 1 + v39;
        v39 = v0;
    }
    v3 = v7 | v13;
    v2 = 7 & v3;
    v1 = v2 * 4;
    v0 = v1 | v21;
    v21 = v0;
    v41 = *((char *)&v21 + 4);
    v24 = *((char *)&v21 + 2);
    v23 = v41;
    v4 = v26 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v13 << ((char)v3 & 63);
    v5 = v26 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v13 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v0 = v1 | v32;
    v32 = v0;
    v2 = v0 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v29 >> ((char)v1 & 63);
    v0 = 7 & v1;
    v0 = 1 | v0;
    v1 = v26 + v21;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v20 | v13;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v9 & v7;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v20 | v13;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v9 & v7;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v42 = v13;
        v13 = *((short *)((char *)&v13 + 2));
        v15 = v42;
        v0 = v13 * v21;
        v29 = v0;
        v43 = v29;
        v29 = *((short *)((char *)&v29 + 4));
        v30 = v43;
        v0 = *((short *)((char *)&v29 + 6));
        v31 = v29;
        v29 = v0;
    }
    v0 = 15 & v26;
    v0 = 1 | v0;
    v0 = v21 >> ((char)v0 & 63);
    v1 = 15 & v26;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v21 << ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v32 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v29 << ((char)v1 & 63);
    v3 = v32 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v29 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 ^ v0;
    v1 = v20 ^ v13;
    v2 = v9 ^ v7;
    v1 = v2 - v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v9 >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v9 >> ((char)v0 & 63);
        v2 = v9 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v9 << ((char)v1 & 63);
        v0 = v1 | v0;
        v2 = 31 & v20;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v32 = v0;
        v3 = v7 + v9;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v21;
        v21 = v0;
        v2 = 31 & v32;
        v1 = v2 * 8;
        v0 = v1 | v29;
        v29 = v0;
        v3 = v0 - v32;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v26;
        v26 = v0;
        v0 = v21 | v7;
        v13 = v0;
        v3 = v13 | v20;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v21;
        v21 = v0;
        v1 = v13 >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v20 >> ((char)v0 & 63);
        v2 = v13 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v20 << ((char)v1 & 63);
        v0 = v1 | v0;
        v7 = v0;
        v1 = *((int *)((char *)&v32 + 4));
        v34 = v32;
        v32 = v1;
        v2 = 15 & v13;
        v1 = v2 * 4;
        v0 = v1 | v20;
        v20 = v0;
        v3 = v0 + *((long long *)&v32);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v32);
        v32 = v0;
        v44 = *((char *)&v21 + 4);
        v24 = *((char *)&v21 + 1);
        v22 = v44;
        v45 = *((char *)&v32 + 6);
        v35 = *((char *)&v32 + 1);
        v33 = v45;
        v2 = 15 & v26;
        v1 = v2 * 8;
        v0 = v1 | v21;
        v21 = v0;
        v0 = v20 | v29;
        v9 = v0;
        v0 = v32 | v13;
        v32 = v0;
        v3 = v13 + v32;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v32;
        v32 = v0;
        v3 = v9 - v26;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v9;
        v9 = v0;
        v46 = *((char *)&v21 + 4);
        v24 = *((char *)&v21 + 1);
        v22 = *((char *)&v21 + 6);
        v25 = v46;
        v26 = *((char *)&v26 + 6);
        v0 = v7 + v0;
        v20 = v0;
        v47 = *((short *)((char *)&v13 + 6));
        v18 = *((short *)((char *)&v13 + 4));
        v16 = v47;
        v47 = v13;
        v13 = v18;
        v18 = v47;
        v48 = *((char *)&v16 + 1);
        v17 = *((char *)&v18 + 1);
        v19 = v48;
        v48 = *((char *)&v13 + 1);
        v14 = v17;
        v17 = v48;
        v4 = v20 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v21 >> ((char)v3 & 63);
        v5 = v20 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v21 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v29;
        v29 = v0;
        v2 = 63 & v0;
        v1 = v2 * 16;
        v0 = v1 | v13;
        v13 = v0;
        v3 = v13 & v7;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v21;
        v21 = v0;
    }
    else
    {
        v3 = v7 + v32;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v13;
        v13 = v0;
        v3 = v21 & v13;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v21;
        v21 = v0;
        v3 = v21 - v32;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v21;
        v21 = v0;
        v3 = v9 * v32;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v26;
        v26 = v0;
        v2 = 15 & v20;
        v1 = v2 * 8;
        v0 = v1 | v20;
        v20 = v0;
        v1 = v13 >> 4;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v21 >> ((char)v0 & 63);
        v7 = v0;
        v3 = v13 | v9;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v21;
        v21 = v0;
        v1 = *((int *)((char *)&v9 + 4));
        v11 = v9;
        v9 = v1;
        v49 = *((char *)&v9 + 1);
        v10 = v11;
        v11 = v49;
        v49 = v9;
        v9 = *((char *)&v11 + 2);
        v12 = v49;
        v50 = v7;
        v7 = *((char *)&v7 + 6);
        v8 = v50;
        v3 = 15 & v29;
        v3 = 1 | v3;
        v3 = v20 >> ((char)v3 & 63);
        v4 = 15 & v29;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v20 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v2 = 63 & v13;
        v1 = v2 * 16;
        v0 = v1 | v13;
        v13 = v0;
        v3 = 15 & v26;
        v3 = 1 | v3;
        v3 = v32 << ((char)v3 & 63);
        v4 = 15 & v26;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v32 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
        v3 = v21 * v32;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v13 * v13;
        v3 = v29 + v7;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v21 = v0;
        v2 = 15 & v13;
        v1 = v2 * 4;
        v0 = v1 | v26;
        v26 = v0;
        v2 = 15 & v29;
        v1 = v2 * 4;
        v0 = v1 | v26;
        v26 = v0;
        v4 = *((long long *)&v9) >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v26 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v32;
        v32 = v0;
        v1 = v21 >> 1;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = *((long long *)&v9) >> ((char)v0 & 63);
        v20 = v0;
        v2 = 7 & v13;
        v1 = v2 * 4;
        v0 = v1 | v29;
        v29 = v0;
        v1 = v26 >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v21 << ((char)v0 & 63);
        v2 = v26 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v21 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v9 = v0;
        v3 = v21 + v7;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v26;
        v26 = v0;
    }
    v0 = v7 * v9;
    v2 = v20 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v13 << ((char)v1 & 63);
    v0 = v1 ^ v0;
    v3 = v32 & v29;
    v2 = v3 >> 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = 7 & v26;
    v2 = 1 | v2;
    v2 = v21 << ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 ^ v0;
    *(v53) = v0;
    return 0;
}
