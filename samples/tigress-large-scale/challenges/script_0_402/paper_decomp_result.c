int VM_1()
{
    int tmp_3267;  // tmp #3267
    unsigned long long v0;  // [bp-0x1c0], Other Possible Types: unsigned long, unsigned int, unsigned int *, char *, unsigned long long *
    unsigned long v1;  // [bp-0x1b8], Other Possible Types: unsigned long long *, unsigned long long, unsigned int, char, char *, unsigned int *, unsigned short
    unsigned long long v2;  // [bp-0x1b0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x1a8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x1a0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x190], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x188]
    unsigned long long v8;  // [bp-0x180]
    unsigned long long v9;  // [bp-0x178]
    unsigned long v10;  // [bp-0xb8], Other Possible Types: unsigned short, unsigned int, unsigned long long
    char v11;  // [bp-0xb7]
    unsigned short v12;  // [bp-0xb6]
    unsigned int v13;  // [bp-0xb4], Other Possible Types: char, unsigned short
    unsigned short v14;  // [bp-0xb2]
    unsigned long v15;  // [bp-0xb0], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v16;  // [bp-0xae]
    unsigned int v17;  // [bp-0xac], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0xaa]
    unsigned long v19;  // [bp-0xa8], Other Possible Types: unsigned long long
    unsigned short v20;  // [bp-0xa6]
    unsigned short v21;  // [bp-0xa2]
    unsigned long v22;  // [bp-0xa0], Other Possible Types: char, unsigned int, unsigned long long
    char v23;  // [bp-0x9f]
    unsigned int v24;  // [bp-0x9c]
    unsigned long v25;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned short, char, unsigned int
    unsigned short v26;  // [bp-0x96], Other Possible Types: char
    unsigned int v27;  // [bp-0x94]
    char v28;  // [bp-0x92]
    char v29;  // [bp-0x91]
    unsigned long v30;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v31;  // [bp-0x8c]
    unsigned short v32;  // [bp-0x8a]
    unsigned long long v33;  // [bp-0x88], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned short v34;  // [bp-0x86]
    unsigned int v35;  // [bp-0x84]
    unsigned short v36;  // [bp-0x82]
    unsigned long v37;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    char v38;  // [bp-0x7f]
    char v39;  // [bp-0x7d]
    char v40;  // [bp-0x7c], Other Possible Types: unsigned int
    char v41;  // [bp-0x7b]
    char v42;  // [bp-0x7a]
    char v43;  // [bp-0x79]
    char v44;  // [bp-0x78]
    unsigned short v45;  // [bp-0x76]
    unsigned short v46;  // [bp-0x60]
    unsigned short v47;  // [bp-0x5e]
    char v48;  // [bp-0x5c]
    unsigned int v49;  // [bp-0x5a]
    unsigned short v50;  // [bp-0x50]
    unsigned long long v51;  // [bp-0x48]
    char v52;  // [bp-0x40]
    unsigned int v53;  // [bp-0x3e]
    char v54;  // [bp-0x30]
    unsigned int v55;  // [bp-0x28]
    unsigned short v56;  // [bp-0x24]
    char v57;  // [bp-0x1a]
    unsigned short v58;  // [bp-0x18]
    char v59;  // [bp-0x16]
    unsigned short v60;  // [bp-0x14]
    char v61;  // [bp-0x12]
    unsigned long long *v63;  // rdi
    unsigned long long v64;  // rcx
    unsigned long long *v65;  // rsi

    v10 = 1071314939 + *(v63);
    v15 = (1071314939 + *(v63) + *(v63)) * 2;
    v19 = *(v63) >> 1;
    v22 = 2443340 * (*(v63) >> 1) + *(v63);
    v25 = *(v63) >> 7 >> ((char)(1 | 7 & 2443340 * (*(v63) >> 1) + *(v63) + (*(v63) >> 1) >> 4) & 63);
    v30 = ((1071314939 + *(v63) + *(v63)) * 2 ^ *(v63) >> 7 >> ((char)(1 | 7 & 2443340 * (*(v63) >> 1) + *(v63) + (*(v63) >> 1) >> 4) & 63)) & *(v63);
    v64 = ...;
    v33 = ...;
    v37 = *(v63) * (*(v63) + 1955114292);
    tmp_3267 = ...;
    v0 = tmp_3267 < ((*(v63) >> 1) * (2443340 * (*(v63) >> 1) + *(v63)) & 1071314939 + *(v63) >> ((char)(1 | 7 & (1071314939 + *(v63) + *(v63)) * 2 >> 3) & 63));
    if (!v0)
    {
        v0 = v22 + v15;
        v19 = v0;
        v3 = 15 & v25;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 <<= (char)v1 & 63;
        v3 = 15 & v25;
        v2 = 1 | v3;
        v1 = v19 >> ((char)v2 & 63);
        v0 |= v1;
        v15 = v0;
        v49 = v33;
        v33 = *((int *)((char *)&v33 + 4));
        v35 = v49;
        v1 = v35;
        v49 = v35;
        v35 = v33;
        v33 = v1;
        v4 = v19 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v10 << ((char)v1 & 63);
        v4 = v19 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v10 >> ((char)v2 & 63);
        v0 |= v1;
        v22 = v0;
        v4 = v25 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = *((long long *)&v33) << ((char)v1 & 63);
        v4 = v25 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = *((long long *)&v33) >> ((char)v2 & 63);
        v0 |= v1;
        v19 = v0;
        v0 = 63 & v15;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v4 = *((long long *)&v33) >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = *((long long *)&v33) << ((char)v1 & 63);
        v4 = *((long long *)&v33) >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = *((long long *)&v33) >> ((char)v2 & 63);
        v0 |= v1;
        v30 = v0;
        v1 = *((long long *)&v33) - v37;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v1 = v22 + v19;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = v10 ^ *((long long *)&v33);
        v37 = v0;
        v33 = v49;
        v1 = v22 * v30;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v37;
        v37 = v0;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v25;
        v25 = v0;
    }
    else
    {
        v5 = v22 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v37 >> ((char)v2 & 63);
        v5 = v22 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v37 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v37;
        v37 = v0;
        v44 = *((char *)&v37 + 4);
        v40 = *((char *)&v37 + 5);
        v41 = v44;
        v1 = v25 + v22;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v45 = *((short *)((char *)&v19 + 6));
        v21 = *((short *)((char *)&v19 + 2));
        v20 = v45;
        v1 = v30 + v19;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v33;
        v33 = v0;
        v1 = *((int *)((char *)&v25 + 4));
        v27 = v25;
        v25 = v1;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v30;
        v0 += *((long long *)&v25);
        v10 = v0;
        v0 = v33 + v37;
        v25 = v0;
        v0 = 31 & v37;
        v0 *= 16;
        v0 |= v37;
        v37 = v0;
        v0 = v33 + v25;
        v15 = v0;
        v0 = v33 * v22;
        v19 = v0;
        v0 = v10 + v15;
        v10 = v0;
        v0 |= v15;
        v30 = v0;
        v1 = *((int *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v46 = v15;
        v15 = *((short *)((char *)&v15 + 6));
        v18 = v46;
        v46 = *((short *)((char *)&v15 + 2));
        v16 = *((short *)((char *)&v15 + 4));
        v17 = v46;
        v47 = *((short *)((char *)&v10 + 6));
        v14 = *((short *)((char *)&v10 + 2));
        v12 = v47;
        v48 = *((char *)&v10 + 4);
        v13 = *((char *)&v10 + 1);
        v11 = v48;
        v1 = v10 + *((long long *)&v22);
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= *((long long *)&v15);
        v15 = v0;
        v5 = *((long long *)&v22) >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = *((long long *)&v22) >> ((char)v2 & 63);
        v5 = *((long long *)&v22) >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = *((long long *)&v22) << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
        v0 = 31 & v10;
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
    }
    v50 = v33;
    v33 = *((short *)((char *)&v33 + 6));
    v36 = *((short *)((char *)&v33 + 2));
    v34 = v50;
    v4 = v22 >> 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v30 << ((char)v2 & 63);
    v0 = 63 & v1;
    v0 *= 16;
    v0 |= v22;
    v22 = v0;
    v0 = 15 & v30;
    v0 *= 8;
    v0 |= v33;
    v33 = v0;
    v1 = v15 + v30;
    v0 = 7 & v1;
    v0 *= 4;
    v0 |= v10;
    v10 = v0;
    v1 = *((int *)((char *)&v37 + 4));
    v40 = v37;
    v37 = v1;
    v0 = 31 & v33;
    v0 *= 8;
    v0 |= v33;
    v33 = v0;
    v51 = 1;
    while (true)
    {
        v0 = v51 < 6;
        if (!v0)
            break;
        v1 = v51 * 8;
        v1 += &v10;
        v1 = *(v1);
        v5 = v22 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v2 = v51 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v5 = v22 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v1 = -1 + v51;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v0 |= v1;
        v1 = -1 + v51;
        v1 *= 8;
        v1 += &v10;
        *(v1) = v0;
        v1 = v51 * 8;
        v1 += &v10;
        v1 = *(v1);
        v2 = 2 + v51;
        v2 *= 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 + (char *)v1;
        v0 = 31 & v1;
        v0 *= 8;
        v1 = v51 * 8;
        v1 += &v10;
        v1 = *(v1);
        v0 |= v1;
        v1 = v51 * 8;
        v1 += &v10;
        *(v1) = v0;
        v2 = v51 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v30 | v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v1 = v51 * 8;
        v1 += &v10;
        v1 = *(v1);
        v5 = 2 + v51;
        v5 *= 8;
        v5 += (char *)&v10;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v2 = v51 * 8;
        v2 += (char *)&v10;
        v2 = *(v2);
        v5 = 2 + v51;
        v5 *= 8;
        v5 += (char *)&v10;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v1 = 2 + v51;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v0 |= v1;
        v1 = 2 + v51;
        v1 *= 8;
        v1 += &v10;
        *(v1) = v0;
        v1 = 2 + v51;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 16;
        v1 = 2 + v51;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v0 |= v1;
        v1 = 2 + v51;
        v1 *= 8;
        v1 += &v10;
        *(v1) = v0;
        v0 = v51 * 8;
        v0 += &v10;
        v0 = *(v0);
        v1 = -1 + v51;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v0 *= v1;
        v1 = -1 + v51;
        v1 *= 8;
        v1 += &v10;
        *(v1) = v0;
        v1 = -1 + v51;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v52 = v1;
        v0 = -1 + v51;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 2 + v0;
        v1 = -1 + v51;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = -1 + v51;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 4 + v0;
        *(v0) = v52;
        v0 = v22 ^ *((long long *)&v37);
        v30 = v0;
        v0 = 7 & *((long long *)&v37);
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v1 = -1 + v51;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v0 = v33 | v1;
        v1 = v51 * 8;
        v1 += &v10;
        *(v1) = v0;
        v1 = 2 + v51;
        v1 *= 8;
        v1 += &v10;
        v1 = *(v1);
        v53 = v1;
        v0 = 2 + v51;
        v0 *= 8;
        v0 += &v10;
        v1 = 2 + v51;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 2 + v51;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 4 + v0;
        *(v0) = v53;
        v0 = 1 + v51;
        v51 = v0;
    }
    v0 = v22 | v19;
    v5 = v15 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v10 << ((char)v2 & 63);
    v5 = v15 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v10 >> ((char)v3 & 63);
    v1 |= v2;
    v0 |= v1;
    v4 = v30 >> 2;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v25 >> ((char)v2 & 63);
    v5 = *((long long *)&v37) >> 4;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v33 << ((char)v3 & 63);
    v1 = v2 + (char *)v1;
    v0 = v0 == v1;
    if (v0)
    {
        v0 = 31 & *((long long *)&v37);
        v0 *= 8;
        v0 |= v33;
        v33 = v0;
        v0 = 31 & v30;
        v0 *= 16;
        v0 |= v33;
        v33 = v0;
        v1 = *((int *)((char *)&v15 + 4));
        v17 = v15;
        v15 = v1;
        v0 = 15 & v30;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 = 31 & *((long long *)&v37);
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
    }
    v4 = *((long long *)&v37) >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v33 << ((char)v1 & 63);
    v4 = *((long long *)&v37) >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v33 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v25 * v30;
    v0 ^= v1;
    v1 = v15 ^ v10;
    v6 = v22 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v19 >> ((char)v3 & 63);
    v6 = v22 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v19 << ((char)v4 & 63);
    v2 |= v3;
    v1 -= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v19 + v22;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v33;
        v33 = v0;
        v54 = *((char *)&v40 + 3);
        v43 = *((char *)&v37 + 1);
        v38 = v54;
        v54 = *((char *)&v40 + 2);
        v42 = v43;
        v43 = v54;
        v0 = 15 & v30;
        v0 *= 8;
        v0 |= v15;
        v15 = v0;
        v1 = *((short *)((char *)&v25 + 2));
        v26 = v25;
        v25 = v1;
        v55 = v10;
        v10 = *((int *)((char *)&v10 + 4));
        v13 = v55;
    }
    v0 = v30 + v25;
    v8 = *((long long *)&v37) >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v33 >> ((char)v5 & 63);
    v8 = *((long long *)&v37) >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v33 << ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v1 = v30 + v25;
    v8 = *((long long *)&v37) >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v33 >> ((char)v5 & 63);
    v8 = *((long long *)&v37) >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v33 << ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v10 - v15;
    v7 = v22 >> 1;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 = v19 >> ((char)v5 & 63);
    v4 >>= 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 <= v0;
    if (v0)
    {
        v56 = *((short *)((char *)&v10 + 2));
        v12 = *((short *)((char *)&v10 + 6));
        v14 = v56;
        v56 = v10;
        v10 = *((short *)((char *)&v10 + 4));
        v13 = v56;
        v1 = *((int *)((char *)&v30 + 4));
        v31 = v30;
        v30 = v1;
        v0 = 31 & v15;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
    }
    else
    {
        v1 = v33 & v25;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v4 = v19 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v15 >> ((char)v1 & 63);
        v4 = v19 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v15 << ((char)v2 & 63);
        v0 |= v1;
        v37 = v0;
        v57 = *((char *)&v37 + 3);
        v39 = *((char *)&v37 + 4);
        v40 = v57;
        v1 = v37 | v10;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v10;
        v10 = v0;
        v0 = 15 & v10;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v58 = v10;
        v10 = *((short *)((char *)&v10 + 2));
        v12 = v58;
        v0 = 63 & v10;
        v0 *= 16;
        v0 |= v15;
        v15 = v0;
        v5 = v19 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v25 >> ((char)v2 & 63);
        v5 = v19 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v25 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v0 = 63 & v30;
        v0 *= 16;
        v0 |= v22;
        v22 = v0;
        v5 = v30 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v30 >> ((char)v2 & 63);
        v5 = v30 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v30 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v37;
        v37 = v0;
        v1 = v19 * v22;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v15;
        v15 = v0;
        v1 = *((char *)&v25 + 7);
        v29 = v25;
        v25 = v1;
        v59 = *((char *)&v25 + 6);
        v28 = *((char *)&v25 + 2);
        v26 = v59;
        v60 = v30;
        v30 = *((short *)((char *)&v30 + 6));
        v32 = v60;
        v1 = v10 + v33;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v61 = v22;
        v22 = *((char *)&v22 + 1);
        v23 = v61;
        v0 = 31 & v30;
        v0 *= 8;
        v0 |= v25;
        v25 = v0;
        v0 = 7 & v19;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v0 = 15 & v19;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
    }
    v0 = v22 | v19;
    v4 = 15 & v15;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v10 >> ((char)v2 & 63);
    v4 = 15 & v15;
    v3 = 1 | v4;
    v2 = v10 << ((char)v3 & 63);
    v1 |= v2;
    v0 ^= v1;
    v8 = v30 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v25 >> ((char)v5 & 63);
    v8 = v30 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v25 << ((char)v6 & 63);
    v4 |= v5;
    v9 = v37 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v5 = v33 << ((char)v6 & 63);
    v9 = v37 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = v33 >> ((char)v7 & 63);
    v5 |= v6;
    v4 = v5 + v4;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v1 = v22 | v19;
    v5 = 15 & v15;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v10 >> ((char)v3 & 63);
    v5 = 15 & v15;
    v4 = 1 | v5;
    v3 = v10 << ((char)v4 & 63);
    v2 |= v3;
    v1 ^= v2;
    v8 = v30 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v25 >> ((char)v5 & 63);
    v8 = v30 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v25 << ((char)v6 & 63);
    v4 |= v5;
    v9 = v37 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v5 = v33 << ((char)v6 & 63);
    v9 = v37 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = v33 >> ((char)v7 & 63);
    v5 |= v6;
    v4 = v5 + v4;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    *(v65) = v0;
    return 0;
}
