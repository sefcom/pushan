extern void g_41f020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xd350], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0xd348], Other Possible Types: unsigned long, char, unsigned short
    unsigned long long v2;  // [bp-0xd340], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0xd338], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0xd330]
    char v5;  // [bp-0xd258]
    unsigned long v6;  // [bp-0x98], Other Possible Types: unsigned long long, char, unsigned int
    unsigned short v7;  // [bp-0x96]
    char v8;  // [bp-0x94], Other Possible Types: unsigned int, unsigned short
    char v9;  // [bp-0x93]
    char v10;  // [bp-0x92]
    unsigned long long v11;  // [bp-0x90], Other Possible Types: unsigned int, unsigned long
    unsigned int v12;  // [bp-0x8c]
    char v13;  // [bp-0x8a]
    char v14;  // [bp-0x89]
    unsigned long v15;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned int
    char v16;  // [bp-0x87]
    char v17;  // [bp-0x86]
    char v18;  // [bp-0x85]
    unsigned short v19;  // [bp-0x84], Other Possible Types: char, unsigned int
    char v20;  // [bp-0x82], Other Possible Types: unsigned short
    char v21;  // [bp-0x81]
    unsigned long v22;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    char v23;  // [bp-0x7c], Other Possible Types: unsigned int
    char v24;  // [bp-0x7a]
    unsigned long long v25;  // [bp-0x78], Other Possible Types: char
    char v26;  // [bp-0x77]
    char v27;  // [bp-0x76]
    char v28;  // [bp-0x71]
    unsigned long long v29;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int
    unsigned int v30;  // [bp-0x6c]
    unsigned long long v31;  // [bp-0x68], Other Possible Types: unsigned long, unsigned short
    unsigned short v32;  // [bp-0x66]
    unsigned short v33;  // [bp-0x64]
    char v34;  // [bp-0x63]
    unsigned short v35;  // [bp-0x62]
    char v36;  // [bp-0x61]
    unsigned long v37;  // [bp-0x60], Other Possible Types: char, unsigned short
    char v38;  // [bp-0x5b]
    unsigned short v39;  // [bp-0x5a]
    unsigned int v40;  // [bp-0x58]
    char v41;  // [bp-0x54]
    unsigned short v42;  // [bp-0x52]
    unsigned int v43;  // [bp-0x50]
    char v44;  // [bp-0x4c]
    char v45;  // [bp-0x4b]
    unsigned short v46;  // [bp-0x4a]
    char v47;  // [bp-0x48]
    char v48;  // [bp-0x47]
    char v49;  // [bp-0x46]
    char v50;  // [bp-0x45]
    unsigned short v51;  // [bp-0x42]
    char v52;  // [bp-0x40]
    unsigned int v53;  // [bp-0x38]
    unsigned short v54;  // [bp-0x30]
    char v55;  // [bp-0x2e]
    char v56;  // [bp-0x2d]
    unsigned short v57;  // [bp-0x2c]
    unsigned short v58;  // [bp-0x22]
    unsigned long long *v60;  // rdi
    unsigned long long *v61;  // rsi

    memcpy(&v5, &g_41f020, 53672);
    v0 = *(v60) * 2;
    v6 = v0;
    v0 += *(v60);
    v0 = 0xc2df1a200 + v0;
    v11 = v0;
    v1 = v0 + v6;
    v0 = *(v60) - v1;
    v15 = v0;
    v3 = 952360388 | v0;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v11 ^ *(v60);
    v0 = v1 >> ((char)v0 & 63);
    v3 = 952360388 | v15;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v11 ^ *(v60);
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v25 = v0;
    v0 = 88572407 + *(v60);
    v29 = v0;
    v3 = v25 + v15;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = *(v60) << ((char)v0 & 63);
    v3 = v25 + v15;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = *(v60) >> ((char)v1 & 63);
    v0 |= v1;
    v31 = v0;
    v1 = v6 >> 4;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v0 = *(v60) << ((char)v0 & 63);
    v37 = v0;
    v2 = v0 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v25 >> ((char)v0 & 63);
    v2 = v37 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v25 << ((char)v1 & 63);
    v0 |= v1;
    v11 = v0;
    v1 = 31 & v37;
    v0 = v1 * 16;
    v0 |= v31;
    v31 = v0;
    v0 = v29 + v29;
    v22 = v0;
    v1 = 31 & v25;
    v0 = v1 * 8;
    v0 |= v31;
    v31 = v0;
    v1 = 15 & v15;
    v0 = v1 * 4;
    v0 |= v37;
    v37 = v0;
    v2 = v0 | v31;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v25 * v29;
    v0 = v1 >> ((char)v0 & 63);
    v2 = v37 | v31;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v25 * v29;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v3 = v22 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v15 << ((char)v1 & 63);
    v3 = v22 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v15 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v11 + v6;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v40 = v29;
        v29 = *((int *)((char *)&v29 + 4));
        v30 = v40;
        v2 = 15 & v6;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v22 << ((char)v0 & 63);
        v2 = 15 & v6;
        v1 = 1 | v2;
        v1 = v22 >> ((char)v1 & 63);
        v0 |= v1;
        v37 = v0;
        v41 = *((char *)&v15 + 7);
        v21 = *((char *)&v15 + 4);
        v19 = v41;
        v41 = *((char *)&v15 + 6);
        v20 = *((char *)&v15 + 3);
        v18 = v41;
        v0 = v22 | v0;
        v6 = v0;
    }
    v3 = v37 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v31 << ((char)v2 & 63);
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v3 = v29 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v25 << ((char)v1 & 63);
    v3 = v29 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v25 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 << ((char)v0 & 63);
    v3 = v37 >> 3;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v31 << ((char)v2 & 63);
    v2 = 15 & v2;
    v1 = 1 | v2;
    v4 = v29 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v25 << ((char)v2 & 63);
    v4 = v29 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v25 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v22 ^ v15;
    v2 = v6 - v11;
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = 7 & v25;
        v0 = v1 * 4;
        v0 |= v31;
        v31 = v0;
        v0 = v11 + v6;
        v25 = v0;
    }
    v0 = v11 + v6;
    v1 = v15 - v22;
    v0 = v1 + v0;
    v1 = v29 & v25;
    v3 = v37 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v31 << ((char)v2 & 63);
    v1 = v2 + v1;
    v0 = v0 != v1;
    if (v0)
    {
        v42 = *((short *)((char *)&v31 + 6));
        v35 = *((short *)((char *)&v31 + 4));
        v33 = v42;
        v1 = v6 * v31;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v15;
        v15 = v0;
        v43 = *((int *)((char *)&v6 + 4));
        v8 = v6;
        v6 = v43;
        v44 = *((char *)&v25 + 7);
        v28 = *((char *)&v25 + 2);
        v27 = v44;
        v3 = 15 & v25;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = *((long long *)&v6) >> ((char)v1 & 63);
        v3 = 15 & v25;
        v2 = 1 | v3;
        v2 = *((long long *)&v6) << ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v31;
        v31 = v0;
        v45 = *((char *)&v15 + 1);
        v16 = *((char *)&v15 + 2);
        v17 = *((char *)&v15 + 6);
        v20 = v45;
        v2 = v11 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v11 << ((char)v0 & 63);
        v2 = v11 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v11 >> ((char)v1 & 63);
        v0 |= v1;
        v29 = v0;
        v46 = v37;
        v37 = *((short *)((char *)&v37 + 6));
        v39 = v46;
        v1 = v25 * v15;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v29;
        v29 = v0;
        v47 = *((char *)&v31 + 7);
        v36 = *((char *)&v31 + 5);
        v34 = v47;
        v1 = v11 | v15;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v37;
        v37 = v0;
        v1 = 7 & v31;
        v0 = v1 * 4;
        v0 |= v11;
        v11 = v0;
        v1 = v25 | v37;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v25;
        v25 = v0;
        v1 = v31 >> 4;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v31 << ((char)v0 & 63);
        v31 = v0;
        v48 = *((char *)&v22 + 6);
        v24 = *((char *)&v22 + 4);
        v23 = v48;
        v1 = v29 | v37;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v11;
        v11 = v0;
        v49 = v8;
        v8 = v6;
        v6 = v49;
    }
    v0 = v31 * v37;
    v1 = v29 + v25;
    v0 |= v1;
    v1 = v22 ^ v15;
    v3 = v11 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v6 >> ((char)v2 & 63);
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v25 * v37;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v6;
        v6 = v0;
        v50 = *((char *)&v15 + 2);
        v17 = *((char *)&v15 + 6);
        v20 = v50;
        v1 = 63 & v37;
        v0 = v1 * 16;
        v0 |= v6;
        v6 = v0;
        v1 = *((char *)&v25 + 1);
        v26 = v25;
        v25 = v1;
        v1 = v22 & v25;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v6;
        v6 = v0;
        v3 = 15 & v15;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v29 >> ((char)v1 & 63);
        v3 = 15 & v15;
        v2 = 1 | v3;
        v2 = v29 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v11;
        v11 = v0;
        v2 = v31 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v25 >> ((char)v1 & 63);
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v37;
        v37 = v0;
        v51 = *((short *)((char *)&v31 + 2));
        v32 = *((short *)((char *)&v31 + 4));
        v33 = v51;
        v1 = *((short *)((char *)&v31 + 6));
        v35 = v31;
        v31 = v1;
        v1 = 31 & v6;
        v0 = v1 * 16;
        v0 |= v25;
        v25 = v0;
        v0 = v11 + v15;
        v22 = v0;
        v52 = v6;
        v6 = *((char *)&v6 + 4);
        v8 = v52;
        v0 += *((long long *)&v31);
        v11 = v0;
        v1 = 31 & v25;
        v0 = v1 * 8;
        v0 |= v29;
        v29 = v0;
        v0 = *((int *)((char *)&v22 + 4));
        v23 = v22;
        v22 = v0;
        v53 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v12 = v53;
        v0 = v12;
        v53 = v12;
        v12 = v11;
        v11 = v0;
        v0 = v6 + *((long long *)&v11);
        v6 = v0;
        v11 = v53;
        v1 = v15 * *((long long *)&v11);
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= *((long long *)&v31);
        v31 = v0;
        v0 = v29 + v25;
        v15 = v0;
        v2 = 7 & v25;
        v1 = 1 | v2;
        v1 = v31 << ((char)v1 & 63);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v25;
        v25 = v0;
        v0 = *((long long *)&v11) & *((long long *)&v22);
        v29 = v0;
        v0 = *((long long *)&v22) & v6;
        v31 = v0;
    }
    else
    {
        v54 = *((short *)((char *)&v6 + 2));
        v7 = *((short *)((char *)&v6 + 4));
        v8 = v54;
        v2 = v37 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v15 >> ((char)v1 & 63);
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v11;
        v11 = v0;
        v55 = *((char *)&v11 + 7);
        v14 = *((char *)&v11 + 6);
        v13 = v55;
        v1 = v37 + v37;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v22;
        v22 = v0;
        v56 = *((char *)&v6 + 6);
        v10 = *((char *)&v8 + 1);
        v9 = v56;
        v1 = 31 & v11;
        v0 = v1 * 8;
        v0 |= v31;
        v31 = v0;
        v1 = v25 ^ v0;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
        v1 = v22 + v6;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
        v0 = v25 + v11;
        v6 = v0;
        v57 = *((short *)((char *)&v31 + 2));
        v32 = *((short *)((char *)&v31 + 4));
        v33 = v57;
        v3 = v6 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v25 << ((char)v1 & 63);
        v3 = v6 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v25 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v25;
        v25 = v0;
        v0 = v31 + v22;
        v11 = v0;
        v1 = *((char *)&v37 + 5);
        v38 = v37;
        v37 = v1;
        v0 = *((int *)((char *)&v15 + 4));
        v19 = v15;
        v15 = v0;
        v1 = 15 & v31;
        v0 = v1 * 4;
        v0 |= v22;
        v22 = v0;
        v1 = *((long long *)&v15) >> 4;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = *((long long *)&v15) << ((char)v0 & 63);
        v29 = v0;
        v58 = v19;
        v19 = *((short *)((char *)&v19 + 2));
        v20 = v58;
        v1 = 7 & v0;
        v0 = v1 * 4;
        v0 |= v11;
        v11 = v0;
        v3 = 15 & v31;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v37 >> ((char)v1 & 63);
        v3 = 15 & v31;
        v2 = 1 | v3;
        v2 = v37 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v22;
        v22 = v0;
        v1 = 63 & v11;
        v0 = v1 * 16;
        v0 |= v25;
        v25 = v0;
        v2 = v0 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v25 >> ((char)v0 & 63);
        v2 = v25 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v25 << ((char)v1 & 63);
        v0 |= v1;
        v31 = v0;
        v1 = 7 & v22;
        v0 = v1 * 4;
        v0 |= v22;
        v22 = v0;
    }
    v0 = v29 + v25;
    v3 = v37 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v31 >> ((char)v1 & 63);
    v3 = v37 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v31 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 + v0;
    v1 = v11 + v6;
    v2 = v22 + v15;
    v1 = v2 + v1;
    v0 = v1 * v0;
    *(v61) = v0;
    return 0;
}
