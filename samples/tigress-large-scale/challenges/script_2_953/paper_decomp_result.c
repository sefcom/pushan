int VM_1()
{
    unsigned long long *v0;  // [bp-0x2c0], Other Possible Types: unsigned short, unsigned int, unsigned long long, unsigned long
    unsigned long long v1;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned long long *, unsigned int
    unsigned long long v2;  // [bp-0x2b0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x290], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x288]
    unsigned long v8;  // [bp-0xb8], Other Possible Types: unsigned long long, unsigned int, unsigned short, char
    unsigned int v9;  // [bp-0xb4], Other Possible Types: unsigned short
    char v10;  // [bp-0xb3]
    unsigned short v11;  // [bp-0xb2]
    unsigned long long v12;  // [bp-0xb0], Other Possible Types: unsigned short
    char v13;  // [bp-0xae]
    char v14;  // [bp-0xad]
    unsigned short v15;  // [bp-0xac]
    unsigned long long v16;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned short
    unsigned short v17;  // [bp-0xa6]
    unsigned short v18;  // [bp-0xa2]
    unsigned long long v19;  // [bp-0xa0], Other Possible Types: unsigned long
    char v20;  // [bp-0x9e]
    char v21;  // [bp-0x9c]
    unsigned long long v22;  // [bp-0x98], Other Possible Types: unsigned long, unsigned short
    unsigned short v23;  // [bp-0x96], Other Possible Types: char
    char v24;  // [bp-0x94], Other Possible Types: unsigned short
    char v25;  // [bp-0x93]
    char v26;  // [bp-0x92], Other Possible Types: unsigned short
    unsigned long v27;  // [bp-0x90], Other Possible Types: unsigned short, unsigned long long, char
    char v28;  // [bp-0x8f]
    char v29;  // [bp-0x8e], Other Possible Types: unsigned short
    char v30;  // [bp-0x8b]
    char v31;  // [bp-0x8a]
    char v32;  // [bp-0x89]
    unsigned long v33;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    unsigned short v34;  // [bp-0x86]
    unsigned short v35;  // [bp-0x84]
    unsigned short v36;  // [bp-0x82]
    unsigned long long v37;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    unsigned short v38;  // [bp-0x7e]
    unsigned short v39;  // [bp-0x7c], Other Possible Types: unsigned int
    unsigned short v40;  // [bp-0x7a]
    unsigned long long v41;  // [bp-0x78]
    unsigned short v42;  // [bp-0x70]
    unsigned short v43;  // [bp-0x6c]
    unsigned short v44;  // [bp-0x60]
    unsigned int v45;  // [bp-0x5a]
    unsigned short v46;  // [bp-0x56]
    unsigned short v47;  // [bp-0x54]
    unsigned int v48;  // [bp-0x50]
    char v49;  // [bp-0x4c]
    unsigned short v50;  // [bp-0x48]
    char v51;  // [bp-0x46]
    unsigned short v52;  // [bp-0x42]
    char v53;  // [bp-0x3e]
    char v54;  // [bp-0x3d]
    unsigned short v55;  // [bp-0x3c]
    char v56;  // [bp-0x34]
    unsigned short v57;  // [bp-0x32]
    unsigned short v58;  // [bp-0x30]
    char v59;  // [bp-0x2e]
    unsigned long long *v61;  // rdi
    char v62;  // cl
    unsigned long long *v63;  // rsi

    v8 = (*(v61) - 309243725) * 1071366139;
    v12 = (*(v61) - 309243725) * 1071366139 + *(v61);
    v16 = *(v61) * 0x200000000000000 | *(v61) >> 7;
    v19 = *(v61) * 737718085;
    v62 = 1 | 7 & (993753201 << ((char)(1 | 7 & (*(v61) * 0x200000000000000 | *(v61) >> 7) >> 1) & 63)) + 674428584;
    v22 = *(v61) * 325726116 << (v62 & 63);
    v27 = *(v61) * 362590318;
    v33 = (*(v61) * 325726116 << (v62 & 63)) - (*(v61) - 309243725) * 1071366139 | 650181832 + *(v61);
    v37 = ...;
    v41 = 1;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = -1 + v41;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v2 >>= 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v4 = -1 + v41;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v6 = -1 + v41;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v42 = v16;
        v16 = *((short *)((char *)&v16 + 6));
        v18 = v42;
        v2 = -1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = -1 + v41;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = 1 + v41;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 >>= (char)v3 & 63;
        v5 = -1 + v41;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v7 = 1 + v41;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v8;
        v5 = *(v5);
        v5 >>= 4;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 <<= (char)v4 & 63;
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v41 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v4 = v41 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 >>= (char)v3 & 63;
        v4 = v41 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v6 = v41 * 8;
        v5 = (int)v6 + (char *)&v8;
        v5 = *(v5);
        v5 >>= 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 <<= (char)v4 & 63;
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = v41 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v41 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v2 -= v22;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v43 = *((short *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v43;
        v2 = -1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = 15 & v19;
        v2 = 1 | v2;
        v1 = v19 >> ((char)v2 & 63);
        v4 = 15 & v19;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v19 << ((char)v3 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v41;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = v41 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = (char *)v2 + v33;
        *(v0) = v1;
        v4 = -1 + v41;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = -1 + v41;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 <<= (char)v3 & 63;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v8;
        v8 = v1;
        v1 = 1 + v41;
        v41 = v1;
    }
    v1 = v12 - v8;
    v22 = v1;
    v2 = 63 & v37;
    v2 *= 16;
    v1 = v2 | v37;
    v37 = v1;
    v0 = *((short *)((char *)&v22 + 2));
    v23 = v22;
    v22 = v0;
    v1 = v27 + v27;
    v2 = v33 ^ v37;
    v2 = 31 & v2;
    v2 *= 16;
    v1 = v2 | v1;
    v19 = v1;
    v1 = v16 & v1;
    v8 = v1;
    v0 = v12 ^ v1;
    v2 = v19 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v16 >> ((char)v2 & 63);
    v4 = v19 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v16 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 -= v1;
    v1 = v37 + v33;
    v2 = v27 + v22;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = 7 & v33;
        v2 *= 4;
        v1 = v2 | v22;
        v22 = v1;
        v2 = v19 - v1;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v12;
        v2 = 31 & v37;
        v2 *= 8;
        v1 = v2 | v1;
        v12 = v1;
        v2 = 63 & v19;
        v2 *= 16;
        v1 = v2 | v8;
        v8 = v1;
    }
    else
    {
        v2 = v33 + v16;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v16;
        v16 = v1;
        v2 = 63 & v16;
        v2 *= 16;
        v1 = v2 | v8;
        v8 = v1;
        v3 = v12 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v16 << ((char)v3 & 63);
        v5 = v12 >> 3;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v16 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v27;
        v27 = v1;
        v44 = *((short *)((char *)&v37 + 4));
        v27 = *((char *)&v27 + 6);
        v1 = v12 & v37;
        v19 = v1;
        v2 = v1 * v16;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v16;
        v16 = v1;
        v1 = v8 ^ v37;
        v33 = v1;
        v2 = v16 + v16;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v16;
        v16 = v1;
        v2 = 31 & v8;
        v2 *= 8;
        v1 = v2 | v8;
        v8 = v1;
        v45 = *((int *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v45;
        v39 = *((short *)((char *)&v37 + 2));
        v38 = v44;
        v46 = *((short *)((char *)&v37 + 6));
        v40 = v39;
        v39 = v46;
        v1 = v12 * *((long long *)&v8);
        v22 = v1;
        v47 = v9;
        v9 = *((short *)((char *)&v9 + 2));
        v11 = v47;
        v48 = *((int *)&v9);
        v9 = v45;
        v8 = v48;
    }
    v0 = v37 | v33;
    v2 = 15 & v27;
    v2 = 1 | v2;
    v1 = v22 >> ((char)v2 & 63);
    v4 = 15 & v27;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v22 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 * v0;
    v1 = v16 * v19;
    v2 = v8 - v12;
    v1 = v2 * v1;
    v0 = v1 == v0;
    if (v0)
    {
        v49 = *((char *)&v12 + 2);
        v13 = *((char *)&v12 + 3);
        v14 = v49;
        v0 = *((short *)((char *)&v27 + 2));
        v29 = v27;
        v27 = v0;
        v2 = 7 & v33;
        v2 *= 4;
        v1 = v2 | v27;
        v50 = v16;
        v16 = *((short *)((char *)&v16 + 6));
        v18 = v50;
        v2 = v37 | v16;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        v2 = v37 + v8;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        v27 = v1;
        v51 = *((char *)&v27 + 6);
        v31 = *((char *)&v27 + 7);
        v32 = v51;
        v2 = v37 + v16;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v19;
        v19 = v1;
        v2 = v16 + v12;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v33;
        v33 = v1;
        v2 = 15 & v27;
        v2 = 1 | v2;
        v1 = v27 << ((char)v2 & 63);
        v4 = 15 & v27;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v27 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v22 = v1;
        v1 = v33 - v27;
        v27 = v1;
        v52 = v12;
        v12 = *((short *)((char *)&v12 + 4));
        v15 = v52;
        v2 = v8 + v22;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v12;
        v0 = *((short *)((char *)&v33 + 2));
        v34 = v33;
        v33 = v0;
        v2 = v33 | v19;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        v12 = v1;
        v53 = *((char *)&v27 + 7);
        v32 = *((char *)&v27 + 2);
        v29 = v53;
        v53 = *((char *)&v27 + 1);
        v28 = *((char *)&v27 + 5);
        v30 = v53;
        v2 = v22 & v8;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v37;
        v37 = v1;
        v2 = 15 & v33;
        v2 *= 4;
        v1 = v2 | v16;
        v16 = v1;
        v3 = v37 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v27 << ((char)v3 & 63);
        v5 = v37 >> 3;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v27 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v1 = v22 * v33;
        v37 = v1;
    }
    else
    {
        v2 = 7 & v8;
        v2 *= 4;
        v1 = v2 | v37;
        v2 = v27 * v22;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        v37 = v1;
        v2 = 7 & v1;
        v2 *= 4;
        v1 = v2 | v16;
        v16 = v1;
        v2 = 15 & v37;
        v2 *= 8;
        v1 = v2 | v27;
        v27 = v1;
        v2 = v37 - v22;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v54 = *((char *)&v8 + 5);
        v10 = v8;
        v8 = v54;
        v55 = *((short *)((char *)&v22 + 2));
        v23 = *((short *)((char *)&v22 + 6));
        v26 = *((short *)((char *)&v22 + 4));
        v24 = v55;
        v1 = v22 | v16;
        v12 = v1;
        v1 = *((int *)((char *)&v37 + 4));
        v39 = v37;
        v37 = v1;
        v56 = *((char *)&v19 + 2);
        v20 = *((char *)&v19 + 4);
        v21 = v56;
        v2 = 31 & v19;
        v2 *= 16;
        v1 = v2 | v8;
        v8 = v1;
        v1 = *((long long *)&v37) | v12;
        v22 = v1;
        v2 = 63 & v19;
        v2 *= 16;
        v1 = v2 | *((long long *)&v37);
        v37 = v1;
        v57 = *((short *)((char *)&v33 + 2));
        v34 = *((short *)((char *)&v33 + 4));
        v35 = v57;
        v57 = *((short *)((char *)&v33 + 6));
        v36 = v34;
        v34 = v57;
    }
    v0 = *((short *)((char *)&v16 + 6));
    v18 = v16;
    v16 = v0;
    v58 = *((short *)((char *)&v16 + 2));
    v17 = v18;
    v18 = v58;
    v59 = *((char *)&v22 + 4);
    v24 = *((char *)&v22 + 5);
    v25 = v59;
    v59 = *((char *)&v22 + 6);
    v26 = *((char *)&v22 + 2);
    v23 = v59;
    v2 = v12 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v8 >> ((char)v2 & 63);
    v3 = v19 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v16 << ((char)v3 & 63);
    v1 = v2 + v1;
    v3 = v27 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v22 << ((char)v3 & 63);
    v5 = v27 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v22 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v3 = v37 ^ v33;
    v2 = v3 | v2;
    v1 = v2 + v1;
    *(v63) = v1;
    return 0;
}
