int VM_1()
{
    int tmp_1328;  // tmp #1328
    unsigned long long v0;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned int, unsigned short
    int tmp_5804;  // tmp #5804
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x168]
    unsigned int v8;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned long
    char v9;  // [bp-0x97]
    char v10;  // [bp-0x95]
    unsigned int v11;  // [bp-0x94]
    unsigned long long v12;  // [bp-0x90], Other Possible Types: unsigned int, unsigned short, unsigned long, char
    char v13;  // [bp-0x8e]
    unsigned int v14;  // [bp-0x8c]
    unsigned long v15;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    unsigned short v16;  // [bp-0x84]
    unsigned short v17;  // [bp-0x82]
    unsigned long v18;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short
    unsigned short v19;  // [bp-0x7e], Other Possible Types: char
    char v20;  // [bp-0x7d]
    unsigned long v21;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned int v22;  // [bp-0x74]
    unsigned long v23;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned long v24;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short, char
    char v25;  // [bp-0x67]
    unsigned short v26;  // [bp-0x66]
    unsigned short v27;  // [bp-0x64], Other Possible Types: char
    char v28;  // [bp-0x63]
    char v29;  // [bp-0x62], Other Possible Types: unsigned short
    unsigned long v30;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int
    char v31;  // [bp-0x5f]
    unsigned short v32;  // [bp-0x5e], Other Possible Types: char
    char v33;  // [bp-0x5c], Other Possible Types: unsigned int
    char v34;  // [bp-0x5b]
    unsigned short v35;  // [bp-0x5a]
    unsigned short v36;  // [bp-0x58]
    unsigned short v37;  // [bp-0x54]
    unsigned int v38;  // [bp-0x50]
    unsigned int v39;  // [bp-0x4c]
    unsigned int v40;  // [bp-0x48]
    char v41;  // [bp-0x44]
    unsigned int v42;  // [bp-0x42]
    unsigned short v43;  // [bp-0x3e]
    char v44;  // [bp-0x3c]
    char v45;  // [bp-0x3a]
    unsigned int v46;  // [bp-0x38]
    unsigned short v47;  // [bp-0x34]
    unsigned short v48;  // [bp-0x32]
    char v49;  // [bp-0x2e]
    char v50;  // [bp-0x2d]
    unsigned short v51;  // [bp-0x2c]
    char v52;  // [bp-0x2a]
    unsigned int v53;  // [bp-0x26]
    unsigned int v54;  // [bp-0x20]
    char v55;  // [bp-0x1c]
    unsigned short v56;  // [bp-0x1a]
    unsigned long long *v58;  // rdi
    unsigned long v60;  // rsi

    v8 = 5392865496 | *(v58);
    v15 = 497533344 * ((517372521 | 5392865496 | *(v58)) & *(v58)) + (*(v58) * 0x800000000000000 | *(v58) >> 5);
    v23 = ...;
    v24 = *(v58) * (497533344 * ((517372521 | 5392865496 | *(v58)) & *(v58)) + (*(v58) * 0x800000000000000 | *(v58) >> 5)) * (((517372521 | 5392865496 | *(v58)) & *(v58)) >> 3) - 818758243 + *(v58);
    v30 = *(v58) >> 51 | *(v58) * 0x2000;
    v36 = *((short *)((char *)&v24 + 4));
    v27 = *((short *)((char *)&v24 + 2));
    tmp_1328 = v24;
    v0 = tmp_1328;
    v26 = v0;
    v24 = v36;
    v21 = ...;
    v18 = (517372521 | 5392865496 | *(v58)) & *(v58) | 497533344 * ((517372521 | 5392865496 | *(v58)) & *(v58)) + (*(v58) * 0x800000000000000 | *(v58) >> 5);
    v12 = ...;
    tmp_5804 = ...;
    v0 = ...;
    if (v0)
    {
        v0 = v18;
        v3 = v24 - v18;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v18 = v0;
        v0 = v24;
        v4 = v21 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v21 << ((char)v3 & 63);
        v6 = v21 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v21 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v24 = v0;
    }
    else
    {
        v0 = v15;
        v2 = 7 & v24;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v15 = v0;
        v0 = v18;
        v0 = v30 - v0;
        v8 = v0;
        v0 = *((short *)((char *)&v15 + 6));
        v37 = v0;
        v0 = v15;
        v17 = v0;
        v0 = v37;
        v15 = v0;
        v0 = v15;
        v2 = 31 & v15;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v15 = v0;
        v1 = 15 & v30;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v1 = 15 & v30;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v15 << ((char)v1 & 63);
        v0 = v1 | v0;
        v15 = v0;
        v0 = v18;
        v2 = 63 & v24;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v18 = v0;
    }
    v0 = v12;
    v38 = v0;
    v0 = *((int *)((char *)&v12 + 4));
    v12 = v0;
    v0 = v38;
    v14 = v0;
    v0 = v8;
    v39 = v0;
    v0 = *((int *)((char *)&v8 + 4));
    v8 = v0;
    v0 = v39;
    v11 = v0;
    v0 = *((long long *)&v12);
    v3 = *((long long *)&v8) + *((long long *)&v8);
    v2 = 31 & v3;
    v1 = v2 * 8;
    v0 = v1 | v0;
    v12 = v0;
    v0 = v18;
    v0 += v15;
    v1 = v12 | *((long long *)&v8);
    v0 += v1;
    v1 = v23 ^ v21;
    v4 = v30 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v24 << ((char)v3 & 63);
    v6 = v30 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v24 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v30 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v24 << ((char)v3 & 63);
    v6 = v30 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v24 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v23 ^ v21;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v0 = v18;
        v0 &= v12;
        v18 = v0;
        v0 = v24;
        v2 = 7 & v21;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v24 = v0;
        v1 = v15 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v15 << ((char)v0 & 63);
        v3 = v15 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v15 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v21 = v0;
        v0 = v23;
        v2 = 15 & v21;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v23 = v0;
        v0 = v11;
        v40 = v0;
        v0 = v8;
        v11 = v0;
        v0 = v40;
        v8 = v0;
        v0 = v24;
        v2 = 15 & v24;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v24 = v0;
        v41 = *((char *)&v8 + 3);
        v10 = *((char *)&v8 + 1);
        v9 = v41;
        v0 = v21;
        v2 = 31 & v24;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v30;
        v0 *= *((long long *)&v8);
        v15 = v0;
        v0 = v30;
        v42 = v0;
        v0 = *((int *)((char *)&v30 + 4));
        v30 = v0;
        v0 = v42;
        v33 = v0;
        v0 = *((long long *)&v30);
        v2 = v21 >> 3;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v12 = v0;
        v0 = *((short *)((char *)&v24 + 6));
        v43 = v0;
        v0 = v24;
        v29 = v0;
        v0 = v43;
        v24 = v0;
        v0 = *((short *)((char *)&v24 + 2));
        v43 = v0;
        v0 = *((short *)((char *)&v24 + 4));
        v26 = v0;
        v0 = v43;
        v27 = v0;
        v44 = v27;
        v27 = *((char *)&v24 + 1);
        v25 = v44;
        v0 = v12;
        v3 = *((long long *)&v8) + *((long long *)&v24);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v12 = v0;
        *((unsigned long long *)&v0) = v0 + *((long long *)&v24);
        *((long long *)&v8) = *((long long *)&v0);
        v0 = v12;
        v3 = v12 - v21;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v45 = v29;
        v29 = *((char *)&v27 + 1);
        v28 = v45;
        v3 = *((long long *)&v24) + v0;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v12;
        v46 = v0;
        v0 = *((int *)((char *)&v12 + 4));
        v12 = v0;
        v0 = v46;
        v46 = v0;
        v0 = v12;
        v14 = v0;
        v0 = v46;
        v12 = v0;
        v0 = *((short *)((char *)&v15 + 4));
        v47 = v0;
        v0 = *((short *)((char *)&v15 + 6));
        v16 = v0;
        v0 = v47;
        v17 = v0;
        v0 = 15 & *((long long *)&v24);
        v0 = 1 | v0;
        v0 = v15 << ((char)v0 & 63);
        v2 = 15 & *((long long *)&v24);
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v15 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v23 = v0;
        v0 = v18;
        v48 = v0;
        v0 = *((short *)((char *)&v18 + 2));
        v18 = v0;
        v0 = v48;
        v19 = v0;
        v0 = *((short *)((char *)&v21 + 6));
        v21 = v0;
    }
    v49 = *((char *)&v18 + 2);
    v19 = *((char *)&v18 + 3);
    v20 = v49;
    v50 = *((char *)&v30 + 5);
    v34 = *((char *)&v30 + 4);
    v33 = v50;
    v50 = *((char *)&v30 + 2);
    v32 = *((char *)&v30 + 1);
    v31 = v50;
    *((long long *)&v0) = *((long long *)&v8);
    v3 = v23 * v21;
    v2 = 7 & v3;
    v1 = v2 * 4;
    v0 = v1 | *((long long *)&v0);
    v8 = v0;
    v0 = v12;
    v2 = 31 & v8;
    v1 = v2 * 8;
    v0 = v1 | v0;
    v12 = v0;
    v0 = v18;
    v0 = v21 | v0;
    v18 = v0;
    v0 = *((short *)((char *)&v30 + 2));
    v51 = v0;
    v0 = *((short *)((char *)&v30 + 6));
    v32 = v0;
    v0 = v51;
    v51 = v0;
    v0 = v32;
    v35 = v0;
    v0 = v51;
    v32 = v0;
    v2 = 15 & v30;
    v2 = 1 | v2;
    v1 = v24 >> ((char)v2 & 63);
    v2 = 15 & v30;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v24 << ((char)v2 & 63);
    v1 = v2 | v1;
    v1 >>= 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v23 ^ v21;
    v0 = v1 << ((char)v0 & 63);
    v1 = v23 ^ v21;
    v4 = 15 & v30;
    v4 = 1 | v4;
    v3 = v24 >> ((char)v4 & 63);
    v4 = 15 & v30;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v24 << ((char)v4 & 63);
    v3 = v4 | v3;
    v3 >>= 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v3 = v18 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v15 << ((char)v2 & 63);
    v5 = v18 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v15 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v2 >>= 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v4 = v12 >> 3;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v8 >> ((char)v3 & 63);
    v1 = v2 << ((char)v1 & 63);
    v4 = v12 >> 3;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v8 >> ((char)v3 & 63);
    v5 = v18 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = v15 << ((char)v4 & 63);
    v7 = v18 >> 3;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v15 >> ((char)v6 & 63);
    v4 = v5 | v4;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v21;
        v2 = 7 & v23;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v24;
        v2 = 31 & v24;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v24 = v0;
        v52 = v24;
        v24 = *((char *)&v24 + 1);
        v25 = v52;
        v0 = v23;
        v5 = v30 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v30 >> ((char)v4 & 63);
        v5 = v30 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v30 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v23 = v0;
        v0 = *((int *)((char *)&v8 + 4));
        v53 = v0;
        v0 = v8;
        v11 = v0;
        v0 = v53;
        v8 = v0;
        v0 = 15 & v12;
        v0 = 1 | v0;
        v0 = v12 << ((char)v0 & 63);
        v2 = 15 & v12;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v12 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v15 = v0;
        v0 = v23;
        v1 = 15 & v12;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v1 = 15 & v12;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v23 << ((char)v1 & 63);
        v0 = v1 | v0;
        v18 = v0;
        v0 = v21;
        v3 = 7 & v30;
        v3 = 1 | v3;
        v3 = v18 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v12;
        v5 = v24 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v21 >> ((char)v4 & 63);
        v5 = v24 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v21 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v30;
        v0 += v18;
        v23 = v0;
        v0 = v30;
        v2 = 31 & v30;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v30 = v0;
        v0 = v21;
        v54 = v0;
        v0 = *((int *)((char *)&v21 + 4));
        v21 = v0;
        v0 = v54;
        v22 = v0;
        v0 = v30;
        v2 = 15 & v18;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v30 = v0;
        v0 = *((long long *)&v8);
        v2 = 7 & v15;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v8 = v0;
        v0 = v30;
        v2 = 31 & v30;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v30 = v0;
        v0 = v18;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v18 = v0;
        v55 = v12;
        v12 = *((char *)&v12 + 2);
        v13 = v55;
    }
    else
    {
        v0 = v15;
        v2 = 31 & v15;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v15 = v0;
        v0 = v32;
        v56 = v0;
        v0 = v35;
        v32 = v0;
        v0 = v56;
        v35 = v0;
        v0 = v12;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v18;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v18 = v0;
        v0 = *((short *)((char *)&v12 + 6));
        v12 = v0;
        v0 = v24;
        v0 *= v30;
        v24 = v0;
    }
    v0 = v15;
    v4 = v24 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = *((long long *)&v12) << ((char)v3 & 63);
    v6 = v24 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = *((long long *)&v12) >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v0 = v1 | v0;
    v15 = v0;
    v0 = v30;
    v3 = v23 ^ v21;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v0 = v1 | v0;
    v30 = v0;
    v0 = v18;
    v3 = v24 - v18;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v0 = v1 | v0;
    v18 = v0;
    v0 = v15;
    v0 = v18 | v0;
    v1 = *((long long *)&v12) + v8;
    v0 += v1;
    v2 = v30 ^ v24;
    v3 = v23 | v21;
    v2 += v3;
    v2 >>= 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v2 = v30 ^ v24;
    v3 = v23 | v21;
    v2 += v3;
    v2 >>= 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v18 | v15;
    v3 = *((long long *)&v12) + v8;
    v2 += v3;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v60;
    *(v1) = v0;
    return 0;
}
