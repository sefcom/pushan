extern void g_424020;

int VM_1()
{
    unsigned long v0;  // [bp-0xf620], Other Possible Types: unsigned long long, unsigned int, unsigned int *, char, char *, unsigned long long *
    unsigned long long v1;  // [bp-0xf618], Other Possible Types: unsigned long, unsigned long long *, unsigned int *, char *, unsigned int, unsigned short
    unsigned long v2;  // [bp-0xf610], Other Possible Types: unsigned long long, unsigned long long *, unsigned int
    unsigned long long v3;  // [bp-0xf608], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v4;  // [bp-0xf600], Other Possible Types: unsigned long long
    char v5;  // [bp-0xf528]
    unsigned long v6;  // [bp-0xb8], Other Possible Types: char, unsigned long long, unsigned short, unsigned int
    char v7;  // [bp-0xb6], Other Possible Types: unsigned short
    char v8;  // [bp-0xb5]
    char v9;  // [bp-0xb4], Other Possible Types: unsigned int
    char v10;  // [bp-0xb3]
    char v11;  // [bp-0xb2]
    char v12;  // [bp-0xb1]
    unsigned long v13;  // [bp-0xb0], Other Possible Types: unsigned long long, unsigned int
    unsigned int v14;  // [bp-0xac]
    unsigned long v15;  // [bp-0xa8], Other Possible Types: unsigned int, char
    char v16;  // [bp-0xa5]
    unsigned int v17;  // [bp-0xa4]
    char v18;  // [bp-0xa2]
    unsigned long v19;  // [bp-0xa0], Other Possible Types: unsigned long long, unsigned short
    char v20;  // [bp-0x9e]
    char v21;  // [bp-0x9c]
    unsigned long v22;  // [bp-0x98], Other Possible Types: unsigned int, unsigned long long
    unsigned int v23;  // [bp-0x94]
    unsigned long v24;  // [bp-0x90], Other Possible Types: unsigned short, unsigned long long
    unsigned short v25;  // [bp-0x8e]
    unsigned short v26;  // [bp-0x8a]
    unsigned long v27;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v28;  // [bp-0x86]
    unsigned short v29;  // [bp-0x84], Other Possible Types: unsigned int
    unsigned short v30;  // [bp-0x82]
    unsigned long v31;  // [bp-0x80], Other Possible Types: unsigned int, unsigned long long
    char v32;  // [bp-0x7d]
    unsigned int v33;  // [bp-0x7c], Other Possible Types: char
    char v34;  // [bp-0x7a]
    char v35;  // [bp-0x79]
    char v36;  // [bp-0x72]
    char v37;  // [bp-0x71]
    char v38;  // [bp-0x70]
    unsigned long long v39;  // [bp-0x6e]
    unsigned int v40;  // [bp-0x64]
    char v41;  // [bp-0x60]
    unsigned short v42;  // [bp-0x5e]
    char v43;  // [bp-0x5c]
    unsigned int v44;  // [bp-0x58]
    unsigned int v45;  // [bp-0x50]
    unsigned short v46;  // [bp-0x4c]
    unsigned int v47;  // [bp-0x40]
    char v48;  // [bp-0x3c]
    unsigned int v49;  // [bp-0x34]
    char v50;  // [bp-0x30]
    char v51;  // [bp-0x2f]
    unsigned short v52;  // [bp-0x2e]
    unsigned short v53;  // [bp-0x28]
    unsigned short v54;  // [bp-0x20]
    unsigned long long *v56;  // rdi
    unsigned long long *v57;  // rsi

    memcpy(&v5, &g_424020, 62552);
    v1 = 133084176 + *(v56);
    v0 = 14949272032 + v1;
    v6 = v0;
    v0 = *(v56) >> 7;
    v13 = v0;
    v2 = v6 + 315411109;
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = *(v56) << ((char)v0 & 63);
    v3 = v6 + 315411109;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = *(v56) >> ((char)v1 & 63);
    v0 |= v1;
    v15 = v0;
    v0 = 309930778 ^ *(v56);
    v19 = v0;
    v0 = v6 * 0x2000000000000000;
    v1 = v6 >> 3;
    v0 |= v1;
    v0 += *(v56);
    v22 = v0;
    v2 = 144559289 - v6;
    v2 = v13 - v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v19 & *(v56);
    v0 = v1 >> ((char)v0 & 63);
    v3 = 144559289 - v6;
    v3 = v13 - v3;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v19 & *(v56);
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v24 = v0;
    v3 = v0 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = 294170289 >> ((char)v2 & 63);
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = *(v56) >> ((char)v0 & 63);
    v4 = v24 >> 4;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v3 = 294170289 >> ((char)v3 & 63);
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = *(v56) << ((char)v1 & 63);
    v0 |= v1;
    v27 = v0;
    v0 = v15 - v24;
    v1 = v27 & *(v56);
    v0 += v1;
    v31 = v0;
    v0 = v6 - v13;
    v1 = v15 - v19;
    v0 *= v1;
    v1 = v31 + v27;
    v2 = v24 | v22;
    v1 += v2;
    v0 = v0 != v1;
    if (v0)
    {
        v0 = *((int *)((char *)&v31 + 4));
        v33 = v31;
        v31 = v0;
        v0 = v19 + v19;
        v24 = v0;
        v1 = v13 >> 2;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v15 >> ((char)v0 & 63);
        v2 = v13 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v15 << ((char)v1 & 63);
        v0 |= v1;
        v6 = v0;
        v1 = 31 & *((long long *)&v31);
        v0 = v1 * 16;
        v0 |= v13;
        v36 = *((char *)&v19 + 2);
        v20 = *((char *)&v19 + 4);
        v21 = v36;
        v1 = v0 | v19;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v15;
        v15 = v0;
        v1 = 31 & v24;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v1 = v15 >> 2;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = *((long long *)&v31) << ((char)v0 & 63);
        v2 = v15 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = *((long long *)&v31) >> ((char)v1 & 63);
        v0 |= v1;
        v24 = v0;
        v37 = v15;
        v15 = *((char *)&v15 + 3);
        v16 = *((char *)&v15 + 6);
        v18 = v37;
        v1 = 31 & v27;
        v0 = v1 * 8;
        v0 |= v27;
        v27 = v0;
        v2 = v15 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v15 >> ((char)v1 & 63);
        v3 = v15 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v15 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v22;
        v22 = v0;
        v1 = v27 >> 1;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v24 >> ((char)v0 & 63);
        v2 = v27 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v24 << ((char)v1 & 63);
        v0 |= v1;
        v27 = v0;
        v38 = *((char *)&v6 + 6);
        v11 = v6;
        v6 = v38;
        v38 = *((char *)&v6 + 2);
        v7 = *((char *)&v6 + 5);
        v10 = v38;
        v1 = 31 & v6;
        v0 = v1 * 16;
        v0 |= v24;
        v24 = v0;
    }
    v39 = 1;
    while (true)
    {
        v0 = v39 < 7;
        if (!v0)
            break;
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v1 = -1 + v39;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v40 = v0;
        v1 = -1 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = -1 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v40;
        v1 = -1 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v40 = v0;
        v1 = -1 + v39;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = -1 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v40;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = v39 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 += v1;
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v4 = -1 + v39;
        v4 *= 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v15 >> ((char)v1 & 63);
        v1 = 31 & v1;
        v0 = v1 * 8;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 1 + v0;
        v0 = *(v0);
        v41 = v0;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = 1 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 1 + v1;
        *(v1) = v0;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 6 + v1;
        *(v1) = v41;
        v3 = 1 + v39;
        v3 *= 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v19 << ((char)v0 & 63);
        v4 = 1 + v39;
        v4 *= 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v19 >> ((char)v1 & 63);
        v0 |= v1;
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v42 = v6;
        v6 = *((short *)((char *)&v6 + 2));
        v7 = v42;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 += v1;
        v13 = v0;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v43 = v0;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = v39 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 += 2;
        *(v1) = v43;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 2 + v0;
        v0 = *(v0);
        v43 = v0;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 += 2;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v43;
        v1 = 63 & v13;
        v0 = v1 * 16;
        v0 |= v19;
        v19 = v0;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 *= v1;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v0 = 2 + v39;
        v39 = v0;
    }
    v19 = *((short *)((char *)&v19 + 4));
    v0 = v15 * v15;
    v13 = v0;
    v39 = 1;
    while (true)
    {
        v0 = v39 < 6;
        if (!v0)
            break;
        v2 = -1 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 = 7 & v1;
        v0 = 1 | v1;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v2 = 2 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v44 = v0;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v44;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v44 = v0;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v39 * 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v44;
        v0 = (&v22)[1];
        v23 = v22;
        v22 = v0;
        v1 = 2 + v39;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v45 = v0;
        v1 = 2 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = 2 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = 2 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v45;
        v1 = 7 & v27;
        v0 = v1 * 4;
        v2 = 2 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v39;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v0 = 2 + v39;
        v39 = v0;
    }
    v1 = v31 | v27;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    *((unsigned long *)&v1) = *((long long *)&v22) * v24;
    *((long long *)&v0) = *((long long *)&v1) >> ((char)v0 & 63);
    v2 = v31 | v27;
    v2 = 15 & v2;
    v1 = 1 | v2;
    *((unsigned long *)&v2) = *((long long *)&v22) * v24;
    *((long long *)&v1) = *((long long *)&v2) << ((char)v1 & 63);
    *((long long *)&v0) = *((long long *)&v0) | *((long long *)&v1);
    v2 = v19 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v15 << ((char)v1 & 63);
    v3 = v19 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v15 >> ((char)v2 & 63);
    v1 |= v2;
    v3 = v13 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v6 << ((char)v2 & 63);
    v1 += v2;
    v0 = v1 <= *((long long *)&v0);
    if (v0)
    {
        *((unsigned long *)&v1) = *((long long *)&v22) ^ v19;
        v1 = 63 & *((long long *)&v1);
        v0 = v1 * 16;
        v0 |= v19;
        v19 = v0;
        v46 = *((short *)((char *)&v6 + 2));
        v7 = v6;
        v6 = v46;
        v1 = v31 * v19;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= *((long long *)&v22);
        v22 = v0;
        v1 = v27 + v0;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v6;
        v6 = v0;
        v0 = v31 | v22;
        v19 = v0;
        v2 = v27 >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v6 >> ((char)v1 & 63);
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v6;
        v6 = v0;
        v0 = v6 | v27;
        v13 = v0;
        v1 = 15 & v22;
        v0 = v1 * 8;
        v0 |= v31;
        v0 -= v6;
        v15 = v0;
        v0 = v27 * v27;
        v0 = v24 * v0;
        v31 = v0;
        v0 = v19 & v0;
        v22 = v0;
        v0 = *((int *)((char *)&v13 + 4));
        v14 = v13;
        v13 = v0;
        v47 = v6;
        v6 = *((int *)((char *)&v6 + 4));
        v9 = v47;
        v1 = 15 & *((long long *)&v13);
        v0 = v1 * 4;
        v0 |= *((long long *)&v13);
        v13 = v0;
        v48 = *((char *)&v6 + 3);
        v8 = *((char *)&v6 + 2);
        v7 = v48;
        v48 = v6;
        v6 = *((char *)&v9 + 3);
        v12 = v48;
        v1 = *((short *)((char *)&v24 + 2));
        v25 = v24;
        v24 = v1;
        v49 = v15;
        v15 = *((int *)((char *)&v15 + 4));
        v17 = v49;
        v1 = v13 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = *((long long *)&v6) >> ((char)v0 & 63);
        v2 = v13 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = *((long long *)&v6) << ((char)v1 & 63);
        v0 |= v1;
        v27 = v0;
        v1 = *((long long *)&v6) + *((long long *)&v15);
        v1 = 15 & v1;
    }
    else
    {
        v50 = *((char *)&v6 + 5);
        v10 = *((char *)&v6 + 2);
        v7 = v50;
        v50 = *((char *)&v6 + 4);
        v9 = *((char *)&v6 + 3);
        v8 = v50;
        v51 = *((char *)&v31 + 7);
        v35 = *((char *)&v31 + 6);
        v34 = v51;
        v51 = *((char *)&v31 + 4);
        v33 = *((char *)&v31 + 3);
        v32 = v51;
        v1 = 31 & v15;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v1 = 15 & v31;
        v0 = v1 * 4;
        v0 |= v19;
        v19 = v0;
        v1 = v19 * v24;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v24;
        v24 = v0;
        v1 = 31 & v0;
        v0 = v1 * 8;
        v0 |= v31;
        v31 = v0;
        v1 = 15 & v13;
        v0 = v1 * 8;
        v0 |= v19;
        v19 = v0;
        v52 = *((short *)((char *)&v24 + 6));
        v26 = *((short *)((char *)&v24 + 2));
        v25 = v52;
        v0 = *((int *)((char *)&v27 + 4));
        v29 = v27;
        v27 = v0;
        v1 = v13 + v15;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= *((long long *)&v27);
        v27 = v0;
        *((unsigned long *)&v0) = v31 + v24;
        *((long long *)&v15) = *((long long *)&v0);
        v2 = v13 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v13 >> ((char)v1 & 63);
        v3 = v13 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v13 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v27;
        v27 = v0;
        v1 = 15 & v13;
        v0 = v1 * 4;
        v0 |= *((long long *)&v22);
        v22 = v0;
        v0 = v6 - v31;
        v6 = v0;
        *((unsigned long *)&v0) = *((long long *)&v15) | v24;
        v13 = *((long long *)&v0);
        v1 = 31 & v31;
        v0 = v1 * 8;
        v0 |= v19;
        v19 = v0;
        v1 = *((short *)((char *)&v27 + 6));
        v30 = v27;
        v27 = v1;
        v53 = *((short *)((char *)&v27 + 2));
        v28 = v30;
        v30 = v53;
        v0 = v31 - v13;
        v31 = v0;
        v54 = *((short *)((char *)&v27 + 4));
        v29 = v28;
        v28 = v54;
        v2 = v31 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = *((long long *)&v27) << ((char)v1 & 63);
        v3 = v31 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = *((long long *)&v27) >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v22;
        v22 = v0;
        v1 = v31 >> 3;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v22 << ((char)v0 & 63);
        v2 = v31 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v22 >> ((char)v1 & 63);
        v0 |= v1;
        v31 = v0;
        v1 = 7 & v6;
        v0 = 1 | v1;
        v0 = v19 >> ((char)v0 & 63);
        v27 = v0;
        *((unsigned long *)&v1) = *((long long *)&v15) & v0;
        v1 = 31 & *((long long *)&v1);
    }
    v0 = v1 * 8;
    v0 |= v24;
    v24 = v0;
    v2 = v31 + v27;
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v22 * v24;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v31 + v27;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v22 * v24;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    *((unsigned long *)&v1) = *((long long *)&v15) * v19;
    v3 = 7 & v13;
    v2 = 1 | v3;
    v2 = v6 >> ((char)v2 & 63);
    v1 += v2;
    v0 = v1 - v0;
    *(v57) = v0;
    return 0;
}
