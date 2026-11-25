int VM_1()
{
    unsigned long v0;  // [bp-0x2e0], Other Possible Types: unsigned long long, unsigned short, unsigned short *, char, unsigned int, unsigned int *, char *, unsigned long long *, void*
    unsigned long v1;  // [bp-0x2d8], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *, unsigned int, unsigned int *, char *, void*
    unsigned long long v2;  // [bp-0x2d0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x2c0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x2b8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x2b0]
    unsigned long long v7;  // [bp-0x2a8]
    unsigned long v8;  // [bp-0xd8], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0xd4]
    unsigned long v10;  // [bp-0xd0], Other Possible Types: unsigned short, char
    unsigned short v11;  // [bp-0xcc]
    char v12;  // [bp-0xcb]
    unsigned long v13;  // [bp-0xc8], Other Possible Types: unsigned long long, char, unsigned int
    unsigned int v14;  // [bp-0xc4]
    unsigned long v15;  // [bp-0xc0], Other Possible Types: unsigned long long, unsigned short
    unsigned long v16;  // [bp-0xbe], Other Possible Types: char
    char v17;  // [bp-0xbd]
    unsigned short v18;  // [bp-0xbc]
    unsigned long long v19;  // [bp-0xb8], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned short v20;  // [bp-0xb6]
    unsigned short v21;  // [bp-0xb4], Other Possible Types: unsigned int
    unsigned short v22;  // [bp-0xb2]
    unsigned long v23;  // [bp-0xb0], Other Possible Types: unsigned int
    char v24;  // [bp-0xaf], Other Possible Types: unsigned long
    unsigned int v25;  // [bp-0xac], Other Possible Types: char
    char v26;  // [bp-0xab]
    unsigned long long v27;  // [bp-0xa8], Other Possible Types: unsigned long
    char v28;  // [bp-0xa5]
    char v29;  // [bp-0xa4]
    unsigned long v30;  // [bp-0xa0], Other Possible Types: unsigned short, unsigned int, char
    char v31;  // [bp-0x9f]
    char v32;  // [bp-0x9d]
    unsigned int v33;  // [bp-0x9c], Other Possible Types: char, unsigned short
    char v34;  // [bp-0x9a], Other Possible Types: unsigned short
    unsigned long long v35;  // [bp-0x98], Other Possible Types: void*
    unsigned int v36;  // [bp-0x90]
    unsigned short v37;  // [bp-0x8c]
    unsigned int v38;  // [bp-0x84]
    unsigned short v39;  // [bp-0x80]
    unsigned int v40;  // [bp-0x7a]
    unsigned int v41;  // [bp-0x74]
    char v42;  // [bp-0x6c]
    char v43;  // [bp-0x5e]
    unsigned short v44;  // [bp-0x5c]
    char v45;  // [bp-0x5a]
    char v46;  // [bp-0x59]
    unsigned short v47;  // [bp-0x58]
    char v48;  // [bp-0x56]
    char v49;  // [bp-0x55]
    unsigned int v50;  // [bp-0x54]
    unsigned short v51;  // [bp-0x50]
    unsigned short v52;  // [bp-0x44]
    unsigned short v53;  // [bp-0x42]
    unsigned short v54;  // [bp-0x3e]
    unsigned long long *v56;  // rdi
    unsigned long long *v57;  // rsi

    v8 = *(v56) + 2122451082;
    v10 = 0x137126a8000 + *(v56) + 2122451082 + *(v56);
    v13 = *(v56) * 2;
    v15 = 350453885 | 0x137126a8000 + *(v56) + 2122451082 + *(v56) ^ *(v56);
    v19 = (*(v56) + 2122451082 ^ *(v56)) >> ((char)(64 - (1 | 15 & *(v56) + 2122451082 + *(v56) + 1336620346231 >> 4)) & 63) | (*(v56) + 2122451082 ^ *(v56)) << ((char)(1 | 15 & *(v56) + 2122451082 + *(v56) + 1336620346231 >> 4) & 63);
    v23 = ...;
    v27 = 165721175 | *(v56);
    v30 = *(v56) - 68292774;
    v35 = 1;
    while (true)
    {
        v0 = v35 < 7;
        if (!v0)
            break;
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v3 = v35 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v35 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v3 = 1 + v35;
        v3 *= 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v13;
        v13 = v0;
        v1 = 31 & v27;
        v0 = v1 * 8;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v36 = v1;
        v0 = v35 * 8;
        v0 += (char *)&v8;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v35 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v36;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v1 = v10 & v1;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v35 * 8;
        v1 += &v8;
        *(v1) = v0;
        v37 = v30;
        v30 = *((short *)((char *)&v30 + 4));
        v33 = v37;
        v3 = 1 + v35;
        v3 *= 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v19 << ((char)v1 & 63);
        v4 = 1 + v35;
        v4 *= 8;
        v4 += (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v19 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v27;
        v27 = v0;
        v0 = *((char *)&v10 + 5);
        v12 = v10;
        v10 = v0;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v3 = v35 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v30;
        v30 = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v4 = v35 * 8;
        v4 += (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v3 = v35 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v3 = 1 + v35;
        v3 *= 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 8;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v35 * 8;
        v1 += &v8;
        *(v1) = v0;
        v0 = 2 + v35;
        v35 = v0;
    }
    v35 = 0;
    while (true)
    {
        v0 = v35 < 7;
        if (!v0)
            break;
        v1 = v30 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v15 << ((char)v0 & 63);
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 31 & v23;
        v0 = v1 * 16;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v35 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v38 = v1;
        v0 = 1 + v35;
        v0 *= 8;
        v0 += (char *)&v8;
        v1 = 1 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v38;
        v0 = 2 + v35;
        v35 = v0;
    }
    v0 = v23 ^ v8;
    v15 = v0;
    v39 = v10;
    v10 = *((short *)((char *)&v10 + 4));
    v11 = v39;
    v1 = 31 & v10;
    v0 = v1 * 8;
    v0 |= v13;
    v13 = v0;
    v2 = 7 & v23;
    v1 = 1 | v2;
    v0 = v19 >> ((char)v1 & 63);
    v3 = v30 ^ v27;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v2 = v30 ^ v27;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v4 = 7 & v23;
    v3 = 1 | v4;
    v2 = v19 >> ((char)v3 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v5 = 15 & v15;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v13 << ((char)v3 & 63);
    v6 = 15 & v15;
    v5 = 1 | v6;
    v4 = v13 >> ((char)v5 & 63);
    v3 |= v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v10 | v8;
    v1 = v2 << ((char)v1 & 63);
    v2 = v10 | v8;
    v6 = 15 & v15;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v13 << ((char)v4 & 63);
    v7 = 15 & v15;
    v6 = 1 | v7;
    v5 = v13 >> ((char)v6 & 63);
    v4 |= v5;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v40 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v21 = v40;
        v0 = *((short *)((char *)&v15 + 4));
        v18 = v15;
        v15 = v0;
        v41 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v9 = v41;
        v2 = *((long long *)&v19) >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v15 << ((char)v1 & 63);
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= *((long long *)&v8);
        v8 = v0;
        v0 = *((char *)&v30 + 3);
        v32 = v30;
        v30 = v0;
        v42 = *((char *)&v30 + 4);
        v33 = *((char *)&v30 + 6);
        v34 = v42;
    }
    v0 = v15 + v19;
    v13 = v0;
    v1 = 31 & v15;
    v0 = v1 * 16;
    v0 |= v19;
    v19 = v0;
    v35 = 1;
    while (true)
    {
        v0 = v35 < 7;
        if (!v0)
            break;
        v2 = v19 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v15 << ((char)v0 & 63);
        v3 = v19 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v15 >> ((char)v2 & 63);
        v0 |= v1;
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v0 = v1 & v8;
        v1 = v35 * 8;
        v1 += &v8;
        *(v1) = v0;
        v43 = *((char *)&v23 + 4);
        v25 = v24;
        v24 = v43;
        v0 = -1 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v44 = v0;
        v0 = -1 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = -1 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = -1 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = &v1[1];
        *(v1) = v44;
        v0 = -1 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 2 + v0;
        v0 = *(v0);
        v44 = v0;
        v0 = -1 + v35;
        v0 *= 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v1 = -1 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v0;
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        *(v1) = v44;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v4 = v35 * 8;
        v4 += (char *)&v8;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v3 = v35 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v3 = v35 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 |= v1;
        v1 = v35 * 8;
        v1 += &v8;
        *(v1) = v0;
        v45 = *((char *)&v15 + 3);
        v17 = v16;
        v16 = v45;
        v0 = v35 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v46 = v0;
        v0 = v35 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 3 + v0;
        v0 = *(v0);
        v1 = v35 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 3 + v1;
        *(v1) = v46;
        v0 = v35 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v46 = v0;
        v0 = v35 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v0;
        v1 = v35 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = &v1[1];
        *(v1) = v46;
        v0 = -1 + v35;
        v0 *= 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v1 = v35 * 8;
        v1 += &v8;
        v1 = *(v1);
        v0 *= v1;
        v1 = v35 * 8;
        v1 += &v8;
        *(v1) = v0;
        v2 = v35 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v2 >>= 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v1 = -1 + v35;
        v1 *= 8;
        v1 += &v8;
        v1 = *(v1);
        v3 = v35 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        *(v1) = v0;
        v0 = 1 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v47 = v0;
        v0 = 1 + v35;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = 1 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = &v1[1];
        *(v1) = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v47;
        v3 = 1 + v35;
        v3 *= 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v8 >> ((char)v1 & 63);
        v2 = 1 + v35;
        v2 *= 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v2 >>= 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v8 << ((char)v1 & 63);
        v0 |= v1;
        v10 = v0;
        v0 = v35 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v0 = v15 + v0;
        v1 = 1 + v35;
        v1 *= 8;
        v1 += &v8;
        *(v1) = v0;
        v0 = 1 + v35;
        v35 = v0;
    }
    v48 = v24;
    v24 = *((char *)&v23 + 5);
    v26 = v48;
    v0 = v15 * v8;
    v27 = v0;
    v49 = *((char *)&v27 + 3);
    v28 = *((char *)&v27 + 4);
    v29 = v49;
    v0 = v15 + v13;
    v4 = v10 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v8 >> ((char)v2 & 63);
    v3 = v10 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v8 << ((char)v2 & 63);
    v1 |= v2;
    v0 ^= v1;
    v1 = v19 * v23;
    v2 = v30 | v27;
    v1 = v2 + v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v50 = v30;
        v30 = *((int *)((char *)&v30 + 4));
        v33 = v50;
        v2 = 15 & v23;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v23 << ((char)v0 & 63);
        v3 = 15 & v23;
        v2 = 1 | v3;
        v1 = v23 >> ((char)v2 & 63);
        v0 |= v1;
        v8 = v0;
        v51 = v10;
        v10 = *((short *)((char *)&v10 + 4));
        v11 = v51;
        v2 = v15 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = *((long long *)&v30) << ((char)v0 & 63);
        v3 = v15 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = *((long long *)&v30) >> ((char)v2 & 63);
        v0 |= v1;
        v19 = v0;
        v1 = v0 ^ v8;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v1 = 31 & *((long long *)&v30);
        v0 = v1 * 16;
        v0 |= v15;
        v15 = v0;
        v1 = *((int *)((char *)&v13 + 4));
        v14 = v13;
        v13 = v1;
        v1 = *((int *)((char *)&v23 + 4));
        v25 = v23;
        v23 = v1;
        v1 = v10 & *((long long *)&v13);
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= *((long long *)&v13);
        v13 = v0;
        v52 = *((short *)((char *)&v19 + 4));
        v21 = *((short *)((char *)&v19 + 6));
        v22 = v52;
        v3 = v10 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v27 >> ((char)v1 & 63);
        v2 = v10 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v27 << ((char)v1 & 63);
        v0 |= v1;
        v30 = v0;
        v1 = 15 & v10;
        v0 = v1 * 8;
        v0 |= v19;
        v19 = v0;
        v53 = v19;
        v19 = *((short *)((char *)&v19 + 2));
        v20 = v53;
        v13 = *((char *)&v13 + 3);
        v54 = v30;
        v30 = *((short *)((char *)&v30 + 6));
        v34 = v54;
        v31 = *((char *)&v34 + 1);
        v1 = 7 & v8;
        v0 = v1 * 4;
        v0 |= v19;
        v19 = v0;
    }
    v1 = v15 + v13;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v8 - v10;
    v0 = v1 << ((char)v0 & 63);
    v6 = v30 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v27 << ((char)v4 & 63);
    v7 = v30 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v27 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 2;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v4 = v19 - v23;
    v3 = v4 << ((char)v3 & 63);
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v5 = v30 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v27 << ((char)v3 & 63);
    v6 = v30 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v27 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v3 = v19 - v23;
    v2 = v3 << ((char)v2 & 63);
    v2 = 15 & v2;
    v1 = 1 | v2;
    v3 = v15 + v13;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v3 = v8 - v10;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    *(v57) = v0;
    return 0;
}
