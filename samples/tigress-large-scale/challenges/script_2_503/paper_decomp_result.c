int VM_1()
{
    unsigned long v0;  // [bp-0x2f0], Other Possible Types: unsigned long long *, unsigned int, unsigned short *, unsigned int *, unsigned long long, char
    unsigned long v1;  // [bp-0x2e8], Other Possible Types: unsigned long long, unsigned long long *, unsigned short, unsigned short *, void*, unsigned int *
    unsigned long long v2;  // [bp-0x2e0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x2d8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x2d0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v5;  // [bp-0x2c8], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0xe8], Other Possible Types: unsigned long long, unsigned short
    unsigned short v7;  // [bp-0xe6], Other Possible Types: char
    unsigned short v8;  // [bp-0xe4], Other Possible Types: char
    char v9;  // [bp-0xe3]
    unsigned short v10;  // [bp-0xe2], Other Possible Types: char
    unsigned long v11;  // [bp-0xe0], Other Possible Types: unsigned long long, unsigned short, char
    unsigned long v12;  // [bp-0xdf], Other Possible Types: char
    char v13;  // [bp-0xde]
    char v14;  // [bp-0xdd]
    char v15;  // [bp-0xdc]
    char v16;  // [bp-0xdb]
    char v17;  // [bp-0xda]
    char v18;  // [bp-0xd9]
    unsigned long v19;  // [bp-0xd8], Other Possible Types: unsigned long long, unsigned int, unsigned short
    char v20;  // [bp-0xd7]
    char v21;  // [bp-0xd6], Other Possible Types: unsigned short
    char v22;  // [bp-0xd5]
    unsigned short v23;  // [bp-0xd4], Other Possible Types: unsigned int, char
    unsigned short v24;  // [bp-0xd2], Other Possible Types: char
    unsigned long v25;  // [bp-0xd0]
    char v26;  // [bp-0xcf]
    char v27;  // [bp-0xcb]
    unsigned long v28;  // [bp-0xc8], Other Possible Types: unsigned int, unsigned long long
    unsigned int v29;  // [bp-0xc4], Other Possible Types: unsigned short
    unsigned short v30;  // [bp-0xc2]
    unsigned long long v31;  // [bp-0xc0], Other Possible Types: unsigned long, unsigned short, char, unsigned int
    unsigned short v32;  // [bp-0xbe]
    char v33;  // [bp-0xbd]
    unsigned int v34;  // [bp-0xbc]
    char v35;  // [bp-0xba]
    char v36;  // [bp-0xb9]
    unsigned long v37;  // [bp-0xb8], Other Possible Types: unsigned long long
    char v38;  // [bp-0xb6], Other Possible Types: unsigned short
    char v39;  // [bp-0xb5]
    unsigned short v40;  // [bp-0xb4]
    char v41;  // [bp-0xb3]
    unsigned long v42;  // [bp-0xb0], Other Possible Types: char, unsigned long long
    char v43;  // [bp-0xaf]
    char v44;  // [bp-0xad]
    char v45;  // [bp-0xab]
    char v46;  // [bp-0xaa]
    char v47;  // [bp-0xa9]
    unsigned long long v48;  // [bp-0xa8], Other Possible Types: void*
    unsigned int v49;  // [bp-0xa0]
    unsigned short v50;  // [bp-0x9c]
    unsigned short v51;  // [bp-0x9a]
    char v52;  // [bp-0x98]
    char v53;  // [bp-0x97]
    char v54;  // [bp-0x96]
    char v55;  // [bp-0x88]
    char v56;  // [bp-0x7c]
    unsigned short v57;  // [bp-0x7a]
    char v58;  // [bp-0x78]
    unsigned short v59;  // [bp-0x76]
    unsigned int v60;  // [bp-0x74]
    unsigned short v61;  // [bp-0x70]
    char v62;  // [bp-0x68]
    char v63;  // [bp-0x62]
    unsigned short v64;  // [bp-0x60]
    unsigned short v65;  // [bp-0x5c]
    char v66;  // [bp-0x5a]
    unsigned short v67;  // [bp-0x58]
    char v68;  // [bp-0x54]
    char v69;  // [bp-0x4e]
    char v70;  // [bp-0x4d]
    char v71;  // [bp-0x44]
    unsigned short v72;  // [bp-0x42]
    unsigned short v73;  // [bp-0x40]
    char v74;  // [bp-0x37]
    unsigned long long *v76;  // rdi
    unsigned long long *v77;  // rsi

    v6 = *(v76) * 1003875502;
    v11 = 1057665594 + (*(v76) * 0x80000000000000 | *(v76) >> 9);
    v19 = *(v76) >> 7;
    v25 = (*(v76) * 1003875502 << ((char)(64 - (1 | 15 & __ROR__(1057665594 + (*(v76) * 0x80000000000000 | *(v76) >> 9), 49))) & 63) | *(v76) * 1003875502 >> ((char)(1 | 15 & __ROR__(1057665594 + (*(v76) * 0x80000000000000 | *(v76) >> 9), 49)) & 63)) + (*(v76) << ((char)(64 - (1 | 15 & *(v76) >> 9)) & 63) | *(v76) >> ((char)(1 | 15 & *(v76) >> 9) & 63));
    v28 = (*(v76) << ((char)(1 | 7 & *(v76) >> 9) & 63)) - 320655817245007610;
    v31 = (*(v76) >> 7) + 796636898 ^ *(v76);
    v37 = *(v76) * 896948478;
    v42 = *(v76) * 0x2000000000000 | *(v76) >> 15;
    v48 = 0;
    while (true)
    {
        v0 = v48 < 7;
        if (!v0)
            break;
        v1 = 1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v49 = v0;
        v1 = 1 + v48;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = 1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v48;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v49;
        v1 = 1 + v48;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v49 = v0;
        v1 = 1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = 1 + v48;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v49;
        v2 = v48 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 6 + v1;
        v1 = *(v1);
        v50 = v1;
        v1 = v48 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 6 + v0;
        v2 = v48 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v48 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 2 + v0;
        *(v0) = v50;
        v2 = v48 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        v1 = *(v1);
        v50 = v1;
        v1 = v48 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v2 = v48 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v48 * 8;
        v0 = v1 + (char *)&v6;
        *(v0) = v50;
        v1 = v48 * 8;
        v0 = v1 + (char *)&v6;
        v3 = v48 * 8;
        v2 = v3 + &v6;
        v2 = *(v2);
        v1 = v2 - v28;
        *(v0) = v1;
        v1 = 1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v2 = 1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v4 = 1 + v48;
        v4 *= 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = 1 + v48;
        v3 *= 8;
        v2 = v3 + &v6;
        v2 = *(v2);
        v1 = v2 + v1;
        v37 = v1;
        v1 = 2 + v48;
        v48 = v1;
    }
    v1 = v42 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v37 >> ((char)v1 & 63);
    v1 = v42 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v37 << ((char)v1 & 63);
    v0 = v1 | v0;
    v0 >>= 1;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v28 * v31;
    v0 = v1 << ((char)v0 & 63);
    v1 = v28 * v31;
    v3 = v42 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v37 >> ((char)v3 & 63);
    v3 = v42 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v37 << ((char)v3 & 63);
    v2 = v3 | v2;
    v2 >>= 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v19 - v25;
    v2 = v11 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v6 << ((char)v2 & 63);
    v4 = v11 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v6 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 ^= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v51 = *((short *)((char *)&v19 + 6));
        v24 = *((short *)((char *)&v19 + 4));
        v23 = v51;
        v3 = 7 & v11;
        v2 = v3 * 4;
        v1 = v2 | v19;
        v19 = v1;
        v52 = v42;
        v42 = *((char *)&v42 + 1);
        v43 = v52;
        v3 = 63 & v25;
        v2 = v3 * 16;
        v1 = v2 | v6;
        v6 = v1;
        v53 = *((char *)&v42 + 3);
        v44 = *((char *)&v42 + 5);
        v45 = v53;
        v53 = v42;
        v42 = *((char *)&v42 + 6);
        v46 = v53;
        v0 = *((char *)&v11 + 5);
        v16 = v11;
        v11 = v0;
        v54 = *((char *)&v11 + 2);
        v13 = *((char *)&v11 + 7);
        v18 = v54;
        v4 = v11 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = v11 >> ((char)v4 & 63);
        v4 = v11 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v11 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v11;
        v11 = v1;
        v3 = 15 & v25;
        v3 = 1 | v3;
        v3 = v19 << ((char)v3 & 63);
        v5 = 15 & v25;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v19 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v55 = *((char *)&v19 + 3);
        v22 = *((char *)&v19 + 1);
        v20 = v55;
        v55 = *((char *)&v19 + 4);
        v23 = *((char *)&v19 + 2);
        v21 = v55;
        v3 = 15 & v19;
        v2 = v3 * 4;
        v1 = v2 | v1;
        v6 = v1;
        v1 = v19 ^ v31;
        v28 = v1;
        v0 = *((int *)((char *)&v28 + 4));
        v29 = v28;
        v28 = v0;
        v0 = *((int *)((char *)&v19 + 4));
        v23 = v19;
        v19 = v0;
        v3 = 63 & v31;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v19);
        v19 = v1;
        v3 = 31 & v25;
        v2 = v3 * 8;
        v1 = v2 | v42;
        v42 = v1;
        v56 = *((char *)&v31 + 3);
        v33 = *((char *)&v31 + 6);
        v35 = v56;
        v56 = v31;
        v31 = *((char *)&v31 + 7);
        v36 = v56;
        v1 = v31 ^ v11;
        v25 = v1;
        v57 = *((short *)((char *)&v6 + 2));
        v7 = *((short *)((char *)&v6 + 4));
        v8 = v57;
        v57 = *((short *)((char *)&v6 + 6));
        v10 = v6;
        v6 = v57;
    }
    v0 = v31 & v28;
    v1 = v42 ^ v37;
    v0 = v1 + v0;
    v1 = v11 & v6;
    v3 = v25 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v19 >> ((char)v3 & 63);
    v3 = v25 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v19 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v0 = v1 <= v0;
    if (v0)
    {
        v58 = *((char *)&v19 + 3);
        v22 = *((char *)&v19 + 6);
        v24 = v58;
        v3 = 15 & v25;
        v2 = v3 * 4;
        v1 = v2 | v37;
        v37 = v1;
        v59 = *((short *)((char *)&v37 + 2));
        v38 = *((short *)((char *)&v37 + 4));
        v40 = v59;
        v60 = v31;
        v31 = *((int *)((char *)&v31 + 4));
        v34 = v60;
        v61 = v31;
        v31 = *((short *)((char *)&v31 + 2));
        v32 = v61;
        v2 = v19 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v42 >> ((char)v2 & 63);
        v2 = v19 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v42 << ((char)v2 & 63);
        v1 = v2 | v1;
        v6 = v1;
        v3 = 15 & *((long long *)&v31);
        v2 = v3 * 8;
        v1 = v2 | v37;
        v37 = v1;
        v3 = 31 & v11;
        v2 = v3 * 8;
        v1 = v2 | v28;
        v28 = v1;
        v3 = v6 | v42;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v42;
        v42 = v1;
        v1 = v6 ^ v25;
        v25 = v1;
        v3 = 31 & v37;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v6 = v1;
        v62 = *((char *)&v11 + 3);
        v14 = *((char *)&v11 + 1);
        v12 = v62;
        v2 = v6 >> 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v6 >> ((char)v2 & 63);
        v19 = v1;
        v1 *= *((long long *)&v31);
        v31 = v1;
        v3 = v11 & v31;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v31;
        v31 = v1;
        v3 = 63 & v6;
        v2 = v3 * 16;
        v1 = v2 | v19;
        v3 = v42 + v11;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v3 = 31 & v11;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v19 = v1;
        v63 = *((char *)&v11 + 4);
        v15 = *((char *)&v11 + 6);
        v17 = *((char *)&v11 + 7);
        v18 = v63;
        v64 = v19;
        v19 = *((short *)((char *)&v19 + 2));
        v21 = v64;
        v64 = *((short *)((char *)&v19 + 4));
        v23 = *((short *)((char *)&v19 + 6));
        v24 = v64;
        v7 = *((char *)&v6 + 5);
    }
    v1 = v42 | v28;
    v42 = v1;
    v48 = 1;
    while (true)
    {
        v0 = v48 < 7;
        if (!v0)
            break;
        v1 = v48 * 8;
        v0 = v1 + (char *)&v6;
        v2 = v48 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v4 = v48 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v48 * 8;
        v0 = v1 + (char *)&v6;
        v2 = v48 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v4 = -1 + v48;
        v4 *= 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v2 = 1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v4 = 1 + v48;
        v4 *= 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v2 = -1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = 15 & v42;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v48 * 8;
        v0 = v1 + (char *)&v6;
        v2 = v48 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = v6 >> 1;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v6 << ((char)v3 & 63);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v65 = v6;
        v6 = *((short *)((char *)&v6 + 4));
        v8 = *((short *)((char *)&v6 + 6));
        v10 = v65;
        v1 = -1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v2 = -1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v5 = -1 + v48;
        v5 *= 8;
        v4 = v5 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 - v28;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v66 = *((char *)&v12 + 5);
        v17 = *((char *)&v11 + 5);
        v16 = v66;
        v66 = *((char *)&v12 + 6);
        v18 = v17;
        v17 = v66;
        v1 = v48 * 8;
        v0 = v1 + (char *)&v6;
        v2 = v48 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v4 = -1 + v48;
        v4 *= 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v48;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        v1 = *(v1);
        v67 = v1;
        v1 = -1 + v48;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v2 = -1 + v48;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v48;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 6 + v0;
        *(v0) = v67;
        v2 = 1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = -1 + v48;
        v3 *= 8;
        v2 = v3 + &v6;
        v2 = *(v2);
        *((unsigned long *)&v1) = v2 - v1;
        *((long long *)&v31) = *((long long *)&v1);
        v4 = v48 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v6;
        v6 = v1;
        v1 = (&v31)[1];
        v32 = v31;
        v31 = v1;
        v1 = 1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v3 = -1 + v48;
        v3 *= 8;
        v2 = v3 + &v6;
        v2 = *(v2);
        v1 = v2 + v6;
        *(v0) = v1;
        v1 = -1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v2 = v48 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 ^= v19;
        *(v0) = v1;
        v1 = 2 + v48;
        v48 = v1;
    }
    v1 = v25 ^ v11;
    v42 = v1;
    v2 = v25 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v19 >> ((char)v2 & 63);
    v37 = v1;
    *((unsigned long *)&v1) = *((long long *)&v31) | v1;
    *((long long *)&v31) = *((long long *)&v1);
    v68 = *((char *)&v42 + 7);
    v47 = *((char *)&v42 + 3);
    v44 = v68;
    v3 = 7 & v42;
    v2 = v3 * 4;
    v1 = v2 | v11;
    v11 = v1;
    v3 = 7 & v19;
    v2 = v3 * 4;
    v1 = v2 | v11;
    v11 = v1;
    v0 = v11 + v6;
    v1 = v19 * v25;
    v1 >>= 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v19 * v25;
    v1 >>= 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v11 + v6;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = *((long long *)&v31) + v28;
    v2 = v42 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v37 << ((char)v2 & 63);
    v4 = v42 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v37 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 *= v2;
    v0 = v0 != v1;
    if (!v0)
    {
        v3 = 63 & v19;
        v2 = v3 * 16;
        v1 = v2 | v37;
        v37 = v1;
        v70 = *((char *)&v37 + 2);
        v38 = *((char *)&v37 + 3);
        v39 = v70;
        v3 = 7 & v37;
        v2 = v3 * 4;
        v1 = v2 | v6;
        v6 = v1;
        v4 = v42 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = v37 >> ((char)v4 & 63);
        v4 = v42 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v37 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v42;
        v1 += v28;
        v31 = v1;
        v3 = v6 * v31;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v31;
        v31 = v1;
        v3 = 15 & v11;
        v2 = v3 * 4;
        v1 = v2 | v37;
        v37 = v1;
        v71 = *((char *)&v37 + 2);
        v38 = *((char *)&v37 + 5);
        v41 = v71;
        v1 = 7 & v28;
        v1 = 1 | v1;
        v1 = v19 << ((char)v1 & 63);
        v25 = v1;
        v72 = *((short *)((char *)&v6 + 4));
        v8 = *((short *)((char *)&v6 + 2));
        v7 = v72;
        v3 = 15 & v19;
        v2 = v3 * 8;
        v1 = v2 | v6;
        v6 = v1;
        v73 = *((short *)((char *)&v28 + 4));
        v29 = *((short *)((char *)&v28 + 6));
        v30 = v73;
        v0 = *((int *)&v29);
        v29 = v28;
        v28 = v0;
        v1 = v37 * *((long long *)&v28);
        v42 = v1;
        v3 = v37 - v6;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v31;
        v31 = v1;
        v3 = *((long long *)&v28) - v6;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v19;
        v19 = v1;
        v74 = *((char *)&v6 + 2);
        v7 = *((char *)&v6 + 5);
        v9 = v74;
        v74 = *((char *)&v6 + 6);
        v10 = *((char *)&v6 + 4);
        v8 = v74;
        v3 = v1 - v42;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v31;
        v31 = v1;
        v3 = v19 & v6;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v19;
        v19 = v1;
        v11 = *((short *)((char *)&v11 + 4));
    }
    else
    {
        v3 = 63 & v42;
        v2 = v3 * 16;
        v1 = v2 | v28;
        v28 = v1;
        v69 = *((char *)&v25 + 5);
        v27 = *((char *)&v25 + 1);
        v26 = v69;
        v2 = v19 >> 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v11 = v1;
        v1 = v11 + v25;
        v31 = v1;
        v3 = v11 + v31;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v31;
        v31 = v1;
        v3 = 31 & v31;
        v2 = v3 * 16;
        v1 = v2 | v37;
        v37 = v1;
    }
    v48 = 1;
    while (true)
    {
        v0 = v48 < 7;
        if (!v0)
            break;
        v1 = -1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v2 = -1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = 15 & v31;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v48 * 8;
        v0 = v1 + (char *)&v6;
        v2 = v48 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = v48 * 8;
        v2 = v3 + &v6;
        v2 = *(v2);
        v2 >>= 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v3 = v48 * 8;
        v2 = v3 + &v6;
        v2 = *(v2);
        v2 >>= 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v4 = v48 * 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v48;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v2 = -1 + v48;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = 1 + v48;
        v3 *= 8;
        v2 = v3 + &v6;
        v2 = *(v2);
        v1 = v2 - v1;
        *(v0) = v1;
        v1 = 1 + v48;
        v48 = v1;
    }
    v3 = v37 + v19;
    v3 = 63 & v3;
    v2 = v3 * 16;
    v1 = v2 | v37;
    v37 = v1;
    v3 = 31 & v28;
    v2 = v3 * 16;
    v1 = v2 | v31;
    v31 = v1;
    v4 = v6 >> 1;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v42 >> ((char)v4 & 63);
    v3 = 15 & v3;
    v2 = v3 * 8;
    v1 = v2 | v42;
    v42 = v1;
    v1 = v25 + v19;
    v1 >>= 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v11 >> 3;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v6 << ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v2 = v31 | v28;
    v4 = v42 >> 3;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v37 >> ((char)v4 & 63);
    v2 = v3 & v2;
    v1 = v2 + v1;
    *(v77) = v1;
    return 0;
}
