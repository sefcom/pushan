extern void g_41d020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xc5e0], Other Possible Types: unsigned long, char, char *, unsigned int, unsigned long long *, unsigned int *, unsigned short *, unsigned short
    unsigned long long v1;  // [bp-0xc5d8], Other Possible Types: unsigned long, unsigned long long *, char *, unsigned short *, unsigned int *
    unsigned long v2;  // [bp-0xc5d0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0xc5c8], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0xc5c0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0xc5b8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0xc5b0], Other Possible Types: unsigned long
    char v7;  // [bp-0xc4e8]
    unsigned long long v8;  // [bp-0x88]
    unsigned long v9;  // [bp-0x80], Other Possible Types: char, unsigned short
    char v10;  // [bp-0x7f]
    char v11;  // [bp-0x7e], Other Possible Types: unsigned short
    unsigned short v12;  // [bp-0x7c], Other Possible Types: char
    char v13;  // [bp-0x7b]
    char v14;  // [bp-0x7a]
    unsigned long long v15;  // [bp-0x78], Other Possible Types: char
    char v16;  // [bp-0x73]
    unsigned long v17;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short
    char v18;  // [bp-0x6f]
    unsigned short v19;  // [bp-0x6e]
    unsigned short v20;  // [bp-0x6c]
    char v21;  // [bp-0x6b]
    unsigned short v22;  // [bp-0x6a]
    unsigned long long v23;  // [bp-0x68]
    char v24;  // [bp-0x67]
    char v25;  // [bp-0x63]
    unsigned long long v26;  // [bp-0x60], Other Possible Types: char, unsigned short
    char v27;  // [bp-0x5e], Other Possible Types: unsigned short
    char v28;  // [bp-0x5d]
    unsigned short v29;  // [bp-0x5c]
    char v30;  // [bp-0x59]
    unsigned long long v31;  // [bp-0x58], Other Possible Types: unsigned long
    char v32;  // [bp-0x57]
    char v33;  // [bp-0x56]
    char v34;  // [bp-0x55]
    char v35;  // [bp-0x54], Other Possible Types: unsigned short
    unsigned short v36;  // [bp-0x52]
    char v37;  // [bp-0x51]
    unsigned long v38;  // [bp-0x50], Other Possible Types: unsigned short, unsigned long long
    unsigned short v39;  // [bp-0x4e]
    unsigned short v40;  // [bp-0x48]
    char v41;  // [bp-0x46]
    unsigned long long v42;  // [bp-0x42]
    char v43;  // [bp-0x3a]
    unsigned short v44;  // [bp-0x38]
    char v45;  // [bp-0x36]
    char v46;  // [bp-0x35]
    char v47;  // [bp-0x34]
    char v48;  // [bp-0x33]
    unsigned int v49;  // [bp-0x30]
    unsigned short v50;  // [bp-0x2c]
    unsigned short v51;  // [bp-0x2a]
    unsigned short v52;  // [bp-0x28]
    char v53;  // [bp-0x26]
    char v54;  // [bp-0x25]
    unsigned short v55;  // [bp-0x24]
    char v56;  // [bp-0x22]
    char v57;  // [bp-0x21]
    char v58;  // [bp-0x1e]
    char v59;  // [bp-0x16]
    unsigned short v60;  // [bp-0x14]
    unsigned short v61;  // [bp-0x12]
    unsigned long long *v63;  // rdi
    unsigned long long *v64;  // rsi

    memcpy(&v7, &g_41d020, 50248);
    v1 = 106475341 & *(v63);
    v0 = 4674736413210848293 & v1;
    v8 = v0;
    v0 = *(v63) - v0;
    v9 = v0;
    v0 = *(v63) >> 7;
    v15 = v0;
    v0 = 442096261 + v8;
    v1 = 673321738 + *(v63);
    v0 += v1;
    v17 = v0;
    v2 = v8 * v9;
    v2 >>= 1;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = *(v63) << ((char)v0 & 63);
    v4 = v8 * v9;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = *(v63) >> ((char)v2 & 63);
    v0 |= v1;
    v23 = v0;
    v0 = *(v63) * 0x8000000000000000;
    v1 = *(v63) >> 1;
    v0 |= v1;
    v26 = v0;
    v0 += v8;
    v1 = *(v63) * 892018809;
    v0 += v1;
    v31 = v0;
    v1 = *(v63) * 0x2000000000000;
    v2 = *(v63) >> 15;
    v1 |= v2;
    v0 = 399022 & v1;
    v38 = v0;
    v0 = v26 + v23;
    v3 = v38 & v31;
    v3 >>= 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v1 = v15 - v17;
    v4 = v9 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v8 << ((char)v2 & 63);
    v6 = v9 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v8 >> ((char)v4 & 63);
    v2 |= v3;
    v1 += v2;
    v0 = v1 != v0;
    if (v0)
    {
        v5 = v15 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v8 << ((char)v3 & 63);
        v1 = 63 & v3;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v2 = v8 - v15;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v38;
        v38 = v0;
        v0 -= v8;
        v23 = v0;
        v40 = v38;
        v38 = *((short *)((char *)&v38 + 2));
        v39 = v40;
        v0 = v38 + v8;
        v15 = v0;
        v41 = *((char *)&v31 + 7);
        v37 = *((char *)&v31 + 3);
        v34 = *((char *)&v31 + 4);
        v35 = v41;
    }
    v42 = 1;
    while (true)
    {
        v0 = v42 < 6;
        if (!v0)
            break;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v43 = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v0;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v43;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 1 + v0;
        v0 = *(v0);
        v43 = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 1;
        *(v1) = v0;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v43;
        v4 = -1 + v42;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v6 = -1 + v42;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v1 = v42 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v44 = v0;
        v1 = v42 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v44;
        v1 = 63 & v31;
        v0 = v1 * 16;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v3 = v42 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = -1 + v42;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 |= v3;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v26;
        v26 = v0;
        v3 = v42 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = 2 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 1 + v0;
        v0 = *(v0);
        v45 = v0;
        v2 = 2 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 1;
        *(v1) = v0;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v45;
        v1 = v42 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 2 + v0;
        v0 = *(v0);
        v46 = v0;
        v1 = v42 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 7 + v0;
        v0 = *(v0);
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 7 + v1;
        *(v1) = v46;
        v47 = *((char *)&v9 + 5);
        v13 = *((char *)&v9 + 1);
        v10 = v47;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v48 = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 3 + v0;
        v0 = *(v0);
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v0;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 3 + v1;
        *(v1) = v48;
        v3 = v42 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v0 = v1 * 4;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v4 = -1 + v42;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v4 = -1 + v42;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v8;
        v0 = *(v0);
        v49 = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v8;
        *(v1) = v0;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v49;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v49 = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v8;
        v0 = *(v0);
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v8;
        *(v1) = v49;
        v2 = 2 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 = v1 * v0;
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v1 = v42 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = v26 ^ v0;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = 2 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v3 = -1 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 += v1;
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v4 = 2 + v42;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = 2 + v42;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 += (char *)v3;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v1 = v42 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 2 + v0;
        v0 = *(v0);
        v50 = v0;
        v1 = v42 * 8;
        v0 = v1 + (char *)&v8;
        v0 = *(v0);
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = v42 * 8;
        v1 = v2 + (char *)&v8;
        *(v1) = v50;
        v1 = 31 & v23;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v1 = 63 & v26;
        v0 = v1 * 16;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v5 = 2 + v42;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 >>= (char)v1 & 63;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v51 = *((short *)((char *)&v9 + 2));
        v11 = *((short *)((char *)&v9 + 4));
        v12 = v9;
        v9 = v51;
        v4 = -1 + v42;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 63 & v2;
        v0 = v1 * 16;
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = v42 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v42;
        v42 = v0;
    }
    v52 = v17;
    v17 = *((short *)((char *)&v17 + 6));
    v22 = *((short *)((char *)&v17 + 2));
    v19 = v52;
    v0 = v26 & v17;
    v26 = v0;
    v1 = 31 & v9;
    v0 = v1 * 16;
    v0 |= v31;
    v31 = v0;
    v0 = v17 + v15;
    v1 = v9 | v8;
    v0 += v1;
    v3 = v38 ^ v31;
    v3 >>= 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v4 = v26 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v23 << ((char)v2 & 63);
    v6 = v26 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v23 >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v4 = v26 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v23 << ((char)v2 & 63);
    v6 = v26 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v23 >> ((char)v4 & 63);
    v2 |= v3;
    v5 = v38 ^ v31;
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 == v1;
    if (v0)
    {
        v2 = v15 - v23;
        v1 = 15 & v2;
        v0 = v1 * 4;
        v0 |= v31;
        v31 = v0;
        v53 = *((char *)&v26 + 2);
        v27 = *((char *)&v26 + 7);
        v30 = v53;
        v2 = v15 * v8;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v8;
        v8 = v0;
        v2 = v26 + v9;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v31;
        v31 = v0;
        v54 = *((char *)&v9 + 6);
        v14 = *((char *)&v9 + 2);
        v11 = v54;
        v0 = *((char *)&v9 + 4);
        v12 = v9;
        v9 = v0;
        v3 = v26 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v23 >> ((char)v1 & 63);
        v3 = v26 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v23 << ((char)v1 & 63);
        v0 |= v1;
        v17 = v0;
        v55 = *((short *)((char *)&v17 + 2));
        v19 = *((short *)((char *)&v17 + 4));
        v20 = v55;
        v1 = 31 & v31;
        v0 = v1 * 8;
        v0 |= v26;
        v26 = v0;
        v56 = *((char *)&v31 + 4);
        v35 = *((char *)&v31 + 3);
        v34 = v56;
        v56 = *((char *)&v31 + 1);
        v32 = *((char *)&v31 + 2);
        v33 = v56;
        v57 = *((char *)&v23 + 1);
        v24 = *((char *)&v23 + 5);
        v25 = v57;
        v2 = v0 - v15;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v8;
        v8 = v0;
        v0 = *((char *)&v15 + 5);
        v16 = v15;
        v15 = v0;
        v0 = *((char *)&v26 + 3);
        v28 = v26;
        v26 = v0;
        v58 = *((char *)&v17 + 1);
        v18 = *((char *)&v20 + 1);
        v21 = v58;
        v1 = 15 & v17;
        v0 = v1 * 8;
        v0 |= v15;
        v15 = v0;
        v59 = *((char *)&v9 + 5);
        v13 = *((char *)&v9 + 1);
        v10 = v59;
        v59 = v9;
        v9 = v11;
        v11 = v59;
        v0 = v23 + v8;
        v38 = v0;
        v2 = v0 + v31;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
        v0 = v26 * v26;
        v23 = v0;
        v2 = v0 * v15;
        v1 = 15 & v2;
        v0 = v1 * 8;
        v0 |= v8;
        v8 = v0;
        v2 = v8 + v8;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v23;
        v23 = v0;
        v2 = v17 - v9;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v4 = v31 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v15 << ((char)v2 & 63);
        v6 = v31 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v15 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v0 = v1 * 16;
        v0 |= v31;
        v31 = v0;
    }
    v60 = *((short *)((char *)&v31 + 6));
    v36 = *((short *)((char *)&v31 + 4));
    v35 = v60;
    v1 = 63 & v17;
    v0 = v1 * 16;
    v0 |= v38;
    v38 = v0;
    v61 = v26;
    v26 = *((short *)((char *)&v26 + 4));
    v29 = *((short *)((char *)&v26 + 2));
    v27 = v61;
    v0 = v26 & v23;
    v3 = 15 & v38;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v31 >> ((char)v2 & 63);
    v3 = 15 & v38;
    v2 = 1 | v3;
    v2 = v31 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 ^ v0;
    v1 = v15 * v17;
    v2 = v8 * v9;
    v1 += v2;
    v0 += v1;
    *(v64) = v0;
    return 0;
}
