int VM_1()
{
    unsigned long long v0;  // [bp-0x2d0], Other Possible Types: unsigned long, unsigned int, unsigned short *, char *, char, unsigned long long *, void*, unsigned int *
    unsigned long long v1;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned short, unsigned short *, char *, unsigned int *
    unsigned long v2;  // [bp-0x2c0], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned short *, unsigned int *
    unsigned long v3;  // [bp-0x2b8], Other Possible Types: unsigned long long, void*
    unsigned long long v4;  // [bp-0x2b0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x2a8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0xc8], Other Possible Types: unsigned short
    unsigned short v7;  // [bp-0xc6], Other Possible Types: char
    char v8;  // [bp-0xc5]
    unsigned short v9;  // [bp-0xc4]
    char v10;  // [bp-0xc3]
    char v11;  // [bp-0xc1]
    unsigned long v12;  // [bp-0xc0], Other Possible Types: char, unsigned long long
    char v13;  // [bp-0xbe], Other Possible Types: unsigned short
    char v14;  // [bp-0xbd]
    unsigned short v15;  // [bp-0xba]
    unsigned long long v16;  // [bp-0xb8], Other Possible Types: unsigned long
    char v17;  // [bp-0xb7]
    char v18;  // [bp-0xb4]
    char v19;  // [bp-0xb2]
    char v20;  // [bp-0xb1]
    unsigned long long v21;  // [bp-0xb0], Other Possible Types: unsigned long
    unsigned long v22;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned short
    unsigned short v23;  // [bp-0xa6]
    char v24;  // [bp-0xa5]
    unsigned short v25;  // [bp-0xa4]
    unsigned short v26;  // [bp-0xa2]
    char v27;  // [bp-0xa1]
    unsigned long long v28;  // [bp-0xa0], Other Possible Types: unsigned short
    unsigned short v29;  // [bp-0x9c]
    unsigned long v30;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    char v31;  // [bp-0x96]
    char v32;  // [bp-0x95]
    unsigned int v33;  // [bp-0x94]
    unsigned long v34;  // [bp-0x90], Other Possible Types: unsigned long long
    unsigned short v35;  // [bp-0x8e]
    unsigned short v36;  // [bp-0x8c]
    unsigned short v37;  // [bp-0x88]
    unsigned long long v38;  // [bp-0x84], Other Possible Types: void*
    char v39;  // [bp-0x7c]
    char v40;  // [bp-0x78]
    unsigned short v41;  // [bp-0x76]
    unsigned short v42;  // [bp-0x74]
    char v43;  // [bp-0x72]
    char v44;  // [bp-0x71]
    unsigned int v45;  // [bp-0x64]
    unsigned short v46;  // [bp-0x60]
    char v47;  // [bp-0x4c]
    char v48;  // [bp-0x4b]
    unsigned short v49;  // [bp-0x4a]
    unsigned short v50;  // [bp-0x48]
    unsigned short v51;  // [bp-0x46]
    unsigned int v52;  // [bp-0x44]
    unsigned short v53;  // [bp-0x40]
    unsigned short v54;  // [bp-0x3c]
    unsigned long long *v56;  // rdi
    unsigned long v57;  // rsi

    v12 = *(v56) * 128;
    v21 = *(v56) - (435115146 | *(v56)) * 926831439779223271;
    v22 = *(v56) * 235636255 << ((char)(64 - (1 | 15 & ((435115146 | *(v56)) * 0x19b988915d68adce0000000000000 | (435115146 | *(v56)) * 926831439779223271 >> 11) >> 3)) & 63) | *(v56) * 235636255 >> ((char)(1 | 15 & __ROL__((435115146 | *(v56)) * 926831439779223271, 53) >> 3) & 63);
    v28 = (435115146 | *(v56)) * 926831439779223271 + 919693754 + *(v56);
    v30 = *(v56) >> 51 | *(v56) * 0x2000;
    v34 = *(v56) * 0x1713462a00 & *(v56);
    v16 = (*(v56) * 0x1713462a00 & *(v56)) + (*(v56) * 0x1713462a00 & *(v56));
    v37 = *((short *)((char *)&v12 + 2));
    v13 = *((short *)((char *)&v12 + 6));
    v15 = v37;
    v6 = (435115146 | *(v56)) * 926831439779223271;
    v38 = 0;
    while (true)
    {
        v0 = v38 < 7;
        if (!v0)
            break;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 | v1;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v16;
        v16 = v0;
        v0 = v28 * v28;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v1 = 1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v1 = v12 & v16;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v5 = 1 + v38;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v16;
        v16 = v0;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 + v30;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v6;
        v6 = v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v12;
        v12 = v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 = v16 * v1;
        v21 = v0;
        v1 = 1 + v38;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v0 = v16 + v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 7 + v1;
        v0 = *(v0);
        v39 = v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 3 + v1;
        v0 = *(v0);
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 7 + v2;
        *(v1) = v0;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 3 + v2;
        *(v1) = v39;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        v0 = *(v0);
        v39 = v0;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 5 + v1;
        v0 = *(v0);
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v0;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 5 + v2;
        *(v1) = v39;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v40 = *((char *)&v30 + 1);
        v31 = *((char *)&v30 + 1);
        v32 = v40;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 | v21;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 += &v6;
        v1 = *(v2);
        v41 = v1;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = v1;
        v3 = 1 + v38;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        *(v0) = v41;
        v2 = 1 + v38;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = (char *)v2 + -1 * v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v16;
        v16 = v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v22 << ((char)v1 & 63);
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v22 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v0 = 2 + v38;
        v38 = v0;
    }
    v0 = v12 | v6;
    v2 = v21 + v16;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = v21 + v16;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v12 | v6;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v28 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v22 << ((char)v2 & 63);
    v2 = v34 + v30;
    v1 *= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v42 = *((short *)((char *)&v6 + 4));
        v9 = v6;
        v6 = v42;
        v1 = v34 - v12;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
        v1 = 63 & v22;
        v1 *= 16;
        v0 = v1 | v28;
        v28 = v0;
        v1 = 7 & v34;
        v1 *= 4;
        v0 = v1 | v21;
        v21 = v0;
        v43 = *((char *)&v22 + 7);
        v27 = *((char *)&v22 + 3);
        v24 = v43;
        v1 = 31 & v21;
        v1 *= 16;
        v0 = v1 | v21;
        v21 = v0;
        v44 = *((char *)&v12 + 2);
        v13 = *((char *)&v12 + 3);
        v14 = v44;
        v44 = v12;
        v12 = v13;
        v13 = v44;
        v1 = v22 + v28;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v34;
        v1 = v30 - v6;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v34 = v0;
        v1 = v22 * v21;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v21;
        v21 = v0;
        v2 = v6 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v21 << ((char)v2 & 63);
        v2 = v6 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v21 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v30;
        v30 = v0;
        v1 = v16 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v12 >> ((char)v1 & 63);
        v3 = v16 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v12 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v6;
        v6 = v0;
        v0 = v21 * v12;
        v16 = v0;
    }
    v1 = v21 ^ v16;
    v0 = v1 >> 4;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v12 + v6;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v28 ^ v22;
    v2 = v34 | v30;
    v1 = v2 + v1;
    v0 = v1 < v0;
    if (!v0)
    {
        v1 = 15 & v34;
        v1 *= 4;
        v0 = v1 | v30;
        v30 = v0;
        v0 = v12 ^ v21;
        v21 = v0;
        v1 = v0 - v34;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v22;
        v22 = v0;
        v45 = v30;
        v30 = *((int *)((char *)&v30 + 4));
        v33 = v45;
        v46 = v6;
        v6 = *((short *)((char *)&v6 + 2));
        v7 = v46;
        v1 = 31 & *((long long *)&v30);
        v1 *= 16;
        v0 = v1 | v21;
        v21 = v0;
        v2 = v0 >> 1;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v6 << ((char)v2 & 63);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v1 = 15 & v22;
        v1 = 1 | v1;
        v0 = v6 << ((char)v1 & 63);
        v1 = 15 & v22;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v6 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v16 = v0;
        v1 = v0 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v34 << ((char)v1 & 63);
        v1 = v16 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v34 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v6 = v0;
        v1 = *((long long *)&v30) - v21;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v0 = *((long long *)&v30) + v0;
        v12 = v0;
        v47 = *((char *)&v6 + 2);
        v7 = *((char *)&v6 + 3);
        v8 = v47;
        v47 = *((char *)&v6 + 7);
        v11 = *((char *)&v6 + 5);
        v10 = v47;
        v1 = v22 & v6;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v28;
        v28 = v0;
        v0 = *((long long *)&v30) + v0;
        v16 = v0;
        v48 = *((char *)&v16 + 1);
        v17 = *((char *)&v16 + 7);
        v20 = v48;
        v48 = *((char *)&v16 + 4);
        v18 = *((char *)&v16 + 6);
        v19 = v48;
        v1 = v34 * v34;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v16;
        v16 = v0;
    }
    else
    {
        v1 = v30 - v16;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v28;
        v28 = v0;
        v1 = 31 & v16;
        v1 *= 8;
        v0 = v1 | v6;
        v6 = v0;
        v1 = 31 & v22;
        v1 *= 16;
        v0 = v1 | v34;
        v34 = v0;
    }
    v49 = v22;
    v22 = *((short *)((char *)&v22 + 2));
    v23 = v49;
    v49 = *((short *)((char *)&v22 + 6));
    v26 = *((short *)((char *)&v22 + 4));
    v25 = v49;
    v1 = 31 & v16;
    v1 *= 8;
    v0 = v1 | v34;
    v34 = v0;
    v50 = v28;
    v28 = *((short *)((char *)&v28 + 4));
    v29 = v50;
    v38 = 1;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v51 = *((short *)((char *)&v34 + 2));
        v35 = *((short *)((char *)&v34 + 4));
        v36 = v51;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v0 = *(v0);
        v52 = v0;
        v2 = v38 * 8;
        v1 = v2;
        v1 += &v6;
        v0 = *(v1);
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v38 * 8;
        v2 = v3;
        v2 += &v6;
        *(v2) = v52;
        v53 = v26;
        v26 = v23;
        v23 = v53;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        v54 = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v3 = v38 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v38 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        *(v0) = v54;
        v0 = 1 + v38;
        v38 = v0;
    }
    v0 = *((long long *)&v22) * v28;
    v2 = v34 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v30 << ((char)v2 & 63);
    v2 = v34 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v30 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v3 = v21 >> 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v16 << ((char)v3 & 63);
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v12 + v6;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v12 + v6;
    v5 = v21 >> 4;
    v5 = 7 & v5;
    v5 = 1 | v5;
    v4 = v16 << ((char)v5 & 63);
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v21 >> 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v16 << ((char)v3 & 63);
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v12 + v6;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v12 + v6;
    v5 = v21 >> 4;
    v5 = 7 & v5;
    v5 = 1 | v5;
    v4 = v16 << ((char)v5 & 63);
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v2 = *((long long *)&v22) * v28;
    v4 = v34 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v30 << ((char)v4 & 63);
    v4 = v34 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v30 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 + v2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v57;
    *(v1) = v0;
    return 0;
}
