extern void g_423020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0xf3d0], Other Possible Types: unsigned long, unsigned int, unsigned int *, unsigned long long, char
    unsigned long long v1;  // [bp-0xf3c8], Other Possible Types: unsigned long, unsigned int, void*, unsigned int *, unsigned long long *, unsigned short
    unsigned long long v2;  // [bp-0xf3c0], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int *
    unsigned long v3;  // [bp-0xf3b8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0xf3b0], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v5;  // [bp-0xf3a8], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v6;  // [bp-0xf3a0], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v7;  // [bp-0xf398], Other Possible Types: unsigned long long, void*
    unsigned long v8;  // [bp-0xf390], Other Possible Types: unsigned long long
    unsigned long v9;  // [bp-0xf388]
    char v10;  // [bp-0xf2d8]
    unsigned long v11;  // [bp-0xa8], Other Possible Types: unsigned long long, unsigned int, unsigned short
    char v12;  // [bp-0xa5]
    unsigned int v13;  // [bp-0xa4], Other Possible Types: unsigned short
    char v14;  // [bp-0xa3]
    unsigned long v15;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v16;  // [bp-0x9f]
    unsigned short v17;  // [bp-0x9e]
    char v18;  // [bp-0x9d]
    unsigned int v19;  // [bp-0x9c]
    char v20;  // [bp-0x9b]
    unsigned short v21;  // [bp-0x9a]
    char v22;  // [bp-0x99]
    unsigned long long v23;  // [bp-0x98], Other Possible Types: unsigned short
    unsigned short v24;  // [bp-0x94]
    unsigned long v25;  // [bp-0x90], Other Possible Types: unsigned long long, char
    char v26;  // [bp-0x8f]
    char v27;  // [bp-0x8c]
    unsigned long long v28;  // [bp-0x88], Other Possible Types: unsigned long
    char v29;  // [bp-0x85]
    char v30;  // [bp-0x84]
    char v31;  // [bp-0x83]
    char v32;  // [bp-0x82]
    char v33;  // [bp-0x81]
    unsigned long long v34;  // [bp-0x80], Other Possible Types: unsigned short, unsigned long
    char v35;  // [bp-0x7f]
    unsigned short v36;  // [bp-0x7e]
    char v37;  // [bp-0x7c], Other Possible Types: unsigned short
    unsigned short v38;  // [bp-0x7a]
    unsigned long long v39;  // [bp-0x78], Other Possible Types: unsigned int, unsigned long, unsigned short
    unsigned short v40;  // [bp-0x76]
    unsigned int v41;  // [bp-0x74], Other Possible Types: char
    unsigned short v42;  // [bp-0x72], Other Possible Types: char
    char v43;  // [bp-0x71]
    unsigned long long v44;  // [bp-0x70], Other Possible Types: unsigned long, char
    char v45;  // [bp-0x68]
    char v46;  // [bp-0x67]
    void* v47;  // [bp-0x64]
    unsigned short v48;  // [bp-0x5c]
    unsigned int v49;  // [bp-0x58]
    char v50;  // [bp-0x50]
    unsigned int v51;  // [bp-0x4e]
    char v52;  // [bp-0x4a]
    unsigned short v53;  // [bp-0x46]
    char v54;  // [bp-0x44]
    char v55;  // [bp-0x43]
    char v56;  // [bp-0x42]
    char v57;  // [bp-0x41]
    unsigned short v58;  // [bp-0x40]
    unsigned int v59;  // [bp-0x34]
    char v60;  // [bp-0x30]
    unsigned short v61;  // [bp-0x2e]
    unsigned int v62;  // [bp-0x1e]
    unsigned short v63;  // [bp-0x1a]
    unsigned long long *v65;  // rdi
    unsigned long long *v66;  // rsi

    memcpy(&v10, &g_423020, 61984);
    v1 = 132083609 | *(v65);
    v11 = v1;
    v1 = 545687364 + *(v65);
    v15 = v1;
    v1 >>= 5;
    v2 = *(v65) - v11;
    v1 = v2 - v1;
    v23 = v1;
    v3 = 460822077 + v1;
    v3 >>= 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v65) << ((char)v1 & 63);
    v5 = 460822077 + v23;
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v65) >> ((char)v3 & 63);
    v1 |= v2;
    v25 = v1;
    v1 = 490239821 + v23;
    v1 |= 857531865;
    v4 = 7 & v15;
    v3 = 1 | v4;
    v2 = *(v65) >> ((char)v3 & 63);
    v1 = v2 - v1;
    v28 = v1;
    v1 = v11 - 262685782;
    v1 = *(v65) * v1;
    v39 = v1;
    v1 = *(v65) * 8;
    v1 = 569822880 + v1;
    v44 = v1;
    v1 = v11 * v15;
    v34 = v1;
    v45 = *((char *)&v39 + 7);
    v43 = *((char *)&v39 + 6);
    v42 = v45;
    v46 = *((char *)&v28 + 4);
    v30 = *((char *)&v28 + 5);
    v31 = *((char *)&v28 + 6);
    v32 = v46;
    v47 = 0;
    while (true)
    {
        v0 = v47 < 6;
        if (!v0)
            break;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v2 = 31 & v25;
        v1 = v2 * 8;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v6 = 2 + v47;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = v44 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v7 = 2 + v47;
        v6 = v7 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v7 = 2 + v47;
        v6 = v7 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v7 = v44 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 >>= (char)v5 & 63;
        v3 |= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = v47 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v11 << ((char)v1 & 63);
        v7 = v47 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v11 >> ((char)v3 & 63);
        v1 |= v2;
        *(v0) = v1;
        v48 = *((short *)((char *)&v11 + 4));
        v13 = v11;
        v11 = v48;
        v6 = 2 + v47;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v9 = 2 + v47;
        v8 = v9 * 8;
        v7 = v8;
        v6 = (int)v7 + (char *)&v11;
        v6 = *(v6);
        v6 >>= 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 >>= (char)v4 & 63;
        v9 = 2 + v47;
        v8 = v9 * 8;
        v7 = v8;
        v6 = (int)v7 + (char *)&v11;
        v6 = *(v6);
        v6 >>= 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v8 = 2 + v47;
        v7 = v8 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        v49 = v1;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v1 = *(v2);
        *(v0) = v1;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        *(v1) = v49;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v1 = *(v2);
        v49 = v1;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = v1;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        *(v0) = v49;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v6 = 2 + v47;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v3 = v25 + (char *)v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v6 = 2 + v47;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v3 = v44 - v15;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v2 = 15 & v23;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v4 = 15 & v23;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v50 = v25;
        v25 = *((char *)&v25 + 4);
        v27 = v50;
        v6 = 2 + v47;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v3 = v34 - v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v6 = 2 + v47;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v3 = v15 * v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = v47 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v6 = v47 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v3 = v4 + v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v1 = v25 + v1;
        v15 = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v6 = 2 + v47;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v6 = v47 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v3 &= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v4 = v47 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v47;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = v47 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        v51 = v1;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        v5 = 2 + v47;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v1 = *(v2);
        *(v0) = v1;
        v4 = 2 + v47;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        *(v1) = v51;
        v1 = 2 + v47;
        v47 = v1;
    }
    v0 = v44 + v39;
    v1 = v28 - v34;
    v0 = v1 * v0;
    v1 = v23 * v25;
    v2 = v15 + v11;
    v1 &= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = v34 | v44;
        v34 = v1;
        v3 = v39 * v39;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v23;
        v23 = v1;
        v2 = 15 & v25;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v2 = 63 & v34;
        v1 = v2 * 16;
        v1 |= v34;
        v34 = v1;
        v2 = 7 & v39;
        v1 = 1 | v2;
        v1 = v34 << ((char)v1 & 63);
        v44 = v1;
        v6 = v34 >> 4;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 = v11 >> ((char)v4 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v23;
        v23 = v1;
        v2 = 31 & v28;
        v1 = v2 * 16;
        v1 |= v39;
        v39 = v1;
        v3 = v44 & v1;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
    }
    v52 = *((char *)&v15 + 5);
    v20 = *((char *)&v15 + 3);
    v18 = v52;
    v52 = *((char *)&v15 + 1);
    v16 = *((char *)&v15 + 7);
    v22 = v52;
    v1 = *((short *)((char *)&v15 + 2));
    v17 = v15;
    v15 = *((short *)((char *)&v15 + 6));
    v21 = v1;
    v3 = v44 | v23;
    v2 = 63 & v3;
    v1 = v2 * 16;
    v1 |= v25;
    v25 = v1;
    v53 = v23;
    v23 = *((short *)((char *)&v23 + 4));
    v24 = v53;
    v3 = v23 & v34;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v1 |= v44;
    v44 = v1;
    v54 = *((char *)&v39 + 4);
    v41 = *((char *)&v39 + 7);
    v43 = v54;
    v2 = v34 >> 3;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v28 << ((char)v0 & 63);
    v4 = v34 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v28 >> ((char)v2 & 63);
    v0 |= v1;
    v3 = v44 & v39;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v3 = v44 & v39;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v4 = v34 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v28 << ((char)v2 & 63);
    v6 = v34 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v28 >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v3 = v25 + v23;
    v3 >>= 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v15 | v11;
    v1 = v2 << ((char)v1 & 63);
    v0 = v0 < v1;
    if (v0)
    {
        v3 = v23 | v15;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v55 = *((char *)&v11 + 5);
        v14 = *((char *)&v11 + 3);
        v12 = v55;
        v56 = *((char *)&v34 + 4);
        v37 = *((char *)&v34 + 1);
        v35 = v56;
    }
    v0 = v15 + v11;
    v4 = v25 >> 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v23 >> ((char)v2 & 63);
    v0 = v1 + v0;
    v1 = v34 + v28;
    v5 = v44 >> 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v39 >> ((char)v3 & 63);
    v1 = v2 + v1;
    v0 = v0 == v1;
    if (v0)
    {
        v1 = v25 - v44;
        v44 = v1;
        v5 = 15 & v11;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v39 >> ((char)v4 & 63);
        v5 = 15 & v11;
        v4 = 1 | v5;
        v4 = v39 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v25;
        v25 = v1;
        v57 = *((char *)&v28 + 7);
        v33 = *((char *)&v28 + 3);
        v29 = v57;
        v2 = 63 & v11;
        v1 = v2 * 16;
        v1 |= v23;
        v23 = v1;
        v1 = v11 - v44;
        v39 = v1;
        v1 = v34 + v28;
        v11 = v1;
        v1 = v25 | v44;
        v25 = v1;
        v3 = v11 * v11;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v34;
        v34 = v1;
        v2 = 15 & v39;
        v1 = v2 * 8;
        v1 |= v25;
        v25 = v1;
        v1 = v39 + v28;
        v44 = v1;
        v3 = v39 + v25;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v25;
        v25 = v1;
        v2 = 15 & v34;
        v1 = v2 * 8;
        v1 |= v28;
        v28 = v1;
        v3 = v44 + v15;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v44;
        v44 = v1;
        v1 = v23 & v39;
        v15 = v1;
        v58 = *((short *)((char *)&v39 + 2));
        v40 = *((short *)((char *)&v39 + 6));
        v42 = v58;
        v1 = v42;
        v42 = v39;
        v39 = v1;
        v2 = 7 & v44;
        v1 = v2 * 4;
        v1 |= v34;
        v34 = v1;
        v44 = *((char *)&v44 + 7);
        v1 = *((int *)((char *)&v15 + 4));
        v19 = v15;
        v15 = v1;
        v59 = *((int *)&v39);
        v39 = *((int *)((char *)&v39 + 4));
        v41 = v59;
        v1 = v41;
        v41 = v39;
        v39 = v1;
        v3 = v34 + v34;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= *((long long *)&v39);
        v39 = v1;
        v5 = v39 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v28 << ((char)v3 & 63);
        v7 = v39 >> 3;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v28 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v60 = *((char *)&v15 + 1);
        v16 = *((char *)&v19 + 3);
        v22 = v60;
        v60 = v22;
        v22 = v16;
        v16 = v60;
        v1 = v39 * v39;
        v34 = v1;
        v6 = v28 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = *((long long *)&v15) >> ((char)v4 & 63);
        v6 = v28 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = *((long long *)&v15) << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v28;
        v28 = v1;
    }
    else
    {
        v2 = 63 & v25;
        v1 = v2 * 16;
        v1 |= v23;
        v23 = v1;
        v61 = *((short *)((char *)&v39 + 6));
        v42 = *((short *)((char *)&v39 + 2));
        v40 = v61;
        v2 = 31 & v39;
        v1 = v2 * 16;
        v1 |= v28;
        v28 = v1;
        v6 = v25 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v23 >> ((char)v4 & 63);
        v6 = v25 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v23 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v25;
        v25 = v1;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v1 |= v23;
        v23 = v1;
        v4 = v34 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v39 >> ((char)v2 & 63);
        v4 = v34 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v39 << ((char)v2 & 63);
        v1 |= v2;
        v44 = v1;
        v2 = 7 & v15;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v0 = *((char *)&v25 + 1);
        v26 = v25;
        v25 = v0;
        v62 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v13 = v62;
        v1 = v25 | *((long long *)&v11);
        v11 = v1;
    }
    v63 = *((short *)((char *)&v34 + 2));
    v36 = *((short *)((char *)&v34 + 4));
    v37 = v63;
    v63 = v34;
    v34 = *((short *)((char *)&v34 + 6));
    v38 = v63;
    v2 = 15 & v28;
    v1 = v2 * 8;
    v1 |= v44;
    v44 = v1;
    v3 = v15 & v25;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v1 |= v44;
    v44 = v1;
    v3 = v1 | v39;
    v6 = *((long long *)&v34) >> 1;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v4 = v28 << ((char)v4 & 63);
    v3 = v4 - v3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v4 = v23 * v25;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v3 = v15 ^ v11;
    v2 = v3 << ((char)v2 & 63);
    v3 = v15 ^ v11;
    v6 = v23 * v25;
    v6 >>= 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 >>= (char)v4 & 63;
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v4 = v23 * v25;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v3 = v15 ^ v11;
    v2 = v3 << ((char)v2 & 63);
    v3 = v15 ^ v11;
    v6 = v23 * v25;
    v6 >>= 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 >>= (char)v4 & 63;
    v2 |= v3;
    v5 = v44 | v39;
    v8 = *((long long *)&v34) >> 1;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v6 = v28 << ((char)v6 & 63);
    v5 = v6 - v5;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    *(v66) = v1;
    return 0;
}
