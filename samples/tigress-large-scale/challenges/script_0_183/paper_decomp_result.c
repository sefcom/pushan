int VM_1()
{
    int tmp_4378;  // tmp #4378
    int tmp_5306;  // tmp #5306
    unsigned long long v0;  // [bp-0x1b0], Other Possible Types: unsigned long, unsigned int, unsigned long long *
    unsigned long long v1;  // [bp-0x1a8], Other Possible Types: unsigned long, unsigned long long *, char, unsigned short
    unsigned long long v2;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x190], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x188]
    unsigned long long v6;  // [bp-0xa8]
    unsigned long v7;  // [bp-0xa0], Other Possible Types: unsigned long long, char
    char v8;  // [bp-0x9f]
    unsigned short v9;  // [bp-0x9e]
    char v10;  // [bp-0x9b]
    char v11;  // [bp-0x9a]
    unsigned long long v12;  // [bp-0x98], Other Possible Types: unsigned long, unsigned short
    unsigned short v13;  // [bp-0x96]
    char v14;  // [bp-0x93]
    unsigned short v15;  // [bp-0x92], Other Possible Types: char
    unsigned long long v16;  // [bp-0x90], Other Possible Types: unsigned long, unsigned int
    unsigned int v17;  // [bp-0x8c]
    unsigned long long v18;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned short v19;  // [bp-0x86]
    unsigned short v20;  // [bp-0x84]
    char v21;  // [bp-0x83]
    char v22;  // [bp-0x81]
    unsigned long v23;  // [bp-0x80], Other Possible Types: char, unsigned long long
    char v24;  // [bp-0x7f]
    char v25;  // [bp-0x7e]
    char v26;  // [bp-0x7d]
    char v27;  // [bp-0x7c]
    char v28;  // [bp-0x7b]
    char v29;  // [bp-0x7a]
    char v30;  // [bp-0x79]
    unsigned long long v31;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v32;  // [bp-0x76]
    unsigned long v33;  // [bp-0x70], Other Possible Types: unsigned long long, char, unsigned int
    char v34;  // [bp-0x6f]
    char v35;  // [bp-0x6e]
    char v36;  // [bp-0x6d]
    char v37;  // [bp-0x6c], Other Possible Types: unsigned int
    char v38;  // [bp-0x6a]
    char v39;  // [bp-0x68]
    char v40;  // [bp-0x67]
    unsigned int v41;  // [bp-0x60]
    char v42;  // [bp-0x59]
    char v43;  // [bp-0x58]
    char v44;  // [bp-0x54]
    char v45;  // [bp-0x53]
    char v46;  // [bp-0x52]
    unsigned long long v47;  // [bp-0x4a]
    unsigned short v48;  // [bp-0x38]
    unsigned short v49;  // [bp-0x2c]
    char v50;  // [bp-0x29]
    char v51;  // [bp-0x28]
    unsigned short v52;  // [bp-0x26]
    unsigned short v53;  // [bp-0x20]
    unsigned int v54;  // [bp-0x1c]
    unsigned long long *v56;  // rdi
    unsigned long long v57;  // rcx
    unsigned long long *v58;  // rsi

    v6 = *(v56) * 6068102;
    v7 = *(v56) >> ((char)(64 - (1 | 15 & *(v56) * 6068102)) & 63) | *(v56) << ((char)(1 | 15 & *(v56) * 6068102) & 63);
    v12 = ...;
    v16 = *(v56) * 6068102 & *(v56);
    v18 = ...;
    v23 = *(v56) >> 1;
    tmp_4378 = ...;
    v31 = (15 & (*(v56) * 6068102 & *(v56)) + ((15 & (*(v56) * 6068102 & *(v56)) * (*(v56) >> 1)) * 4 | (*(v56) >> 1) + *(v56))) * 8 | (15 & (*(v56) * 6068102 & *(v56)) * (*(v56) >> 1)) * 4 | (*(v56) >> 1) + *(v56);
    v57 = 1 | 7 & (*(v56) >> ((char)(64 - (1 | 15 & *(v56) * 6068102)) & 63) | *(v56) << ((char)(1 | 15 & *(v56) * 6068102) & 63));
    tmp_5306 = (15 & tmp_4378 << ((char)v57 & 63)) * 8 | tmp_4378;
    v33 = (15 & tmp_4378 << ((char)v57 & 63)) * 8 | tmp_4378;
    v0 = ...;
    if (v0)
    {
        v3 = v12 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v31 >> ((char)v3 & 63);
        v4 = v12 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v31 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v12;
        v12 = v0;
        v2 = 63 & v7;
        v1 = v2 * 16;
        v0 = v1 | v6;
        v6 = v0;
        v2 = v23 >> 2;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = v6 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v6;
        v6 = v0;
        v39 = *((char *)&v33 + 3);
        v36 = *((char *)&v33 + 6);
        v38 = v39;
        v2 = 63 & v31;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v2 = 63 & v0;
        v1 = v2 * 16;
        v0 = v1 | v31;
        v31 = v0;
        v2 = v18 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v6 << ((char)v2 & 63);
        v5 = v18 >> 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v6 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v1 = v33 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v6 >> ((char)v1 & 63);
        v33 = v0;
        v0 = v31 - v7;
        v16 = v0;
        v2 = 15 & v12;
        v1 = v2 * 4;
        v0 = v1 | v12;
        v12 = v0;
        v2 = v7 | v31;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v2 = 7 & v18;
        v1 = v2 * 4;
        v0 = v1 | v23;
        v23 = v0;
        v40 = *((char *)&v23 + 7);
        v30 = *((char *)&v23 + 5);
        v28 = v40;
        v40 = *((char *)&v23 + 6);
        v29 = v30;
        v30 = v40;
        v2 = v16 + v16;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v2 = 7 & v6;
        v2 = 1 | v2;
        v2 = v18 << ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v6;
        v6 = v0;
        v2 = v23 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = v16 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v33;
        v33 = v0;
        v0 *= v6;
        v16 = v0;
        v41 = v33;
        v33 = *((int *)((char *)&v33 + 4));
        v37 = v41;
        v7 = *((char *)&v7 + 1);
        v8 = *((char *)&v7 + 6);
    }
    else
    {
        v42 = *((char *)&v12 + 6);
        v15 = *((char *)&v12 + 5);
        v14 = v42;
        v0 = v7 * v23;
        v6 = v0;
        v2 = v16 * v33;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v31;
        v31 = v0;
        v0 = v16 * v0;
        v7 = v0;
        v2 = 7 & v18;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v2 = v7 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v7 << ((char)v2 & 63);
        v5 = v7 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v7 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v18 = v0;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v2 = v23 - v6;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v31;
        v31 = v0;
        v43 = *((char *)&v23 + 2);
        v25 = *((char *)&v23 + 4);
        v27 = v43;
        v2 = v18 + v7;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v6;
        v6 = v0;
        v2 = 15 & v18;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v9 = *((short *)((char *)&v7 + 6));
        v2 = v12 * v16;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v33;
        v33 = v0;
        v44 = *((char *)&v23 + 1);
        v24 = v25;
        v25 = v44;
        v44 = v23;
        v23 = *((char *)&v23 + 3);
        v26 = v44;
    }
    v3 = v18 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v31 >> ((char)v3 & 63);
    v4 = v18 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v31 << ((char)v3 & 63);
    v2 = v3 | v2;
    v2 = 63 & v2;
    v1 = v2 * 16;
    v0 = v1 | v6;
    v6 = v0;
    v45 = *((char *)&v7 + 5);
    v10 = *((char *)&v7 + 6);
    v11 = v45;
    v46 = *((char *)&v18 + 7);
    v22 = *((char *)&v18 + 5);
    v21 = v46;
    v47 = 1;
    while (true)
    {
        v0 = v47 < 6;
        if (!v0)
            break;
        v1 = v47 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 = 1 | v0;
        v2 = v47 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v2 = v47 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = v47 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v0 = v1 | v0;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v3 = v47 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v31;
        v31 = v0;
        v1 = -1 + v47;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 = 1 | v0;
        v2 = v47 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v2 = v47 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v0 = v1 | v0;
        v2 = 2 + v47;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v0 = 2 + v47;
        v47 = v0;
    }
    v2 = 15 & v16;
    v1 = v2 * 8;
    v0 = v1 | v12;
    v12 = v0;
    v2 = v18 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v31 << ((char)v2 & 63);
    v2 = 15 & v2;
    v1 = v2 * 4;
    v0 = v1 | v16;
    v2 = v33 + v12;
    v2 = 31 & v2;
    v1 = v2 * 8;
    v0 = v1 | v0;
    v16 = v0;
    v2 = v12 * v23;
    v2 = 31 & v2;
    v1 = v2 * 8;
    v0 = v1 | v31;
    v31 = v0;
    v0 = v33 + v0;
    v0 >>= 3;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v18 - v23;
    v0 = v1 << ((char)v0 & 63);
    v1 = v7 | v6;
    v2 = v16 + v12;
    v1 -= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v48 = v31;
        v31 = *((short *)((char *)&v31 + 2));
        v32 = v48;
        v0 = v12 + v12;
        v33 = v0;
        v0 -= v12;
        v23 = v0;
        v0 >>= 4;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v23 << ((char)v0 & 63);
        v7 = v0;
        v49 = *((short *)((char *)&v12 + 2));
        v13 = *((short *)((char *)&v12 + 6));
        v15 = v49;
        v0 = v12 + v0;
        v23 = v0;
        v2 = v12 + v7;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v31;
        v31 = v0;
        v0 *= v23;
        v18 = v0;
        v2 = 15 & v31;
        v1 = v2 * 4;
        v0 = v1 | v33;
        v33 = v0;
        v0 = v16 + v23;
        v16 = v0;
        v50 = *((char *)&v23 + 7);
        v30 = *((char *)&v23 + 5);
        v28 = v50;
        v1 = *((char *)&v23 + 1);
        v24 = v23;
        v23 = v1;
    }
    v0 = 15 & v7;
    v0 = 1 | v0;
    v0 = v6 << ((char)v0 & 63);
    v3 = 15 & v7;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v6 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v16 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v12 << ((char)v1 & 63);
    v4 = v16 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v12 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    v2 = v23 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v18 >> ((char)v2 & 63);
    v3 = v23 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v18 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v33 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v31 << ((char)v2 & 63);
    v5 = v33 >> 4;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v31 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = v6 * v33;
        v18 = v0;
        v2 = 15 & v12;
        v1 = v2 * 8;
        v0 = v1 | v33;
        v33 = v0;
        v51 = *((char *)&v33 + 1);
        v34 = *((char *)&v33 + 2);
        v35 = v51;
        v0 = 15 & v18;
        v0 = 1 | v0;
        v0 = v33 << ((char)v0 & 63);
        v3 = 15 & v18;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v33 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v0 = v23 + v18;
        v33 = v0;
        v37 = *((char *)&v33 + 3);
    }
    v0 = v18 * v23;
    v1 = v31 - v33;
    v0 = v1 + v0;
    v1 = v7 | v6;
    v3 = v16 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v12 >> ((char)v3 & 63);
    v4 = v16 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v12 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v0 = v1 == v0;
    if (!v0)
    {
        v2 = 31 & v16;
        v1 = v2 * 16;
        v0 = v1 | v12;
        v12 = v0;
        v2 = v12 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v18 << ((char)v2 & 63);
        v5 = v12 >> 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v18 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v23;
        v23 = v0;
        v2 = v31 * v31;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v16;
        v16 = v0;
    }
    else
    {
        v1 = 15 & v16;
        v1 = 1 | v1;
        v0 = v16 >> ((char)v1 & 63);
        v2 = 15 & v16;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v16 << ((char)v1 & 63);
        v0 = v1 | v0;
        v16 = v0;
        v52 = v31;
        v31 = *((short *)((char *)&v31 + 2));
        v32 = v52;
        v2 = v23 * v0;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v2 = v12 | v16;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v31;
        v31 = v0;
        v2 = v18 ^ v12;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v16;
        v16 = v0;
        v1 = *((short *)((char *)&v12 + 6));
        v15 = v12;
        v12 = v1;
        v2 = v7 ^ v31;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v33;
        v33 = v0;
        v1 = *((char *)&v33 + 4);
        v37 = v33;
        v33 = v1;
        v2 = v16 + v23;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v12 & v7;
        v7 = v0;
        v53 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 4));
        v20 = v53;
        v54 = v16;
        v16 = *((int *)((char *)&v16 + 4));
        v17 = v54;
        v2 = 31 & v33;
        v1 = v2 * 16;
        v0 = v1 | v12;
        v12 = v0;
    }
    v0 = v7 ^ v6;
    v2 = v16 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v12 >> ((char)v2 & 63);
    v3 = v16 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v12 << ((char)v2 & 63);
    v1 = v2 | v1;
    v1 >>= 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v3 = v16 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v12 >> ((char)v3 & 63);
    v4 = v16 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v12 << ((char)v3 & 63);
    v2 = v3 | v2;
    v2 >>= 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v7 ^ v6;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v18 - v23;
    v2 = v33 & v31;
    v1 *= v2;
    v0 -= v1;
    *(v58) = v0;
    return 0;
}
