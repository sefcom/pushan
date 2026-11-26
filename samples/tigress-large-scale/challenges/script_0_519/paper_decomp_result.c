int VM_1()
{
    unsigned long v0;  // [bp-0x1d0], Other Possible Types: unsigned int, unsigned long long *, unsigned short *, unsigned int *, char *
    unsigned long long v1;  // [bp-0x1c8], Other Possible Types: unsigned long, unsigned long long *, unsigned short, unsigned short *, unsigned int *, char, char *
    unsigned long v2;  // [bp-0x1c0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x1b8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x1b0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v5;  // [bp-0x1a8]
    unsigned long v6;  // [bp-0x1a0]
    unsigned long v7;  // [bp-0xc8], Other Possible Types: unsigned short, unsigned long long, unsigned int
    char v8;  // [bp-0xc6], Other Possible Types: unsigned short
    unsigned int v9;  // [bp-0xc4]
    char v10;  // [bp-0xc2]
    char v11;  // [bp-0xc1]
    unsigned long v12;  // [bp-0xc0], Other Possible Types: unsigned long long, unsigned int
    char v13;  // [bp-0xbe]
    char v14;  // [bp-0xbd]
    unsigned int v15;  // [bp-0xbc]
    unsigned long v16;  // [bp-0xb8], Other Possible Types: unsigned long long, char
    char v17;  // [bp-0xb7]
    unsigned short v18;  // [bp-0xb6]
    unsigned short v19;  // [bp-0xb4]
    char v20;  // [bp-0xb3]
    char v21;  // [bp-0xb2], Other Possible Types: unsigned short
    unsigned long v22;  // [bp-0xb0], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v23;  // [bp-0xae]
    char v24;  // [bp-0xad]
    unsigned int v25;  // [bp-0xac]
    unsigned short v26;  // [bp-0xaa]
    char v27;  // [bp-0xa9]
    unsigned long v28;  // [bp-0xa8], Other Possible Types: unsigned long long
    unsigned short v29;  // [bp-0xa6]
    unsigned short v30;  // [bp-0xa2]
    unsigned long long v31;  // [bp-0xa0], Other Possible Types: unsigned long, char
    char v32;  // [bp-0x9c]
    unsigned long v33;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v34;  // [bp-0x96]
    unsigned int v35;  // [bp-0x94], Other Possible Types: unsigned short
    unsigned short v36;  // [bp-0x92]
    unsigned long long v37;  // [bp-0x90], Other Possible Types: unsigned short, unsigned long
    unsigned short v38;  // [bp-0x8e]
    unsigned short v39;  // [bp-0x8c]
    unsigned short v40;  // [bp-0x8a]
    unsigned short v41;  // [bp-0x82]
    char v42;  // [bp-0x7c]
    char v43;  // [bp-0x7b]
    char v44;  // [bp-0x7a]
    unsigned short v45;  // [bp-0x78]
    unsigned short v46;  // [bp-0x74]
    char v47;  // [bp-0x6c]
    unsigned int v48;  // [bp-0x64]
    unsigned short v49;  // [bp-0x60]
    unsigned int v50;  // [bp-0x5a]
    unsigned long long v51;  // [bp-0x54]
    unsigned int v52;  // [bp-0x4c]
    char v53;  // [bp-0x48]
    unsigned short v54;  // [bp-0x46]
    unsigned short v55;  // [bp-0x44]
    char v56;  // [bp-0x42]
    unsigned short v57;  // [bp-0x40]
    unsigned short v58;  // [bp-0x3e]
    unsigned int v59;  // [bp-0x3c]
    unsigned short v60;  // [bp-0x2e]
    char v61;  // [bp-0x2c]
    unsigned short v62;  // [bp-0x26]
    char v63;  // [bp-0x24]
    unsigned short v64;  // [bp-0x22]
    unsigned int v65;  // [bp-0x20]
    unsigned short v66;  // [bp-0x1c]
    unsigned long long *v68;  // rdi
    unsigned long long *v69;  // rsi

    v7 = 788297723 | *(v68);
    v12 = (788297723 | *(v68)) + 608058466 | *(v68);
    v16 = ((788297723 | *(v68)) + 608058466 | *(v68)) & *(v68);
    v22 = ((788297723 | *(v68)) + 608058466 | *(v68)) & *(v68) & *(v68);
    v28 = (788297723 | *(v68)) & *(v68);
    v31 = ...;
    v33 = *(v68) >> 8;
    v37 = (788297723 | *(v68)) + 608058466 | *(v68) | *(v68);
    v0 = ...;
    if (!v0)
    {
        v1 = v7 - v28;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v1 = 31 & v12;
        v1 *= 8;
        v1 |= v31;
        v31 = v1;
        v1 = 31 & v12;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v1 = v12 + v33;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v12;
        v12 = v1;
        v4 = v1 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v33 >> ((char)v2 & 63);
        v4 = v12 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v33 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v12;
        v12 = v1;
        v3 = v22 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v7 >> ((char)v2 & 63);
        v7 = v1;
        v4 = v28 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v28 << ((char)v2 & 63);
        v4 = v28 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v28 >> ((char)v3 & 63);
        v1 |= v2;
        v16 = v1;
        v1 -= v28;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v37;
        v37 = v1;
    }
    else
    {
        v4 = v37 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v7 >> ((char)v2 & 63);
        v4 = v37 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v7 << ((char)v3 & 63);
        v1 |= v2;
        v28 = v1;
        v1 = *((char *)&v16 + 6);
        v21 = v16;
        v16 = v1;
        v41 = *((short *)((char *)&v16 + 4));
        v19 = *((short *)((char *)&v16 + 6));
        v21 = v41;
        v1 = 7 & v12;
        v1 *= 4;
        v1 |= v33;
        v33 = v1;
        v1 = v7 * 0x2000000000000;
        v2 = v7 >> 15;
        v1 |= v2;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v1 = *((short *)((char *)&v37 + 2));
        v38 = v37;
        v37 = v1;
        v1 = v22 + v7;
        v31 = v1;
        v1 = v37 | v33;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v7;
        v7 = v1;
        v1 = v22 + v22;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v33;
        v33 = v1;
        v42 = *((char *)&v7 + 2);
        v8 = *((char *)&v7 + 7);
        v11 = v42;
        v1 += v22;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v33;
        v33 = v1;
        v43 = *((char *)&v7 + 6);
        v10 = v8;
        v8 = v43;
        v1 = 7 & v16;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v44 = v31;
        v31 = *((char *)&v31 + 4);
        v32 = v44;
        v1 = v31 + v1;
        v37 = v1;
        v4 = v33 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v7 >> ((char)v2 & 63);
        v4 = v33 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v7 << ((char)v3 & 63);
        v1 |= v2;
        v7 = v1;
        v45 = *((short *)((char *)&v37 + 4));
        v39 = *((short *)((char *)&v37 + 6));
        v40 = v45;
        v22 = *((short *)((char *)&v22 + 6));
        v46 = v19;
        v19 = *((short *)((char *)&v16 + 2));
        v18 = v46;
        v1 = 31 & v37;
        v1 *= 8;
        v1 |= v31;
        v31 = v1;
        v1 = v31 + v31;
        v31 = v1;
        v4 = v16 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v4 = v16 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v31 >> ((char)v3 & 63);
        v1 |= v2;
        v31 = v1;
    }
    v3 = v31 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v28 << ((char)v1 & 63);
    v3 = v31 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v28 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v33 * v37;
    v0 = v1 + v0;
    v1 = v16 * v22;
    v2 = v7 - v12;
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = 15 & v16;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v47 = *((char *)&v12 + 3);
        v14 = *((char *)&v12 + 2);
        v13 = v47;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v33;
        v33 = v1;
        v1 = v7 + v28;
        v31 = v1;
        v1 = v16 ^ v37;
        v22 = v1;
        v1 = v7 & v16;
        v7 = v1;
        v1 = 15 & v16;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v1 = v22 - v37;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v12;
        v12 = v1;
        v1 = 15 & v33;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = 31 & v33;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v0 = *((int *)((char *)&v33 + 4));
        v35 = v33;
        v33 = v0;
        v48 = *((int *)((char *)&v7 + 4));
        v9 = v7;
        v7 = v48;
        v49 = *((short *)((char *)&v22 + 6));
        v26 = *((short *)((char *)&v22 + 2));
        v23 = v49;
        v22 = v26;
    }
    v1 = 31 & v12;
    v1 *= 16;
    v1 |= v22;
    v22 = v1;
    v1 = v7 | v12;
    v1 = 31 & v1;
    v1 *= 16;
    v1 |= v33;
    v33 = v1;
    v50 = v22;
    v22 = *((int *)((char *)&v22 + 4));
    v25 = v50;
    v0 = v25;
    v25 = v22;
    v22 = v0;
    v1 = v28 - v7;
    v12 = v1;
    v51 = 1;
    while (true)
    {
        v0 = v51 < 6;
        if (!v0)
            break;
        v1 = v51 * 8;
        v0 = v1 + (char *)&v7;
        v5 = 2 + v51;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v7 >> ((char)v2 & 63);
        *(v0) = v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v52 = v0;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v52;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v52 = v0;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v52;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 5 + v1;
        v1 = *(v1);
        v53 = v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 5 + v0;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 += 2;
        *(v0) = v53;
        v1 = v51 * 8;
        v0 = v1 + (char *)&v7;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 8;
        v3 = v51 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v51 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v3 = v51 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *((long long *)v2);
        v1 = v2 * v1;
        v37 = v1;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v54 = v1;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        *(v0) = v54;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        v54 = v1;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        *(v0) = v54;
        v2 = v51 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v55 = v1;
        v1 = v51 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = &v0[2];
        v2 = v51 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v51 * 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v55;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v6 = 2 + v51;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v4 = 2 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v6 = 2 + v51;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v4 = -1 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v51 * 8;
        v0 = v1 + (char *)&v7;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v3 = v51 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = -1 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 * v1;
        v1 = 15 & v1;
        v1 *= 8;
        v4 = -1 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = v37 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v4 = 2 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v4 = v37 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v4 = 2 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 31 & v37;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v4 = -1 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v56 = v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 1 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 1 + v0;
        *(v0) = v56;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v57 = v1;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v3 = 2 + v51;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        *(v0) = v57;
        v1 = v51 * 8;
        v0 = v1 + (char *)&v7;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v3 = v51 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 ^ v1;
        *(v0) = v1;
        v58 = v33;
        v33 = *((short *)((char *)&v33 + 4));
        v35 = v58;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v3 = v51 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 -= v2;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v31;
        v31 = v1;
        v1 = v51 * 8;
        v0 = v1 + (char *)&v7;
        v2 = v51 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v3 = v51 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v51 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v59 = v0;
        v1 = v51 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v2 = v51 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v51 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v59;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v4 = v51 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v16 << ((char)v2 & 63);
        v1 = 31 & v1;
        v1 *= 8;
        v4 = 2 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v6 = 2 + v51;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v31 << ((char)v2 & 63);
        v6 = 2 + v51;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v31 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 16;
        v4 = -1 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v51 * 8;
        v0 = v1 + (char *)&v7;
        v2 = v51 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v3 = v51 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v51;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v7;
        v1 = 31 & v16;
        v1 *= 16;
        v4 = 2 + v51;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v1 = 1 + v51;
        v51 = v1;
    }
    v0 = v28 - v31;
    v1 = v37 | v33;
    v0 = v1 + v0;
    v1 = v12 & v7;
    v2 = v22 + v16;
    v1 = v2 ^ v1;
    v0 = v1 != v0;
    if (!v0)
    {
        v61 = *((char *)&v16 + 1);
        v17 = *((char *)&v16 + 5);
        v20 = v61;
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v31 << ((char)v2 & 63);
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v31 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v31;
        v31 = v1;
        v1 = 63 & v33;
        v1 *= 16;
        v1 |= v12;
        v12 = v1;
        v3 = v7 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v33 >> ((char)v2 & 63);
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v31;
        v31 = v1;
        v4 = v1 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v7 << ((char)v2 & 63);
        v4 = v31 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v7 >> ((char)v3 & 63);
        v1 |= v2;
        v16 = v1;
        v1 = v12 - v33;
        v7 = v1;
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v16 << ((char)v2 & 63);
        v4 = v16 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v16 >> ((char)v3 & 63);
        v1 |= v2;
        v22 = v1;
        v1 = v16 + v37;
        v12 = v1;
        v1 = 31 & v7;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = 63 & v33;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v3 = v16 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v12 << ((char)v2 & 63);
        v12 = v1;
    }
    else
    {
        v1 = v22 - v28;
        v31 = v1;
        v1 = 15 & v33;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = v28 + v28;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v7;
        v7 = v1;
        v0 = *((int *)((char *)&v12 + 4));
        v15 = v12;
        v12 = v0;
        v1 = 15 & v28;
        v1 *= 4;
        v1 |= *((long long *)&v12);
        v12 = v1;
        v60 = *((short *)((char *)&v7 + 2));
        v8 = v7;
        v7 = v60;
        v1 = 31 & v7;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
    }
    v0 = v33 * v37;
    v1 = v28 - v31;
    v0 = v1 * v0;
    v1 = v7 * v12;
    v2 = v22 ^ v16;
    v1 = v2 + v1;
    v0 = v1 != v0;
    if (v0)
    {
        v62 = *((short *)((char *)&v33 + 4));
        v63 = *((char *)&v22 + 7);
        v27 = *((char *)&v22 + 3);
        v24 = v63;
        v64 = v33;
        v33 = *((short *)((char *)&v33 + 6));
        v35 = v64;
        v64 = *((short *)((char *)&v33 + 2));
        v34 = v62;
        v36 = v64;
        v65 = *((int *)&v33);
        v33 = *((int *)&v35);
        v35 = v65;
        v1 = 15 & v16;
        v1 *= 4;
        v1 |= v31;
        v31 = v1;
        v66 = *((short *)((char *)&v28 + 6));
        v30 = *((short *)((char *)&v28 + 2));
        v29 = v66;
    }
    v1 = v12 + v7;
    v2 = v22 + v16;
    v1 = v2 + v1;
    v2 = v37 | v33;
    v3 = v28 - v31;
    v2 = v3 * v2;
    v1 = v2 ^ v1;
    *(v69) = v1;
    return 0;
}
