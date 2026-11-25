extern void g_421020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xe470], Other Possible Types: unsigned long, unsigned int, unsigned long long *, char, unsigned short, void*
    unsigned long long v1;  // [bp-0xe468], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v2;  // [bp-0xe460], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0xe458], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0xe450], Other Possible Types: unsigned long, void*
    unsigned long long v5;  // [bp-0xe448]
    char v6;  // [bp-0xe378]
    unsigned long long v7;  // [bp-0xb8], Other Possible Types: unsigned int, unsigned long, unsigned short
    unsigned int v8;  // [bp-0xb4]
    unsigned short v9;  // [bp-0xb2]
    unsigned long long v10;  // [bp-0xb0], Other Possible Types: unsigned int, char, unsigned short
    unsigned int v11;  // [bp-0xac], Other Possible Types: unsigned short
    char v12;  // [bp-0xab]
    unsigned long v13;  // [bp-0xa8], Other Possible Types: char, unsigned long long, unsigned short
    char v14;  // [bp-0xa7]
    unsigned short v15;  // [bp-0xa6]
    char v16;  // [bp-0xa1]
    unsigned long v17;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned int
    char v18;  // [bp-0x9b]
    char v19;  // [bp-0x9a]
    unsigned long long v20;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long v21;  // [bp-0x90], Other Possible Types: unsigned long long, char
    char v22;  // [bp-0x8e]
    char v23;  // [bp-0x8c]
    char v24;  // [bp-0x8b]
    char v25;  // [bp-0x8a]
    char v26;  // [bp-0x89]
    unsigned long v27;  // [bp-0x88], Other Possible Types: char, unsigned long long
    char v28;  // [bp-0x87]
    char v29;  // [bp-0x84]
    char v30;  // [bp-0x83]
    char v31;  // [bp-0x81]
    unsigned long v32;  // [bp-0x80], Other Possible Types: unsigned long long, char
    char v33;  // [bp-0x7e]
    char v34;  // [bp-0x7c]
    char v35;  // [bp-0x7b]
    char v36;  // [bp-0x7a]
    char v37;  // [bp-0x79]
    unsigned short v38;  // [bp-0x78]
    unsigned int v39;  // [bp-0x74]
    char v40;  // [bp-0x6a]
    char v41;  // [bp-0x69]
    unsigned int v42;  // [bp-0x60]
    char v43;  // [bp-0x58]
    char v44;  // [bp-0x57]
    char v45;  // [bp-0x40]
    char v46;  // [bp-0x3f]
    char v47;  // [bp-0x33]
    unsigned long long v48;  // [bp-0x2c], Other Possible Types: void*
    unsigned int v49;  // [bp-0x24]
    unsigned short v50;  // [bp-0x20]
    unsigned long long *v52;  // rdi
    unsigned long long *v53;  // rsi

    memcpy(&v6, &g_421020, 58024);
    v0 = 186571377 & *(v52);
    *((unsigned long long *)&v0) = v0 - 1048051261;
    *((long long *)&v7) = *((long long *)&v0);
    v0 = 420118162 + *(v52);
    v0 = 0x824c9bb00 & v0;
    v10 = v0;
    v0 += 270214666;
    v1 = *(v52) * 0x2000;
    v2 = *(v52) >> 51;
    v1 = v2 | v1;
    v0 = v1 * v0;
    v13 = v0;
    v0 = *(v52) * 8;
    v1 = *(v52) >> 61;
    v0 = v1 | v0;
    v17 = v0;
    v0 = 0x870c00 & *(v52);
    v20 = v0;
    v0 = v13 + *(v52);
    v21 = v0;
    v0 = *(v52) * 128;
    v27 = v0;
    v0 = v21 - v0;
    v32 = v0;
    v1 = 31 & v0;
    v1 *= 16;
    v0 = v1 | v13;
    v13 = v0;
    v0 = *((long long *)&v7) >> 1;
    v2 = v17 + v13;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v32 & v27;
    v3 = 15 & v21;
    v3 = 1 | v3;
    v2 = v20 << ((char)v3 & 63);
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (v0)
    {
        v38 = v7;
        v7 = 65535;
        v9 = v38;
        v0 = v10 - *((long long *)&v7);
        v32 = v0;
        v0 = *((short *)((char *)&v13 + 2));
        v15 = v13;
        v13 = v0;
        v0 = v21 * v13;
        v13 = v0;
        v39 = v7;
        v7 = (&v7)[1];
        v8 = v39;
        v0 = *((char *)&v21 + 7);
        v26 = v21;
        v21 = v0;
        v0 = v10 | v20;
        v10 = v0;
        v1 = 31 & v13;
        v1 *= 8;
        v0 = v1 | v32;
        v32 = v0;
        v40 = v27;
        v27 = *((char *)&v27 + 4);
        v29 = v40;
        v0 = *((char *)&v27 + 1);
        v28 = v27;
        v27 = v0;
        v41 = *((char *)&v17 + 5);
        v18 = *((char *)&v17 + 6);
        v19 = v41;
        v0 = *((char *)&v13 + 1);
        v14 = v13;
        v13 = v0;
    }
    v0 = v10 + *((long long *)&v7);
    v1 = v17 | v13;
    v0 = v1 & v0;
    v1 = v21 | v20;
    v2 = v27 * v32;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (!v0)
    {
        v43 = *((char *)&v32 + 2);
        v33 = *((char *)&v32 + 4);
        v34 = v43;
        v43 = *((char *)&v32 + 7);
        v37 = *((char *)&v32 + 5);
        v35 = v43;
        v44 = *((char *)&v27 + 7);
        v31 = *((char *)&v27 + 5);
        v30 = v44;
        *((unsigned long *)&v0) = *((long long *)&v7) | v17;
        *((long long *)&v17) = *((long long *)&v0);
        v1 = 15 & v27;
        v1 *= 4;
        v0 = v1 | v27;
        v27 = v0;
        v0 = v34;
        v34 = v32;
        v32 = v33;
        v33 = v0;
        v0 = v32 | *((long long *)&v17);
        v13 = v0;
        v35 = *((char *)&v32 + 6);
        v36 = v43;
        v0 = v10 ^ v32;
        v7 = v0;
        v0 = 15 & v10;
        v0 = 1 | v0;
        v0 = v13 >> ((char)v0 & 63);
        v3 = 15 & v10;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v13 << ((char)v2 & 63);
        v0 = v1 | v0;
        v20 = v0;
        v1 = v27 + v7;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v10;
        v10 = v0;
        v45 = *((char *)&v21 + 6);
        v25 = *((char *)&v21 + 4);
        v23 = v45;
        v45 = *((char *)&v21 + 5);
        v24 = *((char *)&v21 + 2);
        v22 = v45;
        v1 = 31 & v21;
        v1 *= 16;
        v0 = v1 | v21;
        v21 = v0;
        v0 = v32 + v0;
        v1 = 31 & v13;
        v1 *= 16;
        v0 = v1 | v0;
        v7 = v0;
        v46 = v13;
        v13 = *((char *)&v13 + 7);
        v16 = v46;
        v1 = v21 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v27 << ((char)v1 & 63);
        v2 = v21 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v27 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v17 = v0;
        v1 = v20 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v20 >> ((char)v1 & 63);
        v4 = v20 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v20 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v7;
        v7 = v0;
        v1 = 63 & v21;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
    }
    else
    {
        v0 = v20 ^ v21;
        v20 = v0;
        v42 = v7;
        v7 = (&v7)[1];
        v8 = v42;
        v1 = v13 + v27;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v32;
        v32 = v0;
        v0 = v21 | v27;
        v13 = v0;
        v1 = 15 & v17;
        v1 *= 8;
        v0 = v1 | v20;
        v20 = v0;
    }
    v0 = v21 + v20;
    v3 = v32 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v27 << ((char)v3 & 63);
    v4 = v32 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v27 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v4 = v32 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v27 << ((char)v4 & 63);
    v5 = v32 >> 2;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v27 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v21 + v20;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v13 - v17;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v10 | v7;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v10 | v7;
    v4 = v13 - v17;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 != v0;
    if (v0)
    {
        v0 = v21 * v32;
        v20 = v0;
    }
    v1 = v13 ^ v21;
    v1 = 15 & v1;
    v1 *= 4;
    v0 = v1 | v7;
    v7 = v0;
    v1 = 31 & v32;
    v1 *= 8;
    v0 = v1 | v20;
    v20 = v0;
    v1 = 15 & v17;
    v1 *= 8;
    v0 = v1 | v17;
    v17 = v0;
    v0 = v32 >> 4;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v0 = v27 >> ((char)v0 & 63);
    v1 = v21 + v20;
    v0 += v1;
    v1 = v10 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v7 >> ((char)v1 & 63);
    v4 = v10 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v7 << ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v13 * v17;
    v1 -= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = v17 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v13 << ((char)v2 & 63);
        v3 = v17 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v13 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v21;
        v21 = v0;
        v1 = v32 + v10;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v32;
        v32 = v0;
        v0 = v13 | v0;
        v13 = v0;
    }
    else
    {
        v0 = v27 + v27;
        v10 = v0;
        v0 = v13 >> 2;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v7 >> ((char)v0 & 63);
        v21 = v0;
        v1 = 7 & v10;
        v1 *= 4;
        v0 = v1 | v32;
        v32 = v0;
        v1 = 7 & v13;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v1 = 31 & v13;
        v1 *= 8;
        v0 = v1 | v7;
        v7 = v0;
    }
    v47 = v10;
    v10 = *((char *)&v10 + 5);
    v12 = v47;
    v1 = 63 & v13;
    v1 *= 16;
    v0 = v1 | v10;
    v10 = v0;
    v48 = 1;
    while (true)
    {
        v0 = v48 < 7;
        if (!v0)
            break;
        v1 = 63 & v32;
        v1 *= 16;
        v0 = v1 | v7;
        v7 = v0;
        v2 = v48 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v4 = -1 + v48;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v3 = v48 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v4 = 1 + v48;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v4 = v48 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 -= v2;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
        v0 = 1 + v48;
        v48 = v0;
    }
    v0 = v17 | v7;
    v27 = v0;
    v49 = v10;
    v10 = *((int *)((char *)&v10 + 4));
    v11 = v49;
    v50 = v10;
    v10 = v11;
    v11 = v50;
    v48 = 0;
    while (true)
    {
        v0 = v48 < 7;
        if (!v0)
            break;
        v2 = v48 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v1 = 7 & v32;
        v1 *= 4;
        v0 = v1 | v0;
        v3 = v48 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v48;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v4 = v48 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v32 + (char *)v2;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v4 = 1 + v48;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 1 + v48;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v0 += v7;
        v20 = v0;
        v0 = 2 + v48;
        v48 = v0;
    }
    v0 = v17 + v13;
    v1 = *((long long *)&v10) & v7;
    v0 = v1 * v0;
    v1 = v27 - v32;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = 15 & v21;
    v2 = 1 | v2;
    v2 = v20 >> ((char)v2 & 63);
    v5 = 15 & v21;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v20 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v2 = 15 & v21;
    v2 = 1 | v2;
    v2 = v20 >> ((char)v2 & 63);
    v5 = 15 & v21;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v20 << ((char)v4 & 63);
    v2 = v3 | v2;
    v4 = v27 - v32;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 | v0;
    *(v53) = v0;
    return 0;
}
