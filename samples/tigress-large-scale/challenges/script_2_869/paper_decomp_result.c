int VM_1()
{
    unsigned long long v0;  // [bp-0x2e0], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x2d8], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned long long v2;  // [bp-0x2d0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x2c8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2c0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x2b8]
    unsigned long long v6;  // [bp-0x2b0]
    unsigned long v7;  // [bp-0xd8], Other Possible Types: unsigned long long, unsigned int
    unsigned short v8;  // [bp-0xd6]
    unsigned int v9;  // [bp-0xd4], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0xd2]
    unsigned long long v11;  // [bp-0xd0], Other Possible Types: unsigned short, unsigned long
    unsigned short v12;  // [bp-0xce]
    unsigned short v13;  // [bp-0xcc]
    unsigned int v14;  // [bp-0xc8], Other Possible Types: unsigned long, unsigned long long, unsigned short
    unsigned short v15;  // [bp-0xc6]
    unsigned int v16;  // [bp-0xc4], Other Possible Types: unsigned short
    unsigned short v17;  // [bp-0xc2], Other Possible Types: char
    unsigned long v18;  // [bp-0xc0], Other Possible Types: unsigned long long, unsigned short
    unsigned short v19;  // [bp-0xbe]
    unsigned long v20;  // [bp-0xb8], Other Possible Types: unsigned long long, unsigned int
    unsigned short v21;  // [bp-0xb6]
    unsigned int v22;  // [bp-0xb4]
    unsigned short v23;  // [bp-0xb2]
    unsigned long v24;  // [bp-0xb0], Other Possible Types: unsigned short, unsigned int, unsigned long long, char
    char v25;  // [bp-0xae]
    char v26;  // [bp-0xad]
    unsigned int v27;  // [bp-0xac], Other Possible Types: unsigned short
    char v28;  // [bp-0xab]
    unsigned short v29;  // [bp-0xaa], Other Possible Types: char
    unsigned long v30;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned short
    unsigned short v31;  // [bp-0xa6]
    char v32;  // [bp-0xa5]
    unsigned short v33;  // [bp-0xa4]
    unsigned short v34;  // [bp-0xa2]
    char v35;  // [bp-0xa1]
    unsigned long long v36;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned short
    char v37;  // [bp-0x9f]
    unsigned short v38;  // [bp-0x9e]
    char v39;  // [bp-0x9d]
    char v40;  // [bp-0x9c]
    char v41;  // [bp-0x9b]
    char v42;  // [bp-0x9a], Other Possible Types: unsigned short
    char v43;  // [bp-0x99]
    char v44;  // [bp-0x94]
    unsigned short v45;  // [bp-0x92]
    unsigned short v46;  // [bp-0x90]
    unsigned int v47;  // [bp-0x8c]
    unsigned short v48;  // [bp-0x88]
    unsigned int v49;  // [bp-0x84]
    char v50;  // [bp-0x80]
    unsigned short v51;  // [bp-0x78]
    unsigned short v52;  // [bp-0x74]
    unsigned short v53;  // [bp-0x72]
    char v54;  // [bp-0x70]
    unsigned short v55;  // [bp-0x6c]
    unsigned short v56;  // [bp-0x6a]
    unsigned int v57;  // [bp-0x54]
    unsigned short v58;  // [bp-0x4a]
    unsigned short v59;  // [bp-0x48]
    char v60;  // [bp-0x46]
    unsigned int v61;  // [bp-0x42]
    unsigned int v62;  // [bp-0x3c]
    char v63;  // [bp-0x30]
    unsigned int v64;  // [bp-0x2c]
    unsigned long long *v66;  // rdi
    unsigned long long *v67;  // rsi

    v7 = 0x1d102554000 & (*(v66) * 0x2000000000000 | *(v66) >> 15);
    v11 = *(v66) - 885380840 >> 63 | (*(v66) - 885380840) * 2;
    *((unsigned long long *)&v14) = *(v66) * 674856690;
    v18 = (*(v66) - 885380840 >> 63 | (*(v66) - 885380840) * 2) + *(v66);
    v20 = (*(v66) - 885380840 >> 63 | (*(v66) - 885380840) * 2) + *(v66) ^ *(v66);
    v24 = (*(v66) - 885380840 >> 63 | (*(v66) - 885380840) * 2 | *(v66)) * ((*(v66) - 885380840 >> 63 | (*(v66) - 885380840) * 2) + *(v66)) * 2;
    v30 = (*(v66) - 885380840 >> 63 | (*(v66) - 885380840) * 2) + *(v66) ^ *(v66);
    v36 = *(v66) >> ((char)(64 - (1 | 15 & (*(v66) - 885380840 >> 63 | (*(v66) - 885380840) * 2) + *(v66) >> 3)) & 63) | *(v66) << ((char)(1 | 15 & (*(v66) - 885380840 >> 63 | (*(v66) - 885380840) * 2) + *(v66) >> 3) & 63);
    v0 = ...;
    if (v0)
    {
        v44 = *((char *)&v30 + 7);
        v35 = *((char *)&v30 + 3);
        v32 = v44;
        v45 = v14;
        v14 = (&v14)[3];
        v17 = v45;
        v45 = (&v14)[2];
        v16 = (&v14)[1];
        v15 = v45;
        v2 = 7 & v24;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v2 = 7 & v0;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v2 = 63 & v20;
        v1 = v2 * 16;
        v0 = v1 | v20;
        v20 = v0;
        v46 = v24;
        v0 = *((short *)((char *)&v24 + 6));
        v24 = v0;
        v29 = v46;
        v3 = v24 ^ v20;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v36;
        v36 = v0;
        v0 = v20 + v24;
        v7 = v0;
        v47 = *((int *)((char *)&v7 + 4));
        v9 = v7;
        v7 = v47;
        v0 = *((short *)((char *)&v20 + 2));
        v48 = v0;
        v0 = *((short *)((char *)&v20 + 6));
        v21 = v0;
        v23 = v48;
        v4 = v20 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = *((long long *)&v14) >> ((char)v3 & 63);
        v6 = v20 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = *((long long *)&v14) << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v36;
        v36 = v0;
        v2 = 15 & v0;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v49 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v22 = v49;
    }
    v4 = v18 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v24 << ((char)v3 & 63);
    v6 = v18 >> 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v24 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v0 = v1 | v36;
    v36 = v0;
    v3 = v24 * v24;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v0 = v1 | v24;
    v24 = v0;
    v0 = v11 | v7;
    v1 = 7 & v18;
    v1 = 1 | v1;
    *((long long *)&v1) = *((long long *)&v14) >> ((char)v1 & 63);
    v0 = *((long long *)&v1) + v0;
    v1 = v20 * v24;
    v2 = v30 - v36;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v4 = *((long long *)&v14) >> 2;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v7 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v50 = *((char *)&v24 + 6);
        v29 = *((char *)&v24 + 5);
        v28 = v50;
        v0 = *((short *)((char *)&v18 + 2));
        v19 = v18;
        v18 = v0;
        v4 = *((long long *)&v14) >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v24 << ((char)v3 & 63);
        v6 = *((long long *)&v14) >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v24 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v14);
        v14 = v0;
        v3 = v30 * v30;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v51 = *((short *)((char *)&v30 + 2));
        v31 = *((short *)((char *)&v30 + 4));
        v33 = v51;
        v0 = v20 + v11;
        v36 = v0;
        v52 = *((short *)((char *)&v14 + 2));
        v15 = *((short *)((char *)&v14 + 4));
        v16 = v52;
        v3 = v0 * v20;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v2 = 15 & v7;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v53 = *((short *)((char *)&v7 + 4));
        v9 = *((short *)((char *)&v7 + 6));
        v10 = *((short *)((char *)&v7 + 2));
        v8 = v53;
        v2 = 15 & v7;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v0 = v30 + v14;
        v11 = v0;
        v54 = *((char *)&v36 + 6);
        v42 = *((char *)&v36 + 7);
        v43 = v54;
        v54 = *((char *)&v36 + 4);
        v40 = *((char *)&v36 + 1);
        v37 = v54;
        v4 = v36 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v7 >> ((char)v3 & 63);
        v6 = v36 >> 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v7 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v3 = v36 - v11;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v36;
        v36 = v0;
        v0 = v18 + v30;
        v24 = v0;
        v2 = 15 & v30;
        v1 = v2 * 4;
        v0 = v1 | v36;
        v36 = v0;
        v2 = 31 & v24;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v2 = 63 & v36;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
    }
    else
    {
        v2 = 15 & *((long long *)&v14);
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v14);
        v14 = v0;
        v2 = 15 & v18;
        v1 = v2 * 4;
        v0 = v1 | v20;
        v20 = v0;
        v0 = v36 * v36;
        v11 = v0;
        v55 = v24;
        v24 = *((short *)((char *)&v24 + 4));
        v27 = v55;
        v3 = v30 | v20;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v56 = v11;
        v11 = *((short *)((char *)&v11 + 2));
        v12 = v56;
        v1 = *((int *)((char *)&v24 + 4));
        v27 = v24;
        v24 = v1;
        v0 = *((short *)((char *)&v30 + 6));
        v34 = v30;
        v30 = v0;
        v0 = v11 + *((long long *)&v24);
        v20 = v0;
        v3 = v0 & v7;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
        v0 = v7 * v18;
        v7 = v0;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v0 = v1 | *((long long *)&v24);
        v24 = v0;
        v3 = v14 | v0;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v14;
        v14 = v0;
        v1 = v20 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v24 >> ((char)v0 & 63);
        v3 = v20 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v24 << ((char)v1 & 63);
        v0 = v1 | v0;
        v20 = v0;
        v2 = 31 & v30;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v18 + v11;
        v36 = v0;
        v3 = v30 + v20;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = v30 >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v18 >> ((char)v0 & 63);
        v3 = v30 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v18 << ((char)v1 & 63);
        v0 = v1 | v0;
        v20 = v0;
        v57 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v16 = v57;
        v0 = v7 ^ v36;
        v24 = v0;
        v17 = *((char *)&v14 + 1);
    }
    v2 = v30 * v36;
    v1 = v2 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v24 ^ v20;
    v0 = v1 >> ((char)v0 & 63);
    v4 = v30 * v36;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v24 ^ v20;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v11 + v7;
    v2 = 15 & v18;
    v2 = 1 | v2;
    v2 = v14 >> ((char)v2 & 63);
    v4 = 15 & v18;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v14 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v58 = v24;
        v24 = *((short *)((char *)&v24 + 4));
        v27 = v58;
        v0 = *((short *)((char *)&v24 + 6));
        v29 = v24;
        v24 = v0;
        v4 = v20 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v7 >> ((char)v3 & 63);
        v6 = v20 >> 2;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v7 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v36;
        v36 = v0;
    }
    else
    {
        v2 = 31 & v18;
        v1 = v2 * 8;
        v0 = v1 | v14;
        v14 = v0;
        v3 = v7 - v36;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v1 = v14 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v30 >> ((char)v0 & 63);
        v3 = v14 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v30 << ((char)v1 & 63);
        v0 = v1 | v0;
        v11 = v0;
        v59 = v36;
        v36 = *((short *)((char *)&v36 + 2));
        v38 = v59;
        v0 = *((short *)((char *)&v36 + 6));
        v42 = v36;
        v36 = v0;
        v3 = v30 & v20;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v0 = v7 + v30;
        v2 = 7 & v0;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v0 = 15 & v24;
        v0 = 1 | v0;
        v0 = v7 << ((char)v0 & 63);
        v2 = 15 & v24;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v7 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v20 = v0;
        v60 = *((char *)&v24 + 3);
        v26 = *((char *)&v24 + 2);
        v25 = v60;
        v4 = v14 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v36 << ((char)v3 & 63);
        v6 = v14 >> 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v36 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v30 = v0;
        v61 = *((int *)((char *)&v24 + 4));
        v1 = *((int *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v1;
        v62 = v14;
        v14 = v16;
        v27 = v24;
        v24 = v61;
        v3 = *((long long *)&v24) ^ v36;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v63 = v42;
        v42 = *((char *)&v42 + 1);
        v43 = v63;
        v63 = *((char *)&v38 + 1);
        v39 = *((char *)&v36 + 5);
        v41 = v63;
        v0 = *((short *)((char *)&v11 + 4));
        v13 = v11;
        v11 = v0;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v0 = v1 | v20;
        v20 = v0;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v64 = v14;
        v14 = v62;
        v16 = v64;
        v0 = v30 | v36;
        v18 = v0;
        v2 = 31 & v30;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v14);
        v14 = v0;
        v0 = v11 - v30;
        v36 = v0;
        v24 = *((char *)&v27 + 3);
        v4 = v36 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v14 >> ((char)v3 & 63);
        v6 = v36 >> 2;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v14 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
    }
    v1 = v18 >> 2;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v0 = v14 << ((char)v0 & 63);
    v1 = v11 + v7;
    v0 ^= v1;
    v1 = v36 ^ v30;
    v2 = v24 + v20;
    v1 = v2 * v1;
    v0 -= v1;
    *(v67) = v0;
    return 0;
}
