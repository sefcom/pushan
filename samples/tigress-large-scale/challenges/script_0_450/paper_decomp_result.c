int VM_1()
{
    int tmp_2792;  // tmp #2792
    int tmp_2969;  // tmp #2969
    unsigned long long v0;  // [bp-0x1c0], Other Possible Types: unsigned long, unsigned int, void*, unsigned long long *
    unsigned long long v1;  // [bp-0x1b8], Other Possible Types: unsigned long, unsigned short, unsigned int, char, unsigned long long *, void*
    unsigned long v2;  // [bp-0x1b0], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x1a8], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x198], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x190]
    unsigned long long v7;  // [bp-0xb8], Other Possible Types: unsigned int, unsigned long, unsigned short
    unsigned short v8;  // [bp-0xb6]
    unsigned short v9;  // [bp-0xb4], Other Possible Types: unsigned int
    unsigned short v10;  // [bp-0xb2]
    unsigned long long v11;  // [bp-0xb0], Other Possible Types: unsigned long
    unsigned long long v12;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned short
    char v13;  // [bp-0xa6]
    char v14;  // [bp-0xa4]
    unsigned short v15;  // [bp-0xa2]
    unsigned long v16;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned int
    unsigned int v17;  // [bp-0x9c]
    unsigned long v18;  // [bp-0x98], Other Possible Types: unsigned long long, char, unsigned int
    char v19;  // [bp-0x96]
    unsigned int v20;  // [bp-0x94]
    char v21;  // [bp-0x93]
    unsigned long v22;  // [bp-0x90], Other Possible Types: unsigned short, unsigned int, char
    unsigned short v23;  // [bp-0x8e], Other Possible Types: char
    char v24;  // [bp-0x8d]
    unsigned short v25;  // [bp-0x8c], Other Possible Types: char, unsigned int
    char v26;  // [bp-0x8b]
    unsigned short v27;  // [bp-0x8a], Other Possible Types: char
    unsigned long v28;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v29;  // [bp-0x84], Other Possible Types: unsigned int
    unsigned long long v30;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    char v31;  // [bp-0x7e]
    char v32;  // [bp-0x7c], Other Possible Types: unsigned short, unsigned int
    char v33;  // [bp-0x7b]
    unsigned short v34;  // [bp-0x7a]
    char v35;  // [bp-0x78]
    char v36;  // [bp-0x77]
    unsigned int v37;  // [bp-0x74]
    unsigned short v38;  // [bp-0x6e]
    unsigned short v39;  // [bp-0x6c]
    unsigned int v40;  // [bp-0x68]
    unsigned short v41;  // [bp-0x64]
    unsigned int v42;  // [bp-0x60]
    unsigned short v43;  // [bp-0x56]
    unsigned short v44;  // [bp-0x54]
    void* v45;  // [bp-0x4c]
    unsigned short v46;  // [bp-0x44]
    char v47;  // [bp-0x42]
    unsigned int v48;  // [bp-0x3e]
    unsigned int v49;  // [bp-0x38]
    unsigned short v50;  // [bp-0x34]
    char v51;  // [bp-0x32]
    unsigned int v52;  // [bp-0x2e]
    char v53;  // [bp-0x2a]
    unsigned int v54;  // [bp-0x24]
    char v55;  // [bp-0x20]
    char v56;  // [bp-0x1f]
    unsigned short v57;  // [bp-0x1e]
    unsigned long long *v59;  // rdi
    unsigned long v62;  // rsi

    v7 = 1067644800 | *(v59) * 0x80000000000000 | *(v59) >> 9;
    v16 = 0x34299e000 ^ *(v59);
    v18 = (855772472 | *(v59)) * 0x8000000000000 | (855772472 | *(v59)) >> 13;
    v22 = 754997627 | *(v59);
    v28 = (*(v59) - (1067644800 | *(v59) * 0x80000000000000 | *(v59) >> 9) - 1488123482 ^ *(v59)) - 750986338 * (*(v59) - (1067644800 | *(v59) * 0x80000000000000 | *(v59) >> 9) - 1488123482) + (*(v59) >> 61 | *(v59) * 8);
    v30 = *(v59) * 1062649855;
    v11 = (15 & *(v59) * 1062649855) * 8 | *(v59) - (1067644800 | *(v59) * 0x80000000000000 | *(v59) >> 9) - 1488123482;
    v12 = (15 & *(v59) * 1062649855 - (1067644800 | *(v59) * 0x80000000000000 | *(v59) >> 9)) * 4 | *(v59) - (1067644800 | *(v59) * 0x80000000000000 | *(v59) >> 9) - 1488123482 ^ *(v59);
    v35 = *((char *)&v22 + 5);
    v26 = *((char *)&v22 + 2);
    v23 = v35;
    tmp_2792 = *((char *)&v22 + 4);
    v1 = tmp_2792;
    v35 = v1;
    tmp_2969 = *((char *)&v22 + 3);
    v1 = tmp_2969;
    v25 = v1;
    v24 = v35;
    v0 = ...;
    if (v0)
    {
        v1 = 15 & v28;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v1 = v28;
        v0 = v1 >> ((char)v0 & 63);
        v2 = 15 & v28;
        v1 = 1 | v2;
        v1 = v28 << ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v1 = v22;
        v0 = v22 * v1;
        v12 = v0;
        v1 = 31 & v16;
        v0 = v1 * 16;
        v1 = v7;
        v0 |= v1;
        v7 = v0;
        v2 = v28 - v0;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v1 = v18;
        v0 |= v1;
        v18 = v0;
        v2 = v16 - v0;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v1 = v18;
        v0 |= v1;
        v18 = v0;
        v1 = v0;
        v0 = v12 | v1;
        v12 = v0;
        v2 = v28 + v22;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v1 = v28;
        v0 |= v1;
        v28 = v0;
        v1 = 15 & v16;
        v0 = v1 * 4;
        v1 = v22;
        v0 |= v1;
        v22 = v0;
    }
    else
    {
        v1 = 15 & v12;
        v0 = v1 * 4;
        v1 = v30;
        v0 |= v1;
        v30 = v0;
        v1 = 7 & v28;
        v0 = v1 * 4;
        v1 = v11;
        v0 |= v1;
        v11 = v0;
        v1 = 31 & v22;
        v0 = v1 * 8;
        v1 = v16;
        v0 |= v1;
        v16 = v0;
        v1 = *((char *)&v30 + 2);
        v36 = v1;
        v1 = *((char *)&v30 + 5);
        v31 = v1;
        v1 = v36;
        v33 = v1;
        v3 = 15 & v18;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v22 << ((char)v2 & 63);
        v4 = 15 & v18;
        v3 = 1 | v4;
        v3 = v22 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v1 = v7;
        v0 |= v1;
        v7 = v0;
        v1 = 15 & v11;
        v0 = v1 * 4;
        v1 = v30;
        v0 |= v1;
        v30 = v0;
    }
    v1 = 31 & v30;
    v0 = v1 * 16;
    v1 = v16;
    v0 |= v1;
    v16 = v0;
    v1 = 31 & v12;
    v0 = v1 * 8;
    v1 = v12;
    v0 |= v1;
    v12 = v0;
    v1 = 63 & v11;
    v0 = v1 * 16;
    v1 = v18;
    v0 |= v1;
    v18 = v0;
    v1 = v7;
    v0 = v11 | v1;
    v1 = v12;
    v1 *= v16;
    v0 = v1 + v0;
    v1 = v18;
    v1 = v22 + v1;
    v4 = v30 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v28 << ((char)v2 & 63);
    v5 = v30 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v28 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 + v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v1 = 7 & v18;
        v0 = 1 | v1;
        v1 = v16;
        v0 = v1 << ((char)v0 & 63);
        v12 = v0;
        v1 = v0;
        v0 = v28 ^ v1;
        v11 = v0;
        v1 = v18;
        v0 = v12 & v1;
        v7 = v0;
        v1 = v18;
        v37 = v1;
        v1 = *((int *)((char *)&v18 + 4));
        v18 = v1;
        v1 = v37;
        v20 = v1;
        v1 = *((char *)&v30 + 3);
        v32 = v1;
        v1 = v11;
        v0 = v1 + v28;
        v16 = v0;
        v1 = 31 & v7;
        v0 = v1 * 16;
        v1 = v28;
        v0 |= v1;
        v28 = v0;
    }
    else
    {
        v1 = *((short *)((char *)&v12 + 6));
        v38 = v1;
        v1 = v12;
        v15 = v1;
        v1 = v38;
        v38 = v1;
        v1 = v15;
        v12 = v1;
        v1 = v38;
        v15 = v1;
        v1 = *((short *)((char *)&v7 + 4));
        v39 = v1;
        v1 = *((short *)((char *)&v7 + 6));
        v9 = v1;
        v1 = v39;
        v10 = v1;
        v4 = v12 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v28 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v0 = v1 * 8;
        v1 = v16;
        v0 |= v1;
        v16 = v0;
        v1 = *((int *)((char *)&v16 + 4));
        v40 = v1;
        v1 = v16;
        v17 = v1;
        v1 = v40;
        v16 = v1;
        v1 = v7;
        v0 = v1 + v28;
        v11 = v0;
        v1 = 15 & v22;
        v0 = v1 * 4;
        v1 = v7;
        v0 |= v1;
        v7 = v0;
        v1 = 7 & v28;
        v0 = v1 * 4;
        v1 = v11;
        v0 |= v1;
        v11 = v0;
        v1 = 31 & v18;
        v0 = v1 * 16;
        v1 = v30;
        v0 |= v1;
        v30 = v0;
        v2 = v22 * v11;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v1 = v11;
        v0 |= v1;
        v11 = v0;
        v1 = *((short *)((char *)&v30 + 6));
        v41 = v1;
        v1 = *((short *)((char *)&v30 + 4));
        v34 = v1;
        v1 = v41;
        v32 = v1;
        v1 = *((int *)&v32);
        v42 = v1;
        v1 = v30;
        v32 = v1;
        v1 = v42;
        v30 = v1;
        v1 = 31 & v18;
        v0 = v1 * 16;
        v1 = v11;
        v0 |= v1;
        v11 = v0;
        v4 = v7 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v1 = v7;
        v0 |= v1;
        v7 = v0;
        v1 = *((short *)((char *)&v22 + 6));
        v43 = v1;
        v1 = *((short *)((char *)&v22 + 2));
        v27 = v1;
        v1 = v43;
        v23 = v1;
        v1 = v22;
        v43 = v1;
        v1 = *((short *)((char *)&v22 + 4));
        v22 = v1;
        v1 = v43;
        v25 = v1;
        v1 = 15 & v11;
        v0 = v1 * 8;
        v1 = v11;
        v0 |= v1;
        v11 = v0;
        v1 = *((short *)((char *)&v7 + 2));
        v44 = v1;
        v1 = *((short *)((char *)&v7 + 4));
        v8 = v1;
        v1 = v44;
        v9 = v1;
        v1 = v7;
        v44 = v1;
        v1 = v8;
        v7 = v1;
        v1 = v44;
        v8 = v1;
    }
    v45 = 0;
    while (true)
    {
        v1 = v45;
        v0 = v1 < 6;
        if (!v0)
            break;
        v1 = v45;
        v1 = 2 + v1;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v1 = v7;
        v0 = v1 + v0;
        v2 = 2 + v45;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = v45 * 8;
        v2 = v3 + &v7;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v2 = v45 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v45 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v4 = 2 + v45;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 3;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v1 = v28;
        v0 = v1 >> ((char)v0 & 63);
        v5 = 2 + v45;
        v5 *= 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v28 << ((char)v1 & 63);
        v0 |= v1;
        v30 = v0;
        v0 = 1 + v45;
        v45 = v0;
    }
    v1 = v12;
    v0 = v16 | v1;
    v1 = v7;
    v1 = v11 + v1;
    v0 = v1 - v0;
    v3 = v30 + v28;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v22 + v18;
    v1 = v2 << ((char)v1 & 63);
    v0 = v0 != v1;
    if (!v0)
    {
        v2 = v28 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v1 = v7;
        v0 = v1 >> ((char)v0 & 63);
        v28 = v0;
        v1 = *((char *)&v12 + 4);
        v55 = v1;
        v1 = *((char *)&v12 + 2);
        v14 = v1;
        v1 = v55;
        v13 = v1;
        v1 = v22;
        v0 = v7 & v1;
        v22 = v0;
        v1 = *((char *)&v18 + 2);
        v56 = v1;
        v1 = *((char *)&v18 + 5);
        v19 = v1;
        v1 = v56;
        v21 = v1;
        v2 = v18 - v22;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v1 = v11;
        v0 |= v1;
        v11 = v0;
        v1 = *((short *)((char *)&v7 + 4));
        v57 = v1;
        v1 = *((short *)((char *)&v7 + 6));
        v9 = v1;
        v1 = v57;
        v10 = v1;
        v1 = v7;
        v57 = v1;
        v1 = v9;
        v7 = v1;
        v1 = v57;
        v9 = v1;
        v2 = v16 + v28;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v1 = v12;
        v0 |= v1;
        v12 = v0;
        v1 = 15 & v30;
        v0 = v1 * 8;
        v1 = v12;
        v0 |= v1;
        v12 = v0;
        v1 = 63 & v18;
        v0 = v1 * 16;
        v1 = v12;
        v0 |= v1;
        v12 = v0;
        v1 = 15 & v28;
        v0 = v1 * 8;
        v1 = v22;
        v0 |= v1;
        v22 = v0;
        v1 = 63 & v11;
        v0 = v1 * 16;
        v1 = v12;
        v0 |= v1;
        v12 = v0;
    }
    else
    {
        v3 = 7 & v12;
        v2 = 1 | v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v0 = v1 * 8;
        v1 = v11;
        v0 |= v1;
        v11 = v0;
        v2 = v16 * v22;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v1 = v28;
        v0 |= v1;
        v28 = v0;
        v1 = v28;
        v46 = v1;
        v1 = *((short *)((char *)&v28 + 4));
        v28 = v1;
        v1 = v46;
        v29 = v1;
        v1 = v11;
        v0 = v30 * v1;
        v16 = v0;
        v2 = v12 + v22;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v1 = v12;
        v0 |= v1;
        v12 = v0;
        v1 = v22;
        v47 = v1;
        v1 = *((char *)&v22 + 6);
        v22 = v1;
        v1 = v47;
        v27 = v1;
        v4 = v18 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v28 << ((char)v2 & 63);
        v5 = v18 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v28 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v1 = v7;
        v0 |= v1;
        v7 = v0;
        v1 = v28;
        v0 = v1 + v22;
        v18 = v0;
        v3 = 7 & v0;
        v2 = 1 | v3;
        v2 = v28 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v1 = v28;
        v0 |= v1;
        v28 = v0;
        v1 = 15 & v7;
        v0 = v1 * 4;
        v1 = v16;
        v0 |= v1;
        v16 = v0;
        v1 = *((int *)((char *)&v16 + 4));
        v48 = v1;
        v1 = v16;
        v17 = v1;
        v1 = v48;
        v16 = v1;
        v1 = 63 & v11;
        v0 = v1 * 16;
        v1 = v18;
        v0 |= v1;
        v18 = v0;
        v1 = 15 & v11;
        v0 = v1 * 4;
        v1 = v18;
        v0 |= v1;
        v18 = v0;
        v1 = *((int *)((char *)&v22 + 4));
        v49 = v1;
        v1 = v22;
        v25 = v1;
        v1 = v49;
        v22 = v1;
        v2 = *((long long *)&v16) + v7;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v1 = v11;
        v0 |= v1;
        v11 = v0;
        v1 = 7 & v7;
        v0 = v1 * 4;
        v1 = v12;
        v0 |= v1;
        v12 = v0;
        v1 = v22;
        v50 = v1;
        v1 = *((short *)((char *)&v22 + 2));
        v22 = v1;
        v1 = v50;
        v23 = v1;
        v1 = v23;
        v50 = v1;
        v1 = v25;
        v23 = v1;
        v1 = v50;
        v25 = v1;
        v1 = v18;
        v51 = v1;
        v1 = *((char *)&v18 + 5);
        v18 = v1;
        v1 = v51;
        v21 = v1;
        v2 = v7 - *((long long *)&v22);
        v1 = 31 & v2;
        v0 = v1 * 8;
        v1 = v30;
        v0 |= v1;
        v30 = v0;
        v2 = v18 | v12;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v1 = v12;
        v0 |= v1;
        v12 = v0;
        v2 = v28 & v11;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v1 = v12;
        v0 |= v1;
        v12 = v0;
        v1 = v7;
        v52 = v1;
        v1 = *((int *)((char *)&v7 + 4));
        v7 = v1;
        v1 = v52;
        v52 = v1;
        v1 = v7;
        v9 = v1;
        v1 = v52;
        v7 = v1;
        v1 = *((char *)&v30 + 2);
        v53 = v1;
        v1 = *((char *)&v30 + 4);
        v31 = v1;
        v1 = v53;
        v32 = v1;
        v1 = v28;
        v0 = v30 ^ v1;
        v16 = v0;
        v1 = *((int *)((char *)&v28 + 4));
        v54 = v1;
        v1 = v28;
        v29 = v1;
        v1 = v54;
        v28 = v1;
    }
    v1 = v11;
    v0 = v1 + *((long long *)&v7);
    v1 = v12;
    v1 = v16 + v1;
    v0 = v1 + v0;
    v3 = v30 & v28;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v4 = v22 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v18 >> ((char)v2 & 63);
    v5 = v22 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v18 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v30 & v28;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v5 = v22 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v18 >> ((char)v3 & 63);
    v6 = v22 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v18 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 + v0;
    v1 = v62;
    *(v1) = v0;
    return 0;
}
