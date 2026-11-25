int VM_1()
{
    unsigned int v0;  // [bp-0x2e0], Other Possible Types: unsigned long, char *, unsigned int *
    unsigned long long v1;  // [bp-0x2d8], Other Possible Types: unsigned long, char, unsigned short, char *, unsigned int *, void*
    unsigned long long v2;  // [bp-0x2d0], Other Possible Types: unsigned long, void*, char *, unsigned int *, unsigned short
    unsigned long long v3;  // [bp-0x2c8], Other Possible Types: unsigned long, void*
    unsigned long v4;  // [bp-0x2c0], Other Possible Types: unsigned long long, void*
    unsigned long v5;  // [bp-0x2b8], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0x2b0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x2a8]
    unsigned long long v8;  // [bp-0x2a0]
    unsigned long v9;  // [bp-0xd8], Other Possible Types: unsigned short, unsigned long long, char
    unsigned short v10;  // [bp-0xd6]
    char v11;  // [bp-0xd5]
    unsigned short v12;  // [bp-0xd2]
    unsigned long v13;  // [bp-0xd0], Other Possible Types: char, unsigned int
    char v14;  // [bp-0xcf]
    char v15;  // [bp-0xce]
    char v16;  // [bp-0xcd]
    unsigned int v17;  // [bp-0xcc], Other Possible Types: unsigned short, char
    char v18;  // [bp-0xcb]
    unsigned short v19;  // [bp-0xca], Other Possible Types: char
    char v20;  // [bp-0xc9]
    unsigned long long v21;  // [bp-0xc8], Other Possible Types: unsigned short, unsigned int
    unsigned short v22;  // [bp-0xc4], Other Possible Types: unsigned int
    unsigned long long v23;  // [bp-0xc0], Other Possible Types: unsigned short
    unsigned short v24;  // [bp-0xbe]
    unsigned short v25;  // [bp-0xbc]
    unsigned short v26;  // [bp-0xba]
    unsigned long v27;  // [bp-0xb8], Other Possible Types: unsigned int, unsigned long long, unsigned short
    char v28;  // [bp-0xb7]
    unsigned short v29;  // [bp-0xb6], Other Possible Types: char
    unsigned int v30;  // [bp-0xb4], Other Possible Types: unsigned short
    unsigned short v31;  // [bp-0xb2]
    unsigned long long v32;  // [bp-0xb0], Other Possible Types: unsigned long, unsigned int
    unsigned int v33;  // [bp-0xac]
    unsigned long v34;  // [bp-0xa8], Other Possible Types: unsigned int, unsigned long long, char, unsigned short
    unsigned short v35;  // [bp-0xa6]
    unsigned int v36;  // [bp-0xa4], Other Possible Types: unsigned short
    unsigned short v37;  // [bp-0xa2]
    char v38;  // [bp-0xa1]
    unsigned long v39;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned int
    unsigned short v40;  // [bp-0x9e], Other Possible Types: char
    char v41;  // [bp-0x9d]
    char v42;  // [bp-0x9c], Other Possible Types: unsigned int
    char v43;  // [bp-0x9b]
    unsigned short v44;  // [bp-0x9a]
    unsigned short v45;  // [bp-0x98]
    unsigned short v46;  // [bp-0x92]
    unsigned int v47;  // [bp-0x90]
    unsigned short v48;  // [bp-0x8c]
    unsigned short v49;  // [bp-0x88]
    unsigned int v50;  // [bp-0x78]
    unsigned short v51;  // [bp-0x72]
    unsigned short v52;  // [bp-0x70]
    void* v53;  // [bp-0x68]
    unsigned int v54;  // [bp-0x60]
    char v55;  // [bp-0x5c]
    unsigned short v56;  // [bp-0x5a]
    char v57;  // [bp-0x54]
    unsigned short v58;  // [bp-0x52]
    char v59;  // [bp-0x50]
    char v60;  // [bp-0x4a]
    char v61;  // [bp-0x49]
    unsigned int v62;  // [bp-0x40]
    unsigned short v63;  // [bp-0x3c]
    char v64;  // [bp-0x32]
    unsigned short v65;  // [bp-0x30]
    unsigned int v66;  // [bp-0x2c]
    char v67;  // [bp-0x28]
    unsigned long long *v69;  // rdi
    unsigned long long *v70;  // rsi

    v9 = 219855748450871406 ^ (*(v69) >> 49 | *(v69) * 0x8000);
    v13 = 646145324 + *(v69);
    v21 = *(v69) - (646145324 + *(v69)) >> 63 | (*(v69) - (646145324 + *(v69))) * 2;
    *((unsigned long long *)&v23) = *(v69) - (219855748450871406 ^ (*(v69) >> 49 | *(v69) * 0x8000)) << ((char)(1 | 7 & 646145324 + *(v69) + (*(v69) - (646145324 + *(v69)) >> 63 | (*(v69) - (646145324 + *(v69))) * 2) >> 1) & 63);
    v27 = 70102090 | *(v69);
    v34 = ...;
    v39 = (756501166 + *(v69)) * (1069909273 << ((char)(1 | 15 & (*(v69) - (646145324 + *(v69)) >> 63 | (*(v69) - (646145324 + *(v69))) * 2) * 2 >> 4) & 63));
    v0 = ...;
    if (!v0)
    {
        v46 = (&v23)[1];
        v24 = (&v23)[2];
        v25 = v46;
        v1 = v21 * v9;
        v32 = v1;
        v3 = 15 & v34;
        v2 = v3 * 8;
        v1 = v2 | v34;
        v34 = v1;
    }
    else
    {
        v45 = (&v23)[3];
        v26 = (&v23)[1];
        v24 = v45;
        v34 = *((char *)&v34 + 3);
        v3 = 7 & v9;
        v2 = v3 * 4;
        v1 = v2 | v21;
        v21 = v1;
        v1 = v27 - v13;
        v39 = v1;
        v2 = v1 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v27 << ((char)v1 & 63);
        v5 = v39 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v27 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v32 = v1;
        v1 = (&v23)[2];
        v25 = v23;
        v23 = v1;
    }
    v4 = v32 - v9;
    v3 = 31 & v4;
    v2 = v3 * 16;
    v1 = v2 | v32;
    v32 = v1;
    v47 = v32;
    v32 = *((int *)((char *)&v32 + 4));
    v33 = v47;
    v48 = *((short *)((char *)&v9 + 6));
    v12 = v9;
    v9 = v48;
    v3 = 63 & v39;
    v2 = v3 * 16;
    v1 = v2 | v39;
    v39 = v1;
    v2 = v34 >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v39 << ((char)v1 & 63);
    v39 = v1;
    v4 = v1 + v13;
    v3 = 63 & v4;
    v2 = v3 * 16;
    v1 = v2 | v27;
    v27 = v1;
    v4 = v9 + v13;
    v3 = 15 & v4;
    v2 = v3 * 8;
    v1 = v2 | v34;
    v34 = v1;
    v1 = *((char *)&v34 + 7);
    v38 = v34;
    v34 = v1;
    v49 = *((short *)((char *)&v27 + 6));
    v31 = *((short *)((char *)&v27 + 2));
    v29 = v49;
    v0 = v13 + v9;
    *((unsigned long long *)&v2) = *((long long *)&v23) & v21;
    v2 = *((long long *)&v2) >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v39 + v34;
    v3 = 7 & *((long long *)&v32);
    v3 = 1 | v3;
    v2 = v27 >> ((char)v3 & 63);
    v1 = v2 * v1;
    v0 = v0 == v1;
    if (v0)
    {
        v1 = *((short *)((char *)&v27 + 4));
        v30 = v27;
        v27 = v1;
        v1 = v9 + *((long long *)&v27);
        v34 = v1;
        v2 = *((long long *)&v23) >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v9 << ((char)v1 & 63);
        v5 = *((long long *)&v23) >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v9 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v27 = v1;
        v1 = *((short *)((char *)&v34 + 2));
        v35 = v34;
        v34 = v1;
        v1 = v39 | v34;
        v32 = v1;
        v4 = v1 + v21;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v23);
        v23 = v1;
        v3 = 7 & v27;
        v2 = v3 * 4;
        v1 = v2 | v39;
        v39 = v1;
        v1 = v9 & v21;
        v13 = v1;
        v1 = v39 * v32;
        v27 = v1;
    }
    else
    {
        v50 = v34;
        v0 = *((int *)((char *)&v34 + 4));
        v34 = v0;
        v0 = v50;
        v36 = v34;
        v34 = v0;
        v4 = v13 | *((long long *)&v23);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v34);
        v34 = v1;
        v1 *= v21;
        v39 = v1;
        v5 = *((long long *)&v32) >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v39 << ((char)v4 & 63);
        v8 = *((long long *)&v32) >> 3;
        v7 = 15 & v8;
        v7 = 1 | v7;
        v6 = 64 - v7;
        v5 = v39 >> ((char)v6 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v23);
        v23 = v1;
        v51 = *((short *)((char *)&v13 + 6));
        v19 = *((short *)((char *)&v13 + 4));
        v17 = v51;
        v4 = v39 + v21;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
        v52 = *((short *)((char *)&v9 + 2));
        v9 = v12;
        v10 = v48;
        v3 = 63 & v1;
        v2 = v3 * 16;
        v1 = v2 | v13;
        v13 = v1;
        v3 = 31 & v34;
        v2 = v3 * 16;
        v1 = v2 | v21;
        v21 = v1;
        v12 = v52;
    }
    v53 = 0;
    while (true)
    {
        v0 = v53 < 7;
        if (!v0)
            break;
        v3 = v53 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v54 = v0;
        v3 = v53 * 8;
        v2 = v3;
        v1 = v2 + &v9;
        v0 = *(v1);
        v4 = v53 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = v53 * 8;
        v3 = v4;
        v2 = v3 + &v9;
        *(v2) = v54;
        v5 = 1 + v53;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 3 + v2;
        v1 = *(v1);
        v55 = v1;
        v4 = 1 + v53;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 3 + v1;
        v5 = 1 + v53;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v9;
        v1 = *(v2);
        *(v0) = v1;
        v4 = 1 + v53;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = v1;
        *(v0) = v55;
        v5 = 1 + v53;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 1 + v2;
        v1 = *(v1);
        v55 = v1;
        v4 = 1 + v53;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 1 + v1;
        v5 = 1 + v53;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 1 + v53;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        *(v0) = v55;
        v1 = 2 + v53;
        v53 = v1;
    }
    v0 = v13 ^ v9;
    v2 = 7 & v23;
    v2 = 1 | v2;
    v1 = v21 >> ((char)v2 & 63);
    v0 -= v1;
    v1 = v32 | v27;
    v3 = v39 | v34;
    v3 >>= 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = 63 & v27;
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
        v3 = 15 & v32;
        v2 = v3 * 8;
        v1 = v2 | v34;
        v34 = v1;
        v56 = v21;
        v21 = *((short *)((char *)&v21 + 4));
        v22 = v56;
        v1 = v39 * v21;
        v27 = v1;
        v0 = *((int *)((char *)&v27 + 4));
        v30 = v27;
        v27 = v0;
        v3 = 15 & v9;
        v2 = v3 * 8;
        v1 = v2 | v9;
        v9 = v1;
        v4 = v34 - v39;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v21;
        v21 = v1;
        v57 = *((char *)&v13 + 5);
        v18 = *((char *)&v13 + 2);
        v15 = v57;
        v4 = v34 + v39;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v27);
        v27 = v1;
        v58 = *((short *)((char *)&v34 + 2));
        v35 = *((short *)((char *)&v34 + 4));
        v36 = v58;
        v59 = *((char *)&v13 + 6);
        v19 = *((char *)&v13 + 3);
        v16 = v59;
        v59 = v13;
        v13 = *((char *)&v13 + 7);
        v20 = v59;
        v1 = v27 | v9;
        v39 = v1;
        v4 = v32 + v13;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
        v4 = v21 + v9;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v32;
        v32 = v1;
        v3 = 15 & v39;
        v2 = v3 * 4;
        v1 = v2 | v13;
        v13 = v1;
        v4 = v27 - v39;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v34;
        v34 = v1;
        v0 = *((int *)((char *)&v32 + 4));
        v33 = v32;
        v32 = v0;
        v1 = *((long long *)&v32) & v1;
        v27 = v1;
        v16 = *((char *)&v13 + 7);
        v60 = *((char *)&v13 + 1);
        v14 = *((char *)&v13 + 2);
        v15 = v60;
    }
    else
    {
        v4 = v23 + v13;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v39;
        v39 = v1;
        v1 = v34 & v21;
        v61 = *((char *)&v27 + 2);
        v29 = *((char *)&v27 + 1);
        v28 = v61;
        v17 = *((char *)&v13 + 7);
        v4 = v9 | v21;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v23 = v1;
        v3 = 31 & v32;
        v2 = v3 * 8;
        v1 = v2 | v34;
        v34 = v1;
        v0 = *((int *)((char *)&v39 + 4));
        v42 = v39;
        v39 = v0;
        v62 = v21;
        v0 = *((int *)((char *)&v21 + 4));
        v21 = v0;
        v22 = v62;
        v4 = v27 + v32;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v21);
        v21 = v1;
    }
    v2 = v32 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v27 >> ((char)v1 & 63);
    v3 = v32 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v27 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v39 | v34;
    v0 = v1 | v0;
    v2 = v13 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v9 << ((char)v1 & 63);
    v5 = v13 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v3 = v21 - v23;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v21 - v23;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v4 = v13 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v9 << ((char)v3 & 63);
    v7 = v13 >> 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v9 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v13 * v23;
        v34 = v1;
        v3 = 31 & v32;
        v2 = v3 * 16;
        v1 = v2 | v21;
        v21 = v1;
        v3 = 31 & v39;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v27 = v1;
        v63 = v34;
        v34 = *((short *)((char *)&v34 + 2));
        v35 = *((short *)((char *)&v34 + 6));
        v37 = v63;
        v3 = 31 & v27;
        v2 = v3 * 8;
        v1 = v2 | v23;
        v23 = v1;
        v0 = *((int *)((char *)&v13 + 4));
        v17 = v13;
        v13 = v0;
        v3 = v32 >> 4;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = *((long long *)&v13) >> ((char)v2 & 63);
        v64 = *((char *)&v9 + 3);
        v11 = v9;
        v9 = v64;
        v4 = v23 * v9;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v32 = v1;
        v4 = v34 + v23;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v9;
        v9 = v1;
        v1 = v21 * v21;
        v34 = v1;
        v3 = 63 & v1;
        v2 = v3 * 16;
        v1 = v2 | v32;
        v32 = v1;
        v4 = v27 - v21;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
        v4 = v32 & v1;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v9;
        v9 = v1;
        v65 = *((short *)((char *)&v39 + 6));
        v44 = *((short *)((char *)&v39 + 2));
        v40 = v65;
        v4 = v39 + v27;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v32;
        v32 = v1;
        v4 = v39 * v39;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v9;
        v9 = v1;
        v66 = v34;
        v0 = *((int *)((char *)&v34 + 4));
        v34 = v0;
        v0 = v66;
        v36 = v34;
        v34 = v0;
        v67 = v40;
        v40 = *((char *)&v40 + 1);
        v41 = v67;
        v67 = *((char *)&v39 + 4);
        v42 = *((char *)&v39 + 5);
        v43 = v67;
        v4 = v39 & v23;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
    }
    v1 = v39 & v34;
    v2 = v27 - v32;
    v1 += v2;
    v2 = v21 * v23;
    v3 = 7 & v13;
    v3 = 1 | v3;
    v3 = v9 << ((char)v3 & 63);
    v2 += v3;
    v1 = v2 * v1;
    *(v70) = v1;
    return 0;
}
