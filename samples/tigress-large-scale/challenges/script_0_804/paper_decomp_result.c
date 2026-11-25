int VM_1()
{
    unsigned long long *v0;  // [bp-0x1a0], Other Possible Types: unsigned int, void*, unsigned long, unsigned long long, unsigned int *, char *, unsigned short *
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned short, char, unsigned int *, char *, unsigned short *
    unsigned long v2;  // [bp-0x190], Other Possible Types: void*, unsigned long long *, unsigned long long, unsigned int *, unsigned short *, char *
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x178], Other Possible Types: unsigned long long, void*
    unsigned long v6;  // [bp-0x170], Other Possible Types: unsigned long long
    unsigned long long v7;  // [bp-0x168]
    unsigned long long v8;  // [bp-0x98], Other Possible Types: unsigned long, unsigned short
    char v9;  // [bp-0x96]
    unsigned short v10;  // [bp-0x94], Other Possible Types: char
    char v11;  // [bp-0x93]
    unsigned short v12;  // [bp-0x92]
    char v13;  // [bp-0x91]
    unsigned long long v14;  // [bp-0x90], Other Possible Types: unsigned short
    char v15;  // [bp-0x8e]
    unsigned short v16;  // [bp-0x8a]
    char v17;  // [bp-0x89]
    unsigned long long v18;  // [bp-0x88]
    unsigned short v19;  // [bp-0x86]
    char v20;  // [bp-0x82], Other Possible Types: unsigned short
    char v21;  // [bp-0x81]
    unsigned long long v22;  // [bp-0x80], Other Possible Types: unsigned short, char
    char v23;  // [bp-0x7f]
    unsigned short v24;  // [bp-0x7e], Other Possible Types: char
    unsigned short v25;  // [bp-0x7c]
    unsigned short v26;  // [bp-0x7a]
    char v27;  // [bp-0x79]
    unsigned long long v28;  // [bp-0x78]
    char v29;  // [bp-0x72]
    char v30;  // [bp-0x71]
    unsigned long v31;  // [bp-0x70], Other Possible Types: unsigned long long, char, unsigned short
    char v32;  // [bp-0x6e]
    char v33;  // [bp-0x6b]
    char v34;  // [bp-0x6a]
    unsigned long v35;  // [bp-0x68], Other Possible Types: unsigned long long, char, unsigned int, unsigned short
    unsigned int v36;  // [bp-0x64]
    unsigned short v37;  // [bp-0x62]
    unsigned long long v38;  // [bp-0x60], Other Possible Types: char
    unsigned short v39;  // [bp-0x5e]
    char v40;  // [bp-0x5d]
    unsigned short v41;  // [bp-0x5c], Other Possible Types: char
    char v42;  // [bp-0x5b]
    char v43;  // [bp-0x58]
    void* v44;  // [bp-0x56]
    unsigned int v45;  // [bp-0x4c]
    unsigned short v46;  // [bp-0x48]
    unsigned int v47;  // [bp-0x44]
    char v48;  // [bp-0x40]
    unsigned short v49;  // [bp-0x3e]
    char v50;  // [bp-0x3c]
    char v51;  // [bp-0x3b]
    unsigned short v52;  // [bp-0x3a]
    char v53;  // [bp-0x36]
    unsigned short v54;  // [bp-0x34]
    unsigned int v55;  // [bp-0x30]
    char v56;  // [bp-0x2c]
    unsigned short v57;  // [bp-0x26]
    char v58;  // [bp-0x22]
    unsigned short v59;  // [bp-0x20]
    char v60;  // [bp-0x1e]
    unsigned short v61;  // [bp-0x1c]
    unsigned long long *v63;  // rdi
    unsigned long long *v64;  // rsi

    v8 = 780435969 ^ (*(v63) * 0x80000000000000 | *(v63) >> 9);
    v14 = ...;
    v18 = 780435969 ^ (*(v63) * 0x80000000000000 | *(v63) >> 9) | *(v63);
    *((unsigned long long *)&v22) = ...;
    v28 = (*(v63) >> 57 | *(v63) * 128) - __ROL__(780435969 ^ (*(v63) * 0x80000000000000 | *(v63) >> 9), 13);
    v31 = ...;
    v35 = (323992403 | (*(v63) >> 57 | *(v63) * 128) - __ROL__(780435969 ^ (*(v63) * 0x80000000000000 | *(v63) >> 9), 13)) + (*(v63) >> 61 | *(v63) * 8);
    v38 = *(v63) >> 49 | *(v63) * 0x8000;
    v43 = *((char *)&v28 + 7);
    v30 = *((char *)&v28 + 6);
    v29 = v43;
    v44 = 0;
    while (true)
    {
        v0 = v44 < 6;
        if (!v0)
            break;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v0 = *(v1);
        v45 = v0;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        *(v2) = v0;
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v45;
        v1 = v44 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v46 = *((short *)((char *)&v38 + 4));
        v41 = *((short *)((char *)&v38 + 2));
        v39 = v46;
        v1 = v44 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v6 = 2 + v44;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v31 >> ((char)v2 & 63);
        v6 = 2 + v44;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v31 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 8;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v47 = v0;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v0 = *(v1);
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        *(v2) = v47;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v14;
        v14 = v1;
        v2 = 2 + v44;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = (char *)v2 + v1;
        v1 = 31 & v1;
        v1 *= 16;
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v6 = 2 + v44;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v28 << ((char)v2 & 63);
        v6 = 2 + v44;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v28 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v14;
        v14 = v1;
        v48 = *((char *)&v8 + 7);
        v13 = *((char *)&v8 + 5);
        v11 = v48;
        v48 = *((char *)&v8 + 4);
        v10 = *((char *)&v8 + 2);
        v9 = v48;
        v1 = v44 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 2 + v2;
        v1 = *(v1);
        v49 = v1;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 2 + v1;
        v3 = v44 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v44 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v49;
        v1 = v44 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = v38 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        *(v0) = v1;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 -= v35;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v38;
        v38 = v1;
        v2 = 2 + v44;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v6 = 2 + v44;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v6 = 2 + v44;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v5 = v44 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v5 = v44 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        v31 = v1;
        v1 = *((char *)&v31 + 2);
        v32 = v31;
        v31 = v1;
        v50 = *((char *)&v31 + 6);
        v34 = *((char *)&v31 + 5);
        v33 = v50;
        v1 = 15 & v31;
        v1 *= 4;
        v1 |= v14;
        v14 = v1;
        v1 = v31 - v1;
        v8 = v1;
        v2 = 2 + v44;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 5 + v2;
        v1 = *(v1);
        v51 = v1;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 5 + v1;
        v4 = 2 + v44;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        v1 = *(v2);
        *(v0) = v1;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        *(v1) = v51;
        v1 = v44 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = (char *)v2 + v1;
        *(v0) = v1;
        v52 = (&v22)[1];
        v24 = (&v22)[2];
        v25 = v52;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 = v31 * v1;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v14;
        v14 = v1;
        v1 = v44 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 * *((long long *)&v22);
        *(v0) = v1;
        v3 = 2 + v44;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = (char *)v2 + v1;
        v31 = v1;
        v1 = 1 + v44;
        v44 = v1;
    }
    v1 = 15 & v14;
    v1 *= 8;
    v1 |= v38;
    v38 = v1;
    v1 = *((long long *)&v22) + v18;
    v18 = v1;
    v1 = 15 & v14;
    v1 *= 4;
    v1 |= v14;
    v14 = v1;
    v0 = v31 ^ v28;
    v4 = v38 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v35 >> ((char)v2 & 63);
    v4 = v38 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v35 << ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 + v0;
    v1 = *((long long *)&v22) + v18;
    v2 = v14 + v8;
    v1 = v2 * v1;
    v0 = v1 <= v0;
    if (v0)
    {
        v1 = v18 + v31;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v38;
        v38 = v1;
        v1 = 31 & v18;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
    }
    v3 = *((long long *)&v22) >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v18 >> ((char)v1 & 63);
    v3 = *((long long *)&v22) >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v18 << ((char)v2 & 63);
    v0 |= v1;
    v1 = v8 * v14;
    v0 |= v1;
    v1 = v31 | v28;
    v2 = v38 | v35;
    v1 = (char *)v2 + v1;
    v0 = v1 < v0;
    if (!v0)
    {
        v1 = 15 & v38;
        v1 *= 4;
        v1 |= v18;
        v18 = v1;
        v57 = v14;
        v14 = *((short *)((char *)&v14 + 6));
        v16 = v57;
        v1 = v35 ^ v38;
        v31 = v1;
        v1 = *((short *)((char *)&v35 + 6));
        v37 = v35;
        v35 = v1;
        v1 = 15 & v35;
        v1 *= 8;
        v1 |= v14;
        v14 = v1;
        v58 = *((char *)&(&v22)[3] + 1);
        v27 = *((char *)&v22 + 1);
        v23 = v58;
        v1 = (&v22)[1];
        v24 = v22;
        v22 = v1;
        v59 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 6));
        v20 = v59;
        v1 = 15 & v8;
        v1 *= 4;
        v1 |= v18;
        v18 = v1;
        v1 = v8 & v31;
        v28 = v1;
        *((unsigned long long *)&v1) = *((long long *)&v22) * v14;
        v1 = 15 & *((long long *)&v1);
        v1 *= 8;
        v1 |= v35;
        v35 = v1;
        v1 = *((long long *)&v22) - v14;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v38;
        v38 = v1;
        v60 = *((char *)&v18 + 6);
        v20 = *((char *)&v18 + 7);
        v21 = v60;
        v4 = v1 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v28 >> ((char)v2 & 63);
        v4 = v38 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v28 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v31;
        v31 = v1;
        v4 = 15 & v1;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 << ((char)v2 & 63);
        v4 = 15 & v31;
        v3 = 1 | v4;
        v2 = v18 >> ((char)v3 & 63);
        v1 |= v2;
        v14 = v1;
        v61 = *((short *)&v22);
        v22 = (&v22)[3];
        v26 = v61;
        v61 = (&v22)[2];
        v25 = (&v22)[1];
        v24 = v61;
        v1 = 15 & v35;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v1 = v14 * v31;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v35;
        v35 = v1;
        v4 = v14 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v31 >> ((char)v2 & 63);
        v4 = v14 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v31 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= *((long long *)&v22);
        v22 = v1;
        v1 = v28 + v31;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v18;
        v18 = v1;
        v3 = 7 & v38;
        v2 = 1 | v3;
        v1 = v28 >> ((char)v2 & 63);
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
    }
    else
    {
        v1 = *((char *)&v38 + 5);
        v42 = v38;
        v38 = v1;
        v53 = *((char *)&v38 + 3);
        v40 = *((char *)&v38 + 4);
        v41 = v53;
        v1 = v14 + *((long long *)&v22);
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v38;
        v38 = v1;
        v1 = 7 & *((long long *)&v22);
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        *((unsigned long long *)&v1) = *((long long *)&v22) ^ v28;
        *((long long *)&v31) = *((long long *)&v1);
        v1 = (&v22)[1];
        v24 = v22;
        v22 = v1;
        *((long long *)&v1) = *((long long *)&v22) | *((long long *)&v31);
        v1 = 31 & *((long long *)&v1);
        v1 *= 8;
        v1 |= *((long long *)&v31);
        v31 = v1;
        v54 = *((short *)((char *)&v8 + 4));
        v10 = *((short *)((char *)&v8 + 6));
        v12 = v54;
        v55 = v35;
        v0 = *((int *)((char *)&v35 + 4));
        v35 = v0;
        v36 = v55;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v4 = 15 & v14;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 >> ((char)v2 & 63);
        v4 = 15 & v14;
        v3 = 1 | v4;
        v2 = v18 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v4 = 15 & v14;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v14 >> ((char)v2 & 63);
        v4 = 15 & v14;
        v3 = 1 | v4;
        v2 = v14 << ((char)v3 & 63);
        v1 |= v2;
        v22 = v1;
        v56 = *((char *)&v14 + 2);
        v15 = *((char *)&v14 + 7);
        v17 = v56;
        v1 = 15 & v38;
        v1 *= 4;
        v1 |= *((long long *)&v35);
        v35 = v1;
        v1 = 15 & v8;
        v1 *= 8;
        v1 |= v14;
        v14 = v1;
        v1 |= v28;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v1 = 31 & v18;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        v10 = *((short *)((char *)&v8 + 6));
        v8 = v10;
        v1 = v18 & v14;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v35;
        v35 = v1;
        v35 = *((char *)&v35 + 6);
    }
    v1 = v22 | v18;
    v2 = v14 + v8;
    v1 = v2 * v1;
    v7 = v31 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v28 >> ((char)v5 & 63);
    v7 = v31 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v28 << ((char)v6 & 63);
    v4 |= v5;
    v5 = v38 | v35;
    v4 -= v5;
    v4 >>= 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v2 = v22 | v18;
    v3 = v14 + v8;
    v2 = v3 * v2;
    v7 = v31 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v28 >> ((char)v5 & 63);
    v7 = v31 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v28 << ((char)v6 & 63);
    v4 |= v5;
    v5 = v38 | v35;
    v4 -= v5;
    v4 >>= 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    *(v64) = v1;
    return 0;
}
