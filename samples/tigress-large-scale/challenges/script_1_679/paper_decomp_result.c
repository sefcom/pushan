extern void g_41f020;
extern char g_421010;

int VM_1()
{
    unsigned long v0;  // [bp-0xd6f0], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int, char *, unsigned int *
    unsigned long long v1;  // [bp-0xd6e8], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int, char *, char, unsigned int *, unsigned short
    unsigned long long v2;  // [bp-0xd6e0], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int *
    unsigned long long v3;  // [bp-0xd6d8], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0xd6d0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0xd6c8], Other Possible Types: unsigned long
    char v6;  // [bp-0xd5f8]
    unsigned long v7;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v8;  // [bp-0x94]
    char v9;  // [bp-0x93]
    unsigned short v10;  // [bp-0x92], Other Possible Types: char
    unsigned long v11;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v12;  // [bp-0x8e]
    unsigned int v13;  // [bp-0x8c]
    unsigned short v14;  // [bp-0x8a]
    char v15;  // [bp-0x89]
    unsigned long long v16;  // [bp-0x88], Other Possible Types: unsigned long
    char v17;  // [bp-0x87]
    char v18;  // [bp-0x85]
    char v19;  // [bp-0x84]
    char v20;  // [bp-0x82]
    char v21;  // [bp-0x81]
    unsigned long long v22;  // [bp-0x80], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0x7e]
    unsigned long v24;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned int
    char v25;  // [bp-0x77]
    char v26;  // [bp-0x76]
    char v27;  // [bp-0x75]
    unsigned int v28;  // [bp-0x74]
    char v29;  // [bp-0x71]
    unsigned long long v30;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int
    char v31;  // [bp-0x6c], Other Possible Types: unsigned int
    char v32;  // [bp-0x6b]
    char v33;  // [bp-0x6a]
    unsigned long v34;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int
    char v35;  // [bp-0x67]
    char v36;  // [bp-0x64], Other Possible Types: unsigned int
    unsigned long v37;  // [bp-0x60], Other Possible Types: unsigned int, unsigned short, unsigned long long
    unsigned short v38;  // [bp-0x5e]
    unsigned int v39;  // [bp-0x5c]
    unsigned short v40;  // [bp-0x5a]
    unsigned long long v41;  // [bp-0x58], Other Possible Types: void*
    char v42;  // [bp-0x50]
    char v43;  // [bp-0x4f]
    unsigned int v44;  // [bp-0x4c]
    unsigned short v45;  // [bp-0x46]
    char v46;  // [bp-0x44]
    unsigned int v47;  // [bp-0x42]
    unsigned short v48;  // [bp-0x3c]
    char v49;  // [bp-0x3a]
    char v50;  // [bp-0x39]
    unsigned int v51;  // [bp-0x34]
    unsigned short v52;  // [bp-0x2e]
    char v53;  // [bp-0x2c]
    unsigned int v54;  // [bp-0x24]
    unsigned short v55;  // [bp-0x20]
    char v56;  // [bp-0x1c]
    unsigned int v57;  // [bp-0x1a]
    char v58;  // [bp-0x16]
    char v59;  // [bp-0x15]
    char v60;  // [bp-0x14]
    unsigned long long *v62;  // rdi
    unsigned long long *v63;  // rsi

    memcpy(&v6, &g_41f020, 54608);
    v0 = *(v62) - 916869740;
    v7 = v0;
    v2 = v7 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 458143817 >> ((char)v2 & 63);
    v4 = v7 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = 458143817 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = *(v62) - v1;
    v11 = v0;
    v0 &= *(v62);
    v0 = (char *)&g_421010 + v0;
    v16 = v0;
    v0 = *(v62) >> 3;
    v1 = *(v62) * 0x2000000000000000;
    v0 = v1 | v0;
    v2 = v7 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v11 << ((char)v2 & 63);
    v1 >>= 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = *(v62) >> 3;
    v2 = *(v62) * 0x2000000000000000;
    v1 = v2 | v1;
    v4 = v7 >> 4;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v11 << ((char)v4 & 63);
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v22 = v0;
    v1 = v7 * v0;
    v0 = v1 | *(v62);
    v24 = v0;
    v0 = 208863489 | *(v62);
    v1 = 618715574 + v16;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = 208863489 | *(v62);
    v3 = 618715574 + v16;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v30 = v0;
    v0 = *(v62) * v11;
    v34 = v0;
    v0 = *(v62) * 267256846;
    v2 = 54547476 | v16;
    v1 = v2 + 834489924;
    v0 = v1 + v0;
    v37 = v0;
    v41 = 1;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v1 = v41 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 ^ v0;
        v11 = v0;
        v1 = v41 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v3 = -1 + v41;
        v3 *= 8;
        v2 = v3;
        v2 += &v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v3 = v41 * 8;
        v2 = v3;
        v2 += &v7;
        v2 = *(v2);
        v5 = -1 + v41;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v7;
        v4 = *(v4);
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v24;
        v24 = v0;
        v1 = 1 + v41;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v0 = v1 + v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v0;
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v42 = v1;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 1 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 1 + v1;
        *(v0) = v42;
        v0 = 1 + v41;
        v41 = v0;
    }
    v1 = v30 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v24 >> ((char)v1 & 63);
    v3 = v30 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v24 << ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v37 + v34;
    v0 *= v1;
    v2 = v11 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v7 >> ((char)v2 & 63);
    v4 = v11 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v7 << ((char)v3 & 63);
    v1 = v2 | v1;
    v3 = v22 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v16 << ((char)v3 & 63);
    v2 >>= 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 == v0;
    if (v0)
    {
        v0 = v22 | v34;
        v11 = v0;
        v43 = *((char *)&v16 + 1);
        v17 = *((char *)&v16 + 4);
        v19 = *((char *)&v16 + 6);
        v20 = v43;
        v1 = 7 & v37;
        v1 *= 4;
        v0 = v1 | v11;
        v11 = v0;
        v2 = v16 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v24 << ((char)v2 & 63);
        v4 = v16 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v24 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v37;
        v37 = v0;
        v44 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v28 = v44;
        v1 = v16 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v7 << ((char)v1 & 63);
        v3 = v16 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v7 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v30 = v0;
        v1 = v22 + v22;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v7;
        v7 = v0;
        v45 = *((short *)((char *)&v37 + 6));
        v40 = *((short *)((char *)&v37 + 2));
        v38 = v37;
        v0 = v22 + v11;
        v16 = v0;
        v1 = 15 & v7;
        v1 = 1 | v1;
        v0 = v22 >> ((char)v1 & 63);
        v3 = 15 & v7;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v22 << ((char)v2 & 63);
        v0 = v1 | v0;
        v22 = v0;
        v2 = 15 & v11;
        v2 = 1 | v2;
        v1 = v11 << ((char)v2 & 63);
        v4 = 15 & v11;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v11 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v7;
        v7 = v0;
        v46 = *((char *)&v16 + 7);
        v21 = *((char *)&v16 + 3);
        v18 = v46;
        v47 = *((int *)((char *)&v7 + 4));
        v8 = v7;
        v7 = v47;
        v1 = v40;
        v40 = v45;
        v37 = v1;
        v1 = v22 >> 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = *((long long *)&v24) >> ((char)v1 & 63);
        v34 = v0;
        v1 = 15 & *((long long *)&v7);
        v1 *= 8;
        v0 = v1 | *((long long *)&v7);
        v7 = v0;
        v1 = v37 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = *((long long *)&v24) << ((char)v1 & 63);
        v3 = v37 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = *((long long *)&v24) >> ((char)v2 & 63);
        v0 = v1 | v0;
        v11 = v0;
        v48 = v7;
        v7 = *((short *)((char *)&v7 + 6));
        v10 = v48;
        v0 = *((long long *)&v24) | v30;
        v22 = v0;
        v1 = 15 & v30;
        v1 *= 8;
        v0 = v1 | v16;
        v16 = v0;
        v1 = 15 & v7;
        v1 *= 4;
        v0 = v1 | v22;
        v22 = v0;
        v1 = 31 & v7;
        v1 *= 8;
        v0 = v1 | v16;
        v16 = v0;
    }
    v0 = v30 & v24;
    v1 = v37 + v34;
    v1 >>= 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v30 & v24;
    v3 = v37 + v34;
    v3 >>= 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v11 + v7;
    v2 = v22 | v16;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 < v0;
    if (v0)
    {
        v49 = *((char *)&v7 + 5);
        v9 = *((char *)&v7 + 6);
        v10 = v49;
        v1 = v34 | v22;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v24;
        v24 = v0;
        v1 = v37 + v30;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v30;
        v30 = v0;
        v1 = 15 & v7;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v50 = *((char *)&v34 + 1);
        v35 = *((char *)&v34 + 4);
        v36 = v50;
        v1 = *((int *)((char *)&v11 + 4));
        v13 = v11;
        v11 = v1;
        v1 = v30 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v30 << ((char)v1 & 63);
        v3 = v30 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v30 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v37 = v0;
        v1 = 15 & v30;
        v1 *= 4;
        v0 = v1 | v37;
        v37 = v0;
        v0 = v22 | v7;
        v30 = v0;
        v2 = *((long long *)&v11) >> 2;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v34 << ((char)v2 & 63);
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v24;
        v51 = v34;
        v34 = *((int *)((char *)&v34 + 4));
        v36 = v51;
        v2 = *((long long *)&v11) >> 1;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v16 >> ((char)v2 & 63);
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v24 = v0;
        v52 = v22;
        v22 = *((short *)((char *)&v22 + 2));
        v23 = v52;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | *((long long *)&v34);
        v34 = v0;
        v53 = *((char *)&v24 + 1);
        v25 = *((char *)&v24 + 3);
        v27 = v53;
        v2 = v16 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v16 >> ((char)v2 & 63);
        v4 = v16 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v16 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v22;
        v22 = v0;
        v0 = v24 + v34;
        v11 = v0;
    }
    else
    {
        v2 = 15 & v24;
        v2 = 1 | v2;
        v1 = v16 << ((char)v2 & 63);
        v4 = 15 & v24;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v16 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
        v0 = v7 + v16;
        v22 = v0;
        v1 = *((int *)((char *)&v37 + 4));
        v39 = v37;
        v37 = v39;
        v39 = v1;
        v1 = v16 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = v11 << ((char)v1 & 63);
        v3 = v16 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v11 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v7 = v0;
        v54 = v30;
        v30 = *((int *)((char *)&v30 + 4));
        v31 = v54;
        v1 = 63 & v11;
        v1 *= 16;
        v0 = v1 | v11;
        v11 = v0;
        v1 = 15 & v16;
        v1 *= 4;
        v0 = v1 | *((long long *)&v30);
        v30 = v0;
        v55 = v11;
        v11 = *((short *)((char *)&v11 + 6));
        v14 = v55;
        v0 = v11 * v0;
        v34 = v0;
        v56 = *((char *)&v30 + 5);
        v32 = *((char *)&v30 + 6);
        v33 = v56;
        v2 = v16 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v24 >> ((char)v2 & 63);
        v4 = v16 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v24 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
    }
    v41 = 0;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v1 = v41 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v1 >>= 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v4 = v41 * 8;
        v3 = v4;
        v3 += &v7;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 >>= (char)v2 & 63;
        v0 = v1 | v0;
        v2 = 2 + v41;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v0;
        v1 = 2 + v41;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = 2 + v41;
        v2 *= 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v1 >>= 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v0;
        v1 = v41 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = v24 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v37 >> ((char)v2 & 63);
        v4 = v24 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v37 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v0;
        v1 = v7 + v22;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v11;
        v11 = v0;
        v1 = 2 + v41;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v0 = v16 | v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v1 = v7 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v57 = v1;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v3 = v41 * 8;
        v2 = v3;
        v2 += &v7;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        *(v1) = v57;
        v1 = v41 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v7;
        v1 = *(v1);
        v0 *= v1;
        v22 = v0;
        v0 = 2 + v41;
        v41 = v0;
    }
    v58 = *((char *)&v24 + 2);
    v26 = *((char *)&v24 + 7);
    v29 = v58;
    v1 = v7 + v11;
    v1 = 15 & v1;
    v1 *= 4;
    v0 = v1 | v24;
    v24 = v0;
    v59 = *((char *)&v30 + 4);
    v31 = *((char *)&v30 + 5);
    v32 = v59;
    v60 = *((char *)&v11 + 7);
    v15 = *((char *)&v11 + 2);
    v12 = v60;
    v2 = 15 & v34;
    v2 = 1 | v2;
    v1 = v34 >> ((char)v2 & 63);
    v4 = 15 & v34;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v34 << ((char)v3 & 63);
    v1 = v2 | v1;
    v1 = 7 & v1;
    v1 *= 4;
    v0 = v1 | v22;
    v22 = v0;
    v0 = v11 + v7;
    v1 = v22 + v16;
    v0 = v1 + v0;
    v2 = v30 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v24 >> ((char)v2 & 63);
    v3 = 15 & v37;
    v3 = 1 | v3;
    v2 = v34 << ((char)v3 & 63);
    v5 = 15 & v37;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v34 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    v0 = v1 | v0;
    *(v63) = v0;
    return 0;
}
