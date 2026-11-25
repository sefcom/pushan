extern void g_426020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x10d20], Other Possible Types: unsigned long, unsigned int, char, unsigned long long *, char *, unsigned short *
    unsigned long long v1;  // [bp-0x10d18], Other Possible Types: unsigned long, unsigned long long *, char *, unsigned short, unsigned short *
    unsigned long long v2;  // [bp-0x10d10], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x10d08], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x10d00], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x10cf8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x10cf0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v7;  // [bp-0x10ce8]
    char v8;  // [bp-0x10c28]
    unsigned long v9;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int
    unsigned short v10;  // [bp-0xa6]
    char v11;  // [bp-0xa5]
    unsigned int v12;  // [bp-0xa4]
    unsigned short v13;  // [bp-0xa2]
    char v14;  // [bp-0xa1]
    unsigned long v15;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned short
    unsigned short v16;  // [bp-0x9c]
    unsigned long v17;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    unsigned int v18;  // [bp-0x94]
    unsigned long v19;  // [bp-0x90], Other Possible Types: char, unsigned long long, unsigned int
    char v20;  // [bp-0x8f]
    char v21;  // [bp-0x8e]
    char v22;  // [bp-0x8d]
    char v23;  // [bp-0x8c], Other Possible Types: unsigned int
    char v24;  // [bp-0x8a]
    char v25;  // [bp-0x89]
    unsigned long long v26;  // [bp-0x88], Other Possible Types: unsigned long, unsigned int
    char v27;  // [bp-0x87]
    unsigned int v28;  // [bp-0x84], Other Possible Types: char
    char v29;  // [bp-0x83]
    char v30;  // [bp-0x82]
    unsigned long v31;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    unsigned short v32;  // [bp-0x7e]
    unsigned int v33;  // [bp-0x7c]
    unsigned short v34;  // [bp-0x7a]
    unsigned long long v35;  // [bp-0x78], Other Possible Types: unsigned long
    char v36;  // [bp-0x75]
    char v37;  // [bp-0x74]
    unsigned long v38;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v39;  // [bp-0x6e]
    unsigned int v40;  // [bp-0x6c], Other Possible Types: unsigned short
    unsigned short v41;  // [bp-0x6a]
    char v42;  // [bp-0x68]
    unsigned short v43;  // [bp-0x66]
    unsigned short v44;  // [bp-0x64]
    unsigned int v45;  // [bp-0x60]
    char v46;  // [bp-0x5c]
    unsigned int v47;  // [bp-0x50]
    char v48;  // [bp-0x38]
    unsigned short v49;  // [bp-0x36]
    char v50;  // [bp-0x34]
    unsigned long long v51;  // [bp-0x2c]
    char v52;  // [bp-0x24]
    unsigned short v53;  // [bp-0x22]
    unsigned int v54;  // [bp-0x1e]
    unsigned short v55;  // [bp-0x1a]
    unsigned int v56;  // [bp-0x18]
    char v57;  // [bp-0x14]
    unsigned long long *v59;  // rdi
    unsigned long long *v60;  // rsi

    memcpy(&v8, &g_426020, 68464);
    v0 = 547182761 + *(v59);
    v9 = v0;
    v3 = v0 >> 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 = *(v59) >> ((char)v1 & 63);
    v0 = 6608636224 + v0;
    v15 = v0;
    v3 = v0 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = *(v59) << ((char)v0 & 63);
    v4 = v15 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = *(v59) >> ((char)v2 & 63);
    v0 |= v1;
    v0 >>= 49;
    v5 = v15 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = *(v59) << ((char)v2 & 63);
    v6 = v15 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = *(v59) >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 * 0x8000;
    v0 |= v1;
    v17 = v0;
    v4 = 1024208709 + v0;
    v3 = v4 ^ 761301489;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v9 + *(v59);
    v0 = v1 << ((char)v0 & 63);
    v1 = v9 + *(v59);
    v5 = 1024208709 + v17;
    v4 = v5 ^ 761301489;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v19 = v0;
    v3 = v9 * v15;
    v3 >>= 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 = 563707406 >> ((char)v1 & 63);
    v1 = *(v59) * 0x2000000000000000;
    v2 = *(v59) >> 3;
    v1 |= v2;
    v0 &= v1;
    v26 = v0;
    v1 = v17 + v19;
    v0 = v1 + *(v59);
    v31 = v0;
    v4 = v15 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v59) << ((char)v1 & 63);
    v5 = v15 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v59) >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 * 0x800000000000000;
    v4 = v15 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v59) << ((char)v1 & 63);
    v5 = v15 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v59) >> ((char)v3 & 63);
    v1 |= v2;
    v1 >>= 5;
    v0 |= v1;
    v35 = v0;
    v2 = v0 | v9;
    v2 >>= 2;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v1 = *(v59) * 312757718;
    v0 = v1 << ((char)v0 & 63);
    v38 = v0;
    v4 = v19 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v17 >> ((char)v1 & 63);
    v3 = v19 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = v17 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v9 - v15;
    v0 = v1 * v0;
    v1 = v35 - v38;
    v5 = v31 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v26 << ((char)v3 & 63);
    v1 &= v3;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = v35 ^ v17;
        v31 = v0;
        v42 = *((char *)&v35 + 3);
        v36 = *((char *)&v35 + 4);
        v37 = v42;
        v43 = *((short *)((char *)&v9 + 6));
        v13 = *((short *)((char *)&v9 + 2));
        v10 = v43;
        v44 = *((short *)((char *)&v31 + 6));
        v34 = *((short *)((char *)&v31 + 2));
        v32 = v44;
        v2 = 15 & v26;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v31 << ((char)v0 & 63);
        v3 = 15 & v26;
        v2 = 1 | v3;
        v1 = v31 >> ((char)v2 & 63);
        v0 |= v1;
        v38 = v0;
        v1 = 31 & v9;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
        v0 = v38 ^ v26;
        v19 = v0;
        v3 = v0 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v38 << ((char)v0 & 63);
        v4 = v19 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v38 >> ((char)v2 & 63);
        v0 |= v1;
        v9 = v0;
        v3 = v38 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v17 << ((char)v0 & 63);
        v4 = v38 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v17 >> ((char)v2 & 63);
        v0 |= v1;
        v15 = v0;
    }
    v0 = v15 + v9;
    v4 = v19 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v17 << ((char)v1 & 63);
    v5 = v19 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v17 >> ((char)v3 & 63);
    v1 |= v2;
    v0 -= v1;
    v1 = v35 * v38;
    v2 = v31 | v26;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v15 ^ v19;
        v19 = v0;
        v2 = v17 | v15;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v31;
        v31 = v0;
        v45 = v31;
        v31 = *((int *)((char *)&v31 + 4));
        v33 = v45;
        v46 = *((char *)&v19 + 2);
        v21 = *((char *)&v19 + 6);
        v24 = v46;
        v46 = *((char *)&v19 + 3);
        v22 = *((char *)&v19 + 4);
        v23 = v46;
        v2 = v35 * v38;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v35;
        v35 = v0;
        v5 = v35 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v35 << ((char)v2 & 63);
        v6 = v35 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v35 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v38;
        v38 = v0;
        v1 = 15 & v35;
        v0 = v1 * 4;
        v0 |= v35;
        v35 = v0;
        v0 = v17 - v9;
        v15 = v0;
        v1 = 63 & v0;
        v0 = v1 * 16;
        v0 |= v38;
        v38 = v0;
        v2 = v19 | v15;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v19;
        v19 = v0;
        v1 = 31 & v26;
        v0 = v1 * 8;
        v0 |= v38;
        v38 = v0;
        v1 = 31 & v26;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v1 = 15 & v0;
        v0 = v1 * 4;
        v0 |= v19;
        v19 = v0;
        v0 = v26 ^ v17;
        v9 = v0;
        v3 = v38 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v38 << ((char)v0 & 63);
        v4 = v38 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v38 >> ((char)v2 & 63);
        v0 |= v1;
        v38 = v0;
        v0 = *((int *)((char *)&v38 + 4));
        v40 = v38;
        v38 = v0;
    }
    else
    {
        v0 = v17 + v38;
        v15 = v0;
        v1 = 31 & v35;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
        v47 = v26;
        v26 = 0;
        v28 = v47;
        v2 = v15 * v31;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v35;
        v35 = v0;
        v1 = 15 & v31;
        v0 = v1 * 8;
        v0 |= v15;
        v15 = v0;
        v0 = *((int *)((char *)&v38 + 4));
        v40 = v38;
        v38 = v0;
        v3 = v35 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v19 << ((char)v0 & 63);
        v4 = v35 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v19 >> ((char)v2 & 63);
        v0 |= v1;
        v19 = v0;
        v27 = *((char *)&v28 + 1);
        v29 = 0;
        v0 = *((char *)&v19 + 1);
        v20 = v19;
        v19 = v0;
        v1 = 7 & v17;
        v0 = v1 * 4;
        v0 |= *((long long *)&v26);
        v26 = v0;
        v2 = v0 + v15;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v26;
        v26 = v0;
        v0 -= v31;
        v9 = v0;
        v3 = 15 & v0;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v31 >> ((char)v1 & 63);
        v2 = 15 & v9;
        v1 = 1 | v2;
        v1 = v31 << ((char)v1 & 63);
        v0 |= v1;
        v17 = v0;
        v48 = *((char *)&v26 + 6);
        v30 = *((char *)&v26 + 4);
        v28 = v48;
        v2 = v15 * v26;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v9;
        v9 = v0;
        v4 = v17 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v19 >> ((char)v1 & 63);
        v3 = v17 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v19 << ((char)v1 & 63);
        v0 |= v1;
        v15 = v0;
        v2 = v31 >> 4;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v15 << ((char)v0 & 63);
        v31 = v0;
    }
    v2 = v19 + v35;
    v1 = 7 & v2;
    v0 = v1 * 4;
    v0 |= *((long long *)&v38);
    v38 = v0;
    v1 = *((short *)((char *)&v38 + 2));
    v39 = v38;
    v38 = v1;
    v49 = *((short *)((char *)&v38 + 6));
    v41 = *((short *)((char *)&v38 + 4));
    v40 = v49;
    v50 = *((char *)&v19 + 1);
    v20 = *((char *)&v19 + 7);
    v25 = v50;
    v50 = v19;
    v19 = *((char *)&v19 + 6);
    v24 = v50;
    v2 = 15 & v9;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v9 << ((char)v0 & 63);
    v3 = 15 & v9;
    v2 = 1 | v3;
    v1 = v9 >> ((char)v2 & 63);
    v0 |= v1;
    v15 = v0;
    v0 = *((int *)((char *)&v19 + 4));
    v23 = v19;
    v19 = v0;
    v51 = 1;
    while (true)
    {
        v0 = v51 < 7;
        if (!v0)
            break;
        v6 = 1 + v51;
        v5 = v6 * 8;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v4 = 1 + v51;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v4 = 1 + v51;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v7 = 1 + v51;
        v6 = v7 * 8;
        v6 = (int)v6 + (char *)&v9;
        v6 = *(v6);
        v6 >>= 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v3 = -1 + v51;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v17;
        v17 = v0;
        v4 = 1 + v51;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 ^ v15;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v3 = 1 + v51;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v2 = v17 * v2;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v1 = 1 + v51;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v4 = v51 * 8;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v4 >>= 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 >>= (char)v1 & 63;
        v3 = v51 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v3 >>= 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v3 = 1 + v51;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 |= v1;
        v2 = 1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v1 = 7 & v35;
        v0 = v1 * 4;
        v0 |= v17;
        v17 = v0;
        v0 = v51 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 3;
        v0 = *(v0);
        v52 = v0;
        v0 = v51 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 5 + v0;
        v0 = *(v0);
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 3 + v1;
        *(v1) = v0;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 += 5;
        *(v1) = v52;
        v0 = v51 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v52 = v0;
        v0 = v51 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 += 3;
        v0 = *(v0);
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 3 + v1;
        *(v1) = v52;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 * *((long long *)&v19);
        v2 = 1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v3 = v26 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *((long long *)v1);
        v0 = v1 << ((char)v0 & 63);
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v4 = v26 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v38 = v0;
        v3 = 7 & v17;
        v2 = 1 | v3;
        v2 = v35 << ((char)v2 & 63);
        v1 = 31 & v2;
        v0 = v1 * 8;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        v53 = v1;
        v1 = -1 + v51;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v51;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 4 + v0;
        *(v0) = v53;
        v1 = 15 & v9;
        v0 = v1 * 4;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v3 = 1 + v51;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v51 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v5 = v51 * 8;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v38 << ((char)v2 & 63);
        v6 = v51 * 8;
        v6 = (int)v6 + (char *)&v9;
        v6 = *(v6);
        v6 >>= 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v38 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v2 = 1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v0 = v51 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v4 = v51 * 8;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 >>= (char)v1 & 63;
        v3 = v51 * 8;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v3 >>= 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v2 = v51 * 8;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 |= v1;
        v2 = -1 + v51;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v0 = 2 + v51;
        v51 = v0;
    }
    v2 = *((long long *)&v19) + v17;
    v2 >>= 4;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v4 = v15 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v9 << ((char)v1 & 63);
    v5 = v15 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 << ((char)v0 & 63);
    v1 = v31 ^ v26;
    v2 = v35 * v38;
    v1 = v2 + v1;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v35 * v9;
        v9 = v0;
        v54 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v12 = v54;
        v1 = 15 & v17;
        v0 = v1 * 4;
        v0 |= v31;
        v31 = v0;
        v55 = v15;
        v15 = *((short *)((char *)&v15 + 4));
        v16 = v55;
        v1 = 15 & v15;
        v0 = v1 * 8;
        v0 |= v26;
        v26 = v0;
        v0 = *((long long *)&v19) * *((long long *)&v9);
        v38 = v0;
        v2 = v35 + v15;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
    }
    else
    {
        v2 = v35 ^ v9;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v35;
        v35 = v0;
        v4 = *((long long *)&v19) >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 >>= (char)v1 & 63;
        v3 = *((long long *)&v19) >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v35 << ((char)v1 & 63);
        v0 |= v1;
        v15 = v0;
        v0 = v35 + *((long long *)&v19);
        v26 = v0;
        v1 = 31 & v35;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v4 = 15 & *((long long *)&v19);
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v17 << ((char)v2 & 63);
        v5 = 15 & *((long long *)&v19);
        v4 = 1 | v5;
        v3 = v17 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v56 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v18 = v56;
        v0 = v18;
        v18 = v17;
        v17 = v0;
        v3 = *((long long *)&v17) >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v31 >> ((char)v1 & 63);
        v38 = v0;
        v2 = v0 - v26;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v31;
        v31 = v0;
        v57 = *((char *)&v9 + 7);
        v14 = *((char *)&v9 + 3);
        v11 = v57;
        v0 = v38 + v9;
        v26 = v0;
    }
    v2 = v31 ^ v26;
    v5 = 15 & v38;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v35 << ((char)v3 & 63);
    v6 = 15 & v38;
    v5 = 1 | v6;
    v4 = v35 >> ((char)v5 & 63);
    v3 |= v4;
    v2 = v3 + v2;
    v2 >>= 2;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v3 = v15 >> 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v9 << ((char)v1 & 63);
    v2 = *((long long *)&v19) & v17;
    v1 = v2 ^ v1;
    v0 = v1 << ((char)v0 & 63);
    *(v60) = v0;
    return 0;
}
