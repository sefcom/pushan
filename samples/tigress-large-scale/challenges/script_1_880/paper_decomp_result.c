extern void g_42d020;

int VM_1()
{
    unsigned long v0;  // [bp-0x13d90], Other Possible Types: unsigned long long, unsigned long long *, char, char *, unsigned short, unsigned short *, unsigned int, unsigned int *
    unsigned long v1;  // [bp-0x13d88], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, unsigned short *, char *, unsigned int *
    unsigned long long v2;  // [bp-0x13d80], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x13d78], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x13d70], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v5;  // [bp-0x13d68]
    unsigned long long v6;  // [bp-0x13d60], Other Possible Types: unsigned long, unsigned long long *
    char v7;  // [bp-0x13c98]
    unsigned long long v8;  // [bp-0xb8], Other Possible Types: unsigned long, char
    char v9;  // [bp-0xb7]
    char v10;  // [bp-0xb6]
    char v11;  // [bp-0xb5]
    char v12;  // [bp-0xb4], Other Possible Types: unsigned short
    char v13;  // [bp-0xb3]
    char v14;  // [bp-0xb2], Other Possible Types: unsigned short
    unsigned long long v15;  // [bp-0xb0]
    char v16;  // [bp-0xaf]
    char v17;  // [bp-0xae], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0xac]
    char v19;  // [bp-0xab]
    unsigned long long v20;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned short
    unsigned short v21;  // [bp-0xa6]
    char v22;  // [bp-0xa5]
    char v23;  // [bp-0xa2]
    unsigned long v24;  // [bp-0xa0], Other Possible Types: unsigned long long
    char v25;  // [bp-0x9c]
    char v26;  // [bp-0x9a]
    unsigned long long v27;  // [bp-0x98], Other Possible Types: unsigned long, char, unsigned short
    char v28;  // [bp-0x97]
    unsigned short v29;  // [bp-0x94], Other Possible Types: char
    char v30;  // [bp-0x93]
    char v31;  // [bp-0x92]
    unsigned long v32;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int, char
    char v33;  // [bp-0x8f]
    char v34;  // [bp-0x8e], Other Possible Types: unsigned short
    unsigned short v35;  // [bp-0x8c], Other Possible Types: unsigned int
    char v36;  // [bp-0x8b]
    unsigned long v37;  // [bp-0x88], Other Possible Types: unsigned long long, char
    char v38;  // [bp-0x87]
    unsigned long v39;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    char v40;  // [bp-0x7f]
    unsigned short v41;  // [bp-0x7e]
    unsigned int v42;  // [bp-0x7c], Other Possible Types: unsigned short, char
    unsigned short v43;  // [bp-0x7a], Other Possible Types: char
    char v44;  // [bp-0x79]
    char v45;  // [bp-0x78]
    unsigned short v46;  // [bp-0x76]
    char v47;  // [bp-0x74]
    char v48;  // [bp-0x6c]
    char v49;  // [bp-0x6a]
    char v50;  // [bp-0x62]
    unsigned short v51;  // [bp-0x5a]
    char v52;  // [bp-0x58]
    unsigned short v53;  // [bp-0x52]
    unsigned short v54;  // [bp-0x50]
    unsigned short v55;  // [bp-0x48]
    char v56;  // [bp-0x40]
    char v57;  // [bp-0x3f]
    unsigned short v58;  // [bp-0x38]
    char v59;  // [bp-0x36]
    unsigned long long v60;  // [bp-0x32]
    char v61;  // [bp-0x29]
    unsigned short v62;  // [bp-0x28]
    char v63;  // [bp-0x26]
    char v64;  // [bp-0x25]
    char v65;  // [bp-0x24]
    unsigned int v66;  // [bp-0x22]
    unsigned short v67;  // [bp-0x1e]
    unsigned long long *v69;  // rdi
    unsigned long long *v70;  // rsi

    memcpy(&v7, &g_42d020, 80848);
    v1 = *(v69) >> 5;
    v8 = v1;
    v1 = 797547504 * v1;
    v1 >>= 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = *(v69) >> 1;
    v1 = v2 << ((char)v1 & 63);
    v2 = *(v69) >> 1;
    v4 = 797547504 * v8;
    v4 >>= 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v15 = v1;
    v1 = v8 + *(v69);
    v2 = 803700430 & v15;
    v1 *= v2;
    v20 = v1;
    v2 = v1 * 8;
    v2 >>= 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = *(v69) >> ((char)v2 & 63);
    v3 = v20 * 8;
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = *(v69) << ((char)v2 & 63);
    v1 = v2 | v1;
    v24 = v1;
    v2 = 197525683 * v15;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = *(v69) >> ((char)v2 & 63);
    v3 = 197525683 * v15;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = *(v69) << ((char)v2 & 63);
    v1 = v2 | v1;
    v27 = v1;
    v1 = *(v69) >> 13;
    v2 = *(v69) * 0x8000000000000;
    v1 = v2 | v1;
    v3 = v15 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 946466796 << ((char)v3 & 63);
    v2 = v3 & 918541779;
    v1 = v2 & v1;
    v32 = v1;
    v1 = v24 ^ *(v69);
    v1 = 103871849914677208 + v1;
    v37 = v1;
    v1 = 163876220 | *(v69);
    v3 = v15 & 36714941;
    v2 = v3 + 472795479;
    v2 >>= 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v15 & 36714941;
    v3 = v4 + 472795479;
    v3 >>= 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = 163876220 | *(v69);
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v39 = v1;
    v45 = *((char *)&v27 + 6);
    v31 = *((char *)&v27 + 5);
    v30 = *((char *)&v27 + 4);
    v29 = v45;
    v2 = v32 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v24 >> ((char)v2 & 63);
    v3 = v32 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v24 << ((char)v2 & 63);
    v1 = v2 | v1;
    v32 = v1;
    v0 = v1 + v27;
    v1 = v39 | v37;
    v1 >>= 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v2 = v39 | v37;
    v2 >>= 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v32 + v27;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v15 + v8;
    v2 = v24 | v20;
    v1 -= v2;
    v0 = v1 == v0;
    if (!v0)
    {
        v48 = *((char *)&v8 + 6);
        v14 = *((char *)&v8 + 4);
        v12 = v48;
        v1 = v8 + v37;
        v39 = v1;
        v1 = v20 - v8;
        v15 = v1;
        v1 = v24 * v24;
        v20 = v1;
        v3 = 31 & v15;
        v2 = v3 * 8;
        v1 = v2 | v32;
        v32 = v1;
        v3 = 31 & v15;
        v2 = v3 * 8;
        v1 = v2 | v39;
        v39 = v1;
        v3 = v8 & v15;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v20;
        v20 = v1;
        v3 = v37 ^ v32;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v37;
        v37 = v1;
        v1 = v24 ^ v20;
        v20 = v1;
        v3 = 31 & v24;
        v2 = v3 * 8;
        v1 = v2 | v24;
        v24 = v1;
    }
    else
    {
        v3 = v39 * v37;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v3 = 15 & v24;
        v2 = v3 * 4;
        v1 = v2 | v37;
        v37 = v1;
        v3 = v8 * v27;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v32;
        v32 = v1;
        v46 = *((short *)((char *)&v32 + 4));
        v35 = *((short *)((char *)&v32 + 2));
        v34 = v46;
        v47 = *((char *)&v8 + 4);
        v12 = *((char *)&v8 + 5);
        v13 = *((char *)&v8 + 1);
        v9 = v47;
        v3 = 63 & v15;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v3 = v24 + v32;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v27 = v1;
        v3 = 31 & v27;
        v2 = v3 * 8;
        v1 = v2 | v27;
        v27 = v1;
        v3 = 15 & v15;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v1 = *((int *)((char *)&v32 + 4));
        v35 = v32;
        v32 = v1;
        v3 = 31 & v39;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v27 = v1;
        v9 = *((char *)&v8 + 7);
        v8 = *((char *)&v8 + 6);
    }
    v0 = 15 & v15;
    v0 = 1 | v0;
    v0 = v8 << ((char)v0 & 63);
    v3 = 15 & v15;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v8 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v24 ^ v20;
    v0 -= v1;
    v1 = v32 + v27;
    v2 = v39 + v37;
    v2 >>= 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v3 = v39 + v37;
    v3 >>= 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v32 + v27;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (!v0)
    {
        v1 = v20 + v24;
        v32 = v1;
        v1 = v27 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v20 << ((char)v1 & 63);
        v4 = v27 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v20 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v8 = v1;
        v3 = v8 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v27 << ((char)v3 & 63);
        v6 = v8 >> 1;
        v6 = 15 & v6;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v27 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v32;
        v32 = v1;
        v3 = 15 & v8;
        v2 = v3 * 4;
        v1 = v2 | v24;
        v24 = v1;
        v3 = 15 & v32;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v3 = 15 & v24;
        v2 = v3 * 8;
        v1 = v2 | v8;
        v8 = v1;
    }
    else
    {
        v3 = v20 * v8;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v15 * v8;
        v24 = v1;
        v49 = *((char *)&v24 + 4);
        v25 = *((char *)&v24 + 6);
        v26 = v49;
        v3 = v8 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v8 << ((char)v3 & 63);
        v6 = v8 >> 2;
        v6 = 15 & v6;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v8 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v50 = *((char *)&v15 + 1);
        v16 = *((char *)&v15 + 2);
        v17 = v50;
        v3 = 15 & v15;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v3 = v20 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v20 << ((char)v3 & 63);
        v6 = v20 >> 1;
        v6 = 15 & v6;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v20 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v27;
        v27 = v1;
        v3 = v24 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v27 << ((char)v3 & 63);
        v6 = v24 >> 1;
        v6 = 15 & v6;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v27 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v37 | v24;
        v32 = v1;
        v3 = v20 + v37;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v1 = v27 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v32 << ((char)v1 & 63);
        v4 = v27 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v32 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v24 = v1;
        v3 = 31 & v20;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v51 = *((short *)((char *)&v15 + 4));
        v18 = *((short *)((char *)&v15 + 2));
        v17 = v51;
        v52 = v8;
        v8 = *((char *)&v8 + 4);
        v12 = v52;
        v1 = v24 - v8;
        v37 = v1;
        v0 = *((char *)&v37 + 1);
        v38 = v37;
        v37 = v0;
        v32 = *((char *)&v32 + 5);
        v33 = *((char *)&v32 + 4);
        v53 = *((short *)((char *)&v8 + 4));
        v12 = *((short *)((char *)&v8 + 6));
        v14 = v53;
        v3 = 31 & v37;
        v2 = v3 * 8;
        v1 = v2 | v8;
        v8 = v1;
        v54 = *((short *)((char *)&v39 + 4));
        v42 = *((short *)((char *)&v39 + 6));
        v43 = v54;
        v1 = v24 | v15;
        v20 = v1;
    }
    v1 = v39 + v32;
    v27 = v1;
    v1 = v39 - v15;
    v3 = v15 - v27;
    v3 = 31 & v3;
    v2 = v3 * 8;
    v1 = v2 | v1;
    v37 = v1;
    v0 = v15 + v8;
    v1 = v24 | v20;
    v0 = v1 + v0;
    v1 = v32 + v27;
    v2 = v39 + v37;
    v1 = v2 | v1;
    v0 = v0 != v1;
    if (v0)
    {
        v3 = v20 - v27;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v37;
        v37 = v1;
        v3 = v1 + v39;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v3 = v27 * v1;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v8;
        v8 = v1;
        v3 = 15 & v39;
        v2 = v3 * 4;
        v1 = v2 | v32;
        v32 = v1;
    }
    else
    {
        v3 = 31 & v37;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v3 = 15 & v24;
        v2 = v3 * 8;
        v1 = v2 | v27;
        v27 = v1;
        v3 = 31 & v37;
        v2 = v3 * 8;
        v1 = v2 | v24;
        v24 = v1;
        v3 = 15 & v15;
        v2 = v3 * 8;
        v1 = v2 | v27;
        v27 = v1;
        v55 = v27;
        v27 = *((short *)((char *)&v27 + 4));
        v29 = v55;
        v1 = v27 + v24;
        v8 = v1;
        v3 = 63 & v39;
        v2 = v3 * 16;
        v1 = v2 | v37;
        v37 = v1;
        v56 = *((char *)&v39 + 7);
        v44 = *((char *)&v39 + 1);
        v40 = v56;
        v56 = *((char *)&v39 + 6);
        v43 = *((char *)&v39 + 4);
        v42 = v56;
        v1 = v27 + v1;
        v24 = v1;
        v3 = 31 & v8;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v57 = *((char *)&v20 + 3);
        v22 = *((char *)&v20 + 6);
        v23 = v57;
        v1 = v15 & v37;
        v8 = v1;
        v3 = 15 & v20;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v1 = *((int *)((char *)&v39 + 4));
        v42 = v39;
        v39 = v1;
        v58 = *((short *)((char *)&v42 + 2));
        v43 = *((short *)((char *)&v39 + 2));
        v41 = v58;
        v3 = v27 + v15;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v8;
        v8 = v1;
        v59 = *((char *)&v15 + 5);
        v19 = *((char *)&v15 + 2);
        v17 = v59;
    }
    v60 = 1;
    while (true)
    {
        v0 = v60 < 6;
        if (!v0)
            break;
        v61 = *((char *)&v32 + 2);
        v34 = *((char *)&v32 + 5);
        v36 = v61;
        v0 = 2 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v1 = v32 ^ v1;
        *(v0) = v1;
        v3 = -1 + v60;
        v3 *= 8;
        v3 = &(&v8)[(int)v3];
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v32;
        v32 = v1;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v1 = -1 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v1 = (char *)v1 + -1 * v24;
        *(v0) = v1;
        v0 = -1 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v1 = 15 & v1;
        v1 = 1 | v1;
        v2 = -1 + v60;
        v2 *= 8;
        v2 = &(&v8)[(int)v2];
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v2 = -1 + v60;
        v2 *= 8;
        v2 = &(&v8)[(int)v2];
        v2 = *(v2);
        v4 = v60 * 8;
        v4 = &(&v8)[(int)v4];
        v4 = *(v4);
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = -1 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = -1 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v3 = 15 & v39;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = 2 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v2 = 2 + v60;
        v2 *= 8;
        v2 = &(&v8)[(int)v2];
        v2 = *(v2);
        v1 = v2 & v1;
        *(v0) = v1;
        v0 = 2 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = 2 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v3 = -1 + v60;
        v3 *= 8;
        v3 = &(&v8)[(int)v3];
        v3 = *(v3);
        v4 = 2 + v60;
        v4 *= 8;
        v4 = &(&v8)[(int)v4];
        v4 = *(v4);
        v3 *= v4;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v3 = 15 & v37;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v0 = 2 + v0;
        v0 = *(v0);
        v62 = v0;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v0 = *(v0);
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 += 1;
        *(v1) = v0;
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        *(v1) = v62;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v0 = *(v0);
        v62 = v0;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        *(v1) = v0;
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = 4 + v1;
        *(v1) = v62;
        v3 = -1 + v60;
        v3 *= 8;
        v3 = &(&v8)[(int)v3];
        v3 = *(v3);
        v4 = v60 * 8;
        v4 = &(&v8)[(int)v4];
        v4 = *(v4);
        v3 = v4 & v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v39;
        v39 = v1;
        v0 = 2 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = 2 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v3 = -1 + v60;
        v3 *= 8;
        v3 = &(&v8)[(int)v3];
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v1 = -1 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v2 = 2 + v60;
        v2 *= 8;
        v2 = &(&v8)[(int)v2];
        v2 = *(v2);
        v1 = v2 ^ v1;
        *(v0) = v1;
        v63 = (&v27)[6];
        v31 = (&v27)[1];
        v28 = v63;
        v0 = -1 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = -1 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v3 = 2 + v60;
        v3 *= 8;
        v3 = &(&v8)[(int)v3];
        v3 = *(v3);
        v4 = 2 + v60;
        v4 *= 8;
        v4 = &(&v8)[(int)v4];
        v4 = *(v4);
        v3 = v4 + (char *)v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = 2 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = 2 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v3 = v60 * 8;
        v3 = &(&v8)[(int)v3];
        v3 = *(v3);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v0 = 3 + v0;
        v0 = *(v0);
        v64 = v0;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v0 = 7 + v0;
        v0 = *(v0);
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = 3 + v1;
        *(v1) = v0;
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = 7 + v1;
        *(v1) = v64;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v0 = 2 + v0;
        v0 = *(v0);
        v64 = v0;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v0 = 1 + v0;
        v0 = *(v0);
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = &v1[1];
        *(v1) = v0;
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = 1 + v1;
        *(v1) = v64;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v3 = -1 + v60;
        v3 *= 8;
        v3 = &(&v8)[(int)v3];
        v3 = *(v3);
        v3 >>= 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v37 << ((char)v3 & 63);
        v6 = -1 + v60;
        v6 *= 8;
        v6 = &(&v8)[(int)v6];
        v6 = *(v6);
        v6 >>= 1;
        v6 = 15 & v6;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v37 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v60 * 8;
        v0 = &(&v8)[(int)v0];
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v3 = -1 + v60;
        v3 *= 8;
        v3 = &(&v8)[(int)v3];
        v3 = *(v3);
        v4 = v39 >> 2;
        v4 = 7 & v4;
        v4 = 1 | v4;
        v3 >>= (char)v4 & 63;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v60 * 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v2 = -1 + v60;
        v2 *= 8;
        v2 = &(&v8)[(int)v2];
        v2 = *(v2);
        v1 = v2 + v1;
        v37 = v1;
        v65 = (&v8)[5];
        v13 = v8;
        v8 = v65;
        v65 = (&v8)[3];
        v11 = (&v8)[2];
        v10 = v65;
        v1 = -1 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = *(v1);
        v66 = v1;
        v0 = -1 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v1 = -1 + v60;
        v1 *= 8;
        v1 = &(&v8)[(int)v1];
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = -1 + v60;
        v0 *= 8;
        v0 = &(&v8)[(int)v0];
        v0 = 4 + v0;
        *(v0) = v66;
        v1 = 1 + v60;
        v60 = v1;
    }
    v67 = v20;
    v20 = *((short *)((char *)&v20 + 2));
    v21 = v67;
    v3 = v37 | *((long long *)&v27);
    v3 = 15 & v3;
    v2 = v3 * 4;
    v1 = v2 | v24;
    v24 = v1;
    v3 = 31 & *((long long *)&v27);
    v2 = v3 * 16;
    v1 = v2 | *((long long *)&v8);
    v8 = v1;
    v1 = v8 * v15;
    v2 = v24 | v20;
    v1 = v2 + v1;
    v2 = v32 + v27;
    v3 = v39 + v37;
    v2 -= v3;
    v1 = v2 ^ v1;
    *(v70) = v1;
    return 0;
}
