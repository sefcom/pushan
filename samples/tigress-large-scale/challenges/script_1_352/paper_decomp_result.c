extern void g_422020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0xe970], Other Possible Types: unsigned int, unsigned long, unsigned long long, char *, unsigned short
    unsigned long long v1;  // [bp-0xe968], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int, char, char *
    unsigned long v2;  // [bp-0xe960], Other Possible Types: unsigned long long, unsigned long long *, void*, char *
    unsigned long v3;  // [bp-0xe958], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0xe950], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0xe948], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v6;  // [bp-0xe940], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v7;  // [bp-0xe938], Other Possible Types: void*
    unsigned long v8;  // [bp-0xe930], Other Possible Types: void*
    unsigned long v9;  // [bp-0xe928]
    char v10;  // [bp-0xe878]
    unsigned long long v11;  // [bp-0x98], Other Possible Types: unsigned long
    char v12;  // [bp-0x97]
    char v13;  // [bp-0x96]
    char v14;  // [bp-0x93]
    char v15;  // [bp-0x91]
    unsigned long v16;  // [bp-0x90], Other Possible Types: unsigned int, char, unsigned long long
    char v17;  // [bp-0x8f]
    unsigned int v18;  // [bp-0x8c]
    unsigned long v19;  // [bp-0x88], Other Possible Types: unsigned int, unsigned short, unsigned long long, char
    unsigned short v20;  // [bp-0x86], Other Possible Types: char
    char v21;  // [bp-0x85]
    unsigned int v22;  // [bp-0x84], Other Possible Types: unsigned short
    char v23;  // [bp-0x83]
    unsigned short v24;  // [bp-0x82]
    char v25;  // [bp-0x81]
    unsigned long v26;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v27;  // [bp-0x7e]
    char v28;  // [bp-0x7c], Other Possible Types: unsigned int
    char v29;  // [bp-0x7b]
    unsigned short v30;  // [bp-0x7a]
    char v31;  // [bp-0x79]
    unsigned long v32;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    unsigned short v33;  // [bp-0x76]
    unsigned long long v34;  // [bp-0x70]
    unsigned short v35;  // [bp-0x6e]
    unsigned short v36;  // [bp-0x6c]
    unsigned long v37;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned long long v38;  // [bp-0x60], Other Possible Types: unsigned long, unsigned short
    unsigned short v39;  // [bp-0x5e]
    unsigned short v40;  // [bp-0x5c]
    void* v41;  // [bp-0x58]
    unsigned short v42;  // [bp-0x50]
    unsigned int v43;  // [bp-0x4c]
    char v44;  // [bp-0x48]
    unsigned short v45;  // [bp-0x46]
    unsigned short v46;  // [bp-0x36]
    char v47;  // [bp-0x34]
    unsigned short v48;  // [bp-0x32]
    unsigned short v49;  // [bp-0x24]
    char v50;  // [bp-0x22]
    char v51;  // [bp-0x1e]
    char v52;  // [bp-0x1d]
    unsigned short v53;  // [bp-0x1a]
    unsigned long long *v55;  // rdi
    unsigned long long *v56;  // rsi

    memcpy(&v10, &g_422020, 59344);
    v1 = *(v55) * 510911886;
    v1 >>= 49;
    v2 = *(v55) * 510911886;
    v2 *= 0x8000;
    v1 |= v2;
    v11 = v1;
    v1 = *(v55) * 0x80000000000000;
    v2 = *(v55) >> 9;
    v1 |= v2;
    v16 = v1;
    v1 = v11 * 183185818;
    v1 = *(v55) * v1;
    v19 = v1;
    v1 = *(v55) * 8;
    v26 = v1;
    v1 = v16 + v11;
    v2 = *(v55) >> 7;
    v1 ^= v2;
    v32 = v1;
    v1 = 581350904 | *(v55);
    v34 = v1;
    v1 = *(v55) >> 3;
    v37 = v1;
    v3 = 15 & v26;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v16 << ((char)v2 & 63);
    v4 = 15 & v26;
    v3 = 1 | v4;
    v2 = v16 >> ((char)v3 & 63);
    v1 |= v2;
    v4 = 15 & v19;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = *(v55) << ((char)v3 & 63);
    v5 = 15 & v19;
    v4 = 1 | v5;
    v3 = *(v55) >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 - v1;
    v38 = v1;
    v41 = 0;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v6 = 2 + v41;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = v3 * v2;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v38;
        v38 = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v1 = v11 - v34;
        *(v0) = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v4 = v19 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v5 = v19 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v7 = v41 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v5 = v41 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v8 = v41 * 8;
        v7 = v8;
        v6 = (int)v7 + (char *)&v11;
        v6 = *(v6);
        v6 >>= 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 8;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v42 = v32;
        v32 = *((short *)((char *)&v32 + 2));
        v33 = v42;
        v2 = v41 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v1 = v32 * v26;
        *(v0) = v1;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v2 |= v38;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v38;
        v38 = v1;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v37;
        v37 = v1;
        v2 = v41 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v43 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v22 = v43;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v6 = v41 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v1 = 15 & v26;
        v1 *= 4;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        v44 = v1;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + &v11;
        v1 = *(v2);
        *(v0) = v1;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        *(v1) = v44;
        v2 = v41 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v8 = 2 + v41;
        v7 = v8 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 >>= (char)v3 & 63;
        v6 = 2 + v41;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v9 = 2 + v41;
        v8 = v9 * 8;
        v7 = v8;
        v6 = (int)v7 + (char *)&v11;
        v6 = *(v6);
        v6 >>= 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v41 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v1 = 15 & v26;
        v1 *= 4;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v37;
        v37 = v1;
        v2 = v41 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v7 = v41 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 = 7 & v2;
        v1 *= 4;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v1 = 15 & v16;
        v1 *= 4;
        v5 = 2 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v41;
        v41 = v1;
    }
    v3 = v26 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v19 << ((char)v1 & 63);
    v4 = v26 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v19 >> ((char)v2 & 63);
    v0 |= v1;
    v1 = v11 - v16;
    v0 += v1;
    v4 = v38 >> 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v37 >> ((char)v2 & 63);
    v2 = v32 >> 49;
    v3 = v32 * 0x8000;
    v2 |= v3;
    v1 = v2 * v1;
    v0 = v0 == v1;
    if (v0)
    {
        v4 = v19 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v37 >> ((char)v2 & 63);
        v38 = v1;
        v45 = v26;
        v26 = *((short *)((char *)&v26 + 2));
        v27 = v45;
        v0 = *((short *)((char *)&v26 + 6));
        v30 = v26;
        v26 = v0;
        v1 = *((int *)((char *)&v19 + 4));
        v22 = v19;
        v19 = v1;
        v1 = 15 & v16;
        v1 *= 8;
        v1 |= *((long long *)&v19);
        v19 = v1;
        v1 = *((char *)&v16 + 1);
        v17 = v16;
        v16 = v1;
        v28 = *((char *)&v30 + 1);
        v1 = 31 & v11;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v2 = v1 | v32;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v34;
        v34 = v1;
        v1 = *((int *)((char *)&v16 + 4));
        v18 = v16;
        v16 = v1;
    }
    else
    {
        v1 = v38 | v19;
        v11 = v1;
        v2 = v34 + v26;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v34;
        v34 = v1;
        v46 = *((short *)((char *)&v34 + 2));
        v35 = *((short *)((char *)&v34 + 4));
        v36 = v46;
        v1 = v34 >> 49;
        v2 = v34 * 0x8000;
        v1 |= v2;
        v34 = v1;
        v2 = v38 - v19;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v26;
        v26 = v1;
        v5 = v32 >> 2;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v11 >> ((char)v3 & 63);
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v38;
        v38 = v1;
        v1 = v34 & v37;
        v37 = v1;
        v5 = v16 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v26 >> ((char)v3 & 63);
        v6 = v16 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v26 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v11;
        v11 = v1;
        v1 = 15 & v34;
        v1 *= 8;
        v1 |= v37;
        v2 = v1 ^ v32;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v26;
        v26 = v1;
        v47 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 2);
        v13 = v47;
        v47 = *((char *)&v11 + 5);
        v14 = *((char *)&v11 + 7);
        v15 = v47;
        v1 = 15 & v11;
        v1 *= 8;
        v1 |= v38;
        v38 = v1;
        v2 = v11 | v26;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v34;
        v34 = v1;
        v48 = *((short *)((char *)&v19 + 6));
        v24 = *((short *)((char *)&v19 + 2));
        v20 = v48;
        v48 = v19;
        v19 = v24;
        v24 = v48;
        v1 &= v32;
        v16 = v1;
        v1 = *((int *)((char *)&v26 + 4));
        v28 = v26;
        v26 = v1;
        v4 = *((long long *)&v26) >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v19 >> ((char)v2 & 63);
        v37 = v1;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v11;
        v11 = v1;
        v49 = v38;
        v38 = *((short *)((char *)&v38 + 4));
        v40 = *((short *)((char *)&v38 + 2));
        v39 = v49;
        v2 = v32 - v37;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v38;
        v38 = v1;
    }
    v2 = 7 & *((long long *)&v26);
    v1 = 1 | v2;
    v0 = v19 << ((char)v1 & 63);
    v1 = v11 * v16;
    v0 |= v1;
    v4 = v38 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v37 >> ((char)v2 & 63);
    v5 = v38 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v37 << ((char)v3 & 63);
    v1 |= v2;
    v5 = v34 >> 1;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v32 << ((char)v3 & 63);
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = 31 & v38;
        v1 *= 16;
        v1 |= v37;
        v37 = v1;
        v1 = v37 * v37;
        v19 = v1;
    }
    v41 = 0;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v7 = 1 + v41;
        v6 = v7 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v4 >>= 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v5 = 1 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v8 = 1 + v41;
        v7 = v8 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v11;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        v26 = v1;
        v2 = v41 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v4 = 1 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v5 = 1 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 = (char *)v1 + v2;
        *(v0) = v1;
        v50 = v19;
        v19 = *((char *)&v19 + 5);
        v23 = v50;
        v50 = *((char *)&v19 + 2);
        v20 = *((char *)&v19 + 3);
        v21 = v50;
        v1 = 2 + v41;
        v41 = v1;
    }
    v3 = v16 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v11 >> ((char)v1 & 63);
    v4 = v16 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v11 << ((char)v2 & 63);
    v0 |= v1;
    v3 = v26 + v19;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v4 = v16 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v11 >> ((char)v2 & 63);
    v5 = v16 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v11 << ((char)v3 & 63);
    v1 |= v2;
    v4 = v26 + v19;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v38 + v37;
    v5 = v34 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v32 >> ((char)v3 & 63);
    v6 = v34 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v32 << ((char)v4 & 63);
    v2 |= v3;
    v1 ^= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v4 = 15 & v19;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v26 << ((char)v3 & 63);
        v5 = 15 & v19;
        v4 = 1 | v5;
        v3 = v26 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v34;
        v34 = v1;
    }
    else
    {
        v4 = v16 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v38 >> ((char)v2 & 63);
        v11 = v1;
        v1 = 15 & v34;
        v1 *= 4;
        v1 |= v32;
        v32 = v1;
        v51 = *((char *)&v19 + 7);
        v25 = *((char *)&v19 + 3);
        v21 = v51;
        v51 = v21;
        v21 = *((char *)&v19 + 5);
        v23 = v51;
        v4 = v19 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v34 >> ((char)v2 & 63);
        v5 = v19 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v34 << ((char)v3 & 63);
        v1 |= v2;
        v19 = v1;
        v1 = v19 | v32;
        v34 = v1;
        v1 = v26 + v11;
        v19 = v1;
        v52 = *((char *)&v26 + 7);
        v31 = *((char *)&v26 + 5);
        v29 = v52;
        v1 = v38 | v34;
        v37 = v1;
        v53 = *((short *)((char *)&v19 + 2));
        v20 = *((short *)((char *)&v19 + 4));
        v22 = v53;
        v4 = v11 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v38 << ((char)v2 & 63);
        v5 = v11 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v38 >> ((char)v3 & 63);
        v1 |= v2;
        v16 = v1;
        v2 = v37 + v34;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v32;
        v32 = v1;
        v1 = v16 + v34;
        v37 = v1;
        v2 = v26 & v34;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v38;
        v38 = v1;
        v4 = 15 & v11;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v34 >> ((char)v3 & 63);
        v5 = 15 & v11;
        v4 = 1 | v5;
        v3 = v34 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v11;
        v11 = v1;
    }
    v1 = v38 + v37;
    v2 = v34 + v32;
    v1 |= v2;
    v5 = v26 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v19 >> ((char)v3 & 63);
    v6 = v26 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v19 << ((char)v4 & 63);
    v2 |= v3;
    v3 = v16 ^ v11;
    v2 += v3;
    v1 = (char *)v1 + v2;
    *(v56) = v1;
    return 0;
}
