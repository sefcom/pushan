extern char g_41000a;

int VM_1()
{
    unsigned short v0;  // [bp-0x2b0], Other Possible Types: unsigned int, unsigned long long, unsigned long long *, char *, unsigned long, void*
    unsigned long long v1;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *, char, char *, void*
    unsigned long long v2;  // [bp-0x2a0], Other Possible Types: unsigned long, void*, unsigned long long *, char *
    unsigned long long v3;  // [bp-0x298], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x290], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0x288], Other Possible Types: unsigned long, void*
    unsigned long v6;  // [bp-0x280]
    unsigned long long v7;  // [bp-0xa8], Other Possible Types: unsigned long, char
    unsigned short v8;  // [bp-0xa6], Other Possible Types: char
    char v9;  // [bp-0xa5]
    char v10;  // [bp-0xa3]
    unsigned short v11;  // [bp-0xa2]
    unsigned long v12;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned int
    unsigned int v13;  // [bp-0x9c]
    unsigned long long v14;  // [bp-0x98], Other Possible Types: unsigned long, unsigned int, unsigned short, char
    char v15;  // [bp-0x97]
    unsigned short v16;  // [bp-0x96]
    unsigned short v17;  // [bp-0x94], Other Possible Types: unsigned int
    unsigned short v18;  // [bp-0x92]
    unsigned long long v19;  // [bp-0x90], Other Possible Types: unsigned short, unsigned long
    unsigned short v20;  // [bp-0x8e]
    char v21;  // [bp-0x8c]
    char v22;  // [bp-0x8b]
    unsigned short v23;  // [bp-0x8a], Other Possible Types: char
    char v24;  // [bp-0x89]
    unsigned long long v25;  // [bp-0x88], Other Possible Types: unsigned int, char, unsigned long
    char v26;  // [bp-0x86]
    char v27;  // [bp-0x85]
    unsigned int v28;  // [bp-0x84]
    char v29;  // [bp-0x82]
    char v30;  // [bp-0x81]
    unsigned long long v31;  // [bp-0x80], Other Possible Types: unsigned long, unsigned short
    unsigned short v32;  // [bp-0x7e]
    unsigned long v33;  // [bp-0x78], Other Possible Types: char, unsigned long long
    char v34;  // [bp-0x77]
    char v35;  // [bp-0x76]
    char v36;  // [bp-0x75]
    char v37;  // [bp-0x74]
    char v38;  // [bp-0x73]
    char v39;  // [bp-0x71]
    unsigned long long v40;  // [bp-0x70]
    char v41;  // [bp-0x6e]
    char v42;  // [bp-0x6c]
    char v43;  // [bp-0x6b]
    char v44;  // [bp-0x6a]
    unsigned int v45;  // [bp-0x68]
    char v46;  // [bp-0x63]
    char v47;  // [bp-0x62]
    char v48;  // [bp-0x61]
    char v49;  // [bp-0x60]
    unsigned short v50;  // [bp-0x5e]
    char v51;  // [bp-0x5c]
    char v52;  // [bp-0x58]
    char v53;  // [bp-0x57]
    unsigned short v54;  // [bp-0x50]
    unsigned short v55;  // [bp-0x4e]
    unsigned int v56;  // [bp-0x4c]
    char v57;  // [bp-0x48]
    unsigned short v58;  // [bp-0x46]
    unsigned short v59;  // [bp-0x44]
    char v60;  // [bp-0x3e]
    unsigned int v61;  // [bp-0x3a]
    char v62;  // [bp-0x36]
    void* v63;  // [bp-0x32]
    char v64;  // [bp-0x2a]
    char v65;  // [bp-0x29]
    unsigned long long *v67;  // rdi
    unsigned long v68;  // rsi

    v7 = &g_41000a | *(v67) * 335309959;
    v12 = (&g_41000a | *(v67) * 335309959) - 258724312 & *(v67);
    v25 = (&g_41000a | *(v67) * 335309959 | *(v67)) + *(v67);
    v31 = ((&g_41000a | *(v67) * 335309959 | *(v67)) + *(v67)) * 128 ^ *(v67);
    v33 = ...;
    v40 = *(v67) - 1000865533;
    v14 = (63 & (&g_41000a | *(v67) * 335309959 | *(v67))) * 16 | &g_41000a | *(v67) * 335309959 | *(v67);
    v19 = ((&g_41000a | *(v67) * 335309959) - 258724312 & *(v67)) - ((&g_41000a | *(v67) * 335309959 | *(v67)) + *(v67));
    v45 = *((int *)((char *)&v12 + 4));
    v13 = v12;
    v12 = v45;
    v0 = ...;
    if (v0)
    {
        v1 = *((long long *)&v12) * *((long long *)&v12);
        v14 = v1;
        v3 = v1 * v19;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v25;
        v25 = v1;
        v3 = 15 & *((long long *)&v12);
        v2 = v3 * 8;
        v1 = v2 | v7;
        v7 = v1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v7 << ((char)v1 & 63);
        v3 = 15 & v7;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v7 = v1;
        v46 = *((char *)&v33 + 1);
        v34 = *((char *)&v33 + 3);
        v36 = v46;
        v46 = v33;
        v33 = *((char *)&v33 + 2);
        v35 = v46;
        v3 = 31 & v33;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v25 + v33;
        v31 = v1;
        v3 = 31 & v25;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
    }
    else
    {
        v47 = *((char *)&v33 + 5);
        v38 = *((char *)&v33 + 7);
        v39 = *((char *)&v33 + 1);
        v34 = v47;
        v3 = v31 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v33 >> ((char)v3 & 63);
        v5 = v31 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v33 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v12);
        v12 = v1;
        v3 = v14 | v33;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v7;
        v7 = v1;
        v48 = *((char *)&v7 + 3);
        v9 = v7;
        v7 = v48;
        v48 = *((char *)&v7 + 2);
        v8 = *((char *)&v7 + 5);
        v1 = v12 ^ v25;
        v31 = v1;
        v3 = 15 & v33;
        v2 = v3 * 8;
        v1 = v2 | v12;
        v3 = 31 & v14;
        v2 = v3 * 8;
        v1 = v2 | v1;
        v12 = v1;
        v49 = v9;
        v9 = v48;
        v10 = v49;
        v3 = 7 & v19;
        v2 = v3 * 4;
        v1 = v2 | v25;
        v25 = v1;
        v1 = v7 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v19 << ((char)v1 & 63);
        v3 = v7 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v19 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v40 = v1;
        v3 = 31 & v14;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v12 * v7;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v31;
        v31 = v1;
        v50 = *((short *)((char *)&v19 + 2));
        v20 = v19;
        v19 = v50;
        v50 = *((short *)((char *)&v19 + 6));
        v23 = v20;
        v20 = v50;
        v3 = v25 + v40;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v7;
        v7 = v1;
        v51 = *((char *)&v40 + 5);
        v43 = *((char *)&v40 + 4);
        v42 = v51;
        v51 = *((char *)&v40 + 6);
        v44 = *((char *)&v40 + 2);
        v41 = v51;
        v3 = 31 & v14;
        v2 = v3 * 16;
        v1 = v2 | v31;
        v31 = v1;
        v3 = 31 & v7;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v7 + v25;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v33;
        v33 = v1;
        v3 = v19 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v19 << ((char)v3 & 63);
        v5 = v19 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v19 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v1 = v7 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v31 << ((char)v1 & 63);
        v3 = v7 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v31 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v12 = v1;
        v3 = 31 & v31;
        v2 = v3 * 16;
        v1 = v2 | v31;
        v31 = v1;
        v3 = v1 + v12;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v19;
        v19 = v1;
        v3 = v40 & v33;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v31;
        v31 = v1;
    }
    v0 = v12 >> 2;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v7 >> ((char)v0 & 63);
    v2 = v12 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v7 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v19 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v14 << ((char)v1 & 63);
    v0 -= v1;
    v1 = v40 & v33;
    v2 = v25 - v31;
    v1 += v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v3 = 31 & v33;
        v2 = v3 * 8;
        v1 = v2 | v19;
        v19 = v1;
        v3 = v31 * v1;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
        v1 = 15 & v40;
        v1 = 1 | v1;
        v1 = v14 >> ((char)v1 & 63);
        v3 = 15 & v40;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v14 << ((char)v2 & 63);
        v1 = v2 | v1;
        v14 = v1;
    }
    else
    {
        v1 = v12 & v7;
        v19 = v1;
        v3 = 7 & v33;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v3 = v14 + v14;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v25 | v40;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v7;
        v7 = v1;
        v1 = v7 + v7;
        v3 = 15 & v40;
        v2 = v3 * 4;
        v1 = v2 | v1;
        v7 = v1;
        v52 = *((char *)&v19 + 7);
        v24 = *((char *)&v19 + 6);
        v23 = v52;
        v3 = 15 & v31;
        v3 = 1 | v3;
        v3 = v14 >> ((char)v3 & 63);
        v5 = 15 & v31;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v14 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v19;
        v19 = v1;
        v53 = v33;
        v33 = *((char *)&v33 + 7);
        v39 = v53;
        v3 = 15 & v25;
        v2 = v3 * 8;
        v1 = v2 | v31;
        v31 = v1;
        v3 = 63 & v14;
        v2 = v3 * 16;
        v1 = v2 | v40;
        v40 = v1;
        v3 = 63 & v7;
        v2 = v3 * 16;
        v1 = v2 | v12;
        v12 = v1;
        v3 = 15 & v31;
        v3 = 1 | v3;
        v3 = v25 >> ((char)v3 & 63);
        v5 = 15 & v31;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v25 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v40;
        v40 = v1;
        v3 = v12 * v14;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v40;
        v40 = v1;
        v3 = v33 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v33 >> ((char)v3 & 63);
        v5 = v33 >> 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v33 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v19;
        v19 = v1;
        v1 = v14 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v12 << ((char)v1 & 63);
        v3 = v14 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v12 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v33 = v1;
        v1 = 15 & v40;
        v1 = 1 | v1;
        v1 = v19 << ((char)v1 & 63);
        v3 = 15 & v40;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v19 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v31 = v1;
        v37 = *((char *)&v33 + 6);
    }
    v0 = v19;
    v0 += v14;
    v1 = v7 - v12;
    v0 += v1;
    v1 = v25 * v31;
    v2 = v40 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v33 << ((char)v2 & 63);
    v1 *= v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v25 = *((char *)&v25 + 6);
        v3 = v14 * v14;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v31;
        v31 = v1;
    }
    else
    {
        v3 = v40 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v25 >> ((char)v3 & 63);
        v5 = v40 >> 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v25 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v33;
        v33 = v1;
        v1 = v19 & v14;
        v14 = v1;
        v3 = v25 >> 1;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v33 >> ((char)v3 & 63);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v12;
        v12 = v1;
        v0 = *((short *)((char *)&v31 + 2));
        v54 = v0;
        v0 = v31;
        v32 = v0;
        v0 = v54;
        v31 = v0;
        v0 = *((short *)((char *)&v14 + 4));
        v55 = v0;
        v0 = v14;
        v17 = v0;
        v0 = v55;
        v55 = v0;
        v0 = *((short *)((char *)&v14 + 2));
        v14 = v0;
        v0 = v55;
        v16 = v0;
        v0 = v25;
        v56 = v0;
        v0 = *((int *)((char *)&v25 + 4));
        v25 = v0;
        v0 = v56;
        v56 = v0;
        v0 = v25;
        v28 = v0;
        v0 = v56;
        v25 = v0;
        v57 = *((char *)&v19 + 5);
        v22 = *((char *)&v19 + 4);
        v21 = v57;
        v3 = v40 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = *((long long *)&v25) << ((char)v3 & 63);
        v5 = v40 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = *((long long *)&v25) >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v3 = v7 & *((long long *)&v25);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v14 = v1;
        v3 = 7 & v33;
        v2 = v3 * 4;
        v1 = v2 | v33;
        v33 = v1;
        v0 = *((short *)((char *)&v14 + 4));
        v58 = v0;
        v0 = *((short *)((char *)&v14 + 6));
        v17 = v0;
        v0 = v58;
        v18 = v0;
        v0 = *((short *)((char *)&v14 + 2));
        v58 = v0;
        v0 = v17;
        v16 = v0;
        v0 = v58;
        v17 = v0;
        v1 = v19 + v12;
        v40 = v1;
        v3 = 31 & v14;
        v2 = v3 * 16;
        v1 = v2 | v31;
        v31 = v1;
        v0 = *((short *)((char *)&v7 + 2));
        v59 = v0;
        v0 = *((short *)((char *)&v7 + 6));
        v8 = v0;
        v0 = v59;
        v11 = v0;
        v3 = *((long long *)&v25) >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = *((long long *)&v25) >> ((char)v3 & 63);
        v5 = *((long long *)&v25) >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = *((long long *)&v25) << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v3 = v33 + v7;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v19;
        v19 = v1;
        v3 = 63 & *((long long *)&v25);
        v2 = v3 * 16;
        v1 = v2 | v14;
        v14 = v1;
        v14 = *((char *)&v14 + 7);
        v15 = *((char *)&v14 + 3);
    }
    v3 = v14 * v40;
    v3 = 15 & v3;
    v2 = v3 * 4;
    v1 = v2 | *((long long *)&v25);
    v25 = v1;
    v1 = v19 >> 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v19 << ((char)v1 & 63);
    v7 = v1;
    v3 = 63 & v31;
    v2 = v3 * 16;
    v1 = v2 | v12;
    v12 = v1;
    v1 = v7 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v25 >> ((char)v1 & 63);
    v3 = v7 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v25 << ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = 31 & v31;
    v2 = v3 * 16;
    v1 = v2 | v1;
    v7 = v1;
    v1 = *((char *)&v25 + 7);
    v30 = v25;
    v25 = v1;
    v60 = *((char *)&v25 + 3);
    v27 = *((char *)&v25 + 6);
    v0 = v14;
    v61 = v0;
    v0 = *((int *)((char *)&v14 + 4));
    v14 = v0;
    v0 = v61;
    v61 = v0;
    v0 = v14;
    v17 = v0;
    v0 = v61;
    v14 = v0;
    v62 = *((char *)&v25 + 2);
    v26 = v60;
    v29 = v62;
    v3 = v40 + v12;
    v3 = 15 & v3;
    v2 = v3 * 4;
    v1 = v2 | v12;
    v12 = v1;
    v1 = v31 + v25;
    v33 = v1;
    v3 = v25 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = *((long long *)&v14) << ((char)v3 & 63);
    v5 = v25 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = *((long long *)&v14) >> ((char)v4 & 63);
    v3 = v4 | v3;
    v3 = 7 & v3;
    v2 = v3 * 4;
    v1 = v2 | *((long long *)&v14);
    v14 = v1;
    v63 = 0;
    while (true)
    {
        v0 = v63;
        v0 = v0 < 7;
        if (!v0)
            break;
        v4 = v63 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 5 + v2;
        v1 = *(v1);
        v64 = v1;
        v3 = v63 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 5 + v1;
        v4 = v63 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v63 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = v1;
        *(v0) = v64;
        v2 = 1 + v63;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = v63 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v4 = v63 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v3 = 1 + v63;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v4 = 1 + v63;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 += v2;
        v7 = v1;
        v4 = 1 + v63;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v65 = v1;
        v3 = 1 + v63;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v4 = 1 + v63;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 1 + v63;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 3 + v1;
        *(v0) = v65;
        v2 = 1 + v63;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = 1 + v63;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v6 = 1 + v63;
        v6 *= 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v12 * v4;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v63;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = 1 + v63;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v5 = v63 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v6 = 1 + v63;
        v6 *= 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v7;
        v4 = *(v4);
        v3 *= v4;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v63;
        v63 = v1;
    }
    v0 = v68;
    v1 = v19 + v14;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v12 + v7;
    v1 = v2 << ((char)v1 & 63);
    v2 = v40 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v33 >> ((char)v2 & 63);
    v4 = v40 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v33 << ((char)v3 & 63);
    v2 = v3 | v2;
    v3 = v31 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v25 << ((char)v3 & 63);
    v5 = v31 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v25 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 += v3;
    v1 -= v2;
    *(v0) = v1;
    return 0;
}
