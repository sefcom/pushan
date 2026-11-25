extern void g_42b020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x13310], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x13308], Other Possible Types: unsigned long, unsigned short, unsigned long long *, char
    unsigned long long v2;  // [bp-0x13300], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x132f8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x132f0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x132e8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x132e0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x132d8]
    unsigned long long v8;  // [bp-0x132d0]
    char v9;  // [bp-0x13218]
    unsigned long v10;  // [bp-0xc8], Other Possible Types: char, unsigned short, unsigned long long
    char v11;  // [bp-0xc7]
    char v12;  // [bp-0xc3]
    unsigned short v13;  // [bp-0xc2]
    unsigned long v14;  // [bp-0xc0], Other Possible Types: unsigned long long, unsigned short
    unsigned short v15;  // [bp-0xbe]
    char v16;  // [bp-0xbd]
    char v17;  // [bp-0xbc]
    unsigned long v18;  // [bp-0xb8], Other Possible Types: unsigned long long
    unsigned long long v19;  // [bp-0xb0], Other Possible Types: unsigned short, unsigned long, unsigned int, char
    char v20;  // [bp-0xaf]
    unsigned short v21;  // [bp-0xae], Other Possible Types: char
    unsigned int v22;  // [bp-0xac], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0xaa], Other Possible Types: char
    unsigned long long v24;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned short v25;  // [bp-0xa6]
    unsigned int v26;  // [bp-0xa4]
    unsigned long long v27;  // [bp-0xa0], Other Possible Types: unsigned int, unsigned long
    char v28;  // [bp-0x9d]
    unsigned int v29;  // [bp-0x9c], Other Possible Types: char
    char v30;  // [bp-0x9a]
    unsigned long v31;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    unsigned int v32;  // [bp-0x94]
    unsigned long long v33;  // [bp-0x90], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned short v34;  // [bp-0x8e]
    unsigned int v35;  // [bp-0x8c], Other Possible Types: unsigned short
    unsigned short v36;  // [bp-0x8a]
    unsigned short v37;  // [bp-0x80]
    unsigned int v38;  // [bp-0x7c]
    unsigned short v39;  // [bp-0x70]
    char v40;  // [bp-0x6e]
    unsigned int v41;  // [bp-0x5e]
    char v42;  // [bp-0x5a]
    char v43;  // [bp-0x59]
    char v44;  // [bp-0x58]
    unsigned short v45;  // [bp-0x56]
    char v46;  // [bp-0x40]
    unsigned int v47;  // [bp-0x38]
    unsigned int v48;  // [bp-0x2a]
    unsigned long long v49;  // [bp-0x20]
    unsigned long long *v51;  // rdi
    unsigned long long *v52;  // rsi

    memcpy(&v9, &g_42b020, 78136);
    v0 = 288030821 | *(v51);
    v10 = v0;
    v1 = *(v51) - 891654526;
    v0 = v1 >> 49;
    v2 = *(v51) - 891654526;
    v1 = v2 * 0x8000;
    v0 |= v1;
    v14 = v0;
    v1 = *(v51) >> 5;
    v0 = v1 >> 55;
    v2 = *(v51) >> 5;
    v1 = v2 * 0x200;
    v0 |= v1;
    v18 = v0;
    v0 = 832439554 + v0;
    v0 = *(v51) * v0;
    v19 = v0;
    v0 = 175927124 | v0;
    v1 = *(v51) - 927037921;
    v0 &= v1;
    v24 = v0;
    v0 = v10 + 221145112;
    v0 = v24 - v0;
    v1 = v18 + *(v51);
    v0 &= v1;
    v27 = v0;
    v1 = v14 >> 5;
    v0 = v1 + *(v51);
    v31 = v0;
    v0 = *(v51) - 95425096;
    v33 = v0;
    v2 = v27 >> 2;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = v24 << ((char)v0 & 63);
    v1 = v33 | v31;
    v0 = v1 + v0;
    v6 = v19 >> 3;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v4 = v18 << ((char)v4 & 63);
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v14 ^ v10;
    v1 = v2 >> ((char)v1 & 63);
    v7 = v19 >> 3;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v5 = v18 << ((char)v5 & 63);
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v14 ^ v10;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v4 = v27 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v19 << ((char)v2 & 63);
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v0 = v19 - v31;
        v0 = v18 | v0;
        v27 = v0;
        v0 = v33 + v19;
        v24 = v0;
        v1 = 31 & v19;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v2 = v18 * v0;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v31;
        v31 = v0;
        v2 = v0 >> 2;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v31 << ((char)v0 & 63);
        v3 = v31 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v31 >> ((char)v1 & 63);
        v0 |= v1;
        v10 = v0;
        v1 = *((short *)((char *)&v19 + 2));
        v21 = v19;
        v19 = v1;
        v2 = v27 + v33;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v33;
        v33 = v0;
        v4 = v27 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v24 >> ((char)v2 & 63);
        v5 = v27 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v24 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v19;
        v19 = v0;
        v1 = 7 & v18;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v1 = 15 & v24;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v1 = 15 & v10;
        v0 = v1 * 8;
        v0 |= v27;
        v27 = v0;
        v4 = v33 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v19 >> ((char)v2 & 63);
        v5 = v33 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v19 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v10;
        v10 = v0;
        v1 = 31 & v33;
        v0 = v1 * 16;
        v0 |= v19;
        v19 = v0;
        v1 = *((short *)((char *)&v24 + 2));
        v25 = v24;
        v24 = v1;
        v2 = v0 | v24;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v27;
        v27 = v0;
        v10 = *((char *)&v10 + 2);
    }
    else
    {
        v4 = v27 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v10 << ((char)v2 & 63);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v33;
        v33 = v0;
        v1 = 31 & v14;
        v0 = v1 * 8;
        v0 |= v33;
        v33 = v0;
        v2 = v27 >> 3;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v19 << ((char)v0 & 63);
        v24 = v0;
        v1 = *((short *)((char *)&v33 + 6));
        v36 = v33;
        v33 = v1;
        v37 = *((short *)((char *)&v33 + 4));
        v35 = *((short *)((char *)&v33 + 2));
        v34 = v37;
        v0 = v31 * v18;
        v10 = v0;
        v0 -= *((long long *)&v33);
        v19 = v0;
        v0 = *((long long *)&v33) - v24;
        v33 = v0;
        v38 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v26 = v38;
        v0 = v27 * v0;
        v18 = v0;
        v1 = 31 & *((long long *)&v24);
        v0 = v1 * 8;
        v0 |= v18;
        v18 = v0;
        v2 = *((long long *)&v24) >> 2;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v33 >> ((char)v0 & 63);
        v3 = *((long long *)&v24) >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v33 << ((char)v1 & 63);
        v0 |= v1;
        v31 = v0;
        v2 = v18 >> 3;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v18 << ((char)v0 & 63);
        v3 = v18 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v18 >> ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v2 = v19 + v33;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v0 = v18 & v31;
        v18 = v0;
        v1 = 7 & v27;
        v0 = v1 * 4;
        v0 |= v10;
        v10 = v0;
        v2 = v31 * v0;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= *((long long *)&v24);
        v24 = v0;
        v1 = 63 & v10;
        v0 = v1 * 16;
        v0 |= v31;
        v31 = v0;
        v0 = v18 + v24;
        v14 = v0;
        v1 = *((short *)((char *)&v19 + 6));
        v23 = v19;
        v19 = v1;
        v39 = *((short *)((char *)&v19 + 2));
        v21 = *((short *)((char *)&v19 + 4));
        v22 = v39;
        v1 = 15 & v27;
        v0 = v1 * 4;
        v0 |= *((long long *)&v19);
        v19 = v0;
    }
    v1 = 15 & v10;
    v0 = v1 * 4;
    v0 |= v27;
    v27 = v0;
    v4 = v10 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v14 << ((char)v2 & 63);
    v5 = v10 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v14 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = 15 & v2;
    v0 = v1 * 8;
    v0 |= v24;
    v24 = v0;
    v2 = v0 | v33;
    v1 = 31 & v2;
    v0 = v1 * 16;
    v0 |= v24;
    v24 = v0;
    v2 = v33 >> 4;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = v31 << ((char)v0 & 63);
    v1 = v27 | v24;
    v0 |= v1;
    v6 = v19 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v18 << ((char)v4 & 63);
    v7 = v19 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v18 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v4 = v14 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v10 << ((char)v2 & 63);
    v5 = v14 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v10 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v7 = v19 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v5 = v18 << ((char)v5 & 63);
    v8 = v19 >> 1;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = v18 >> ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v5 = v14 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v10 << ((char)v3 & 63);
    v6 = v14 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v10 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = 31 & v19;
        v0 = v1 * 16;
        v0 |= v31;
        v31 = v0;
        v1 = *((char *)&v19 + 1);
        v20 = v19;
        v19 = v1;
        v40 = *((char *)&v19 + 2);
        v21 = *((char *)&v19 + 6);
        v23 = v40;
        v2 = v10 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v33 << ((char)v0 & 63);
        v24 = v0;
        v2 = v31 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v18 << ((char)v0 & 63);
        v31 = v0;
        v0 = v33 + v18;
        v33 = v0;
        v0 = *((int *)((char *)&v33 + 4));
        v35 = v33;
        v33 = v0;
        v1 = 31 & v24;
        v0 = v1 * 8;
        v0 |= v19;
        v19 = v0;
        v2 = v14 * v10;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v27;
        v27 = v0;
        v3 = 15 & v19;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v24 >> ((char)v2 & 63);
        v4 = 15 & v19;
        v3 = 1 | v4;
        v3 = v24 << ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= *((long long *)&v33);
        v33 = v0;
        v4 = v31 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v33 << ((char)v2 & 63);
        v5 = v31 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v33 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v1 = 63 & v10;
        v0 = v1 * 16;
        v0 |= v14;
        v14 = v0;
        v1 = 15 & v27;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v14 >> ((char)v0 & 63);
        v2 = 15 & v27;
        v1 = 1 | v2;
        v1 = v14 << ((char)v1 & 63);
        v0 |= v1;
        v33 = v0;
        v2 = v27 >> 2;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v10 >> ((char)v0 & 63);
        v3 = v27 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v10 << ((char)v1 & 63);
        v0 |= v1;
        v14 = v0;
        v41 = v33;
        v33 = *((int *)((char *)&v33 + 4));
        v35 = v41;
        v2 = v27 >> 3;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v14 >> ((char)v0 & 63);
        v18 = v0;
        v42 = *((char *)&v27 + 6);
        v30 = *((char *)&v27 + 3);
        v43 = *((char *)&v27 + 4);
        v29 = v42;
        v28 = v43;
        v1 = 63 & *((long long *)&v33);
        v0 = v1 * 16;
        v0 |= v24;
        v24 = v0;
        v2 = v27 >> 4;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v18 << ((char)v0 & 63);
        v18 = v0;
        v0 ^= v19;
        v10 = v0;
    }
    v44 = *((char *)&v14 + 4);
    v17 = *((char *)&v14 + 3);
    v16 = v44;
    v45 = v10;
    v10 = *((short *)((char *)&v10 + 6));
    v13 = v45;
    v2 = v10 & v31;
    v1 = 15 & v2;
    v0 = v1 * 8;
    v0 |= v33;
    v33 = v0;
    v1 = 31 & v10;
    v0 = v1 * 16;
    v0 |= v14;
    v14 = v0;
    v4 = v14 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v24 >> ((char)v2 & 63);
    v5 = v14 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v24 << ((char)v3 & 63);
    v2 |= v3;
    v1 = 31 & v2;
    v0 = v1 * 16;
    v0 |= v24;
    v24 = v0;
    v0 = v33 + v31;
    v3 = v27 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v24 >> ((char)v1 & 63);
    v0 = v1 * v0;
    v1 = v19 ^ v18;
    v3 = 15 & v14;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v10 << ((char)v2 & 63);
    v4 = 15 & v14;
    v3 = 1 | v4;
    v3 = v10 >> ((char)v3 & 63);
    v2 |= v3;
    v1 &= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = v18 * v18;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v10;
        v10 = v0;
        v1 = 31 & v0;
        v0 = v1 * 8;
        v0 |= v31;
        v31 = v0;
        v4 = v27 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v0 >> ((char)v2 & 63);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v14;
        v14 = v0;
        v1 = 31 & v24;
        v0 = v1 * 8;
        v0 |= v24;
        v24 = v0;
        v0 = *((int *)((char *)&v19 + 4));
        v22 = v19;
        v19 = v0;
        v0 = v27 & v14;
        v18 = v0;
        v1 = *((short *)((char *)&v14 + 2));
        v15 = v14;
        v14 = v1;
        v1 = 15 & v27;
        v0 = v1 * 4;
        v0 |= *((long long *)&v19);
        v19 = v0;
        v0 = *((int *)((char *)&v31 + 4));
        v32 = v31;
        v31 = v0;
        v0 = v18 + v24;
        v33 = v0;
        v4 = v19 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = *((long long *)&v31) << ((char)v2 & 63);
        v5 = v19 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = *((long long *)&v31) >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= *((long long *)&v31);
        v31 = v0;
    }
    else
    {
        v46 = *((char *)&v10 + 5);
        v12 = v10;
        v10 = v46;
        v1 = 7 & v27;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v2 = v18 >> 3;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v33 << ((char)v0 & 63);
        v19 = v0;
        v1 = 15 & v14;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v1 = 15 & v19;
        v0 = v1 * 4;
        v0 |= v19;
        v19 = v0;
        v1 = *((short *)((char *)&v14 + 2));
        v15 = v14;
        v14 = v1;
        v2 = v10 + v10;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v24;
        v24 = v0;
        v0 = *((int *)((char *)&v27 + 4));
        v29 = v27;
        v27 = v0;
        v47 = v27;
        v27 = v29;
        v29 = v47;
        v0 = *((long long *)&v27) ^ v24;
        v31 = v0;
        v2 = v10 >> 4;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = *((long long *)&v27) << ((char)v0 & 63);
        v3 = v10 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = *((long long *)&v27) >> ((char)v1 & 63);
        v0 |= v1;
        v24 = v0;
        v2 = v10 + v31;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v0 = v24 * v19;
        v33 = v0;
        v1 = 31 & v10;
        v0 = v1 * 8;
        v0 |= v24;
        v24 = v0;
        v1 = 15 & v0;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v1 = 15 & v19;
        v0 = v1 * 8;
        v0 |= v18;
        v18 = v0;
        v11 = v13;
        v4 = v18 >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v18 << ((char)v2 & 63);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v31;
        v31 = v0;
        v48 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v26 = v48;
        v1 = *((short *)((char *)&v24 + 2));
        v25 = v24;
        v24 = v1;
        v1 = 15 & v33;
        v0 = v1 * 8;
        v0 |= *((long long *)&v27);
        v27 = v0;
        v1 = 63 & v19;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v1 = 15 & v27;
        v0 = v1 * 8;
        v0 |= v33;
        v33 = v0;
        v0 = v14 - v27;
        v18 = v0;
    }
    v49 = 1;
    while (true)
    {
        v0 = v49 < 6;
        if (!v0)
            break;
        v2 = v27 >> 4;
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v1 = v49 * 8;
        v1 += (char *)&v10;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v3 = v27 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v2 = v49 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 |= v1;
        v1 = v49 * 8;
        v1 += (char *)&v10;
        *(v1) = v0;
        v6 = 2 + v49;
        v5 = v6 * 8;
        v5 += (char *)&v10;
        v5 = *(v5);
        v4 = v5 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v14 >> ((char)v2 & 63);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v33;
        v33 = v0;
        v0 = 2 + v49;
        v49 = v0;
    }
    v0 = v19 | v18;
    v3 = v14 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v10 >> ((char)v1 & 63);
    v0 &= v1;
    v1 = v31 * v33;
    v2 = v24 - v27;
    v1 ^= v2;
    v0 = v1 + v0;
    *(v52) = v0;
    return 0;
}
