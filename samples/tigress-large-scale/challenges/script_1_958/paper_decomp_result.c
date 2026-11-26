extern void g_428020;

int VM_1()
{
    unsigned long v0;  // [bp-0x117f0], Other Possible Types: unsigned long long, unsigned int, char
    unsigned long long v1;  // [bp-0x117e8], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned long long v2;  // [bp-0x117e0], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x117d8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x117d0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x117c8], Other Possible Types: unsigned long
    char v6;  // [bp-0x116f8]
    unsigned long v7;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v8;  // [bp-0xa6]
    unsigned int v9;  // [bp-0xa4]
    unsigned long long v10;  // [bp-0xa0], Other Possible Types: unsigned long, unsigned int
    unsigned int v11;  // [bp-0x9c], Other Possible Types: char
    char v12;  // [bp-0x9b]
    unsigned long long v13;  // [bp-0x98], Other Possible Types: unsigned long, unsigned short
    char v14;  // [bp-0x97]
    unsigned short v15;  // [bp-0x96]
    char v16;  // [bp-0x95]
    unsigned short v17;  // [bp-0x92], Other Possible Types: char
    char v18;  // [bp-0x91]
    unsigned long v19;  // [bp-0x90], Other Possible Types: char
    char v20;  // [bp-0x8f]
    char v21;  // [bp-0x8d]
    unsigned short v22;  // [bp-0x8c]
    unsigned short v23;  // [bp-0x8a], Other Possible Types: char
    unsigned long v24;  // [bp-0x88], Other Possible Types: unsigned short, unsigned int, unsigned long long
    unsigned short v25;  // [bp-0x86]
    unsigned int v26;  // [bp-0x84], Other Possible Types: unsigned short
    char v27;  // [bp-0x83]
    unsigned short v28;  // [bp-0x82], Other Possible Types: char
    unsigned long v29;  // [bp-0x80], Other Possible Types: unsigned long long, char
    char v30;  // [bp-0x7f]
    char v31;  // [bp-0x7e]
    char v32;  // [bp-0x7d]
    unsigned long v33;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v34;  // [bp-0x77]
    char v35;  // [bp-0x76], Other Possible Types: unsigned short
    unsigned int v36;  // [bp-0x74], Other Possible Types: unsigned short
    char v37;  // [bp-0x72]
    char v38;  // [bp-0x71]
    unsigned long v39;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short
    char v40;  // [bp-0x6f]
    char v41;  // [bp-0x6e]
    unsigned short v42;  // [bp-0x6c]
    char v43;  // [bp-0x6b]
    unsigned short v44;  // [bp-0x6a]
    unsigned short v45;  // [bp-0x60]
    unsigned int v46;  // [bp-0x5c]
    unsigned short v47;  // [bp-0x56]
    unsigned short v48;  // [bp-0x52]
    char v49;  // [bp-0x4c]
    char v50;  // [bp-0x4b]
    unsigned short v51;  // [bp-0x4a]
    unsigned short v52;  // [bp-0x48]
    unsigned short v53;  // [bp-0x46]
    unsigned short v54;  // [bp-0x44]
    unsigned int v55;  // [bp-0x40]
    char v56;  // [bp-0x3c]
    char v57;  // [bp-0x3b]
    unsigned short v58;  // [bp-0x38]
    char v59;  // [bp-0x36]
    char v60;  // [bp-0x34]
    unsigned short v61;  // [bp-0x32]
    unsigned short v62;  // [bp-0x2e]
    char v63;  // [bp-0x2c]
    char v64;  // [bp-0x28]
    unsigned short v65;  // [bp-0x26]
    unsigned int v66;  // [bp-0x24]
    unsigned short v67;  // [bp-0x20]
    unsigned short v68;  // [bp-0x1e]
    unsigned long long *v70;  // rdi
    unsigned long long *v71;  // rsi

    memcpy(&v6, &g_428020, 71224);
    v0 = *(v70) >> 5;
    v7 = v0;
    v0 &= 240032325;
    v0 += *(v70);
    v10 = v0;
    v0 = 2385582696 + *(v70);
    v13 = v0;
    v0 = *(v70) * v7;
    v1 = v10 + v13;
    v0 = v1 | v0;
    v19 = v0;
    v0 += *(v70);
    v0 *= 0xbe500cb000;
    v24 = v0;
    v0 = 365421235 | *(v70);
    v0 = 16061534616930634 | v0;
    v29 = v0;
    v0 = v10 & *(v70);
    v33 = v0;
    v0 |= *(v70);
    v3 = v10 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v24 >> ((char)v3 & 63);
    v4 = v10 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v24 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v7 * v2;
    v0 *= v1;
    v39 = v0;
    v0 = v33 * v0;
    v2 = 15 & v29;
    v2 = 1 | v2;
    v1 = v24 << ((char)v2 & 63);
    v3 = 15 & v29;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v24 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 ^= v1;
    v2 = v10 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v7 << ((char)v2 & 63);
    v3 = v10 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v7 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v19 + v13;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (!v0)
    {
        v1 = v7 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v24 >> ((char)v1 & 63);
        v19 = v0;
        v0 = v33 + v13;
        v39 = v0;
        v0 = v29 + v10;
        v29 = v0;
        v0 = v24 * v24;
        v13 = v0;
        v47 = *((short *)((char *)&v39 + 6));
        v44 = *((short *)((char *)&v39 + 4));
        v42 = v47;
        v1 = 31 & v7;
        v1 *= 16;
        v0 = v1 | v33;
        v33 = v0;
        v1 = *((short *)((char *)&v13 + 6));
        v17 = 0;
        v13 = v1;
        v48 = *((short *)((char *)&v19 + 4));
        v22 = *((short *)((char *)&v19 + 6));
        v23 = v48;
        v2 = v0 >> 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v7 >> ((char)v2 & 63);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
        v1 = v0 * v39;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v24;
        v24 = v0;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | v7;
        v7 = v0;
        v1 = *((int *)((char *)&v24 + 4));
        v26 = v24;
        v24 = v1;
        v49 = *((char *)&v26 + 1);
        v27 = *((char *)&v26 + 2);
        v28 = v49;
        v1 = 31 & v33;
        v1 *= 8;
        v0 = v1 | v13;
        v13 = v0;
        v50 = *((char *)&v33 + 1);
        v34 = *((char *)&v33 + 7);
        v38 = v50;
        v50 = *((char *)&v33 + 2);
        v35 = *((char *)&v33 + 6);
        v37 = v50;
        v1 = 7 & v7;
        v1 *= 4;
        v0 = v1 | v29;
        v29 = v0;
        v1 = v33 & v10;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | *((long long *)&v24);
        v24 = v0;
        v51 = v24;
        v24 = *((short *)((char *)&v24 + 6));
        v28 = v51;
        v1 = 63 & v19;
        v1 *= 16;
        v0 = v1 | v19;
        v19 = v0;
        v52 = v33;
        v33 = *((short *)((char *)&v33 + 4));
        v36 = v52;
        v1 = 31 & v24;
        v1 *= 8;
        v0 = v1 | v39;
        v39 = v0;
        v53 = v24;
        v24 = *((short *)((char *)&v24 + 2));
        v25 = v53;
        v54 = v33;
        v33 = *((short *)((char *)&v33 + 2));
        v35 = v54;
        v1 = v7 * v7;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v13;
        v13 = v0;
        v1 = *((long long *)&v33) >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v33 = v0;
        v1 = 31 & v13;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
    }
    else
    {
        v0 = v39 + v33;
        v19 = v0;
        v1 = 31 & v39;
        v1 *= 16;
        v0 = v1 | v33;
        v33 = v0;
        v1 = *((int *)((char *)&v33 + 4));
        v36 = v33;
        v33 = v1;
        v0 = v19 - *((long long *)&v33);
        v39 = v0;
        v1 = 15 & v10;
        v1 *= 8;
        v0 = v1 | v19;
        v1 = 7 & v39;
        v1 *= 4;
        v0 = v1 | v0;
        v19 = v0;
        v0 = *((long long *)&v33) * v29;
        v24 = v0;
        v0 = v10 + v19;
        v7 = v0;
        v1 = 15 & v24;
        v1 *= 8;
        v0 = v1 | v29;
        v29 = v0;
        v1 = v7 + v10;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v7;
        v7 = v0;
        v1 = 15 & v0;
        v1 *= 4;
        v0 = v1 | v39;
        v39 = v0;
        v45 = *((short *)((char *)&v24 + 4));
        v26 = *((short *)((char *)&v24 + 2));
        v25 = v45;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | v24;
        v24 = v0;
        v46 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v9 = v46;
    }
    v0 = v29 ^ v24;
    v1 = v39 + v33;
    v1 >>= 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v29 ^ v24;
    v2 = v39 + v33;
    v2 >>= 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v10 + v7;
    v3 = v19 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v13 << ((char)v3 & 63);
    v4 = v19 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v13 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v2 = v10 + v7;
    v4 = v19 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v13 << ((char)v4 & 63);
    v5 = v19 >> 2;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v13 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 == v0;
    if (!v0)
    {
        v1 = 31 & v7;
        v1 *= 8;
        v0 = v1 | v24;
        v24 = v0;
        v62 = *((short *)((char *)&v24 + 2));
        v25 = *((short *)((char *)&v24 + 4));
        v26 = v62;
    }
    else
    {
        v2 = v24 >> 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v24 << ((char)v2 & 63);
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v7;
        v1 = 31 & v24;
        v1 *= 16;
        v0 = v1 | v0;
        v7 = v0;
        v1 = 63 & v29;
        v1 *= 16;
        v0 = v1 | v39;
        v39 = v0;
        v55 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v26 = v55;
        v1 = v26;
        v26 = v24;
        v24 = v1;
        v1 = 15 & v29;
        v1 *= 8;
        v0 = v1 | v10;
        v10 = v0;
        v56 = *((char *)&v19 + 3);
        v21 = *((char *)&v19 + 6);
        v23 = v56;
        v1 = v19 * v29;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | *((long long *)&v24);
        v24 = v0;
        v57 = *((char *)&v10 + 5);
        v12 = *((char *)&v10 + 4);
        v11 = v57;
        v1 = v10 ^ v24;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v7;
        v7 = v0;
        v1 = v24 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v29 >> ((char)v1 & 63);
        v2 = v24 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v29 << ((char)v2 & 63);
        v0 = v1 | v0;
        v24 = v0;
        v1 = 15 & v24;
        v1 *= 8;
        v0 = v1 | v7;
        v7 = v0;
        v1 = 15 & v13;
        v1 *= 8;
        v0 = v1 | v33;
        v33 = v0;
        v58 = *((short *)((char *)&v39 + 4));
        v42 = *((short *)((char *)&v39 + 6));
        v44 = v58;
        v0 |= v29;
        v13 = v0;
        v1 = v39 | v0;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v29;
        v29 = v0;
        v59 = *((char *)&v39 + 2);
        v41 = *((char *)&v39 + 1);
        v40 = v59;
        v0 += v39;
        v19 = v0;
        v1 = v33 + v24;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v13;
        v13 = v0;
        v1 = v39 & v29;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v7;
        v7 = v0;
        v1 = v7 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v7 >> ((char)v1 & 63);
        v2 = v7 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v7 << ((char)v2 & 63);
        v0 = v1 | v0;
        v29 = v0;
        v60 = *((char *)&v42 + 1);
        v43 = v59;
        v40 = v60;
        v61 = *((short *)((char *)&v24 + 4));
        v26 = *((short *)((char *)&v24 + 2));
        v25 = v24;
        v24 = v61;
        v1 = 31 & v7;
        v1 *= 8;
        v0 = v1 | v39;
        v39 = v0;
        v0 = *((char *)&v29 + 1);
        v30 = v29;
        v29 = v0;
    }
    v0 = v33 * v39;
    v1 = v29 + v24;
    v0 ^= v1;
    v1 = v10 + v7;
    v2 = v19 & v13;
    v1 = v2 | v1;
    v0 = v1 <= v0;
    if (v0)
    {
        v0 = v33 * v10;
        v10 = v0;
        v63 = *((char *)&v29 + 2);
        v31 = *((char *)&v29 + 1);
        v30 = v63;
        v32 = *((char *)&v29 + 7);
        v20 = *((char *)&v19 + 6);
    }
    else
    {
        v1 = 31 & v19;
        v1 *= 16;
        v0 = v1 | v10;
        v10 = v0;
        v1 = *((short *)((char *)&v13 + 6));
        v17 = v13;
        v13 = *((short *)((char *)&v13 + 2));
        v15 = v1;
        v64 = v17;
        v17 = *((char *)&v17 + 1);
        v18 = v64;
        v64 = *((char *)&v15 + 1);
        v16 = *((char *)&v13 + 1);
        v14 = v64;
        v0 = v10 | v19;
        v29 = v0;
        v65 = v7;
        v7 = *((short *)((char *)&v7 + 2));
        v8 = v65;
        v1 = 31 & v19;
        v1 *= 8;
        v0 = v1 | v7;
        v7 = v0;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | v29;
        v29 = v0;
        v1 = v7 >> 3;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v39 << ((char)v1 & 63);
        v39 = v0;
        v1 = v33 + v10;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v33;
        v33 = v0;
        v2 = v39 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v10 << ((char)v2 & 63);
        v3 = v39 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v10 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
        v66 = v10;
        v10 = *((int *)((char *)&v10 + 4));
        v11 = v66;
        v1 = v11;
        v11 = v10;
        v10 = v1;
        v67 = v39;
        v39 = *((short *)((char *)&v39 + 6));
        v44 = *((short *)((char *)&v39 + 4));
        v42 = v67;
        v0 = v7 + v19;
        v19 = v0;
        v1 = v39 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v7 >> ((char)v1 & 63);
        v24 = v0;
        v1 = 31 & v33;
        v1 *= 16;
        v0 = v1 | v29;
        v29 = v0;
        v1 = v13 >> 3;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v19 >> ((char)v1 & 63);
        v13 = v0;
        v1 = 31 & *((long long *)&v10);
        v1 *= 8;
        v0 = v1 | v33;
        v33 = v0;
        v68 = *((short *)((char *)&v24 + 6));
        v28 = *((short *)((char *)&v24 + 2));
        v25 = v24;
        v24 = v68;
        v1 = v39 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v29 << ((char)v1 & 63);
        v2 = v39 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v29 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v10 = v0;
        v1 = 15 & v29;
        v1 *= 8;
        v0 = v1 | v19;
        v19 = v0;
        v1 = v24 * v33;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
        v1 = 15 & v13;
        v1 *= 8;
        v0 = v1 | v29;
        v29 = v0;
        v19 = *((char *)&v19 + 7);
        v1 = v33 * v0;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v13;
        v13 = v0;
    }
    v0 = v19 | v13;
    v1 = v10 | v7;
    v0 = v1 - v0;
    v1 = v39 + v33;
    v2 = v29 & v24;
    v1 += v2;
    v1 >>= 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v19 | v13;
    v2 = v10 | v7;
    v1 = v2 - v1;
    v2 = v39 + v33;
    v3 = v29 & v24;
    v2 += v3;
    v2 >>= 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    *(v71) = v0;
    return 0;
}
