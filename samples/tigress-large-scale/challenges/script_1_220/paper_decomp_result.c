extern void g_417020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x9290], Other Possible Types: unsigned long, unsigned int, unsigned long long *, unsigned int *, char, unsigned short, unsigned short *, char *, void*
    unsigned long long v1;  // [bp-0x9288], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int *, char *, unsigned short *
    unsigned long v2;  // [bp-0x9280], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x9278], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0x9270], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x9268], Other Possible Types: unsigned long
    char v6;  // [bp-0x9198]
    unsigned long long v7;  // [bp-0x88]
    char v8;  // [bp-0x84]
    char v9;  // [bp-0x82]
    unsigned long v10;  // [bp-0x80], Other Possible Types: unsigned long long
    unsigned long long v11;  // [bp-0x78], Other Possible Types: char
    unsigned short v12;  // [bp-0x76]
    unsigned short v13;  // [bp-0x72]
    char v14;  // [bp-0x71]
    unsigned long v15;  // [bp-0x70], Other Possible Types: char
    unsigned short v16;  // [bp-0x6e]
    char v17;  // [bp-0x6c], Other Possible Types: unsigned short
    unsigned long long v18;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v19;  // [bp-0x60], Other Possible Types: unsigned short, unsigned long long
    unsigned short v20;  // [bp-0x5e]
    unsigned short v21;  // [bp-0x5c]
    unsigned long long v22;  // [bp-0x58]
    unsigned long long v23;  // [bp-0x50]
    char v24;  // [bp-0x4d]
    char v25;  // [bp-0x4c]
    char v26;  // [bp-0x4b]
    char v27;  // [bp-0x4a]
    unsigned short v28;  // [bp-0x44]
    char v29;  // [bp-0x42]
    unsigned short v30;  // [bp-0x3c]
    char v31;  // [bp-0x3a]
    unsigned short v32;  // [bp-0x36]
    unsigned long long v33;  // [bp-0x30], Other Possible Types: void*
    unsigned int v34;  // [bp-0x28]
    char v35;  // [bp-0x24]
    unsigned short v36;  // [bp-0x22]
    char v37;  // [bp-0x1e]
    unsigned long long *v39;  // rdi
    unsigned long long *v40;  // rsi

    memcpy(&v6, &g_417020, 37112);
    v0 = *(v39) >> 7;
    v1 = *(v39) * 0x200000000000000;
    v0 = v1 | v0;
    v7 = v0;
    v0 = 202973108 - v0;
    v1 = *(v39) >> 7;
    v0 = v1 - v0;
    v10 = v0;
    v1 = v7 & 848503063;
    v0 = v1 >> 2;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = *(v39) * v10;
    v0 = v1 >> ((char)v0 & 63);
    v1 = *(v39) * v10;
    v3 = v7 & 848503063;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v11 = v0;
    v1 = v10 & 818319044;
    v0 = v1 | *(v39);
    v15 = v0;
    v0 = *(v39) - v0;
    v18 = v0;
    v0 = *(v39) * 577486379;
    v19 = v0;
    v0 = 701849393 + v0;
    v0 += v10;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v7 | *(v39);
    v0 = v1 >> ((char)v0 & 63);
    v22 = v0;
    v0 += v19;
    v0 = v10 * v0;
    v1 = v18 + *(v39);
    v0 += v1;
    v23 = v0;
    v0 = v11 * v15;
    v1 = v10 + v7;
    v0 += v1;
    v1 = v19 | v18;
    v3 = v23 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v22 << ((char)v3 & 63);
    v1 = v2 & v1;
    v0 = v0 == v1;
    if (v0)
    {
        v0 = v10 + v19;
        v22 = v0;
        v28 = *((short *)((char *)&v11 + 2));
        v12 = *((short *)((char *)&v11 + 6));
        v13 = v28;
        v0 = v19 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v11 >> ((char)v0 & 63);
        v2 = v19 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v11 << ((char)v2 & 63);
        v0 = v1 | v0;
        v7 = v0;
        v0 -= v18;
        v10 = v0;
        v0 = v22 | v0;
        v1 = v23 | v0;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v0 = v15 | v10;
        v19 = v0;
        v0 = v18 | v22;
        v18 = v0;
        v29 = v15;
        v15 = *((char *)&v15 + 4);
        v17 = v29;
        v1 = 31 & v10;
        v1 *= 8;
        v0 = v1 | v10;
        v10 = v0;
        v0 = v19 | v22;
        v11 = v0;
    }
    else
    {
        v0 = *((char *)&v11 + 7);
        v14 = v11;
        v11 = v0;
        v1 = 15 & v7;
        v1 *= 8;
        v0 = v1 | v18;
        v18 = v0;
        v1 = v10 >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v0 >> ((char)v1 & 63);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v11;
        v11 = v0;
        v1 = v10 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v22 >> ((char)v1 & 63);
        v3 = v10 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v22 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v10;
        v10 = v0;
        v30 = v19;
        v19 = *((short *)((char *)&v19 + 4));
        v21 = *((short *)((char *)&v19 + 2));
        v20 = v30;
        v1 = v15 & v7;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v23;
        v23 = v0;
        v1 = 31 & v15;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v1 = 31 & v15;
        v1 *= 16;
        v0 = v1 | v11;
        v1 = v22 >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v10 >> ((char)v1 & 63);
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v11 = v0;
        v1 = v0 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v23 << ((char)v1 & 63);
        v1 = v11 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v23 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v22 = v0;
        v31 = *((char *)&v7 + 6);
        v9 = *((char *)&v7 + 4);
        v8 = v31;
        v1 = v7 * v22;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v1 = 63 & v19;
        v1 *= 16;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 15 & v22;
        v1 *= 4;
        v0 = v1 | v7;
        v7 = v0;
        v0 += v22;
        v19 = v0;
        v2 = v23 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v15 << ((char)v2 & 63);
        v2 = v23 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v15 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v18;
        v18 = v0;
        v32 = *((short *)((char *)&v15 + 2));
        v16 = *((short *)((char *)&v15 + 4));
        v17 = v32;
        v1 = 7 & v23;
        v1 *= 4;
        v0 = v1 | v23;
        v23 = v0;
    }
    v33 = 0;
    while (true)
    {
        v0 = v33 < 6;
        if (!v0)
            break;
        v1 = v33 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v34 = v0;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v34;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v34 = v0;
        v1 = v33 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = v2 + &v7;
        *(v1) = v34;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v2 = 2 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v3 = v33 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = (char *)v1 + v2;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v35 = v0;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 7 + v0;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 7;
        *(v1) = v35;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v1 = v7 * v7;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v33;
        v33 = v0;
    }
    v33 = 1;
    while (true)
    {
        v0 = v33 < 6;
        if (!v0)
            break;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v7 + v1;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v4 = -1 + v33;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = (char *)v1 + v2;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = v1 + &v7;
        v0 = *(v0);
        v36 = v0;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = v2 + &v7;
        *(v1) = v0;
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v36;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 ^= v1;
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v33;
        v33 = v0;
    }
    v37 = *((char *)&v23 + 5);
    v26 = *((char *)&v23 + 4);
    v25 = v37;
    v37 = *((char *)&v23 + 3);
    v24 = *((char *)&v23 + 6);
    v27 = v37;
    v1 = 7 & v23;
    v1 *= 4;
    v0 = v1 | v23;
    v23 = v0;
    v1 = v23 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v22 >> ((char)v1 & 63);
    v3 = v23 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v22 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 >> 3;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v19 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v18 >> ((char)v1 & 63);
    v3 = v19 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v18 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v19 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v18 >> ((char)v1 & 63);
    v3 = v19 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v18 << ((char)v3 & 63);
    v1 = v2 | v1;
    v3 = v23 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v22 >> ((char)v3 & 63);
    v5 = v23 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v22 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v11 - v15;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v10 + v7;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v10 + v7;
    v3 = v11 - v15;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 += v1;
    *(v40) = v0;
    return 0;
}
