int VM_1()
{
    int tmp_427;  // tmp #427
    unsigned long v0;  // [bp-0x2d0], Other Possible Types: unsigned long long *, char, unsigned int, unsigned short *, unsigned int *
    unsigned long long v1;  // [bp-0x2c8], Other Possible Types: unsigned long, unsigned int, unsigned int *, unsigned long long *, unsigned short, unsigned short *
    unsigned long v2;  // [bp-0x2c0], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long long v3;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x2b0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x2a0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x290]
    unsigned long v9;  // [bp-0xc8], Other Possible Types: char, unsigned int
    char v10;  // [bp-0xc7]
    char v11;  // [bp-0xc6]
    unsigned int v12;  // [bp-0xc4]
    char v13;  // [bp-0xc3]
    char v14;  // [bp-0xc2]
    char v15;  // [bp-0xc1]
    unsigned long v16;  // [bp-0xc0], Other Possible Types: unsigned int
    unsigned int v17;  // [bp-0xbc]
    unsigned long v18;  // [bp-0xb8], Other Possible Types: char, unsigned int, unsigned long long
    unsigned short v19;  // [bp-0xb6]
    char v20;  // [bp-0xb4], Other Possible Types: unsigned int
    char v21;  // [bp-0xb2], Other Possible Types: unsigned short
    char v22;  // [bp-0xb1]
    unsigned long v23;  // [bp-0xb0], Other Possible Types: unsigned short, char
    char v24;  // [bp-0xaf]
    unsigned short v25;  // [bp-0xae]
    unsigned short v26;  // [bp-0xac]
    unsigned long long v27;  // [bp-0xa8], Other Possible Types: char, unsigned long, unsigned int
    unsigned int v28;  // [bp-0xa4]
    char v29;  // [bp-0xa3]
    unsigned long v30;  // [bp-0xa0]
    unsigned long v31;  // [bp-0x98], Other Possible Types: char
    char v32;  // [bp-0x97]
    unsigned short v33;  // [bp-0x96]
    char v34;  // [bp-0x95]
    char v35;  // [bp-0x92], Other Possible Types: unsigned short
    char v36;  // [bp-0x91]
    unsigned long v37;  // [bp-0x90], Other Possible Types: unsigned long long
    char v38;  // [bp-0x8b]
    char v39;  // [bp-0x8a]
    unsigned long long v40;  // [bp-0x88]
    char v41;  // [bp-0x80]
    unsigned int v42;  // [bp-0x7e]
    unsigned short v43;  // [bp-0x6c]
    char v44;  // [bp-0x6a]
    char v45;  // [bp-0x5a]
    char v46;  // [bp-0x57]
    char v47;  // [bp-0x50]
    char v48;  // [bp-0x4f]
    unsigned int v49;  // [bp-0x42]
    char v50;  // [bp-0x3e]
    unsigned short v51;  // [bp-0x3c]
    unsigned int v52;  // [bp-0x38]
    unsigned short v53;  // [bp-0x32]
    unsigned short v54;  // [bp-0x30]
    unsigned short v55;  // [bp-0x2e]
    unsigned long long *v57;  // rdi
    unsigned long long v58;  // rcx
    char v59;  // cl
    unsigned long long *v60;  // rsi

    v9 = *(v57) * 814796174;
    v58 = 1 | 7 & *(v57) * 814796174;
    v16 = *(v57) >> ((char)v58 & 63);
    tmp_427 = *(v57) * 814796174 + (*(v57) >> ((char)v58 & 63)) | *(v57);
    v18 = *(v57) * 814796174 + (*(v57) >> ((char)v58 & 63)) | *(v57);
    v59 = 1 | 7 & *(v57) >> ((char)v58 & 63);
    v23 = *(v57) >> (v59 & 63);
    v27 = *(v57) - (*(v57) >> (v59 & 63)) * tmp_427;
    v30 = *(v57) * (*(v57) >> (v59 & 63)) * 128;
    v31 = 14098518633483444128 | *(v57) * (*(v57) >> (v59 & 63)) * 128 ^ *(v57);
    v37 = (*(v57) >> ((char)(1 | 7 & *(v57) * 814796174) & 63)) - 438362285423782195;
    v40 = 1;
    while (true)
    {
        v0 = v40 < 7;
        if (!v0)
            break;
        v41 = *((char *)&v31 + 6);
        v35 = *((char *)&v31 + 3);
        v34 = v41;
        v0 = *((char *)&v31 + 7);
        v31 = v0;
        v36 = v0;
        v2 = v40 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v4 = -1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 + v1;
        v16 = v1;
        v4 = -1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v2 = (char *)v2 + -1 * v23;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v37;
        v37 = v1;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        v42 = v1;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v2 = v40 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v40 * 8;
        v0 = v1 + (char *)&v9;
        *(v0) = v42;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = v40 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v4 = 1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        v43 = v1;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v2 = v40 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v40 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 1;
        *(v0) = v43;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = 1 + v40;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v7 = 1 + v40;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v4 = 1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v7 = 1 + v40;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v4 = -1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v5 = 15 & v23;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v5 = -1 + v40;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v5 = 15 & v23;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 8;
        v4 = 1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v40 * 8;
        v0 = v1 + (char *)&v9;
        v4 = -1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v3 = v40 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = v40 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v4 = 1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v40;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v4 = -1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v4 = v40 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 + v2;
        v1 = 15 & v2;
        v1 *= 4;
        v4 = -1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v40;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = v40 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v4 = 1 + v40;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v40 * 8;
        v0 = v1 + (char *)&v9;
        v5 = -1 + v40;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = (char *)v3 + v37;
        v1 = 15 & v2;
        v1 *= 8;
        v3 = v40 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v40;
        v40 = v1;
    }
    v0 = v16 | v9;
    v3 = v18 * v23;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v1 = v27 - v30;
    v7 = v37 >> 1;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 = v31 >> ((char)v5 & 63);
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v0 <= v1;
    if (!v0)
    {
        v1 = v23 & v9;
        v23 = v1;
        v2 = v31 | v27;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v30;
        v30 = v1;
        v1 = 7 & v27;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v5 = v30 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v30 >> ((char)v2 & 63);
        v5 = v30 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v30 << ((char)v3 & 63);
        v1 |= v2;
        v9 = v1;
        v1 = v27 + v27;
        v27 = v1;
        v1 = v23 & v9;
        v37 = v1;
        v1 = v23 * v16;
    }
    else
    {
        v6 = v9 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v9 >> ((char)v3 & 63);
        v6 = v9 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v9 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v18;
        v18 = v1;
        v44 = *((char *)&v9 + 7);
        v15 = *((char *)&v9 + 6);
        v14 = v44;
        v44 = v9;
        v9 = v15;
        v15 = v44;
        v1 = *((int *)((char *)&v18 + 4));
        v20 = v18;
        v18 = v1;
        v1 = 63 & v37;
        v1 *= 16;
        v1 |= v37;
        v37 = v1;
        v2 = v23 + *((long long *)&v18);
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v9;
        v9 = v1;
        v5 = v37 >> 3;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = *((long long *)&v18) >> ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v27;
        v27 = v1;
        v1 = v37 * v16;
        v37 = v1;
        v45 = *((char *)&v31 + 3);
        v34 = *((char *)&v31 + 1);
        v32 = v45;
        v1 = v27 - v9;
        v16 = v1;
        v0 = *((char *)&v27 + 5);
        v29 = v27;
        v27 = v0;
        v1 = 15 & v9;
        v1 *= 8;
        v1 |= v27;
        v27 = v1;
        v2 = v37 - v16;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v27;
        v27 = v1;
        v46 = v23;
        v23 = *((char *)&v23 + 1);
        v24 = v46;
        v1 = v31 | v37;
        v18 = v1;
        v1 = 63 & v37;
        v1 *= 16;
        v1 |= v31;
        v31 = v1;
        v1 = *((int *)((char *)&v27 + 4));
        v28 = v27;
        v27 = v1;
        v47 = *((char *)&v9 + 1);
        v10 = *((char *)&v9 + 2);
        v11 = *((char *)&v9 + 5);
        v13 = v47;
        v2 = v9 - v23;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= *((long long *)&v27);
        v27 = v1;
        v5 = v16 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 >> ((char)v2 & 63);
        v5 = v16 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v18 << ((char)v3 & 63);
        v1 |= v2;
        v30 = v1;
        v1 = v9 & v18;
        v23 = v1;
        v4 = 7 & v31;
        v3 = 1 | v4;
        v2 = v31 >> ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v27;
        v27 = v1;
        v48 = *((char *)&v18 + 6);
        v21 = *((char *)&v18 + 4);
        v20 = v48;
        v23 = *((short *)((char *)&v23 + 6));
        v1 = 31 & v37;
        v1 *= 16;
        v1 |= v18;
    }
    v18 = v1;
    v4 = v37 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v31 << ((char)v1 & 63);
    v4 = v37 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v31 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v30 + v27;
    v0 = v1 * v0;
    v5 = v16 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v9 << ((char)v2 & 63);
    v5 = v16 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 |= v2;
    v8 = v23 >> 3;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v5 = v18 << ((char)v6 & 63);
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v6 = v16 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v9 << ((char)v3 & 63);
    v6 = v16 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v9 >> ((char)v4 & 63);
    v2 |= v3;
    v8 = v23 >> 3;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v5 = v18 << ((char)v6 & 63);
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = 7 & v16;
        v2 = 1 | v3;
        v1 = v31 << ((char)v2 & 63);
        v9 = v1;
        v49 = v16;
        v16 = *((int *)((char *)&v16 + 4));
        v17 = v49;
        v1 = v17;
        v17 = v16;
        v16 = v1;
        v1 = 15 & v37;
        v1 *= 8;
        v1 |= v27;
        v27 = v1;
        v50 = *((char *)&v37 + 6);
        v39 = *((char *)&v37 + 5);
        v38 = v50;
        v4 = 7 & v9;
        v3 = 1 | v4;
        v2 = v23 << ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v37;
        v37 = v1;
        v51 = *((short *)((char *)&v31 + 6));
        v35 = *((short *)((char *)&v31 + 2));
        v33 = v51;
        v52 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v12 = v52;
        v5 = v18 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 << ((char)v2 & 63);
        v5 = v18 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v18 >> ((char)v3 & 63);
        v1 |= v2;
        v30 = v1;
        v2 = v18 | v31;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v37;
        v37 = v1;
        v0 = *((char *)&v18 + 7);
        v22 = v18;
        v18 = v0;
        v53 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 6));
        v21 = v53;
        v1 = 15 & v18;
        v1 *= 8;
        v1 |= v23;
        v23 = v1;
        v5 = *((long long *)&v16) >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v31 >> ((char)v2 & 63);
        v5 = *((long long *)&v16) >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v31 << ((char)v3 & 63);
        v1 |= v2;
        v16 = v1;
        v54 = *((short *)((char *)&v23 + 4));
        v55 = *((short *)((char *)&v23 + 2));
        v25 = v23;
        v26 = v54;
        v23 = v55;
        v1 = v16 + v27;
        v31 = v1;
    }
    v1 = v9 * v16;
    v2 = v23 + *((long long *)&v18);
    v1 -= v2;
    v5 = v37 | v31;
    v6 = v27 - v30;
    v5 |= v6;
    v5 >>= 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v2 = v9 * v16;
    v3 = v23 + *((long long *)&v18);
    v2 -= v3;
    v5 = v37 | v31;
    v6 = v27 - v30;
    v5 |= v6;
    v5 >>= 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    *(v60) = v1;
    return 0;
}
