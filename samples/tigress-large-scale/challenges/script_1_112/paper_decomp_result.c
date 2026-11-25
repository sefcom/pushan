extern void g_430020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x15820], Other Possible Types: unsigned long, unsigned int, char
    unsigned long long v1;  // [bp-0x15818], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v2;  // [bp-0x15810], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x15808], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x15800], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x157f8]
    char v6;  // [bp-0x15728]
    unsigned long v7;  // [bp-0x98], Other Possible Types: unsigned long long, char
    unsigned short v8;  // [bp-0x94]
    char v9;  // [bp-0x93]
    unsigned short v10;  // [bp-0x92]
    unsigned long long v11;  // [bp-0x90], Other Possible Types: unsigned long, char, unsigned short
    char v12;  // [bp-0x8e], Other Possible Types: unsigned short
    char v13;  // [bp-0x8d]
    unsigned short v14;  // [bp-0x8c], Other Possible Types: char
    char v15;  // [bp-0x8b]
    char v16;  // [bp-0x8a], Other Possible Types: unsigned short
    char v17;  // [bp-0x89]
    unsigned long v18;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    char v19;  // [bp-0x87]
    unsigned short v20;  // [bp-0x86], Other Possible Types: char
    unsigned short v21;  // [bp-0x84], Other Possible Types: char
    unsigned short v22;  // [bp-0x82]
    char v23;  // [bp-0x81]
    unsigned long v24;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v25;  // [bp-0x7f]
    unsigned short v26;  // [bp-0x7e]
    unsigned short v27;  // [bp-0x7c], Other Possible Types: unsigned int
    char v28;  // [bp-0x7b]
    unsigned short v29;  // [bp-0x7a]
    unsigned long v30;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    unsigned short v31;  // [bp-0x76]
    unsigned short v32;  // [bp-0x74], Other Possible Types: char
    unsigned short v33;  // [bp-0x72]
    char v34;  // [bp-0x71]
    unsigned long v35;  // [bp-0x70], Other Possible Types: unsigned long long, char, unsigned short
    char v36;  // [bp-0x6e]
    char v37;  // [bp-0x6c], Other Possible Types: unsigned short
    char v38;  // [bp-0x69]
    unsigned long v39;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int
    unsigned int v40;  // [bp-0x64]
    unsigned long v41;  // [bp-0x60], Other Possible Types: unsigned long long, char
    char v42;  // [bp-0x5f]
    char v43;  // [bp-0x5d]
    char v44;  // [bp-0x5a]
    char v45;  // [bp-0x53]
    char v46;  // [bp-0x48]
    char v47;  // [bp-0x47]
    unsigned short v48;  // [bp-0x40]
    char v49;  // [bp-0x3e]
    char v50;  // [bp-0x3d]
    char v51;  // [bp-0x3b]
    unsigned short v52;  // [bp-0x38]
    unsigned short v53;  // [bp-0x34]
    unsigned short v54;  // [bp-0x32]
    char v55;  // [bp-0x30]
    unsigned short v56;  // [bp-0x2e]
    char v57;  // [bp-0x2c]
    unsigned short v58;  // [bp-0x28]
    char v59;  // [bp-0x20]
    unsigned short v60;  // [bp-0x1a]
    unsigned short v61;  // [bp-0x18]
    unsigned short v62;  // [bp-0x14]
    unsigned long long *v64;  // rdi
    unsigned long long *v65;  // rsi

    memcpy(&v6, &g_430020, 87680);
    v0 = 0x1f049d2a000 + *(v64);
    v7 = v0;
    v0 = *(v64) * v0;
    v0 >>= 5;
    v11 = v0;
    v1 = v0 - 662648164;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = 1015511279 >> ((char)v1 & 63);
    v2 = v11 - 662648164;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = 1015511279 << ((char)v1 & 63);
    v0 = v1 | v0;
    v0 >>= 1;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v2 = v7 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = *(v64) >> ((char)v2 & 63);
    v3 = v7 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = *(v64) << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v18 = v0;
    v0 = 916285955 + *(v64);
    v2 = 860512027 | v7;
    v1 = v18 - v2;
    v1 >>= 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v3 = 860512027 | v7;
    v2 = v18 - v3;
    v2 >>= 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = 916285955 + *(v64);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v24 = v0;
    v0 = v11 ^ *(v64);
    v30 = v0;
    v0 = 770159468 & *(v64);
    v1 = v11 * 146160629;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v2 = v11 * 146160629;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = 770159468 & *(v64);
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v35 = v0;
    v0 = *(v64) * v30;
    v1 = v11 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v24 << ((char)v1 & 63);
    v4 = v11 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v24 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v1 >>= 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 186651852 << ((char)v1 & 63);
    v0 -= v1;
    v39 = v0;
    v0 = v11 ^ *(v64);
    v41 = v0;
    v0 = v7 * v11;
    v1 = v24 + v18;
    v0 *= v1;
    v1 = v35 + v30;
    v2 = v39 - v41;
    v1 -= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = v41 - v11;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v24;
        v24 = v0;
        v1 = *((short *)((char *)&v18 + 6));
        v22 = v18;
        v18 = v1;
        v0 = v35 + v7;
        v7 = v0;
        v2 = 63 & v11;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v2 = v39 - v35;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v11 = v0;
        v2 = v18 & v41;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v41;
        v41 = v0;
        v1 = v39 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v30 >> ((char)v1 & 63);
        v35 = v0;
        v2 = 7 & v30;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v45 = *((char *)&v30 + 7);
        v34 = *((char *)&v30 + 4);
        v32 = v45;
        v0 = v41 + v24;
        v18 = v0;
        v2 = v0 * v41;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v2 = 7 & v35;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v3 = v18 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v11 >> ((char)v3 & 63);
        v4 = v18 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v11 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v30 = v0;
    }
    else
    {
        v2 = v11 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v7 << ((char)v2 & 63);
        v5 = v11 >> 3;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v7 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v1 = 15 & v7;
        v1 = 1 | v1;
        v0 = v39 >> ((char)v1 & 63);
        v2 = 15 & v7;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v39 << ((char)v1 & 63);
        v0 = v1 | v0;
        v18 = v0;
        v0 = 15 & v11;
        v0 = 1 | v0;
        v0 = v11 << ((char)v0 & 63);
        v3 = 15 & v11;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v11 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v35 = v0;
        v2 = 7 & v41;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v2 = v11 | v30;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v2 = v41 | v0;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v35;
        v35 = v0;
        v0 += v39;
        v24 = v0;
        v46 = v7;
        v7 = *((char *)&v7 + 5);
        v9 = v46;
        v2 = 63 & v7;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v47 = *((char *)&v11 + 5);
        v15 = *((char *)&v11 + 7);
        v17 = v47;
        v47 = v11;
        v11 = *((char *)&v11 + 2);
        v12 = v47;
        v2 = v39 - v11;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v2 = 15 & v35;
        v1 = v2 * 4;
        v0 = v1 | v39;
        v2 = 31 & v41;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v39 = v0;
        v0 = v35 - v11;
        v11 = v0;
        v0 = v35 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v18 << ((char)v0 & 63);
        v3 = v35 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v18 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v18 = v0;
        v0 = v41 | v35;
        v30 = v0;
        v41 = *((char *)&v41 + 2);
        v2 = 63 & v24;
        v1 = v2 * 16;
        v0 = v1 | v24;
        v24 = v0;
        v1 = *((int *)((char *)&v24 + 4));
        v27 = v24;
        v24 = v1;
        v2 = 15 & v35;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
    }
    v0 = v11 + v7;
    v2 = v24 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v18 >> ((char)v2 & 63);
    v0 -= v1;
    v1 = v39 - v41;
    v3 = v35 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v30 >> ((char)v3 & 63);
    v1 += v2;
    v0 = v1 < v0;
    if (v0)
    {
        v48 = *((short *)((char *)&v24 + 4));
        v27 = *((short *)((char *)&v24 + 6));
        v29 = v48;
        v48 = v24;
        v24 = *((short *)((char *)&v24 + 2));
        v26 = v48;
        v2 = 15 & v35;
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v49 = *((char *)&v11 + 6);
        v16 = *((char *)&v11 + 5);
        v15 = v49;
        v50 = *((char *)&v18 + 4);
        v21 = *((char *)&v18 + 7);
        v23 = v50;
        v50 = *((char *)&v18 + 1);
        v19 = *((char *)&v18 + 2);
        v20 = v50;
        v0 = v30 * v39;
        v30 = v0;
        v0 = v11 * v7;
        v41 = v0;
        v2 = v0 - *((long long *)&v24);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v35;
        v35 = v0;
        v2 = 31 & v18;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
        v2 = v18 ^ v30;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v30 = v0;
        v2 = *((long long *)&v24) & v39;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v24);
        v24 = v0;
        v2 = v18 - v35;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v41;
        v41 = v0;
        v0 = *((char *)&v41 + 3);
        v43 = v41;
        v41 = v0;
        v51 = *((char *)&v41 + 1);
        v42 = v43;
        v43 = v51;
        v2 = v41 - v35;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v0 = *((char *)&v35 + 2);
        v36 = v35;
        v35 = v0;
        v0 = v35 | v24;
        v7 = v0;
        v2 = v30 + v18;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v39;
        v39 = v0;
        v2 = v24 + v11;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v1 = *((short *)((char *)&v18 + 4));
        v21 = v18;
        v18 = v1;
        v52 = *((short *)((char *)&v18 + 2));
        v20 = *((short *)((char *)&v18 + 6));
        v22 = v52;
        v2 = v0 + v24;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v35;
        v35 = v0;
        v2 = 31 & v39;
        v1 = v2 * 16;
        v0 = v1 | v41;
        v41 = v0;
        v1 = *((short *)((char *)&v35 + 4));
        v37 = v35;
        v35 = v1;
        v0 = *((long long *)&v18) >> 4;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v35 << ((char)v0 & 63);
        v18 = v0;
    }
    v0 = v18 - v24;
    v1 = v7 * v11;
    v0 += v1;
    v1 = v35 | v30;
    v3 = v41 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v39 >> ((char)v3 & 63);
    v1 -= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = v18 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v24 >> ((char)v3 & 63);
        v4 = v18 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v24 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v24;
        v24 = v0;
        v0 = v39 + v0;
        v11 = v0;
        v0 = v39 | v24;
        v2 = v7 + v35;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v30 = v0;
        v53 = v24;
        v24 = *((short *)((char *)&v24 + 2));
        v26 = v53;
        v54 = *((short *)((char *)&v7 + 4));
        v8 = *((short *)((char *)&v7 + 6));
        v10 = v54;
        v0 = v35 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v35 << ((char)v0 & 63);
        v3 = v35 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v35 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v41 = v0;
        v2 = v0 * v11;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v2 = 15 & v7;
        v1 = v2 * 8;
        v0 = v1 | v41;
        v41 = v0;
        v0 = v7 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v35 << ((char)v0 & 63);
        v3 = v7 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v35 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v39 = v0;
        v2 = v35 + v18;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v41;
        v41 = v0;
    }
    v0 = v18 - v24;
    v0 >>= 4;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v7 * v11;
    v0 = v1 << ((char)v0 & 63);
    v2 = v35 >> 3;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v30 >> ((char)v2 & 63);
    v3 = v41 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v39 >> ((char)v3 & 63);
    v4 = v41 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v39 << ((char)v3 & 63);
    v2 = v3 | v2;
    v2 >>= 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v41 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v39 >> ((char)v4 & 63);
    v5 = v41 >> 4;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v4 = v39 << ((char)v4 & 63);
    v3 = v4 | v3;
    v3 >>= 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v4 = v35 >> 3;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v30 >> ((char)v4 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v55 = *((char *)&v11 + 4);
        v14 = *((char *)&v11 + 3);
        v13 = v55;
        v2 = v39 ^ v11;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v35;
        v35 = v0;
        v3 = v41 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v18 >> ((char)v3 & 63);
        v4 = v41 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v18 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v39;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v39 = v0;
        v0 = v18 * v30;
        v11 = v0;
        v41 = *((char *)&v41 + 6);
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v11 << ((char)v0 & 63);
        v3 = 15 & v11;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v11 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v24 = v0;
        v1 = *((short *)((char *)&v11 + 6));
        v16 = v11;
        v11 = v1;
        v56 = *((short *)((char *)&v11 + 2));
        v12 = *((short *)((char *)&v11 + 4));
        v14 = v56;
        v57 = *((char *)&v35 + 4);
        v37 = *((char *)&v35 + 7);
        v38 = v57;
        v2 = 7 & v35;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v18 & v0;
        v30 = v0;
        v2 = v18 ^ v39;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v1 = v18 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v35 >> ((char)v1 & 63);
        v2 = v18 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v35 << ((char)v1 & 63);
        v0 = v1 | v0;
        v18 = v0;
        v58 = *((short *)((char *)&v30 + 4));
        v32 = *((short *)((char *)&v30 + 6));
        v33 = v58;
        v2 = 15 & v24;
        v1 = v2 * 4;
        v0 = v1 | v35;
        v35 = v0;
        v2 = 7 & v39;
        v2 = 1 | v2;
        v2 = v18 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v24;
        v24 = v0;
        v1 = v30 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v35 >> ((char)v1 & 63);
        v2 = v30 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v35 << ((char)v1 & 63);
        v0 = v1 | v0;
        v18 = v0;
        v2 = 63 & *((long long *)&v11);
        v1 = v2 * 16;
        v0 = v1 | v30;
        v2 = 15 & v35;
        v2 = 1 | v2;
        v2 = v7 << ((char)v2 & 63);
        v5 = 15 & v35;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v7 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v16 = *((char *)&v12 + 1);
        v2 = 7 & v18;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v30 = v0;
    }
    else
    {
        v1 = 7 & v11;
        v1 = 1 | v1;
        v0 = v41 >> ((char)v1 & 63);
        v35 = v0;
        v2 = v7 + v30;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v24;
        v24 = v0;
        v2 = v0 - v30;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v0 += v39;
        v18 = v0;
        v2 = 31 & v0;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = *((char *)&v41 + 6);
        v44 = v41;
        v41 = v0;
        v0 = v7 - v30;
        v7 = v0;
        v1 = *((int *)((char *)&v39 + 4));
        v40 = v39;
        v39 = v1;
        v59 = *((char *)&v24 + 5);
        v28 = *((char *)&v24 + 1);
        v25 = v59;
        v2 = 31 & v11;
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v2 = 31 & v7;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v0 = v41 - v7;
        v7 = v0;
        v2 = 15 & v35;
        v1 = v2 * 4;
        v0 = v1 | v41;
        v41 = v0;
        v2 = *((long long *)&v39) - v0;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v18 = v0;
        v2 = 63 & v35;
        v1 = v2 * 16;
        v0 = v1 | v41;
        v41 = v0;
        v2 = v18 * *((long long *)&v39);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v18 = v0;
        v0 = v11 | v35;
        v39 = v0;
        v60 = *((short *)((char *)&v18 + 2));
        v20 = *((short *)((char *)&v18 + 4));
        v21 = v60;
        v3 = v18 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v7 >> ((char)v3 & 63);
        v4 = v18 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v7 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v61 = *((short *)((char *)&v30 + 2));
        v31 = *((short *)((char *)&v30 + 4));
        v32 = v30;
        v30 = v61;
        v62 = *((short *)((char *)&v30 + 6));
        v33 = v31;
        v31 = v62;
        v3 = v11 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v41 >> ((char)v3 & 63);
        v4 = v11 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v41 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v24;
        v24 = v0;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v30);
        v30 = v0;
        v1 = 15 & v7;
        v1 = 1 | v1;
        v0 = v41 >> ((char)v1 & 63);
        v2 = 15 & v7;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v41 << ((char)v1 & 63);
        v0 = v1 | v0;
        v18 = v0;
        v2 = 15 & v7;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
    }
    v0 = v41 >> 3;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v0 = v39 << ((char)v0 & 63);
    v0 >>= 2;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v35 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v30 << ((char)v1 & 63);
    v4 = v35 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v30 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v1 = v35 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v30 << ((char)v1 & 63);
    v4 = v35 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v30 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v3 = v41 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v39 << ((char)v3 & 63);
    v3 >>= 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v2 = v24 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v18 >> ((char)v2 & 63);
    v3 = v24 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v18 << ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = v11 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v7 >> ((char)v3 & 63);
    v4 = v11 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v7 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 += v2;
    v0 += v1;
    *(v65) = v0;
    return 0;
}
