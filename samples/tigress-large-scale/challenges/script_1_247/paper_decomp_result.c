extern void g_426020;

int VM_1()
{
    unsigned long v0;  // [bp-0x106f0], Other Possible Types: unsigned int, unsigned long long *, unsigned int *, unsigned long long, char
    unsigned long long v1;  // [bp-0x106e8], Other Possible Types: unsigned long, unsigned short, unsigned int *, unsigned int
    unsigned long long v2;  // [bp-0x106e0], Other Possible Types: unsigned long, unsigned long long *, unsigned int *, unsigned short, unsigned int
    unsigned long long v3;  // [bp-0x106d8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x106d0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x106c8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x106c0]
    char v7;  // [bp-0x105f8]
    unsigned long long v8;  // [bp-0xb8], Other Possible Types: unsigned short, unsigned long
    unsigned short v9;  // [bp-0xb6]
    unsigned short v10;  // [bp-0xb2]
    unsigned long long v11;  // [bp-0xb0], Other Possible Types: char
    char v12;  // [bp-0xa9]
    unsigned long v13;  // [bp-0xa8], Other Possible Types: unsigned long long
    char v14;  // [bp-0xa5]
    char v15;  // [bp-0xa4]
    char v16;  // [bp-0xa3]
    char v17;  // [bp-0xa2]
    char v18;  // [bp-0xa1]
    unsigned long long v19;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned short
    unsigned short v20;  // [bp-0x9e], Other Possible Types: char
    unsigned short v21;  // [bp-0x9c]
    unsigned short v22;  // [bp-0x9a]
    char v23;  // [bp-0x99]
    unsigned long long v24;  // [bp-0x98], Other Possible Types: unsigned long, unsigned short, unsigned int
    char v25;  // [bp-0x97]
    unsigned short v26;  // [bp-0x96]
    unsigned int v27;  // [bp-0x94]
    char v28;  // [bp-0x93]
    unsigned short v29;  // [bp-0x92]
    unsigned long v30;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int, char
    unsigned int v31;  // [bp-0x8c], Other Possible Types: char
    char v32;  // [bp-0x8b]
    unsigned long v33;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long long, unsigned short
    unsigned short v34;  // [bp-0x86]
    unsigned int v35;  // [bp-0x84], Other Possible Types: unsigned short
    unsigned short v36;  // [bp-0x82]
    unsigned long v37;  // [bp-0x80], Other Possible Types: unsigned short, unsigned int
    char v38;  // [bp-0x7f]
    unsigned short v39;  // [bp-0x7e]
    char v40;  // [bp-0x7d]
    unsigned int v41;  // [bp-0x7c], Other Possible Types: unsigned short, char
    unsigned short v42;  // [bp-0x7a], Other Possible Types: char
    char v43;  // [bp-0x76]
    unsigned int v44;  // [bp-0x72]
    unsigned short v45;  // [bp-0x6e]
    unsigned int v46;  // [bp-0x68]
    char v47;  // [bp-0x64]
    unsigned short v48;  // [bp-0x5e]
    unsigned short v49;  // [bp-0x5c]
    unsigned short v50;  // [bp-0x5a]
    char v51;  // [bp-0x56]
    unsigned short v52;  // [bp-0x4e]
    char v53;  // [bp-0x4c]
    unsigned int v54;  // [bp-0x4a]
    unsigned short v55;  // [bp-0x46]
    char v56;  // [bp-0x42]
    unsigned long long v57;  // [bp-0x3a]
    unsigned int v58;  // [bp-0x30]
    unsigned short v59;  // [bp-0x2a]
    unsigned short v60;  // [bp-0x28]
    unsigned short v61;  // [bp-0x26]
    char v62;  // [bp-0x1d]
    unsigned int v63;  // [bp-0x16]
    unsigned long long *v65;  // rdi
    unsigned long long *v66;  // rsi

    memcpy(&v7, &g_426020, 66856);
    v1 = *(v65) - 0x6173a708000;
    v8 = v1;
    v2 = 338177413 * v1;
    v1 = *(v65) - v2;
    v11 = v1;
    v3 = v1 - 952970512;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v65) << ((char)v1 & 63);
    v4 = v11 - 952970512;
    v4 >>= 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = *(v65) >> ((char)v3 & 63);
    v1 |= v2;
    v13 = v1;
    v1 = v8 + 714907796;
    v2 = *(v65) - v11;
    v1 += v2;
    v19 = v1;
    v1 = v8 & *(v65);
    v24 = v1;
    v2 = 552360216 - v8;
    v1 = *(v65) - v2;
    v30 = v1;
    v3 = v1 | 1057431307;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 42778124 << ((char)v2 & 63);
    v1 = v2;
    v2 = v24 + *(v65);
    v1 = v2 * v1;
    v33 = v1;
    v1 = v8 & 8253236;
    v1 |= 1033303023;
    v2 = *(v65) - v33;
    v1 = v2 * v1;
    v37 = v1;
    v0 = v19 & v13;
    v1 = v8 - v11;
    v0 = v1 * v0;
    v1 = v37 + v33;
    v2 = v24 - v30;
    v1 ^= v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v1 = v11 | v13;
        v11 = v1;
        v1 = v19 | v8;
        v19 = v1;
        v4 = v24 >> 3;
        v4 = 7 & v4;
        v3 = 1 | v4;
        v2 = v13 >> ((char)v3 & 63);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v43 = *((char *)&v30 + 4);
        v31 = *((char *)&v30 + 5);
        v32 = v43;
        v1 = v8 + v33;
        v13 = v1;
        v5 = v24 >> 2;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v8 >> ((char)v3 & 63);
        v4 = v24 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v8 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v8;
        v8 = v1;
        v2 = v11 * v33;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v30;
        v30 = v1;
        v44 = v37;
        v37 = *((int *)((char *)&v37 + 4));
        v41 = v44;
        v1 = v8 - v11;
        v33 = v1;
        v3 = v13 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v8 << ((char)v1 & 63);
        v4 = v13 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v8 >> ((char)v3 & 63);
        v1 |= v2;
        v11 = v1;
        v45 = *((short *)((char *)&v33 + 6));
        v36 = *((short *)((char *)&v33 + 4));
        v35 = v45;
        v45 = v33;
        v33 = *((short *)((char *)&v33 + 2));
        v34 = v45;
    }
    v0 = *((int *)((char *)&v33 + 4));
    v35 = v33;
    v33 = v0;
    v46 = v30;
    v30 = *((int *)((char *)&v30 + 4));
    v31 = v46;
    v47 = *((char *)&v19 + 2);
    v20 = *((char *)&v19 + 7);
    v23 = v47;
    *((unsigned long long *)&v1) = v11 - v8;
    *((long long *)&v8) = *((long long *)&v1);
    v2 = v19 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v19 << ((char)v1 & 63);
    v48 = *((short *)((char *)&v37 + 4));
    v41 = *((short *)((char *)&v37 + 2));
    v39 = v48;
    v48 = v37;
    v37 = *((short *)((char *)&v37 + 6));
    v42 = v48;
    v49 = *((short *)((char *)&v24 + 2));
    v26 = *((short *)((char *)&v24 + 6));
    v29 = v49;
    v50 = *((short *)((char *)&v35 + 2));
    v36 = *((short *)((char *)&v33 + 2));
    v34 = v50;
    v2 = 31 & v1;
    v1 = v2 * 16;
    v1 |= v24;
    v24 = v1;
    v1 = *((short *)((char *)&v24 + 6));
    v29 = v24;
    v24 = v1;
    v51 = v41;
    v41 = v42;
    v42 = v51;
    v51 = *((char *)&v39 + 1);
    v40 = *((char *)&v37 + 1);
    v38 = v51;
    v1 = *((long long *)&v37) + *((long long *)&v37);
    v13 = v1;
    v0 = *((int *)((char *)&v24 + 4));
    v27 = v24;
    v24 = v0;
    v3 = *((long long *)&v8) >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    *((long long *)&v1) = *((long long *)&v8) << ((char)v1 & 63);
    v4 = *((long long *)&v8) >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    *((long long *)&v2) = *((long long *)&v8) >> ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    *((long long *)&v19) = *((long long *)&v1);
    v2 = *((long long *)&v24) + *((long long *)&v37);
    v2 = 15 & v2;
    v1 = v2 * 4;
    v1 |= v13;
    v13 = v1;
    v0 = *((long long *)&v33) * *((long long *)&v37);
    v1 = *((long long *)&v24) * *((long long *)&v30);
    v0 += v1;
    *((unsigned long long *)&v1) = *((long long *)&v8) * v11;
    *((unsigned long *)&v2) = *((long long *)&v19) | v13;
    v1 = *((long long *)&v1) - *((long long *)&v2);
    v0 = v1 < v0;
    if (v0)
    {
        v52 = (&v8)[1];
        v9 = (&v8)[3];
        v10 = v52;
        v53 = *((char *)&v24 + 1);
        v25 = *((char *)&v27 + 1);
        v28 = v53;
        v2 = 63 & *((long long *)&v37);
        v1 = v2 * 16;
        v1 |= *((long long *)&v8);
        v8 = v1;
        v54 = *((int *)&v37);
        v37 = *((int *)&v41);
        v41 = v54;
        v55 = (&v19)[3];
        v22 = (&v19)[1];
        v20 = v55;
        v30 = *((char *)&v31 + 3);
        *((long long *)&v1) = *((long long *)&v19) + *((long long *)&v24);
        *((long long *)&v33) = *((long long *)&v1);
    }
    else
    {
        v4 = *((long long *)&v30) >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v13 << ((char)v2 & 63);
        v5 = *((long long *)&v30) >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v13 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= *((long long *)&v30);
        v30 = v1;
        v2 = 63 & *((long long *)&v19);
        v1 = v2 * 16;
        v1 |= v30;
        v30 = v1;
        v1 = *((long long *)&v33) - v13;
        v24 = v1;
        v4 = *((long long *)&v8) >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = *((long long *)&v33) << ((char)v2 & 63);
        v5 = *((long long *)&v8) >> 2;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = *((long long *)&v33) >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v30;
        v30 = v1;
        v2 = v24 + *((long long *)&v8);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v8);
        v8 = v1;
        v2 = 31 & v1;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v2 = 31 & v13;
        v1 = v2 * 8;
        v1 |= *((long long *)&v37);
        v37 = v1;
        v56 = *((char *)&v13 + 4);
        v15 = *((char *)&v13 + 3);
        v14 = v56;
        v56 = *((char *)&v13 + 7);
        v18 = *((char *)&v13 + 5);
        v16 = v56;
    }
    v57 = 1;
    while (true)
    {
        v0 = v57 < 7;
        if (!v0)
            break;
        v2 = 1 + v57;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v4 = 1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v5 = 1 + v57;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 += v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v4 = 1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v57;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v4 = -1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v5 = -1 + v57;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 += v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v4 = -1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v57;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v37 & *((long long *)&v19);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v4 = 1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v57;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v3 = v57 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        *((long long *)&v2) = *((long long *)&v33) * *((long long *)&v2);
        v2 = 31 & *((long long *)&v2);
        v1 = v2 * 8;
        v4 = 1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v57;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = 31 & v13;
        v1 = v2 * 8;
        v4 = 1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v57 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        *((unsigned long *)&v2) = *((long long *)&v33) & v37;
        v2 = 63 & *((long long *)&v2);
        v1 = v2 * 16;
        v3 = v57 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v57;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v0 = *(v1);
        v58 = v0;
        v3 = -1 + v57;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = -1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        *(v2) = v0;
        v4 = -1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v58;
        v3 = -1 + v57;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v58 = v0;
        v3 = -1 + v57;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v0 = *(v1);
        v4 = -1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = -1 + v57;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        *(v2) = v58;
        v1 = 2 + v57;
        v57 = v1;
    }
    v3 = *((long long *)&v19) >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v13 >> ((char)v1 & 63);
    v2 = *((long long *)&v19) >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v13 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v8 - v11;
    v0 ^= v1;
    v2 = v37 >> 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v33) << ((char)v1 & 63);
    v4 = v30 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v24 << ((char)v2 & 63);
    v5 = v30 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v24 >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 * *((long long *)&v1);
    v0 = v1 < v0;
    if (v0)
    {
        v2 = 31 & v11;
        v1 = v2 * 16;
        v1 |= v24;
        v24 = v1;
        v3 = 7 & v24;
        v2 = 1 | v3;
        v1 = v37 >> ((char)v2 & 63);
        v24 = v1;
        v2 = v11 + v11;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v24;
        v24 = v1;
        v2 = 31 & v13;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v59 = (&v19)[2];
        v21 = (&v19)[1];
        v20 = v59;
        v5 = v8 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v37 >> ((char)v3 & 63);
        v4 = v8 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v37 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v13;
        v13 = v1;
        *((unsigned long long *)&v1) = *((long long *)&v19) * v24;
        v8 = *((long long *)&v1);
        v1 = *((short *)((char *)&v37 + 2));
        v39 = v37;
        v37 = v1;
        v60 = *((short *)((char *)&v37 + 6));
        v42 = v39;
        v39 = v60;
        v61 = *((short *)((char *)&v8 + 6));
        v10 = v8;
        v8 = v61;
        v3 = v37 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v24 << ((char)v1 & 63);
        v4 = v37 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v24 >> ((char)v3 & 63);
        v1 |= v2;
        v33 = v1;
        v2 = v37 * v8;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= *((long long *)&v19);
        v19 = v1;
        v1 = v24 + v1;
        v11 = v1;
        v0 = *((int *)((char *)&v33 + 4));
        v35 = v33;
        v33 = v0;
        v2 = 31 & *((long long *)&v33);
        v1 = v2 * 8;
        v1 |= v19;
        v19 = v1;
        v2 = 7 & v13;
        v1 = v2 * 4;
        v1 |= v13;
        v13 = v1;
    }
    else
    {
        v62 = *((char *)&v13 + 6);
        v17 = *((char *)&v13 + 7);
        v18 = v62;
        v2 = 15 & v13;
        v1 = v2 * 4;
        v1 |= v8;
        v8 = v1;
        v0 = *((char *)&v11 + 7);
        v12 = v11;
        v11 = v0;
        v1 = v37 + v33;
        v33 = v1;
        v4 = v11 >> 4;
        v4 = 7 & v4;
        v3 = 1 | v4;
        v2 = v24 >> ((char)v3 & 63);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v30;
        v30 = v1;
        v2 = 7 & v33;
        v1 = v2 * 4;
        v1 |= *((long long *)&v19);
        v19 = v1;
        v1 = v8 + v33;
        v33 = v1;
        v2 = v11 - v30;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v4 = v33 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v8 << ((char)v2 & 63);
        v5 = v33 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v8 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v33;
        v33 = v1;
        v1 = *((short *)((char *)&v24 + 6));
        v29 = v24;
        v24 = v1;
        v1 = v24 | v13;
        v37 = v1;
        v2 = v8 ^ v1;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v33;
        v33 = v1;
        v1 = v8 * v13;
        v30 = v1;
        v2 = 31 & v33;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v2 = v13 + v37;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v33;
        v33 = v1;
        v2 = 15 & v30;
        v1 = v2 * 4;
        v1 |= v8;
        v8 = v1;
        v63 = v30;
        v30 = *((int *)((char *)&v30 + 4));
        v31 = v63;
        v1 = v13 + v1;
        v24 = v1;
        v3 = v37 >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v19 >> ((char)v2 & 63);
        v11 = v1;
        v1 = v8 | v24;
        v8 = v1;
        v4 = v33 >> 3;
        v4 = 7 & v4;
        v3 = 1 | v4;
        v2 = v24 >> ((char)v3 & 63);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v30);
        v30 = v1;
    }
    v4 = v19 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v13 >> ((char)v2 & 63);
    v3 = v19 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v13 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v8 - v11;
    v1 = v2 * v1;
    v2 = v33 - v37;
    v5 = v30 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v24 << ((char)v3 & 63);
    v6 = v30 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v24 >> ((char)v5 & 63);
    v3 |= v4;
    v2 += v3;
    v1 = *((long long *)&v1) - *((long long *)&v2);
    *(v66) = v1;
    return 0;
}
