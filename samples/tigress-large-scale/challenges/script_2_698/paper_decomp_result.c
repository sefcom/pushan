int VM_1()
{
    unsigned long v0;  // [bp-0x2c0], Other Possible Types: unsigned long long, char *, unsigned long long *, unsigned int, void*
    unsigned long v1;  // [bp-0x2b8], Other Possible Types: unsigned long long, unsigned long long *, char, char *, void*, unsigned int, unsigned short
    unsigned long v2;  // [bp-0x2b0], Other Possible Types: unsigned long long, void*, unsigned long long *, char *
    unsigned long v3;  // [bp-0x2a8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x2a0], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0x298], Other Possible Types: unsigned long, void*
    unsigned long long v6;  // [bp-0x290]
    unsigned long long v7;  // [bp-0xb8], Other Possible Types: unsigned long
    char v8;  // [bp-0xb6], Other Possible Types: unsigned short
    char v9;  // [bp-0xb4], Other Possible Types: unsigned short
    unsigned long v10;  // [bp-0xb0]
    char v11;  // [bp-0xaf]
    char v12;  // [bp-0xad], Other Possible Types: unsigned long
    char v13;  // [bp-0xac]
    char v14;  // [bp-0xab]
    char v15;  // [bp-0xaa]
    unsigned long v16;  // [bp-0xa8]
    unsigned long v17;  // [bp-0xa0], Other Possible Types: unsigned int, unsigned long long
    unsigned short v18;  // [bp-0x9e]
    unsigned int v19;  // [bp-0x9c]
    unsigned short v20;  // [bp-0x9a]
    unsigned long v21;  // [bp-0x98]
    unsigned short v22;  // [bp-0x96]
    unsigned short v23;  // [bp-0x92]
    unsigned long long v24;  // [bp-0x90], Other Possible Types: unsigned short
    char v25;  // [bp-0x8f]
    char v26;  // [bp-0x8e], Other Possible Types: unsigned short
    unsigned long v27;  // [bp-0x88], Other Possible Types: char, unsigned long long, unsigned int
    char v28;  // [bp-0x87]
    char v29;  // [bp-0x86]
    unsigned int v30;  // [bp-0x84]
    char v31;  // [bp-0x83]
    char v32;  // [bp-0x81]
    unsigned long v33;  // [bp-0x80], Other Possible Types: char, unsigned long long
    char v34;  // [bp-0x7e]
    void* v35;  // [bp-0x78]
    char v36;  // [bp-0x70]
    char v37;  // [bp-0x6f]
    char v38;  // [bp-0x6e]
    unsigned short v39;  // [bp-0x6c]
    char v40;  // [bp-0x68]
    unsigned short v41;  // [bp-0x64]
    char v42;  // [bp-0x61]
    char v43;  // [bp-0x5e]
    char v44;  // [bp-0x58]
    char v45;  // [bp-0x57]
    unsigned short v46;  // [bp-0x4c]
    unsigned long long *v48;  // rdi
    unsigned long long *v49;  // rsi

    v7 = 1071076263 + *(v48);
    v10 = *(v48) * 2;
    v16 = *(v48) >> 51 | *(v48) * 0x2000;
    v17 = *(v48) * 32 - 16176929861516852641;
    v21 = *(v48) >> ((char)(1 | 7 & __ROR__(*(v48) >> 51 | *(v48) * 0x2000, 3)) & 63);
    v24 = (*(v48) * 32 - 16176929861516852641) * (*(v48) >> 51 | *(v48) * 0x2000) | *(v48) >> ((char)(1 | 7 & 1071076263 + *(v48) >> 3) & 63);
    v27 = *(v48) + 30653654544;
    v33 = (*(v48) + 30653654544) * 879313953 + (*(v48) >> ((char)(1 | 7 & __ROR__(*(v48) >> 51 | *(v48) * 0x2000, 3)) & 63) & *(v48));
    v35 = 0;
    while (true)
    {
        v0 = v35 < 6;
        if (!v0)
            break;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v10 - v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 7 + v2;
        v1 = *(v1);
        v36 = v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 7 + v1;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v36;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v36 = v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        *(v0) = v36;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v5 = v35 * 8;
        v4 = v5;
        v4 += &v7;
        v4 = *(v4);
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v4 = v35 * 8;
        v3 = v4;
        v3 += &v7;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 2 + v35;
        v4 = v5 * 8;
        v3 = v4;
        v3 += &v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v2 = 2 + v35;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = v35 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 ^ v0;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v2 = 2 + v35;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = v35 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 = v1 & v0;
        v21 = v0;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 7 + v2;
        v1 = *(v1);
        v37 = v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 7 + v1;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v1 = *(v2);
        *(v0) = v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v37;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v1 = *(v2);
        v37 = v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = v1;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 5 + v1;
        *(v0) = v37;
        v38 = *((char *)&v12 + 1);
        v13 = v12;
        v12 = v38;
        v1 = v35 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v4 = 2 + v35;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 * v21;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = v21 - v16;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v3 = 2 + v35;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v3 = v35 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v2 = v35 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = v35 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v35;
        v35 = v0;
    }
    v3 = 7 & v10;
    v2 = 1 | v3;
    v1 = v21 >> ((char)v2 & 63);
    v1 = 15 & v1;
    v0 = v1 * 4;
    v0 |= v17;
    v17 = v0;
    v39 = *((short *)((char *)&v21 + 6));
    v23 = *((short *)((char *)&v21 + 2));
    v22 = v39;
    v1 = 15 & v24;
    v0 = v1 * 8;
    v0 |= v33;
    v33 = v0;
    v0 = v17 + v16;
    v1 = v7 * v10;
    v0 += v1;
    v4 = v33 >> 2;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = v27 << ((char)v3 & 63);
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v21 * v24;
    v1 = v2 << ((char)v1 & 63);
    v2 = v21 * v24;
    v5 = v33 >> 2;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v4 = v27 << ((char)v4 & 63);
    v4 >>= 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 <= v1;
    if (!v0)
    {
        v0 = 28 | v33;
        v33 = v0;
        v42 = *((char *)&v7 + 2);
        v8 = *((char *)&v7 + 4);
        v9 = v42;
        v1 = v24 * v24;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v7;
        v7 = v0;
        v0 = v10 & v24;
        v17 = v0;
        v43 = *((char *)&v27 + 5);
        v31 = *((char *)&v27 + 7);
        v32 = v43;
        v43 = *((char *)&v27 + 2);
        v29 = v31;
        v31 = v43;
        v1 = 31 & v24;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v1 = *((int *)((char *)&v27 + 4));
        v30 = v27;
        v27 = v1;
        v44 = v27;
        v27 = *((char *)&v27 + 1);
        v28 = v44;
    }
    else
    {
        v0 = v16 * v16;
        v27 = v0;
        v0 = v10 | v17;
        v7 = v0;
        v1 = 31 & v24;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
        v1 = 15 & v10;
        v0 = v1 * 8;
        v0 |= v7;
        v7 = v0;
        v1 = v0 + v16;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v21;
        v21 = v0;
        v1 = 63 & v33;
        v0 = v1 * 16;
        v0 |= v7;
        v7 = v0;
        v0 = 248 | v33;
        v33 = v0;
        v40 = *((char *)&v24 + 2);
        v26 = *((char *)&v24 + 1);
        v25 = v40;
        v1 = v7 | v21;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v7;
        v7 = v0;
        v1 = *((short *)((char *)&v24 + 2));
        v26 = v24;
        v24 = v1;
        v41 = *((short *)((char *)&v17 + 6));
        v20 = *((short *)((char *)&v17 + 2));
        v18 = v41;
        v1 = v0 + v24;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v24;
        v24 = v0;
        v1 = 63 & v17;
        v0 = v1 * 16;
        v0 |= v10;
        v10 = v0;
    }
    v0 = v10 & v7;
    v1 = v17 | v16;
    v0 -= v1;
    v2 = v33 >> 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v27 << ((char)v1 & 63);
    v2 = v24 | v21;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v45 = *((char *)&v10 + 6);
        v15 = *((char *)&v10 + 4);
        v13 = v45;
        v45 = *((char *)&v10 + 1);
        v11 = *((char *)&v10 + 5);
        v14 = v45;
        v2 = v33 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v17 << ((char)v0 & 63);
        v3 = v33 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v17 >> ((char)v2 & 63);
        v0 |= v1;
        v21 = v0;
        v1 = 15 & v27;
        v0 = v1 * 8;
        v0 |= v7;
        v7 = v0;
        v0 = v24 * v10;
        v27 = v0;
        v0 = v17 ^ v7;
        v33 = v0;
        v14 = *((char *)&v10 + 3);
        v12 = v45;
        v0 = v27 + v27;
        v16 = v0;
        v1 = v0 + v17;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v1 = 31 & v10;
        v0 = v1 * 8;
        v0 |= v27;
        v27 = v0;
        v1 = *((char *)&v33 + 2);
        v34 = v33;
        v33 = v1;
        v1 = *((int *)((char *)&v17 + 4));
        v19 = v17;
        v17 = v1;
        v3 = 15 & v10;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v16 >> ((char)v1 & 63);
        v2 = 15 & v10;
        v1 = 1 | v2;
        v1 = v16 << ((char)v1 & 63);
        v0 |= v1;
        v16 = v0;
        v3 = v33 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v27 >> ((char)v2 & 63);
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v10;
        v10 = v0;
        v46 = *((short *)((char *)&v7 + 4));
        v9 = *((short *)((char *)&v7 + 2));
        v8 = v46;
        v1 = v7 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v21 << ((char)v0 & 63);
        v21 = v0;
        v0 = v21 + *((long long *)&v17);
        v24 = v0;
    }
    v5 = v17 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v16 >> ((char)v3 & 63);
    v4 = v17 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v16 << ((char)v3 & 63);
    v2 |= v3;
    v2 >>= 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v10 + v7;
    v0 = v1 << ((char)v0 & 63);
    v1 = v10 + v7;
    v6 = v17 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v16 >> ((char)v4 & 63);
    v5 = v17 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v16 << ((char)v4 & 63);
    v3 |= v4;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v2 = v24 ^ v21;
    v3 = v33 & v27;
    v2 -= v3;
    v2 >>= 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    *(v49) = v0;
    return 0;
}
