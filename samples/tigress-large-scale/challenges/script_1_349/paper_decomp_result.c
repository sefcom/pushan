extern void g_421020;

int VM_1()
{
    unsigned int v0;  // [bp-0xdec0], Other Possible Types: unsigned long, unsigned long long *, unsigned short, unsigned short *, char *, char, unsigned long long, unsigned int *
    unsigned long long v1;  // [bp-0xdeb8], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned short *, unsigned int *, char *
    unsigned long v2;  // [bp-0xdeb0], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *
    unsigned long v3;  // [bp-0xdea8], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v4;  // [bp-0xdea0], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0xde98], Other Possible Types: unsigned long
    unsigned long v6;  // [bp-0xde90]
    char v7;  // [bp-0xddc8]
    unsigned long v8;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int
    char v9;  // [bp-0xa5]
    unsigned short v10;  // [bp-0xa4], Other Possible Types: unsigned int, char
    char v11;  // [bp-0xa3]
    unsigned short v12;  // [bp-0xa2]
    char v13;  // [bp-0xa1]
    unsigned long long v14;  // [bp-0xa0], Other Possible Types: unsigned long
    unsigned long v15;  // [bp-0x98], Other Possible Types: unsigned short
    char v16;  // [bp-0x97]
    unsigned short v17;  // [bp-0x94], Other Possible Types: char
    char v18;  // [bp-0x93]
    unsigned long v19;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned int
    unsigned int v20;  // [bp-0x8c]
    unsigned long long v21;  // [bp-0x88]
    char v22;  // [bp-0x87]
    unsigned short v23;  // [bp-0x86]
    unsigned short v24;  // [bp-0x84], Other Possible Types: char
    unsigned long long v25;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    char v26;  // [bp-0x7d]
    unsigned int v27;  // [bp-0x7c], Other Possible Types: unsigned short
    char v28;  // [bp-0x7a], Other Possible Types: unsigned short
    unsigned long v29;  // [bp-0x78], Other Possible Types: unsigned long long
    char v30;  // [bp-0x77]
    unsigned short v31;  // [bp-0x76]
    char v32;  // [bp-0x75]
    char v33;  // [bp-0x74]
    unsigned short v34;  // [bp-0x72]
    unsigned long long v35;  // [bp-0x70], Other Possible Types: unsigned long, char
    char v36;  // [bp-0x6f]
    char v37;  // [bp-0x6e]
    char v38;  // [bp-0x6a]
    unsigned int v39;  // [bp-0x68]
    char v40;  // [bp-0x64]
    unsigned short v41;  // [bp-0x5e]
    char v42;  // [bp-0x5c]
    unsigned short v43;  // [bp-0x5a]
    unsigned short v44;  // [bp-0x50]
    char v45;  // [bp-0x4e]
    char v46;  // [bp-0x4d]
    unsigned short v47;  // [bp-0x4c]
    unsigned int v48;  // [bp-0x46]
    unsigned long long v49;  // [bp-0x3c], Other Possible Types: void*
    char v50;  // [bp-0x34]
    char v51;  // [bp-0x31]
    unsigned int v52;  // [bp-0x2e]
    unsigned int v53;  // [bp-0x28]
    char v54;  // [bp-0x24]
    char v55;  // [bp-0x1e]
    unsigned short v56;  // [bp-0x1c]
    unsigned short v57;  // [bp-0x1a]
    unsigned short v58;  // [bp-0x18]
    char v59;  // [bp-0x16]
    char v60;  // [bp-0x14]
    unsigned long long *v62;  // rdi
    unsigned long long *v63;  // rsi

    memcpy(&v7, &g_421020, 56584);
    v1 = *(v62) - 648839418;
    v1 *= 0x20000000000000;
    v2 = *(v62) - 648839418;
    v2 >>= 11;
    v1 |= v2;
    v8 = v1;
    v1 |= 815637668;
    v1 ^= *(v62);
    v14 = v1;
    v1 = *(v62) * 0x20000000000000;
    v2 = *(v62) >> 11;
    v1 |= v2;
    v2 = v14 - 156202784;
    v1 = v2 & v1;
    v15 = v1;
    v1 = *(v62) * v14;
    v5 = v15 >> 3;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v3 = v8 >> ((char)v4 & 63);
    v3 >>= 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v19 = v1;
    v1 = 908307012 * v14;
    v1 |= 981259657;
    v4 = v15 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = *(v62) << ((char)v3 & 63);
    v5 = v15 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = *(v62) >> ((char)v4 & 63);
    v2 |= v3;
    v1 ^= v2;
    v21 = v1;
    v1 = *(v62) - 235421611;
    v25 = v1;
    v1 = *(v62) * v8;
    v2 = v14 >> 63;
    v3 = v14 * 2;
    v2 |= v3;
    v1 = v2 & v1;
    v35 = v1;
    v39 = *((int *)((char *)&v19 + 4));
    v20 = v19;
    v19 = v39;
    v1 = *((long long *)&v19) + v25;
    v29 = v1;
    v1 = 15 & *((long long *)&v19);
    v1 *= 8;
    v1 |= v21;
    v21 = v1;
    v1 = v29 - v14;
    v1 = 15 & v1;
    v1 *= 4;
    v1 |= v15;
    v15 = v1;
    v1 = v21 | *((long long *)&v19);
    v1 = 63 & v1;
    v1 *= 16;
    v1 |= v25;
    v25 = v1;
    v1 = v21 + v15;
    v1 = 31 & v1;
    v1 *= 16;
    v1 |= v35;
    v35 = v1;
    v0 = v1 + v29;
    v1 = v25 + v21;
    v0 += v1;
    v1 = v8 * v14;
    v3 = *((long long *)&v19) + v15;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v2 = v8 * v14;
    v4 = *((long long *)&v19) + v15;
    v4 >>= 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v40 = *((char *)&v8 + 5);
        v11 = *((char *)&v8 + 4);
        v10 = v40;
        v1 = 31 & v21;
        v1 *= 8;
        v1 |= v14;
        v14 = v1;
        v1 = v21 ^ *((long long *)&v19);
        v25 = v1;
        v41 = *((short *)((char *)&v25 + 4));
        v27 = *((short *)((char *)&v25 + 6));
        v28 = v41;
        v1 = 7 & v29;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v42 = *((char *)&v29 + 3);
        v32 = *((char *)&v29 + 1);
        v30 = v42;
        v43 = *((short *)((char *)&v8 + 6));
        v12 = *((short *)&v10);
        v10 = v43;
        v1 = 31 & v25;
        v1 *= 16;
        v1 |= v21;
        v21 = v1;
        v1 = v8 + v1;
        v35 = v1;
    }
    v0 = v35 ^ v29;
    v1 = v21 * v25;
    v0 += v1;
    v1 = *((long long *)&v19) + v15;
    v2 = v14 + v8;
    v1 = v2 - v1;
    v0 = v0 < v1;
    if (v0)
    {
        v44 = *((short *)((char *)&v21 + 2));
        v23 = *((short *)((char *)&v21 + 4));
        v24 = v44;
        v45 = v24;
        v24 = *((char *)&v21 + 1);
        v22 = v45;
        v1 = v21 + v35;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v1 = 31 & *((long long *)&v19);
        v1 *= 16;
        v1 |= v14;
        v14 = v1;
        v46 = *((char *)&v15 + 4);
        v17 = *((char *)&v15 + 1);
        v16 = v46;
        v46 = *((char *)&v15 + 5);
        v18 = v17;
        v17 = v46;
        v1 ^= v21;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v14;
        v1 |= v15;
        v14 = v1;
        v1 = v21 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v14;
        v14 = v1;
        v1 = 15 & v15;
        v1 *= 8;
        v1 |= v14;
        v14 = v1;
        v3 = v8 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = *((long long *)&v19) << ((char)v2 & 63);
        v4 = v8 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = *((long long *)&v19) >> ((char)v3 & 63);
        v1 |= v2;
        v29 = v1;
        v47 = *((short *)((char *)&v8 + 6));
        v12 = *((short *)((char *)&v8 + 4));
        v10 = v47;
        v48 = *((int *)&v10);
        v10 = v8;
        v8 = v48;
        v1 = v15 + *((long long *)&v19);
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= *((long long *)&v19);
        v19 = v1;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= *((long long *)&v8);
        v8 = v1;
        v1 = v19 ^ v21;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v8;
        v8 = v1;
        v1 *= v19;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v29;
        v29 = v1;
        v1 = v8 + v14;
        v19 = v1;
        v3 = 7 & v29;
        v2 = 1 | v3;
        v1 = v14 >> ((char)v2 & 63);
        v35 = v1;
    }
    v49 = 1;
    while (true)
    {
        v0 = v49 < 7;
        if (!v0)
            break;
        v3 = -1 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v5 = -1 + v49;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v4 = -1 + v49;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v6 = -1 + v49;
        v6 *= 8;
        v5 = v6;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v19 = v1;
        v50 = v35;
        v35 = *((char *)&v35 + 1);
        v36 = v50;
        v38 = *((char *)&v35 + 2);
        v2 = -1 + v49;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v3 = -1 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v4 = -1 + v49;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 += v2;
        v1 = 15 & v1;
        v1 *= 4;
        v4 = -1 + v49;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 1 + v1;
        v0 = *(v0);
        v51 = v0;
        v3 = 1 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 1 + v49;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 1 + v2;
        *(v1) = v0;
        v4 = 1 + v49;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v51;
        v3 = 1 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v52 = v0;
        v3 = 1 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 1 + v49;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v0;
        v4 = 1 + v49;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v52;
        v1 = 2 + v49;
        v49 = v1;
    }
    v1 = v15 + *((long long *)&v19);
    v14 = v1;
    v1 = v29 | v15;
    v1 = 63 & v1;
    v1 *= 16;
    v1 |= v25;
    v25 = v1;
    v1 = v35 - v21;
    v1 = 15 & v1;
    v1 *= 4;
    v1 |= v35;
    v35 = v1;
    v0 = v25 & v21;
    v2 = v1 & v29;
    v2 >>= 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v1 = v14 + v8;
    v2 = v15 - v19;
    v1 *= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v8 * v35;
        v14 = v1;
        v1 = v29 + v19;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v14;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v19;
        v19 = v1;
        v53 = *((int *)((char *)&v25 + 4));
        v27 = v25;
        v54 = *((char *)&v29 + 4);
        v33 = *((char *)&v29 + 1);
        v30 = v54;
        v0 = v27;
        v27 = v53;
        v25 = v0;
        v1 = v35 * v35;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v21;
        v21 = v1;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v19;
        v19 = v1;
        v55 = *((char *)&v8 + 7);
        v13 = *((char *)&v8 + 3);
        v9 = v55;
        v56 = *((short *)((char *)&v29 + 6));
        v34 = *((short *)((char *)&v29 + 2));
        v31 = v56;
        v1 |= v29;
        v14 = v1;
    }
    v49 = 0;
    while (true)
    {
        v0 = v49 < 6;
        if (!v0)
            break;
        v3 = 2 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v4 = v49 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 += v2;
        v15 = v1;
        v3 = v49 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 2 + v1;
        v0 = *(v0);
        v57 = v0;
        v3 = v49 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = v49 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = v49 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v57;
        v2 = 2 + v49;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v3 = 2 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v4 = 2 + v49;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v49 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v1 = 31 & v8;
        v1 *= 8;
        v4 = v49 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v21 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v35 = v1;
        v2 = v49 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v3 = v49 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v8 >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v3 = 2 + v49;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v1 = v14 - v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v35;
        v35 = v1;
        v1 = 2 + v49;
        v49 = v1;
    }
    v0 = v35 + v29;
    v3 = v25 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v21 << ((char)v2 & 63);
    v0 |= v1;
    v3 = 15 & v19;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v15 >> ((char)v2 & 63);
    v4 = 15 & v19;
    v3 = 1 | v4;
    v2 = v15 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v8 - v14;
    v1 += v2;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = v14 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v15 >> ((char)v2 & 63);
        v4 = v14 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v15 << ((char)v3 & 63);
        v1 |= v2;
        v19 = v1;
        v58 = v15;
        v15 = *((short *)((char *)&v15 + 4));
        v17 = v58;
        v0 = v17;
        v17 = v15;
        v15 = v0;
        v1 = 7 & v29;
        v1 *= 4;
        v1 |= v14;
        v14 = v1;
        v59 = *((char *)&v25 + 6);
        v28 = *((char *)&v25 + 3);
        v26 = v59;
    }
    else
    {
        v1 = v35 ^ v29;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v29;
        v29 = v1;
        v1 = 31 & v29;
        v1 *= 8;
        v1 |= v14;
        v14 = v1;
        v60 = *((char *)&v35 + 2);
        v37 = *((char *)&v35 + 6);
        v38 = v60;
    }
    v1 = v19 | v15;
    v2 = v14 | v8;
    v1 |= v2;
    v3 = v35 | v29;
    v4 = v25 + v21;
    v3 |= v4;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v2 = v19 | v15;
    v3 = v14 | v8;
    v2 |= v3;
    v4 = v35 | v29;
    v5 = v25 + v21;
    v4 |= v5;
    v4 >>= 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    *(v63) = v1;
    return 0;
}
