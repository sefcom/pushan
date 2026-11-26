int VM_1()
{
    unsigned long long *v0;  // [bp-0x1e0], Other Possible Types: unsigned short, unsigned int *, unsigned int, unsigned long, char *, unsigned short *
    unsigned long long v1;  // [bp-0x1d8], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int, char, unsigned short *, unsigned int *, char *
    unsigned long v2;  // [bp-0x1d0], Other Possible Types: void*, unsigned long long, unsigned long long *, unsigned int *, unsigned short *, char *
    void* v3;  // [bp-0x1c8], Other Possible Types: unsigned long long, unsigned long
    void* v4;  // [bp-0x1c0], Other Possible Types: unsigned long, unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x1b8], Other Possible Types: unsigned long long, void*
    unsigned long v6;  // [bp-0x1b0], Other Possible Types: unsigned long long, void*
    unsigned long long v7;  // [bp-0x1a8], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x1a0]
    unsigned long long v9;  // [bp-0x198]
    unsigned long v10;  // [bp-0xd8], Other Possible Types: unsigned long long, char
    char v11;  // [bp-0xd6], Other Possible Types: unsigned long
    char v12;  // [bp-0xd5]
    char v13;  // [bp-0xd3]
    char v14;  // [bp-0xd2]
    char v15;  // [bp-0xd1]
    unsigned long long v16;  // [bp-0xd0], Other Possible Types: unsigned long, char, unsigned int
    char v17;  // [bp-0xce], Other Possible Types: unsigned short, unsigned long
    unsigned short v18;  // [bp-0xcc], Other Possible Types: char, unsigned int
    unsigned long v19;  // [bp-0xc8], Other Possible Types: unsigned long long, unsigned int, char
    char v20;  // [bp-0xc7]
    unsigned int v21;  // [bp-0xc4], Other Possible Types: char
    char v22;  // [bp-0xc3]
    char v23;  // [bp-0xc1]
    unsigned long v24;  // [bp-0xc0], Other Possible Types: unsigned long long, unsigned short
    unsigned short v25;  // [bp-0xbe]
    unsigned short v26;  // [bp-0xbc]
    unsigned long v27;  // [bp-0xb8], Other Possible Types: unsigned long long, unsigned short, char
    char v28;  // [bp-0xb7]
    unsigned short v29;  // [bp-0xb6]
    char v30;  // [bp-0xb5]
    unsigned short v31;  // [bp-0xb4]
    unsigned short v32;  // [bp-0xb2]
    unsigned long long v33;  // [bp-0xb0]
    char v34;  // [bp-0xab]
    char v35;  // [bp-0xa9]
    unsigned long v36;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v37;  // [bp-0xa4], Other Possible Types: unsigned short
    unsigned short v38;  // [bp-0xa2]
    unsigned long long v39;  // [bp-0xa0], Other Possible Types: unsigned int, unsigned long, unsigned short
    unsigned short v40;  // [bp-0x9e]
    unsigned int v41;  // [bp-0x9c]
    unsigned int v42;  // [bp-0x98]
    unsigned short v43;  // [bp-0x90]
    unsigned short v44;  // [bp-0x84]
    char v45;  // [bp-0x80]
    char v46;  // [bp-0x7f]
    char v47;  // [bp-0x7e]
    unsigned short v48;  // [bp-0x7c]
    char v49;  // [bp-0x76]
    unsigned short v50;  // [bp-0x6e]
    char v51;  // [bp-0x6c]
    unsigned short v52;  // [bp-0x64]
    unsigned int v53;  // [bp-0x60]
    unsigned short v54;  // [bp-0x5a]
    unsigned int v55;  // [bp-0x58]
    void* v56;  // [bp-0x50]
    unsigned short v57;  // [bp-0x48]
    char v58;  // [bp-0x46]
    unsigned short v59;  // [bp-0x44]
    unsigned int v60;  // [bp-0x40]
    char v61;  // [bp-0x3c]
    unsigned int v62;  // [bp-0x34]
    char v63;  // [bp-0x30]
    char v64;  // [bp-0x2f]
    unsigned int v65;  // [bp-0x2c]
    char v66;  // [bp-0x28]
    unsigned int v67;  // [bp-0x26]
    char v68;  // [bp-0x22]
    unsigned short v69;  // [bp-0x20]
    unsigned long long *v71;  // rdi
    unsigned long long *v72;  // rsi

    v10 = (754748876 ^ *(v71)) * 128;
    v16 = *(v71) - (754748876 ^ *(v71)) * 128 - 946734638;
    v19 = *(v71) * (754748876 ^ *(v71)) * 128 * (62019050 << ((char)(64 - (1 | 15 & *(v71) - (754748876 ^ *(v71)) * 128 - 946734638 >> 4)) & 63) | 62019050 >> ((char)(1 | 15 & *(v71) - (754748876 ^ *(v71)) * 128 - 946734638 >> 4) & 63));
    v24 = *(v71) >> 53 | *(v71) * 0x800;
    v27 = (594013563 & *(v71)) >> 1;
    v33 = (*(v71) - (754748876 ^ *(v71)) * 128 - 946734638) * 0x1ae5071a8000 + (*(v71) >> 1);
    v36 = 344211103 + *(v71);
    v39 = *(v71) * (344211103 + *(v71) >> 3);
    v0 = ...;
    if (!v0)
    {
        v1 = v33 | v24;
        v19 = v1;
        v1 = v33 + v39;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v24;
        v24 = v1;
        v45 = *((char *)&v16 + 4);
        v18 = *((char *)&v16 + 2);
        v17 = v45;
        v1 = 31 & v33;
        v1 *= 16;
        v1 |= v39;
        v39 = v1;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v36;
        v36 = v1;
        v46 = *((char *)&v19 + 1);
        v20 = *((char *)&v19 + 5);
        v22 = v46;
        v46 = v19;
        v19 = v20;
        v20 = v46;
        v47 = *((char *)&v19 + 7);
        v23 = *((char *)&v19 + 4);
        v21 = v47;
        v3 = 7 & v24;
        v2 = 1 | v3;
        v1 = v24 << ((char)v2 & 63);
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v39;
        v39 = v1;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v27;
        v27 = v1;
        v1 = 31 & v33;
        v1 *= 8;
        v1 |= v10;
        v1 = v27 - v1;
        v10 = v1;
        v48 = *((short *)((char *)&v16 + 4));
        v18 = *((short *)((char *)&v16 + 2));
        v17 = v48;
        v1 = 7 & v19;
        v1 *= 4;
        v1 |= v33;
        v33 = v1;
        v1 = v36 + v36;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v19;
        v19 = v1;
        v1 = v17;
        v17 = v16;
        v16 = v1;
        v3 = v16 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v39 >> ((char)v1 & 63);
        v4 = v16 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v39 << ((char)v3 & 63);
        v1 |= v2;
        v36 = v1;
        v36 = *((short *)((char *)&v36 + 4));
        v1 = v27 + v33;
        v24 = v1;
        v1 = 31 & v27;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
    }
    else
    {
        v42 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v21 = v42;
        v43 = v39;
        v39 = *((short *)((char *)&v39 + 2));
        v40 = v43;
        v1 = *((long long *)&v19) >> 1;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v24;
        v24 = v1;
        v44 = *((short *)((char *)&v24 + 4));
        v26 = *((short *)((char *)&v24 + 2));
        v25 = v44;
        v1 = v24 >> 63;
        v2 = v24 * 2;
        v1 |= v2;
        v16 = v1;
        v1 = 7 & v33;
        v1 *= 4;
        v1 |= v24;
        v24 = v1;
        v1 = v36 | v16;
        v27 = v1;
        v27 = *((char *)&v27 + 5);
        v4 = v24 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v33 << ((char)v2 & 63);
        v3 = v24 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v33 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v24;
        v24 = v1;
    }
    v3 = v39 | v36;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v4 = v33 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v27 << ((char)v2 & 63);
    v3 = v33 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v27 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    v4 = v33 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v27 << ((char)v2 & 63);
    v3 = v33 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v27 >> ((char)v2 & 63);
    v1 |= v2;
    v4 = v39 | v36;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v3 = v16 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v10 >> ((char)v1 & 63);
    v4 = v16 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v10 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v24 + v19;
    v1 = v2 + v1;
    v0 = v0 < v1;
    if (v0)
    {
        v49 = *((char *)&v10 + 7);
        v15 = *((char *)&v10 + 2);
        v11 = v49;
        v1 = 15 & v10;
        v1 *= 4;
        v1 |= v27;
        v27 = v1;
        v1 *= v16;
        v24 = v1;
    }
    v1 = v39 ^ v36;
    v1 = 15 & v1;
    v1 *= 4;
    v1 |= v39;
    v39 = v1;
    v1 = v33 & v16;
    v19 = v1;
    v1 = v27 + v10;
    v1 = 63 & v1;
    v1 *= 16;
    v1 |= v16;
    v16 = v1;
    v0 = v27 * v33;
    v4 = v39 ^ v36;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v3 = v39 ^ v36;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v27 * v33;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v16 + v10;
    v4 = v24 >> 1;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 = v19 << ((char)v3 & 63);
    v1 = v2 & v1;
    v0 = v1 != v0;
    if (!v0)
    {
        v2 = v39 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v39 >> ((char)v1 & 63);
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v27;
        v27 = v1;
        v3 = v24 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v33 << ((char)v2 & 63);
        v39 = v1;
        v1 = 31 & v10;
        v1 *= 8;
        v1 |= v39;
        v39 = v1;
        v1 = v19 * v27;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v27;
        v27 = v1;
        v1 = v19 * v16;
        v33 = v1;
        v1 = 7 & v36;
        v1 *= 4;
        v1 |= v33;
        v33 = v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
        v55 = v16;
        v16 = *((int *)((char *)&v16 + 4));
        v18 = v55;
    }
    else
    {
        v1 = *((int *)((char *)&v39 + 4));
        v41 = v39;
        v39 = v1;
        v1 = v36 ^ v33;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
        v3 = v1 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v27 << ((char)v2 & 63);
        v27 = v1;
        v1 = v10 & v24;
        v24 = v1;
        v0 = *((short *)((char *)&v27 + 6));
        v50 = v0;
        v0 = *((short *)((char *)&v27 + 4));
        v31 = v50;
        v50 = v27;
        v27 = v0;
        v32 = v50;
        v51 = *((char *)&v10 + 6);
        v14 = v11;
        v11 = v51;
        v3 = v33 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v24 >> ((char)v1 & 63);
        v4 = v33 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v24 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v24;
        v24 = v1;
        v1 = 15 & *((long long *)&v39);
        v1 *= 8;
        v1 |= v27;
        v27 = v1;
        v1 = 63 & v24;
        v1 *= 16;
        v1 |= v10;
        v10 = v1;
        v3 = v33 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v36 >> ((char)v1 & 63);
        v4 = v33 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v36 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v36;
        v36 = v1;
        v1 = v27 + v10;
        v16 = v1;
        v0 = *((short *)((char *)&v36 + 4));
        v52 = v0;
        v0 = *((short *)((char *)&v36 + 6));
        v37 = v0;
        v38 = v52;
        v1 = v10 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v1 = *((long long *)&v39) + v24;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v1 = v36 + v27;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v53 = v36;
        v36 = *((int *)&v37);
        v37 = v53;
        v0 = *((short *)((char *)&v24 + 2));
        v25 = v24;
        v24 = v0;
        v1 = v24 * v24;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v27;
        v27 = v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v10;
        v10 = v1;
        v0 = *((short *)((char *)&v27 + 6));
        v54 = v0;
        v0 = *((short *)((char *)&v27 + 2));
        v32 = v0;
        v29 = v54;
        v54 = v27;
        v0 = *((short *)((char *)&v27 + 4));
        v27 = v0;
        v31 = v54;
    }
    v56 = 0;
    while (true)
    {
        v0 = v56 < 7;
        if (!v0)
            break;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v57 = v0;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v0 = *(v1);
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        *(v2) = v57;
        v3 = 1 + v56;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v3 = 1 + v56;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v6 = v56 * 8;
        v5 = v6;
        v4 = v5 + &v10;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v1 = 31 & v1;
        v1 *= 16;
        v5 = 1 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v56;
        v56 = v1;
    }
    v56 = 0;
    while (true)
    {
        v0 = v56 < 6;
        if (!v0)
            break;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v56;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v5 = 2 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = 15 & v19;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v5 = 2 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v5 = 2 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v4 = 15 & v19;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v4 = 2 + v56;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 63 & v1;
        v1 *= 16;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v58 = *((char *)&v33 + 7);
        v35 = *((char *)&v33 + 5);
        v34 = v58;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 2 + v1;
        v0 = *(v0);
        v59 = v0;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v59;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v1 = *(v2);
        v60 = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v60;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v1 = 15 & v10;
        v1 *= 8;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v61 = *((char *)&v10 + 5);
        v13 = *((char *)&v10 + 6);
        v14 = v61;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v1 = 63 & v24;
        v1 *= 16;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 * v27;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v1 = *(v2);
        v62 = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v62;
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        v62 = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = v1;
        *(v0) = v62;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v24;
        v24 = v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 3 + v2;
        v1 = *(v1);
        v63 = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 3 + v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = v1;
        *(v0) = v63;
        v64 = *((char *)&v27 + 3);
        v30 = *((char *)&v27 + 1);
        v28 = v64;
        v3 = 2 + v56;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = 7 & v27;
        v2 = 1 | v3;
        v1 = v27 << ((char)v2 & 63);
        *(v0) = v1;
        v65 = v39;
        v39 = (&v39)[1];
        v41 = v65;
        v5 = 2 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        v66 = v1;
        v4 = 2 + v56;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        v5 = 2 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 2 + v56;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 2 + v1;
        *(v0) = v66;
        v3 = 2 + v56;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v4 = 2 + v56;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 -= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v5 = 2 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v56;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 * v1;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v27;
        v27 = v1;
        v1 = 1 + v56;
        v56 = v1;
    }
    v56 = 0;
    while (true)
    {
        v0 = v56 < 7;
        if (!v0)
            break;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v5 = 1 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 ^= v2;
        v36 = v1;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v1 = 31 & v33;
        v1 *= 16;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v56;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v1 = v33 * v1;
        *(v0) = v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v1 = *(v2);
        v67 = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = v1;
        v4 = v56 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v56 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v0 = 4 + v1;
        *(v0) = v67;
        v3 = 1 + v56;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v4 = 1 + v56;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v4 = v56 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 15 & v1;
        v1 *= 4;
        v5 = 1 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v68 = *((char *)&v10 + 3);
        v12 = *((char *)&v10 + 7);
        v15 = v68;
        v68 = *((char *)&v10 + 2);
        v11 = v10;
        v10 = v68;
        v0 = *((short *)((char *)&v16 + 2));
        v69 = v0;
        v0 = *((short *)((char *)&v17 + 2));
        v17 = v0;
        v18 = v69;
        v2 = v56 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v3 = v56 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v5 = 1 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 * v1;
        *(v0) = v1;
        v4 = 1 + v56;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + &v10;
        v1 = *(v1);
        v5 = 1 + v56;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v10;
        v2 = *(v2);
        v1 = v2 + v1;
        v33 = v1;
        v1 = 2 + v56;
        v56 = v1;
    }
    v1 = v10 - v16;
    v5 = v24 | v19;
    v4 = v5 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v4 = v24 | v19;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v10 - v16;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v5 = v36 * *((long long *)&v39);
    v8 = v33 >> 2;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v6 = v27 >> ((char)v6 & 63);
    v9 = v33 >> 2;
    v9 = 15 & v9;
    v8 = 1 | v9;
    v7 = v27 << ((char)v8 & 63);
    v6 |= v7;
    v5 = v6 * v5;
    v4 = v5 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v4 = v36 * *((long long *)&v39);
    v7 = v33 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v27 >> ((char)v5 & 63);
    v8 = v33 >> 2;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v6 = v27 << ((char)v7 & 63);
    v5 |= v6;
    v4 = v5 * v4;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v10 - v16;
    v7 = v24 | v19;
    v6 = v7 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 <<= (char)v4 & 63;
    v6 = v24 | v19;
    v5 = v6 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v5 = v10 - v16;
    v4 = v5 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v72) = v1;
    return 0;
}
