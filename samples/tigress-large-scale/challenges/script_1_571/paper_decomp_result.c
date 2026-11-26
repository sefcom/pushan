extern void g_420020;

int VM_1()
{
    unsigned short v0;  // [bp-0xd750], Other Possible Types: unsigned int, char, unsigned long long, unsigned long long *, unsigned long, unsigned int *, unsigned short *, void*
    unsigned long long v1;  // [bp-0xd748], Other Possible Types: unsigned long, unsigned long long *, unsigned int, void*, unsigned int *, unsigned short *
    unsigned long long v2;  // [bp-0xd740], Other Possible Types: unsigned long, unsigned int *, void*, unsigned int, unsigned long long *
    unsigned long long v3;  // [bp-0xd738], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0xd730], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0xd728], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v6;  // [bp-0xd720], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v7;  // [bp-0xd718]
    unsigned long v8;  // [bp-0xd710]
    char v9;  // [bp-0xd658]
    unsigned long v10;  // [bp-0xa8], Other Possible Types: char, unsigned long long, unsigned short, unsigned int
    char v11;  // [bp-0xa5]
    unsigned short v12;  // [bp-0xa4], Other Possible Types: unsigned int
    unsigned short v13;  // [bp-0xa2]
    unsigned long long v14;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned short v15;  // [bp-0x9e]
    unsigned int v16;  // [bp-0x9c]
    unsigned short v17;  // [bp-0x9a]
    unsigned long v18;  // [bp-0x98], Other Possible Types: unsigned short, unsigned int
    unsigned short v19;  // [bp-0x96]
    unsigned short v20;  // [bp-0x94], Other Possible Types: unsigned int
    unsigned long long v21;  // [bp-0x90], Other Possible Types: unsigned long, unsigned int
    char v22;  // [bp-0x8e]
    unsigned int v23;  // [bp-0x8c]
    char v24;  // [bp-0x89]
    unsigned long long v25;  // [bp-0x88]
    char v26;  // [bp-0x86]
    unsigned short v27;  // [bp-0x84]
    char v28;  // [bp-0x83]
    unsigned short v29;  // [bp-0x82]
    unsigned long long v30;  // [bp-0x80], Other Possible Types: unsigned int
    char v31;  // [bp-0x7f]
    char v32;  // [bp-0x7d]
    unsigned long long v33;  // [bp-0x78], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned short v34;  // [bp-0x76]
    unsigned short v35;  // [bp-0x74], Other Possible Types: char, unsigned int
    char v36;  // [bp-0x73]
    unsigned int v37;  // [bp-0x70], Other Possible Types: unsigned long long
    char v38;  // [bp-0x6d]
    unsigned int v39;  // [bp-0x6c]
    char v40;  // [bp-0x6a]
    void* v41;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned int v42;  // [bp-0x60]
    unsigned int v43;  // [bp-0x5c]
    unsigned short v44;  // [bp-0x58]
    unsigned short v45;  // [bp-0x56]
    char v46;  // [bp-0x50]
    unsigned int v47;  // [bp-0x4e]
    unsigned short v48;  // [bp-0x48]
    unsigned short v49;  // [bp-0x40]
    unsigned int v50;  // [bp-0x38]
    char v51;  // [bp-0x34]
    char v52;  // [bp-0x33]
    unsigned short v53;  // [bp-0x32]
    unsigned int v54;  // [bp-0x30]
    char v55;  // [bp-0x2c]
    unsigned short v56;  // [bp-0x26]
    char v57;  // [bp-0x24]
    unsigned short v58;  // [bp-0x1e]
    char v59;  // [bp-0x1c]
    unsigned long long *v61;  // rdi
    unsigned long long *v62;  // rsi

    memcpy(&v9, &g_420020, 54688);
    v1 = 507506472 & *(v61);
    v10 = v1;
    v1 = *(v61) - 969792440;
    v2 = v10 * 76957148;
    v2 = 137322769 - v2;
    v1 = v2 | v1;
    v14 = v1;
    v1 = v10 | *(v61);
    v18 = v1;
    v3 = v14 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 796435762 >> ((char)v2 & 63);
    v5 = v14 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = 796435762 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 | *(v61);
    v21 = v1;
    v1 = v18 + *(v61);
    v4 = v14 * v10;
    v4 = 498919442 - v4;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v4 = v14 * v10;
    v4 = 498919442 - v4;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v18 + *(v61);
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v25 = v1;
    v1 = *(v61) * 0x8000;
    v2 = *(v61) >> 49;
    v1 = v2 | v1;
    v3 = v25 + v21;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 341657061 >> ((char)v2 & 63);
    v5 = v25 + v21;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = 341657061 << ((char)v4 & 63);
    v2 = v3 | v2;
    *((unsigned long long *)&v1) = v2 + v1;
    *((long long *)&v30) = *((long long *)&v1);
    v1 = 351060765 | *(v61);
    v33 = v1;
    v2 = 125814486 * *((long long *)&v30);
    *((unsigned long long *)&v1) = v2 + *(v61);
    *((long long *)&v37) = *((long long *)&v1);
    v41 = 1;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v2 = v41 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v0 = *(v1);
        v42 = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = v41 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v42;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v42 = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v0 = *(v1);
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v42;
        v43 = v37;
        v37 = (&v37)[1];
        v39 = v43;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v5 = v41 * 8;
        v4 = v5;
        v4 += &v10;
        v4 = *(v4);
        v3 = v4 | v33;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v41;
        v41 = v1;
    }
    v1 = v21 & v18;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v1 = v14 | v10;
    v0 = v1 >> ((char)v0 & 63);
    *((unsigned long long *)&v1) = *((long long *)&v30) ^ v25;
    *((unsigned long long *)&v2) = *((long long *)&v37) ^ v33;
    v1 = v2 + v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v3 = v14 + v10;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v33;
        v33 = v1;
        v2 = 31 & v25;
        v2 *= 8;
        v1 = v2 | v25;
        v25 = v1;
        v2 = 15 & v33;
        v2 *= 8;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v33 & v18;
        v33 = v1;
        v0 = *((short *)((char *)&v18 + 4));
        v20 = v18;
        v18 = v0;
        v0 = *((short *)((char *)&v18 + 2));
        v44 = v0;
        v0 = v20;
        v19 = v0;
        v0 = *((short *)((char *)&v25 + 4));
        v45 = v0;
        v0 = *((short *)((char *)&v25 + 6));
        v27 = v0;
        v29 = v45;
        v0 = v44;
        v20 = v18;
        v18 = v0;
        v10 = 0;
        *((unsigned long long *)&v1) = *((long long *)&v30) | v25;
        *((long long *)&v37) = *((long long *)&v1);
        v0 = *((char *)&v21 + 2);
        v46 = v0;
        v0 = *((char *)&v21 + 7);
        v22 = v0;
        v24 = v46;
    }
    v41 = 0;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v47 = v21;
        v0 = *((int *)((char *)&v21 + 4));
        v21 = v0;
        v23 = v47;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        *((unsigned long long *)&v1) = v33 + *((long long *)&v1);
        *((long long *)&v30) = *((long long *)&v1);
        v1 = v41 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 * v1;
        *(v0) = v1;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v48 = v0;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 2 + v1;
        v0 = *(v0);
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 2 + v2;
        *(v1) = v48;
        v6 = 1 + v41;
        v5 = v6 * 8;
        v4 = v5;
        v4 += &v10;
        v4 = *(v4);
        v3 = v4 | v18;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v41 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v2 = v41 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v5 = 1 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v10;
        v3 = *(v3);
        v8 = 1 + v41;
        v7 = v8 * 8;
        v6 = v7;
        v6 += (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 <<= (char)v4 & 63;
        v8 = 1 + v41;
        v7 = v8 * 8;
        v6 = v7;
        v6 += (char *)&v10;
        v6 = *(v6);
        v5 = v6 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v7 = 1 + v41;
        v6 = v7 * 8;
        v5 = v6;
        v5 += (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v41 * 8;
        v3 = v4;
        v3 += (char *)&v10;
        v3 = *(v3);
        v6 = 1 + v41;
        v5 = v6 * 8;
        v4 = v5;
        v4 += &v10;
        v4 = *(v4);
        v3 = v4 * v3;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v10;
        v10 = v1;
        v1 = 2 + v41;
        v41 = v1;
    }
    v2 = *((long long *)&v30) >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v25 << ((char)v1 & 63);
    v2 = *((long long *)&v30) >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v25 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v5 = *((long long *)&v37) >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v33 << ((char)v4 & 63);
    v5 = *((long long *)&v37) >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v33 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v5 = *((long long *)&v37) >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v33 << ((char)v4 & 63);
    v5 = *((long long *)&v37) >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v33 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v4 = *((long long *)&v30) >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v25 << ((char)v3 & 63);
    v4 = *((long long *)&v30) >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v25 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v14 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v10 >> ((char)v1 & 63);
    v4 = v14 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v10 << ((char)v3 & 63);
    v1 = v2 | v1;
    v6 = v21 >> 1;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v18 << ((char)v5 & 63);
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v6 = v21 >> 1;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v18 << ((char)v5 & 63);
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v4 = v14 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v10 >> ((char)v3 & 63);
    v6 = v14 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v10 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v18 | v10;
        v33 = v1;
        v3 = v18 + *((long long *)&v37);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | *((long long *)&v37);
        v37 = v1;
        v2 = 15 & v10;
        v2 *= 8;
        v1 = v2 | v14;
        v0 = *((int *)((char *)&v21 + 4));
        v23 = v21;
        v21 = v0;
        v3 = v18 + *((long long *)&v37);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        v14 = v1;
        v49 = *((short *)((char *)&v10 + 4));
        v12 = *((short *)((char *)&v10 + 6));
        v13 = v49;
        v49 = v10;
        v10 = v12;
        v12 = v49;
        v2 = 7 & *((long long *)&v21);
        v2 *= 4;
        v1 = v2 | *((long long *)&v30);
        v30 = v1;
        v0 = *((int *)((char *)&v37 + 4));
        v39 = v37;
        v37 = v0;
        v2 = v1 >> 4;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v25 >> ((char)v1 & 63);
        v21 = v1;
        v50 = v33;
        v0 = *((int *)((char *)&v33 + 4));
        v33 = v0;
        v35 = v50;
        v3 = v10 | v30;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 7 & *((long long *)&v33);
        v2 *= 4;
        v1 = v2 | v14;
        v14 = v1;
        v2 = 15 & *((long long *)&v37);
        v2 *= 4;
        v1 = v2 | v21;
        v21 = v1;
        v3 = v18 + v30;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v25;
        v25 = v1;
        v1 = v25 ^ v18;
        v37 = v1;
        v5 = v10 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v25 << ((char)v4 & 63);
        v5 = v10 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v25 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v10;
        v10 = v1;
        v0 = *((char *)&v35 + 1);
        v51 = v0;
        v0 = v35;
        v36 = v0;
        v35 = v51;
        v0 = *((char *)&v37 + 3);
        v52 = v0;
        v0 = *((char *)&v37 + 6);
        v38 = v0;
        v40 = v52;
        v2 = 63 & *((long long *)&v33);
        v2 *= 16;
        v1 = v2 | v21;
        v21 = v1;
        v2 = 31 & v25;
        v2 *= 8;
        v1 = v2 | *((long long *)&v33);
        v33 = v1;
        v0 = *((short *)((char *)&v14 + 2));
        v53 = v0;
        v0 = *((short *)((char *)&v14 + 6));
        v17 = v53;
        v53 = v14;
        v14 = v0;
        v15 = v53;
        v54 = v10;
        v10 = *((int *)((char *)&v10 + 4));
        v12 = v54;
        v3 = v21 - v37;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v21 | v25;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v21;
        v21 = v1;
        v2 = v18 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = *((long long *)&v10) >> ((char)v1 & 63);
        v4 = v18 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = *((long long *)&v10) << ((char)v3 & 63);
        v1 = v2 | v1;
        v18 = v1;
    }
    else
    {
        v0 = *((char *)&v25 + 2);
        v55 = v0;
        v0 = *((char *)&v25 + 5);
        v26 = v0;
        v28 = v55;
        v1 = v25 | v33;
        v21 = v1;
        v0 = *((int *)((char *)&v18 + 4));
        v20 = v18;
        v18 = v0;
        v0 = *((short *)((char *)&v14 + 6));
        v56 = v0;
        v0 = *((short *)((char *)&v14 + 2));
        v17 = v0;
        v15 = v56;
        v2 = 63 & v10;
        v2 *= 16;
        v1 = v2 | v21;
        v21 = v1;
        v5 = v14 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v25 << ((char)v4 & 63);
        v5 = v14 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v25 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | *((long long *)&v37);
        v37 = v1;
        v57 = *((char *)&v10 + 3);
        v11 = v10;
        v10 = v57;
        v5 = v10 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v14 << ((char)v4 & 63);
        v5 = v10 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v14 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 63 & v37;
        v2 *= 16;
        v1 = v2 | *((long long *)&v30);
        v30 = v1;
        v3 = v33 + *((long long *)&v18);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v14;
        v14 = v1;
        v0 = *((int *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v0;
    }
    v41 = 0;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v4 = v25 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v5 = v41 * 8;
        v4 = v5;
        v4 += &v10;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v5 = v41 * 8;
        v4 = v5;
        v4 += &v10;
        v4 = *(v4);
        v6 = v25 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 <<= (char)v5 & 63;
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v14;
        v14 = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v5 = 1 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v10;
        v1 = *(v1);
        v6 = v41 * 8;
        v5 = v6;
        v5 += (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v6 = 1 + v41;
        v5 = v6 * 8;
        v4 = v5;
        v4 += &v10;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 7 & v33;
        v2 *= 4;
        v1 = v2 | v14;
        v14 = v1;
        v1 = 1 + v41;
        v41 = v1;
    }
    v4 = v18 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v14 >> ((char)v3 & 63);
    v6 = v18 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v14 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v2 *= 8;
    v1 = v2 | v37;
    v37 = v1;
    v2 = v18 >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v21 >> ((char)v1 & 63);
    v21 = v1;
    v0 = *((short *)((char *)&v33 + 4));
    v58 = v0;
    v0 = *((short *)((char *)&v33 + 2));
    v35 = v0;
    v0 = v58;
    v34 = v33;
    v33 = v0;
    v0 = *((char *)&v30 + 1);
    v59 = v0;
    v0 = *((char *)&v30 + 3);
    v31 = v0;
    v32 = v59;
    v1 = v14 ^ v10;
    v4 = v21 | v18;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v4 = v21 | v18;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v14 ^ v10;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = 15 & v30;
    v2 = 1 | v2;
    v2 = v25 >> ((char)v2 & 63);
    v4 = 15 & v30;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v25 << ((char)v4 & 63);
    v2 = v3 | v2;
    v5 = v37 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v33 << ((char)v4 & 63);
    v5 = v37 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v33 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 | v2;
    v1 = v2 + v1;
    *(v62) = v1;
    return 0;
}
