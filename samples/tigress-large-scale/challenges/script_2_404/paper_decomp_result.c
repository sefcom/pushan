int VM_1()
{
    unsigned long v0;  // [bp-0x2d0], Other Possible Types: unsigned long long, unsigned int
    unsigned long long v1;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x2c0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x2b8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x2b0]
    unsigned long long v5;  // [bp-0x2a8], Other Possible Types: unsigned long
    unsigned long v6;  // [bp-0xc8], Other Possible Types: unsigned long long, unsigned int, char
    unsigned int v7;  // [bp-0xc4]
    unsigned long v8;  // [bp-0xc0], Other Possible Types: unsigned int, unsigned short
    unsigned int v9;  // [bp-0xbc]
    unsigned long v10;  // [bp-0xb8], Other Possible Types: unsigned long long, char, unsigned int
    char v11;  // [bp-0xb7]
    char v12;  // [bp-0xb6]
    unsigned int v13;  // [bp-0xb4], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0xb2]
    char v15;  // [bp-0xb1]
    unsigned long long v16;  // [bp-0xb0], Other Possible Types: unsigned long, unsigned short
    char v17;  // [bp-0xad]
    char v18;  // [bp-0xab]
    unsigned short v19;  // [bp-0xaa]
    unsigned long long v20;  // [bp-0xa8], Other Possible Types: unsigned short, unsigned int
    unsigned short v21;  // [bp-0xa6]
    unsigned int v22;  // [bp-0xa4], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0xa2]
    unsigned long long v24;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned short
    unsigned short v25;  // [bp-0x9e]
    unsigned short v26;  // [bp-0x9c]
    unsigned short v27;  // [bp-0x9a]
    unsigned long v28;  // [bp-0x98], Other Possible Types: unsigned int
    char v29;  // [bp-0x97]
    char v30;  // [bp-0x96], Other Possible Types: unsigned short
    unsigned int v31;  // [bp-0x94], Other Possible Types: unsigned short
    unsigned short v32;  // [bp-0x92]
    unsigned long v33;  // [bp-0x90]
    char v34;  // [bp-0x8f]
    unsigned short v35;  // [bp-0x8c]
    char v36;  // [bp-0x8b]
    unsigned short v37;  // [bp-0x8a]
    unsigned short v38;  // [bp-0x88]
    unsigned int v39;  // [bp-0x84]
    unsigned int v40;  // [bp-0x7e]
    char v41;  // [bp-0x7a]
    unsigned short v42;  // [bp-0x78]
    char v43;  // [bp-0x6e]
    unsigned int v44;  // [bp-0x68]
    unsigned int v45;  // [bp-0x60]
    unsigned short v46;  // [bp-0x5c]
    char v47;  // [bp-0x58]
    unsigned short v48;  // [bp-0x48]
    unsigned short v49;  // [bp-0x46]
    char v50;  // [bp-0x44]
    unsigned long long *v52;  // rdi
    unsigned long long *v53;  // rsi

    v6 = 4612924336 | *(v52);
    v8 = 529131097 ^ *(v52);
    v10 = (4612924336 | *(v52)) * (597735607 | 529131097 ^ *(v52)) + (57925577 | *(v52));
    v16 = *(v52) >> ((char)(64 - (1 | 15 & (4612924336 | *(v52)) * (597735607 | 529131097 ^ *(v52)) + (57925577 | *(v52)))) & 63) | *(v52) << ((char)(1 | 15 & (4612924336 | *(v52)) * (597735607 | 529131097 ^ *(v52)) + (57925577 | *(v52))) & 63);
    v20 = *(v52) - ((4612924336 | *(v52)) * (597735607 | 529131097 ^ *(v52)) + (57925577 | *(v52)));
    v24 = (529131097 ^ *(v52)) - (*(v52) >> ((char)(64 - (1 | 15 & (4612924336 | *(v52)) * (597735607 | 529131097 ^ *(v52)) + (57925577 | *(v52)))) & 63) | *(v52) << ((char)(1 | 15 & (4612924336 | *(v52)) * (597735607 | 529131097 ^ *(v52)) + (57925577 | *(v52))) & 63)) ^ (*(v52) >> 61 | *(v52) * 8);
    v28 = ...;
    v33 = *(v52) * 1713231015;
    v0 = ...;
    if (v0)
    {
        v0 = v10 - v33;
        v16 = v0;
        v38 = *((short *)((char *)&v33 + 4));
        v35 = *((short *)((char *)&v33 + 6));
        v37 = v38;
        v1 = 31 & v28;
        v0 = v1 * 16;
        v0 |= v24;
        v24 = v0;
        v5 = v24 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v28 << ((char)v2 & 63);
        v5 = v24 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v28 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v24;
        v24 = v0;
        v1 = 31 & v16;
        v0 = v1 * 8;
        v0 |= v10;
        v10 = v0;
        v0 = v28 + v0;
        v28 = v0;
        v39 = v6;
        v6 = *((int *)((char *)&v6 + 4));
        v7 = v39;
        v0 = v16 * *((long long *)&v6);
        v16 = v0;
        v3 = v33 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v33 << ((char)v0 & 63);
        v3 = v33 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v33 >> ((char)v1 & 63);
        v0 |= v1;
        v33 = v0;
        v2 = v24 + v0;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
    }
    v0 = v10 - v16;
    v1 = v8 + v6;
    v0 = v1 * v0;
    v1 = v33 ^ v28;
    v5 = v24 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v20 << ((char)v2 & 63);
    v5 = v24 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v20 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = 31 & v24;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v40 = v28;
        v28 = *((int *)((char *)&v28 + 4));
        v31 = v40;
        v5 = v33 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v20 << ((char)v2 & 63);
        v5 = v33 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v20 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v24;
        v24 = v0;
        v41 = *((char *)&v33 + 1);
        v34 = *((char *)&v33 + 5);
        v36 = v41;
        v0 = v33 * v33;
        v8 = v0;
        v42 = v20;
        v20 = *((short *)((char *)&v20 + 6));
        v23 = v42;
        v2 = 15 & v24;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v8 << ((char)v0 & 63);
        v2 = 15 & v24;
        v1 = 1 | v2;
        v1 = v8 >> ((char)v1 & 63);
        v0 |= v1;
        v8 = v0;
        v1 = *((short *)((char *)&v20 + 4));
        v22 = v20;
        v20 = v1;
        v0 = v24 - v16;
        v33 = v0;
        v43 = *((char *)&v28 + 1);
        v29 = *((char *)&v28 + 2);
        v30 = v43;
        v0 = v8 & *((long long *)&v28);
        v10 = v0;
        v2 = v6 * v6;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v8 = *((short *)((char *)&v8 + 4));
        v0 = v6 + v20;
        v20 = v0;
        v3 = v6 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v24 << ((char)v0 & 63);
        v3 = v6 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v24 >> ((char)v1 & 63);
        v0 |= v1;
        v28 = v0;
        v44 = *((int *)((char *)&v6 + 4));
        v7 = v6;
        v6 = v44;
    }
    v0 = v20 - v24;
    v4 = v33 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v28 << ((char)v1 & 63);
    v4 = v33 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v28 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 ^ v0;
    v5 = v10 - v16;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v8 ^ v6;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v10 - v16;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v8 ^ v6;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = *((int *)((char *)&v20 + 4));
        v22 = v20;
        v20 = v0;
        v0 = v28 - *((long long *)&v20);
        v8 = v0;
        v1 = 31 & v33;
        v0 = v1 * 8;
        v0 |= v6;
        v6 = v0;
        v45 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v9 = v45;
        v1 = 31 & v33;
        v0 = v1 * 16;
        v0 |= *((long long *)&v20);
        v20 = v0;
        v46 = *((short *)((char *)&v10 + 4));
        v13 = *((short *)((char *)&v10 + 6));
        v14 = v46;
        v1 = 31 & v6;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v0 = *((long long *)&v8) | v0;
        v33 = v0;
        v1 = 31 & v10;
        v0 = v1 * 8;
        v0 |= v24;
        v24 = v0;
        v2 = v33 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v10 << ((char)v0 & 63);
        v28 = v0;
        v1 = *((short *)((char *)&v20 + 2));
        v21 = v20;
        v20 = v1;
        v47 = *((char *)&v14 + 1);
        v15 = *((char *)&v10 + 2);
        v12 = v47;
        v1 = 31 & v0;
        v0 = v1 * 16;
        v0 |= v20;
        v20 = v0;
        v2 = v6 | v16;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v10;
        v10 = v0;
        v0 = v16 ^ v20;
        v16 = v0;
        v2 = v28 + v28;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v10;
        v10 = v0;
        v0 = *((int *)((char *)&v28 + 4));
        v31 = v28;
        v28 = v0;
        v1 = 31 & v10;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
    }
    else
    {
        v0 = v16 - v24;
        v16 = v0;
        v1 = *((short *)((char *)&v24 + 2));
        v25 = v24;
        v24 = *((short *)((char *)&v24 + 6));
        v27 = v1;
        v2 = v0 + v20;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v0 = v8 + v24;
        v33 = v0;
        v0 = v20 + v0;
        v10 = v0;
        v2 = v0 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v10 >> ((char)v0 & 63);
        v8 = v0;
        v1 = 31 & v24;
        v0 = v1 * 16;
        v0 |= v6;
        v2 = v33 + v0;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v24;
        v24 = v0;
        v3 = v16 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v16 >> ((char)v0 & 63);
        v3 = v16 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v16 << ((char)v1 & 63);
        v0 |= v1;
        v6 = v0;
        v0 += v16;
        v28 = v0;
        v1 = 31 & v0;
        v0 = v1 * 16;
        v0 |= v8;
        v8 = v0;
        v1 = 7 & v20;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v2 = v6 * v6;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v28;
        v28 = v0;
        v6 = *((char *)&v6 + 3);
    }
    v0 = v16 + v10;
    v1 = v6 * v8;
    v0 |= v1;
    v5 = v33 & v28;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v24 + v20;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v33 & v28;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v24 + v20;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = 7 & v33;
        v2 = 1 | v3;
        v2 = v16 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v10;
        v10 = v0;
        v48 = *((short *)((char *)&v28 + 4));
        v31 = *((short *)((char *)&v28 + 6));
        v32 = *((short *)((char *)&v28 + 2));
        v30 = v48;
        v1 = 15 & v0;
        v0 = v1 * 8;
        v0 |= v28;
        v28 = v0;
        v0 = v10 * v16;
        v24 = v0;
        v2 = v0 + v6;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v49 = *((short *)((char *)&v24 + 4));
        v26 = *((short *)((char *)&v24 + 2));
        v25 = v49;
        v4 = v24 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v8 << ((char)v2 & 63);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v16;
        v16 = v0;
        v3 = v0 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v8 >> ((char)v0 & 63);
        v3 = v16 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v8 << ((char)v1 & 63);
        v0 |= v1;
        v33 = v0;
        v5 = v20 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v8 << ((char)v2 & 63);
        v5 = v20 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v8 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v1 = 7 & v6;
        v0 = 1 | v1;
        v0 = v8 >> ((char)v0 & 63);
        v6 = v0;
        v0 |= v10;
        v8 = v0;
        v50 = *((char *)&v16 + 3);
        v17 = *((char *)&v16 + 5);
        v18 = v50;
        v0 = v16 + v0;
        v16 = v0;
        v1 = *((short *)((char *)&v16 + 6));
        v19 = v16;
        v16 = v1;
        v0 = *((int *)((char *)&v10 + 4));
        v13 = v10;
        v10 = v0;
        v1 = 15 & v33;
        v0 = v1 * 4;
        v0 |= v16;
        v16 = v0;
        v5 = v24 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = *((long long *)&v10) >> ((char)v2 & 63);
        v5 = v24 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = *((long long *)&v10) << ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v6;
        v6 = v0;
        v1 = 7 & v33;
        v0 = v1 * 4;
        v0 |= v6;
        v6 = v0;
        v2 = v0 * v28;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v6;
        v6 = v0;
        v1 = 15 & v16;
        v0 = v1 * 8;
        v0 |= *((long long *)&v10);
        v10 = v0;
        v2 = v33 + v0;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v10;
        v10 = v0;
        v2 = v28 - v24;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v6;
        v6 = v0;
        v11 = *((char *)&v10 + 6);
        v10 = *((char *)&v10 + 7);
    }
    v2 = 15 & v16;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v10 << ((char)v0 & 63);
    v2 = 15 & v16;
    v1 = 1 | v2;
    v1 = v10 >> ((char)v1 & 63);
    v0 |= v1;
    v3 = v8 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v6 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v24 & v20;
    v2 = v28 - v33;
    v1 -= v2;
    v0 = v1 + v0;
    *(v53) = v0;
    return 0;
}
