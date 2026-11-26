extern void g_424020;

int VM_1()
{
    unsigned long v0;  // [bp-0xfe20], Other Possible Types: unsigned int, unsigned long long, char, unsigned long long *
    unsigned long v1;  // [bp-0xfe18], Other Possible Types: unsigned long long, unsigned short
    unsigned long v2;  // [bp-0xfe10], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0xfe08], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0xfe00], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xfdf8], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0xfdf0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0xfde8]
    char v8;  // [bp-0xfd28]
    unsigned long v9;  // [bp-0x98], Other Possible Types: char, unsigned long long, unsigned short
    unsigned short v10;  // [bp-0x96]
    char v11;  // [bp-0x95]
    char v12;  // [bp-0x94]
    unsigned long v13;  // [bp-0x90], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x8e]
    unsigned long v15;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    unsigned short v16;  // [bp-0x84]
    unsigned long v17;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    char v18;  // [bp-0x7e]
    char v19;  // [bp-0x7d]
    unsigned int v20;  // [bp-0x7c], Other Possible Types: unsigned short
    char v21;  // [bp-0x7b]
    unsigned short v22;  // [bp-0x7a]
    unsigned long long v23;  // [bp-0x78], Other Possible Types: unsigned long, unsigned int
    char v24;  // [bp-0x76]
    char v25;  // [bp-0x74], Other Possible Types: unsigned int
    char v26;  // [bp-0x72]
    char v27;  // [bp-0x71]
    unsigned long v28;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int
    unsigned short v29;  // [bp-0x6e]
    unsigned int v30;  // [bp-0x6c]
    unsigned short v31;  // [bp-0x6a]
    unsigned long v32;  // [bp-0x68], Other Possible Types: char, unsigned long long
    char v33;  // [bp-0x67]
    char v34;  // [bp-0x65]
    char v35;  // [bp-0x64]
    char v36;  // [bp-0x62]
    char v37;  // [bp-0x61]
    unsigned long v38;  // [bp-0x60]
    unsigned short v39;  // [bp-0x5e]
    char v40;  // [bp-0x5d]
    unsigned short v41;  // [bp-0x5c]
    char v42;  // [bp-0x5b]
    unsigned short v43;  // [bp-0x5a]
    unsigned int v44;  // [bp-0x58]
    unsigned int v45;  // [bp-0x54]
    char v46;  // [bp-0x50]
    char v47;  // [bp-0x4f]
    unsigned short v48;  // [bp-0x4c]
    unsigned short v49;  // [bp-0x4a]
    char v50;  // [bp-0x46]
    char v51;  // [bp-0x42]
    unsigned int v52;  // [bp-0x3e]
    char v53;  // [bp-0x34]
    char v54;  // [bp-0x32]
    char v55;  // [bp-0x2e]
    char v56;  // [bp-0x2d]
    unsigned short v57;  // [bp-0x2a]
    void* v58;  // [bp-0x22]
    unsigned short v59;  // [bp-0x1a]
    unsigned short v60;  // [bp-0x16]
    unsigned long long *v62;  // rdi
    unsigned long long *v63;  // rsi

    memcpy(&v8, &g_424020, 64640);
    v1 = 72205929 | *(v62);
    v1 *= 32;
    v9 = v1;
    v1 = *(v62) >> 3;
    v1 = 311864662 + v1;
    v13 = v1;
    v1 = v9 & v1;
    v2 = *(v62) >> 57;
    v3 = *(v62) * 128;
    v2 |= v3;
    v1 |= v2;
    v15 = v1;
    v1 = 857126383 + *(v62);
    v2 = 400668519 - v9;
    v1 *= v2;
    v17 = v1;
    v1 += *(v62);
    v23 = v1;
    v1 = 257285467 | *(v62);
    v28 = v1;
    v2 = 492194965 ^ v13;
    v1 = *(v62) * v2;
    v32 = v1;
    v4 = v1 * 695155065;
    v3 = v4 + 309439777;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v15 + *(v62);
    v1 = v2 >> ((char)v1 & 63);
    v2 = v15 + *(v62);
    v6 = v32 * 695155065;
    v5 = v6 + 309439777;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v38 = v1;
    v3 = v17 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 = v15 << ((char)v1 & 63);
    v3 = 15 & v13;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v9 << ((char)v2 & 63);
    v3 = 15 & v13;
    v2 = 1 | v3;
    v2 = v9 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 - v0;
    v4 = v28 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v23 << ((char)v2 & 63);
    v4 = v28 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v23 >> ((char)v2 & 63);
    v1 |= v2;
    v4 = v38 | v32;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v4 = v38 | v32;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v6 = v28 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v23 << ((char)v4 & 63);
    v6 = v28 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v23 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 == v1;
    if (v0)
    {
        v1 = v32 + v38;
        v13 = v1;
        v44 = v23;
        v23 = *((int *)((char *)&v23 + 4));
        v25 = v44;
        v45 = v28;
        v28 = *((int *)((char *)&v28 + 4));
        v30 = v45;
        v46 = *((char *)&v32 + 4);
        v35 = *((char *)&v32 + 1);
        v33 = v46;
        v46 = *((char *)&v32 + 3);
        v34 = *((char *)&v32 + 6);
        v36 = v46;
        v47 = *((char *)&v25 + 2);
        v26 = *((char *)&v25 + 3);
        v27 = v47;
        v1 = v32 * *((long long *)&v28);
        v9 = v1;
        v48 = *((short *)((char *)&v38 + 2));
        v39 = *((short *)((char *)&v38 + 4));
        v41 = v48;
        v48 = *((short *)((char *)&v38 + 6));
        v43 = v39;
        v39 = v48;
        v1 = v15 - *((long long *)&v28);
        v17 = v1;
        v49 = *((short *)((char *)&v28 + 2));
        v29 = *((short *)((char *)&v30 + 2));
        v31 = v49;
        v4 = v17 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = *((long long *)&v23) >> ((char)v2 & 63);
        v6 = v17 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = *((long long *)&v23) << ((char)v4 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= *((long long *)&v28);
        v28 = v1;
        v1 = 31 & *((long long *)&v23);
        v1 *= 16;
        v1 |= *((long long *)&v23);
        v23 = v1;
        v3 = v38 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v13 >> ((char)v1 & 63);
        v5 = v38 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v13 << ((char)v3 & 63);
        v1 |= v2;
        v15 = v1;
        v1 = v13 ^ v23;
        v17 = v1;
        v2 = v32 + v28;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v17;
        v17 = v1;
        v0 = *((char *)&v32 + 7);
        v37 = v32;
        v32 = v0;
    }
    v3 = v38 | v32;
    v2 = v3 >> 1;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v1 = v28 + v23;
    v0 = v1 >> ((char)v0 & 63);
    v4 = v13 >> 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v9 << ((char)v2 & 63);
    v5 = v17 + v15;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v5 = v17 + v15;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v6 = v13 >> 3;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v3 = v9 << ((char)v4 & 63);
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v4 = v32 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v15 << ((char)v2 & 63);
        v9 = v1;
        v4 = v32 >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v2 = v15 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v32;
        v32 = v1;
        v50 = v9;
        v9 = *((char *)&v9 + 3);
        v11 = v50;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v13;
        v13 = v1;
        v1 = 15 & v15;
        v1 *= 4;
        v1 |= v17;
        v17 = v1;
        v1 = *((short *)((char *)&v13 + 2));
        v14 = v13;
        v13 = v1;
        v1 = 15 & v13;
        v1 *= 8;
        v1 |= v15;
        v15 = v1;
        v3 = v32 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v38 >> ((char)v1 & 63);
        v5 = v32 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v38 << ((char)v3 & 63);
        v1 |= v2;
        v38 = v1;
        v5 = v13 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v9 << ((char)v3 & 63);
        v5 = v13 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v9 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v23;
        v2 = v32 & v1;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v17;
        v17 = v1;
        v51 = *((char *)&v17 + 2);
        v18 = *((char *)&v17 + 3);
        v19 = *((char *)&v17 + 5);
        v21 = v51;
        v2 = v9 ^ v28;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v32;
        v2 = v1 | v15;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v4 = v9 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v32 = v1;
        v1 = 31 & v28;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v52 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v20 = v52;
        v0 = *((int *)((char *)&v28 + 4));
        v30 = v28;
        v28 = v0;
    }
    else
    {
        v2 = v32 ^ v9;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v9;
        v9 = v1;
        v53 = *((char *)&v23 + 2);
        v24 = *((char *)&v23 + 4);
        v25 = v53;
        v5 = v28 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v28 << ((char)v3 & 63);
        v5 = v28 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v28 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v23;
        v23 = v1;
        v1 = v9 + v13;
        v1 += v28;
        v38 = v1;
        v1 = v15 ^ v28;
        v1 = v32 | v1;
        v13 = v1;
        v2 = v1 - v15;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v32;
        v32 = v1;
        v1 = v38 * v1;
        v9 = v1;
        v5 = v15 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v9 << ((char)v3 & 63);
        v5 = v15 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v9 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v4 = 15 & v32;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v23 << ((char)v3 & 63);
        v4 = 15 & v32;
        v3 = 1 | v4;
        v3 = v23 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v38;
        v38 = v1;
        v54 = *((char *)&v9 + 4);
        v12 = v9;
        v9 = v54;
        v2 = v28 - v15;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v28;
        v28 = v1;
        v55 = *((char *)&v38 + 5);
        v42 = *((char *)&v38 + 3);
        v40 = v55;
        v56 = *((char *)&v32 + 1);
        v33 = *((char *)&v32 + 7);
        v32 = v56;
        v4 = v13 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v9 << ((char)v2 & 63);
        v4 = v13 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v9 >> ((char)v2 & 63);
        v1 |= v2;
        v17 = v1;
        v4 = v28 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v38 >> ((char)v2 & 63);
        v6 = v28 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v38 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
    }
    v1 = 31 & v28;
    v1 *= 16;
    v1 |= v15;
    v15 = v1;
    v4 = v13 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v38 << ((char)v2 & 63);
    v4 = v13 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v38 >> ((char)v2 & 63);
    v1 |= v2;
    v23 = v1;
    v57 = v9;
    v9 = *((short *)((char *)&v9 + 2));
    v10 = v57;
    v0 = v32 * v38;
    v3 = v28 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v23 >> ((char)v1 & 63);
    v0 |= v1;
    v4 = v13 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v9 << ((char)v2 & 63);
    v4 = v13 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v9 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v17 + v15;
    v1 = v2 + v1;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = v17 ^ v9;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v1 = *((short *)((char *)&v15 + 4));
        v16 = v15;
        v15 = v1;
        v1 = v28 + v15;
        v17 = v1;
        v3 = v15 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v28 >> ((char)v1 & 63);
        v5 = v15 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v28 << ((char)v3 & 63);
        v1 |= v2;
        v9 = v1;
        v2 = v17 + v38;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v38;
        v38 = v1;
        v3 = v15 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v13 >> ((char)v1 & 63);
        v5 = v15 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v13 << ((char)v3 & 63);
        v1 |= v2;
        v17 = v1;
        v3 = 15 & v9;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v9 << ((char)v2 & 63);
        v3 = 15 & v9;
        v2 = 1 | v3;
        v2 = v9 >> ((char)v2 & 63);
        v1 |= v2;
        v32 = v1;
        v2 = v38 - v1;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v32;
        v32 = v1;
    }
    v58 = 0;
    while (true)
    {
        v0 = v58 < 7;
        if (!v0)
            break;
        v59 = v13;
        v13 = *((short *)((char *)&v13 + 2));
        v14 = v59;
        v3 = 1 + v58;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v23;
        v23 = v1;
        v1 = 1 + v58;
        v1 *= 8;
        v0 = v1 + (char *)&v9;
        v3 = v58 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v4 = 1 + v58;
        v4 *= 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 &= v3;
        v1 = 15 & v2;
        v1 *= 8;
        v3 = 1 + v58;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v58;
        v58 = v1;
    }
    v0 = v17 + v15;
    v1 = v13 ^ v9;
    v0 |= v1;
    v3 = v28 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v23 >> ((char)v1 & 63);
    v5 = v28 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v23 << ((char)v3 & 63);
    v1 |= v2;
    v7 = v38 >> 3;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v5 = v32 >> ((char)v5 & 63);
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v7 = v38 >> 3;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v5 = v32 >> ((char)v5 & 63);
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v5 = v28 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v23 >> ((char)v3 & 63);
    v7 = v28 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v23 << ((char)v5 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 == v1;
    if (v0)
    {
        v2 = v28 ^ v38;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v17;
        v17 = v1;
        v1 = 15 & v9;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v1 = v38 | v32;
        v15 = v1;
        v4 = v23 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v9 >> ((char)v2 & 63);
        v6 = v23 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v9 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v1 = v9 - v15;
        v15 = v1;
        v1 = v28 - v38;
        v28 = v1;
        v1 = v38 | v23;
        v9 = v1;
        v1 = 7 & v38;
        v1 *= 4;
        v1 |= v17;
        v17 = v1;
        v2 = v28 | v9;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v17;
        v17 = v1;
    }
    v1 = v23 - v9;
    v9 = v1;
    v2 = v32 | v28;
    v1 = 7 & v2;
    v1 *= 4;
    v1 |= v17;
    v17 = v1;
    v60 = *((short *)((char *)&v17 + 6));
    v22 = *((short *)((char *)&v17 + 4));
    v20 = v60;
    v1 = v13 | v9;
    v2 = v17 ^ v15;
    v1 *= v2;
    v2 = v23 * v28;
    v6 = v38 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v32 << ((char)v4 & 63);
    v6 = v38 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v32 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v63) = v1;
    return 0;
}
