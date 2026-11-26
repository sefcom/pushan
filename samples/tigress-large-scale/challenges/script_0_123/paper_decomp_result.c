int VM_1()
{
    unsigned long v0;  // [bp-0x1d0], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, void*, char, unsigned int *, char *, unsigned short *
    unsigned long long v1;  // [bp-0x1c8], Other Possible Types: unsigned long, unsigned long long *, void*, char *, unsigned int *, unsigned short, unsigned short *, unsigned int
    unsigned long v2;  // [bp-0x1c0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x1b8], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x1b0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x1a8]
    unsigned long long v6;  // [bp-0xc8], Other Possible Types: unsigned long, unsigned int, char
    char v7;  // [bp-0xc6]
    unsigned int v8;  // [bp-0xc4], Other Possible Types: char
    char v9;  // [bp-0xc2]
    unsigned long v10;  // [bp-0xc0], Other Possible Types: unsigned short, unsigned long long
    unsigned short v11;  // [bp-0xbe]
    unsigned short v12;  // [bp-0xbc]
    unsigned short v13;  // [bp-0xba]
    unsigned long long v14;  // [bp-0xb8], Other Possible Types: unsigned int, unsigned long, unsigned short
    unsigned int v15;  // [bp-0xb4], Other Possible Types: unsigned short
    char v16;  // [bp-0xb3]
    unsigned short v17;  // [bp-0xb2], Other Possible Types: char
    unsigned long long v18;  // [bp-0xb0], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned short v19;  // [bp-0xae]
    unsigned int v20;  // [bp-0xac], Other Possible Types: unsigned short
    unsigned short v21;  // [bp-0xaa]
    unsigned long v22;  // [bp-0xa8], Other Possible Types: unsigned short, unsigned long long
    unsigned short v23;  // [bp-0xa6]
    unsigned short v24;  // [bp-0xa4]
    unsigned short v25;  // [bp-0xa2], Other Possible Types: char
    unsigned long long v26;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned short, char
    char v27;  // [bp-0x9e]
    unsigned short v28;  // [bp-0x9c]
    char v29;  // [bp-0x9b]
    unsigned short v30;  // [bp-0x9a]
    char v31;  // [bp-0x99]
    unsigned long v32;  // [bp-0x98], Other Possible Types: unsigned long long, char
    char v33;  // [bp-0x97]
    char v34;  // [bp-0x96]
    char v35;  // [bp-0x94]
    char v36;  // [bp-0x93]
    char v37;  // [bp-0x91]
    unsigned long v38;  // [bp-0x90], Other Possible Types: unsigned int, unsigned long long
    unsigned int v39;  // [bp-0x8c]
    void* v40;  // [bp-0x88], Other Possible Types: unsigned long long
    unsigned short v41;  // [bp-0x80]
    char v42;  // [bp-0x7e]
    char v43;  // [bp-0x7d]
    unsigned int v44;  // [bp-0x74]
    char v45;  // [bp-0x70]
    unsigned short v46;  // [bp-0x6a]
    unsigned short v47;  // [bp-0x68]
    char v48;  // [bp-0x60]
    unsigned short v49;  // [bp-0x5e]
    char v50;  // [bp-0x5b]
    unsigned short v51;  // [bp-0x56]
    char v52;  // [bp-0x54]
    unsigned int v53;  // [bp-0x50]
    unsigned short v54;  // [bp-0x4c]
    unsigned int v55;  // [bp-0x3c]
    unsigned short v56;  // [bp-0x38]
    unsigned int v57;  // [bp-0x34]
    unsigned short v58;  // [bp-0x30]
    unsigned short v59;  // [bp-0x2e]
    unsigned short v60;  // [bp-0x2c]
    unsigned int v61;  // [bp-0x28]
    unsigned int v62;  // [bp-0x24]
    unsigned int v63;  // [bp-0x20]
    unsigned short v64;  // [bp-0x1c]
    unsigned short v65;  // [bp-0x18]
    char v66;  // [bp-0x16]
    unsigned long long *v68;  // rdi
    unsigned long long *v69;  // rsi

    v6 = 355142568 + *(v68);
    *((unsigned long long *)&v10) = *(v68) - 113477556 * (355142568 + *(v68));
    v14 = (*(v68) >> 59 | *(v68) * 32) - (*(v68) - 113477556 * (355142568 + *(v68)) & 696636788);
    v18 = *(v68) - 638802699 - ((*(v68) >> 59 | *(v68) * 32) - (*(v68) - 113477556 * (355142568 + *(v68)) & 696636788) + 401932470);
    v22 = *(v68) * 0x20000000000000 | *(v68) >> 11;
    v26 = *(v68) >> 59 | *(v68) * 32;
    v32 = ...;
    *((unsigned long long *)&v38) = ...;
    v40 = 0;
    while (true)
    {
        v0 = v40 < 6;
        if (!v0)
            break;
        v0 = v22 & *((long long *)&v10);
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v0;
        v41 = (&v10)[2];
        v12 = (&v10)[1];
        v11 = (&v10)[3];
        v13 = v41;
        v0 = v40 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 7 + v0;
        v0 = *(v0);
        v42 = v0;
        v0 = v40 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 5 + v0;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 7 + v1;
        *(v1) = v0;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 5 + v1;
        *(v1) = v42;
        v0 = v40 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v42 = v0;
        v0 = v40 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 += 2;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 2 + v1;
        *(v1) = v42;
        v1 = 2 + v40;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v43 = v0;
        v1 = 2 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v43;
        v0 = v40 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v0 = v1 & v0;
        v38 = v0;
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 2 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v1 = 2 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v1 = *((long long *)&v10) >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v2 = *((long long *)&v10) >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v0;
        v0 = v40 * 8;
        v0 += &v6;
        v0 = *(v0);
        v1 = v6 ^ v38;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v0;
        v44 = v38;
        v38 = *((int *)((char *)&v38 + 4));
        v39 = v44;
        v0 = v40 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v0 += v1;
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v0;
        v1 = 2 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v1 = 15 & v18;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v0 = 1 + v40;
        v40 = v0;
    }
    v0 = v32 * *((long long *)&v38);
    v2 = v26 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v22 << ((char)v2 & 63);
    v0 = v1 * v0;
    v1 = v6 * *((long long *)&v10);
    v2 = v18 & v14;
    v1 -= v2;
    v0 = v1 == v0;
    if (!v0)
    {
        v1 = 15 & v22;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 31 & v6;
        v1 *= 16;
        v0 = v1 | v6;
        v6 = v0;
        v1 = v0 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v26 << ((char)v1 & 63);
        v1 = 31 & v6;
        v1 *= 16;
        v0 = v1 | v0;
        v10 = v0;
        v0 = v26 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v6 >> ((char)v0 & 63);
        v3 = v26 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v6 << ((char)v2 & 63);
        v0 = v1 | v0;
        v26 = v0;
        v1 = 15 & v6;
        v1 *= 8;
        v0 = v1 | v14;
        v14 = v0;
        v1 = *((short *)((char *)&v22 + 6));
        v25 = v22;
        v22 = v1;
        v51 = *((short *)((char *)&v22 + 4));
        v24 = v25;
        v25 = v51;
        v52 = *((char *)&v14 + 5);
        v16 = *((char *)&v14 + 6);
        v17 = v52;
        v26 = *((short *)((char *)&v26 + 4));
        v1 = 15 & v22;
        v1 *= 8;
        v0 = v1 | v6;
        v53 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v15 = v53;
        v1 = 31 & v32;
        v1 *= 8;
        v0 = v1 | v0;
        v54 = *((short *)((char *)&v22 + 2));
        v23 = v51;
        v25 = v54;
        v1 = 31 & v10;
        v1 *= 16;
        v0 = v1 | v0;
        v6 = v0;
    }
    else
    {
        v45 = v6;
        v6 = *((char *)&v6 + 2);
        v7 = v45;
        v45 = *((char *)&v6 + 6);
        v9 = *((char *)&v6 + 4);
        v8 = v45;
        v1 = v32 - v26;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | *((long long *)&v38);
        v38 = v0;
        v0 = v6 * v0;
        v14 = v0;
        v0 = v38 & v26;
        v22 = v0;
        v1 = 63 & v32;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 15 & v14;
        v1 *= 8;
        v0 = v1 | v26;
        v46 = *((short *)((char *)&v14 + 4));
        v15 = *((short *)((char *)&v14 + 6));
        v17 = v46;
        v1 = v14 + v38;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v26 = v0;
        v2 = v22 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v22 << ((char)v2 & 63);
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v18;
        v18 = v0;
        v47 = *((short *)((char *)&v26 + 6));
        v30 = *((short *)((char *)&v26 + 4));
        v28 = v47;
        v1 = v0 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v32 << ((char)v1 & 63);
        v2 = v18 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v32 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v6 = v0;
        v48 = *((char *)&v32 + 5);
        v36 = *((char *)&v32 + 2);
        v34 = v48;
        v48 = *((char *)&v32 + 7);
        v37 = v36;
        v36 = v48;
        v1 = 63 & v0;
        v1 *= 16;
        v0 = v1 | *((long long *)&v10);
        v10 = v0;
        v1 = v6 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v32 >> ((char)v1 & 63);
        v4 = v6 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v32 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v49 = *((short *)((char *)&v10 + 6));
        v13 = *((short *)((char *)&v10 + 4));
        v12 = v49;
        v49 = v10;
        v10 = *((short *)((char *)&v10 + 2));
        v11 = v49;
        v1 = *((long long *)&v10) | v0;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v32;
        v32 = v0;
        v50 = *((char *)&v28 + 1);
        v29 = *((char *)&v26 + 2);
        v27 = v50;
        v50 = v26;
        v26 = *((char *)&v30 + 1);
        v31 = v50;
        v1 = v26 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v2 = v26 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v32 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v26 = v0;
        v1 = v22 + v32;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v6;
        v6 = v0;
        v0 *= v38;
        v18 = v0;
        v25 = *((char *)&v22 + 1);
    }
    v1 = *((short *)((char *)&v22 + 6));
    v25 = v22;
    v22 = v1;
    v1 = *((short *)((char *)&v15 + 2));
    v17 = v14;
    v14 = v1;
    v2 = v26 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v18 << ((char)v2 & 63);
    v3 = v26 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v18 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v1 = 63 & v1;
    v1 *= 16;
    v0 = v1 | v14;
    v14 = v0;
    v0 = v22 | v32;
    v38 = v0;
    v0 = 15 & v6;
    v0 = 1 | v0;
    v0 = v14 >> ((char)v0 & 63);
    v3 = 15 & v6;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v14 << ((char)v2 & 63);
    v0 = v1 | v0;
    v26 = v0;
    v1 = v38 | v32;
    v1 = 7 & v1;
    v1 *= 4;
    v0 = v1 | v18;
    v18 = v0;
    v40 = 0;
    while (true)
    {
        v0 = v40 < 7;
        if (!v0)
            break;
        v0 = *((int *)((char *)&v18 + 4));
        v20 = v18;
        v18 = v0;
        v55 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v15 = v55;
        v0 = v15;
        v15 = v14;
        v14 = v0;
        v1 = 1 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v0 = v6 | v0;
        v26 = v0;
        v56 = *((short *)((char *)&v10 + 4));
        v12 = *((short *)((char *)&v10 + 6));
        v13 = v56;
        v0 = v40 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v57 = v0;
        v0 = v40 * 8;
        v0 += &v6;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v57;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 2 + v1;
        v1 = *(v1);
        v58 = v1;
        v1 = 1 + v40;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = &v0[2];
        v2 = 1 + v40;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v40;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        *(v0) = v58;
        v59 = *((short *)((char *)&v22 + 2));
        v23 = v25;
        v25 = v59;
        v1 = 1 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v3 = 1 + v40;
        v2 = v3 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v6 + v2;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v6;
        v6 = v0;
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v3 = 1 + v40;
        v2 = v3 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 | v1;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | *((long long *)&v14);
        v14 = v0;
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v0 = v32 - v1;
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v0;
        v1 = 1 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v3 = 1 + v40;
        v2 = v3 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 | v1;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v0 = 1 + v40;
        v40 = v0;
    }
    v40 = 1;
    while (true)
    {
        v0 = v40 < 6;
        if (!v0)
            break;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v3 = -1 + v40;
        v2 = v3 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v0 = v38 + v1;
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v0;
        v1 = 31 & v6;
        v1 *= 16;
        v0 = v1 | v32;
        v32 = v0;
        v60 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 4));
        v20 = v60;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v2 = v40 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 & v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v22;
        v22 = v0;
        v1 = -1 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = v38 * v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v1 = -1 + v40;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v61 = v0;
        v1 = -1 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v61;
        v1 = -1 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v61 = v0;
        v1 = -1 + v40;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v61;
        v1 = 2 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v1 = v6 & v22;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 2 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v3 = -1 + v40;
        v2 = v3 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v4 = -1 + v40;
        v3 = v4 * 8;
        v3 += (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v3 = 2 + v40;
        v2 = v3 * 8;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v62 = v14;
        v14 = (&v14)[1];
        v15 = v62;
        v0 = v40 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v0 = v1 | v0;
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v0;
        v1 = -1 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v0 += v10;
        v6 = v0;
        v63 = *((int *)((char *)&v6 + 4));
        v8 = v6;
        v6 = v63;
        v63 = v6;
        v6 = v8;
        v8 = v63;
        v1 = 15 & v38;
        v1 *= 8;
        v0 = v1 | *((long long *)&v6);
        v6 = v0;
        v1 = 2 + v40;
        v0 = v1 * 8;
        v0 += &v6;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = (char *)v1 + v18;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v64 = *((short *)((char *)&v10 + 2));
        v11 = *((short *)((char *)&v10 + 6));
        v13 = v64;
        v65 = v18;
        v18 = *((short *)((char *)&v18 + 6));
        v21 = v65;
        v0 = v40 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v0 -= v1;
        v38 = v0;
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v0 = v22 + v1;
        v2 = 2 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v66 = *((char *)&v32 + 4);
        v35 = *((char *)&v32 + 7);
        v37 = v66;
        v66 = v32;
        v32 = *((char *)&v32 + 1);
        v33 = v66;
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v0 = v1 * v32;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        *(v1) = v0;
        v0 = v40 * 8;
        v0 += &v6;
        v0 = *(v0);
        v2 = -1 + v40;
        v1 = v2 * 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = v40 * 8;
        v1 += &v6;
        *(v1) = v0;
        v1 = v40 * 8;
        v1 += &v6;
        v1 = *(v1);
        v1 = v6 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v0 = 1 + v40;
        v40 = v0;
    }
    v0 = v6 | v10;
    v6 = v0;
    v1 = v18 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v6 >> ((char)v1 & 63);
    v4 = v18 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v6 << ((char)v3 & 63);
    v1 = v2 | v1;
    v1 = 7 & v1;
    v1 *= 4;
    v0 = v1 | v32;
    v32 = v0;
    v1 = 15 & v22;
    v1 *= 8;
    v0 = v1 | v32;
    v32 = v0;
    v1 = v10 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v6 << ((char)v1 & 63);
    v2 = v10 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v6 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = 7 & v18;
    v2 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v14) << ((char)v2 & 63);
    *((unsigned long long *)&v0) = *((long long *)&v1) & v0;
    v2 = v26 | v22;
    v4 = v38 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v32 << ((char)v4 & 63);
    v5 = v38 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v32 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 | v2;
    v1 = v2 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    *((long long *)&v0) = *((long long *)&v0) << ((char)v1 & 63);
    *(v69) = *((long long *)&v0);
    return 0;
}
