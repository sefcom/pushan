int VM_1()
{
    unsigned long v0;  // [bp-0x2c0], Other Possible Types: unsigned long long, unsigned int, unsigned short, unsigned long long *, void*, unsigned short *, char
    unsigned long long v1;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned short *, unsigned int
    unsigned long v2;  // [bp-0x2b0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x290]
    unsigned long long v7;  // [bp-0x288]
    unsigned long long v8;  // [bp-0x280]
    unsigned long v9;  // [bp-0xb8], Other Possible Types: unsigned int, char, unsigned long long
    unsigned int v10;  // [bp-0xb4], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0xb2]
    unsigned long long v12;  // [bp-0xb0]
    char v13;  // [bp-0xac]
    char v14;  // [bp-0xab]
    unsigned long v15;  // [bp-0xa8], Other Possible Types: unsigned long long
    char v16;  // [bp-0xa7]
    char v17;  // [bp-0xa5]
    char v18;  // [bp-0xa3]
    char v19;  // [bp-0xa2]
    unsigned long long v20;  // [bp-0xa0], Other Possible Types: unsigned long
    unsigned long v21;  // [bp-0x98], Other Possible Types: unsigned short, unsigned long long
    unsigned short v22;  // [bp-0x96]
    unsigned short v23;  // [bp-0x94]
    unsigned short v24;  // [bp-0x92]
    unsigned long v25;  // [bp-0x90], Other Possible Types: unsigned long long
    char v26;  // [bp-0x8f]
    unsigned short v27;  // [bp-0x8c]
    char v28;  // [bp-0x8b]
    unsigned short v29;  // [bp-0x8a], Other Possible Types: char
    char v30;  // [bp-0x89]
    unsigned long long v31;  // [bp-0x88], Other Possible Types: unsigned long, char, unsigned short, unsigned int
    unsigned short v32;  // [bp-0x86], Other Possible Types: char
    char v33;  // [bp-0x85]
    unsigned short v34;  // [bp-0x84], Other Possible Types: unsigned int
    char v35;  // [bp-0x83]
    char v36;  // [bp-0x82]
    char v37;  // [bp-0x81]
    unsigned long long v38;  // [bp-0x80], Other Possible Types: unsigned long, unsigned short
    unsigned short v39;  // [bp-0x7c]
    unsigned short v40;  // [bp-0x7a]
    unsigned long long v41;  // [bp-0x78], Other Possible Types: void*
    char v42;  // [bp-0x6e]
    unsigned int v43;  // [bp-0x6a]
    char v44;  // [bp-0x5f]
    char v45;  // [bp-0x4d]
    unsigned short v46;  // [bp-0x4c]
    unsigned short v47;  // [bp-0x4a]
    unsigned short v48;  // [bp-0x48]
    unsigned short v49;  // [bp-0x46]
    char v50;  // [bp-0x44]
    unsigned short v51;  // [bp-0x42]
    unsigned short v52;  // [bp-0x40]
    unsigned short v53;  // [bp-0x3e]
    unsigned short v54;  // [bp-0x3c]
    char v55;  // [bp-0x3a]
    unsigned short v56;  // [bp-0x2e]
    unsigned short v57;  // [bp-0x2c]
    char v58;  // [bp-0x2a]
    unsigned long long *v60;  // rdi
    unsigned long long *v61;  // rsi

    v9 = 578410079 + *(v60);
    v12 = 496370185 | *(v60);
    v15 = *(v60) >> ((char)(1 | 7 & (496370185 | *(v60)) >> 3) & 63);
    v20 = 659585444 + *(v60);
    v21 = ((*(v60) >> ((char)(1 | 7 & (496370185 | *(v60)) >> 3) & 63)) - (578410079 + *(v60)) | 268193287) + *(v60) * (659585444 + *(v60));
    v25 = *(v60) - 1007106263;
    v31 = 967261684 | *(v60);
    v38 = ...;
    v41 = 0;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v0 = 2 + v41;
        v0 *= 8;
        v0 += (char *)&v9;
        v0 = *(v0);
        v1 = v41 * 8;
        v1 += &v9;
        v1 = *(v1);
        v0 = (char *)v1 + v0;
        v1 = 2 + v41;
        v1 *= 8;
        v1 += &v9;
        *(v1) = v0;
        v2 = 2 + v41;
        v2 *= 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v1 = v41 * 8;
        v1 += &v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v41 * 8;
        v1 += &v9;
        *(v1) = v0;
        v0 = 2 + v41;
        v0 *= 8;
        v0 += (char *)&v9;
        v0 = *(v0);
        v4 = 2 + v41;
        v4 *= 8;
        v4 += (char *)&v9;
        v4 = *(v4);
        v4 >>= 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 >>= (char)v1 & 63;
        v3 = 2 + v41;
        v3 *= 8;
        v3 += &v9;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v2 = 2 + v41;
        v2 *= 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 |= v1;
        v12 = v0;
        v2 = 2 + v41;
        v2 *= 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 8;
        v1 = v41 * 8;
        v1 += &v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v41 * 8;
        v1 += &v9;
        *(v1) = v0;
        v0 = v41 * 8;
        v0 += (char *)&v9;
        v0 = *(v0);
        v0 = v9 + v0;
        v31 = v0;
        v0 = 2 + v41;
        v41 = v0;
    }
    v42 = *((char *)&v31 + 3);
    v33 = *((char *)&v31 + 7);
    v37 = v42;
    v43 = v9;
    v9 = *((int *)((char *)&v9 + 4));
    v10 = v43;
    v1 = 15 & v21;
    v0 = v1 * 4;
    v0 |= *((long long *)&v9);
    v9 = v0;
    v9 = *((char *)&v9 + 4);
    v44 = *((char *)&v25 + 5);
    v28 = *((char *)&v25 + 1);
    v26 = v44;
    v41 = 1;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v0 = *((short *)((char *)&v38 + 4));
        v39 = v38;
        v38 = v0;
        v1 = 15 & v25;
        v0 = v1 * 8;
        v0 |= v25;
        v25 = v0;
        v45 = *((char *)&v25 + 6);
        v29 = *((char *)&v25 + 7);
        v30 = v45;
        v0 = v38 ^ v21;
        v1 = 1 + v41;
        v1 *= 8;
        v1 += &v9;
        *(v1) = v0;
        v2 = 1 + v41;
        v2 *= 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v6 = v38 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v5 = v38 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v4 = 1 + v41;
        v4 *= 8;
        v4 += (char *)&v9;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v1 = v41 * 8;
        v1 += &v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v41 * 8;
        v1 += &v9;
        *(v1) = v0;
        v2 = 1 + v41;
        v2 *= 8;
        v2 += (char *)&v9;
        v2 = *(v2);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v1 = v41 * 8;
        v1 += &v9;
        v1 = *(v1);
        v0 |= v1;
        v1 = v41 * 8;
        v1 += &v9;
        *(v1) = v0;
        v0 = 1 + v41;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v46 = v0;
        v0 = 1 + v41;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = 1 + v41;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = 1 + v41;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v46;
        v1 = 1 + v41;
        v1 *= 8;
        v1 += &v9;
        v1 = *(v1);
        v0 = v25 * v1;
        v1 = -1 + v41;
        v1 *= 8;
        v1 += &v9;
        *(v1) = v0;
        v0 = 1 + v41;
        v41 = v0;
    }
    v47 = *((short *)((char *)&v31 + 2));
    v32 = *((short *)((char *)&v31 + 4));
    v34 = v47;
    v1 = 15 & v31;
    v0 = v1 * 8;
    v0 |= v12;
    v12 = v0;
    v2 = v31 & v9;
    v1 = 7 & v2;
    v0 = v1 * 4;
    v0 |= v21;
    v21 = v0;
    v4 = v25 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v3 = v25 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = v21 << ((char)v1 & 63);
    v0 |= v1;
    v4 = v38 + v31;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v3 = v38 + v31;
    v3 >>= 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v6 = v25 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v21 >> ((char)v3 & 63);
    v5 = v25 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v21 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v4 = v20 + v15;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v5 = 15 & v12;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v9 >> ((char)v3 & 63);
    v4 = 15 & v12;
    v3 = 1 | v4;
    v3 = v9 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v5 = 15 & v12;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v9 >> ((char)v3 & 63);
    v4 = 15 & v12;
    v3 = 1 | v4;
    v3 = v9 << ((char)v3 & 63);
    v2 |= v3;
    v5 = v20 + v15;
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = 15 & v31;
        v0 = v1 * 4;
        v0 |= v38;
        v38 = v0;
        v48 = *((short *)((char *)&v9 + 6));
        v11 = *((short *)((char *)&v9 + 4));
        v10 = v48;
        v2 = v20 * v0;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v49 = *((short *)((char *)&v38 + 4));
        v39 = *((short *)((char *)&v38 + 6));
        v40 = v49;
        v1 = 31 & v9;
        v0 = v1 * 8;
        v0 |= v38;
        v38 = v0;
        v2 = v9 * v9;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v15;
        v15 = v0;
        v0 = v15 * v12;
        v21 = v0;
        v50 = *((char *)&v12 + 4);
        v13 = *((char *)&v12 + 5);
        v14 = v50;
        v51 = v21;
        v21 = *((short *)((char *)&v21 + 2));
        v22 = v51;
        v1 = 15 & v21;
        v0 = v1 * 8;
        v0 |= v15;
        v15 = v0;
        v1 = 15 & v9;
        v0 = v1 * 4;
        v0 |= v25;
        v25 = v0;
        v6 = v25 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v25 >> ((char)v3 & 63);
        v5 = v25 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v25 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v15;
        v15 = v0;
        v52 = *((short *)((char *)&v25 + 6));
        v29 = *((short *)((char *)&v25 + 4));
        v27 = v52;
        v3 = v12 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v21 >> ((char)v1 & 63);
        v31 = v0;
        v53 = *((short *)((char *)&v21 + 4));
        v23 = v51;
        v22 = v53;
        v0 = v25 - v21;
        v25 = v0;
        v1 = 15 & v25;
        v0 = v1 * 4;
        v0 |= v38;
        v38 = v0;
        v5 = v15 >> 2;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v31 >> ((char)v3 & 63);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v31;
        v31 = v0;
        v1 = 15 & v9;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
        v1 = 31 & v31;
        v0 = v1 * 8;
        v0 |= v31;
        v31 = v0;
        v54 = *((short *)((char *)&v21 + 6));
        v24 = v51;
        v23 = v54;
    }
    v55 = *((char *)&v15 + 5);
    v18 = *((char *)&v15 + 3);
    v17 = v55;
    v55 = *((char *)&v15 + 6);
    v19 = *((char *)&v15 + 1);
    v16 = v55;
    v1 = *((int *)((char *)&v31 + 4));
    v34 = v31;
    v31 = v1;
    v0 = v34;
    v34 = v31;
    v31 = v0;
    v0 = v25 & v21;
    v1 = v38 + v31;
    v0 *= v1;
    v1 = v12 | v9;
    v7 = v20 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v15 << ((char)v4 & 63);
    v8 = v20 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v15 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 == v0;
    if (v0)
    {
        v0 = *((char *)&v34 + 2);
        v36 = v31;
        v31 = v0;
        v2 = v38 - v12;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
        v56 = *((short *)((char *)&v21 + 4));
        v23 = *((short *)((char *)&v21 + 6));
        v24 = v56;
        v2 = v25 + v25;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v38;
        v38 = v0;
        v2 = 15 & v9;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v15 << ((char)v0 & 63);
        v3 = 15 & v9;
        v2 = 1 | v3;
        v1 = v15 >> ((char)v2 & 63);
        v0 |= v1;
        v15 = v0;
        v1 = 31 & v25;
        v0 = v1 * 16;
        v0 |= *((long long *)&v31);
        v31 = v0;
    }
    else
    {
        v57 = v21;
        v21 = *((short *)((char *)&v21 + 2));
        v22 = v57;
        v0 = v25 + v9;
        v20 = v0;
        v1 = 31 & *((long long *)&v31);
        v0 = v1 * 8;
        v0 |= v9;
        v9 = v0;
        v1 = 31 & v38;
        v0 = v1 * 16;
        v0 |= v38;
        v38 = v0;
        v0 = v38 * v9;
        v38 = v0;
        v4 = v20 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v25 >> ((char)v1 & 63);
        v3 = v20 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v25 << ((char)v1 & 63);
        v0 |= v1;
        v20 = v0;
        v58 = *((char *)&v31 + 2);
        v32 = *((char *)&v34 + 1);
        v35 = v58;
        v2 = v38 | v12;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v1 = 31 & *((long long *)&v31);
        v0 = v1 * 16;
        v0 |= v25;
        v25 = v0;
        v1 = 63 & *((long long *)&v31);
        v0 = v1 * 16;
        v0 |= v21;
        v21 = v0;
        v0 |= v9;
        v9 = v0;
        v2 = *((long long *)&v31) * v12;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v5 = v15 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v9 << ((char)v2 & 63);
        v6 = v15 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v9 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v25;
        v25 = v0;
        v0 = *((long long *)&v31) + v15;
        v38 = v0;
        v2 = v12 - v15;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v38;
        v38 = v0;
        v1 = 15 & v25;
        v0 = v1 * 8;
        v0 |= v9;
        v9 = v0;
        v0 = v20 + *((long long *)&v31);
        v20 = v0;
    }
    v0 = v12 + v9;
    v4 = v20 + v15;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v3 = v20 + v15;
    v3 >>= 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v12 + v9;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v25 ^ v21;
    v2 = v38 + v31;
    v1 = v2 + v1;
    v0 = (char *)v1 + v0;
    *(v61) = v0;
    return 0;
}
