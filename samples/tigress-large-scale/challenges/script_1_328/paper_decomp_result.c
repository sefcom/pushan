extern void g_419020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xa670], Other Possible Types: unsigned long, char *, unsigned short *, unsigned int, char, unsigned long long *
    unsigned long v1;  // [bp-0xa668], Other Possible Types: unsigned long long, unsigned long long *, char, unsigned short, unsigned short *, char *
    unsigned long long v2;  // [bp-0xa660], Other Possible Types: unsigned long, unsigned long long *, char, unsigned short *, char *
    unsigned long long v3;  // [bp-0xa658], Other Possible Types: unsigned long, unsigned long long *, char
    unsigned long v4;  // [bp-0xa650], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0xa648], Other Possible Types: unsigned long long
    unsigned long v6;  // [bp-0xa640]
    unsigned long v7;  // [bp-0xa638]
    char v8;  // [bp-0xa578]
    unsigned long long v9;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x86]
    unsigned short v11;  // [bp-0x84]
    unsigned short v12;  // [bp-0x82]
    unsigned long v13;  // [bp-0x80], Other Possible Types: unsigned long long
    char v14;  // [bp-0x7f]
    char v15;  // [bp-0x7e]
    char v16;  // [bp-0x7a]
    char v17;  // [bp-0x79]
    unsigned long long v18;  // [bp-0x78], Other Possible Types: unsigned long
    char v19;  // [bp-0x75]
    char v20;  // [bp-0x71]
    unsigned long long v21;  // [bp-0x70]
    char v22;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long
    char v23;  // [bp-0x66]
    unsigned short v24;  // [bp-0x64], Other Possible Types: char
    char v25;  // [bp-0x63]
    unsigned short v26;  // [bp-0x62], Other Possible Types: char
    char v27;  // [bp-0x61], Other Possible Types: unsigned long
    unsigned long long v28;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long v29;  // [bp-0x58], Other Possible Types: char, unsigned short
    unsigned short v30;  // [bp-0x56]
    char v31;  // [bp-0x52]
    unsigned long long v32;  // [bp-0x50]
    unsigned short v33;  // [bp-0x4c]
    unsigned short v34;  // [bp-0x4a]
    char v35;  // [bp-0x40]
    unsigned short v36;  // [bp-0x3e]
    char v37;  // [bp-0x3c]
    unsigned long long v38;  // [bp-0x38]
    unsigned short v39;  // [bp-0x30]
    unsigned short v40;  // [bp-0x2e]
    char v41;  // [bp-0x2c]
    char v42;  // [bp-0x2b]
    char v43;  // [bp-0x2a]
    char v44;  // [bp-0x29]
    unsigned short v45;  // [bp-0x28]
    char v46;  // [bp-0x26]
    char v47;  // [bp-0x25]
    unsigned short v48;  // [bp-0x20]
    unsigned long long *v50;  // rdi
    unsigned long long *v51;  // rsi

    memcpy(&v8, &g_419020, 42208);
    v1 = 453428374 | *(v50);
    v0 = v1 >> 7;
    v9 = v0;
    v1 = *(v50) * 521576801;
    v0 = v1 * 32;
    v13 = v0;
    v0 = 301772938 + v0;
    v0 |= *(v50);
    v18 = v0;
    v0 = *(v50) >> 59;
    v1 = *(v50) * 32;
    v0 |= v1;
    v1 = v9 & 28542909;
    v0 = v1 ^ v0;
    v21 = v0;
    v1 = 386458681 - v13;
    *((unsigned long *)&v0) = *(v50) - v1;
    *((long long *)&v22) = *((long long *)&v0);
    v0 = v9 * 2;
    v0 += *(v50);
    v28 = v0;
    v0 = v13 | 330334149;
    v0 += *(v50);
    v29 = v0;
    v0 = *(v50) * 707282893;
    v32 = v0;
    v2 = v21 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v18 >> ((char)v0 & 63);
    v2 = v21 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v18 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v9 * v13;
    v0 = v1 * v0;
    v1 = v32 | v29;
    v4 = v28 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v22) >> ((char)v2 & 63);
    v4 = v28 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    *((long long *)&v3) = *((long long *)&v22) << ((char)v3 & 63);
    *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
    v1 += *((long long *)&v2);
    v0 = v0 < v1;
    if (!v0)
    {
        v35 = v29;
        v29 = *((char *)&v29 + 6);
        v31 = v35;
        v2 = v29 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v32 >> ((char)v0 & 63);
        v2 = v29 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v32 << ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v3 = v32 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v28 >> ((char)v1 & 63);
        v3 = v32 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v28 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v32;
        v32 = v0;
        v3 = *((long long *)&v22) >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v9 << ((char)v1 & 63);
        v3 = *((long long *)&v22) >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v9 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v13;
        v13 = v0;
        v36 = *((short *)((char *)&v9 + 4));
        v11 = *((short *)((char *)&v9 + 6));
        v12 = v36;
        v36 = v9;
        v9 = *((short *)((char *)&v9 + 2));
        v10 = v36;
        v37 = (&v22)[4];
        v24 = (&v22)[6];
        v26 = v37;
        v37 = (&v22)[2];
        v23 = (&v22)[7];
        v27 = v37;
        v3 = v32 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        *((long long *)&v1) = *((long long *)&v22) >> ((char)v1 & 63);
        v3 = v32 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        *((long long *)&v2) = *((long long *)&v22) << ((char)v2 & 63);
        *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
        v1 = 15 & *((long long *)&v1);
        v0 = v1 * 4;
        v0 |= v21;
        v21 = v0;
        v1 = 31 & v13;
        v0 = v1 * 8;
        v0 |= *((long long *)&v9);
        v9 = v0;
        v0 = v21 * v21;
        v28 = v0;
        v1 = 15 & v9;
        v0 = v1 * 4;
        v0 |= v21;
        v21 = v0;
    }
    else
    {
        v1 = 31 & v21;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v1 = 31 & v28;
        v0 = v1 * 8;
        v0 |= v28;
        v28 = v0;
        v1 = v0 & v29;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v29;
        v29 = v0;
    }
    v1 = 15 & v32;
    v0 = v1 * 8;
    v0 |= v32;
    v32 = v0;
    v1 = *((short *)((char *)&v29 + 2));
    v30 = v29;
    v29 = v1;
    v2 = v28 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v29 >> ((char)v1 & 63);
    v1 = 31 & v1;
    v0 = v1 * 8;
    v0 |= v13;
    v13 = v0;
    v38 = 1;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v5 = -1 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v39 = v1;
        v4 = -1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v5 = -1 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = -1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        *(v0) = v39;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        v40 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        *(v1) = v40;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v4 = -1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v4 = -1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v7 = -1 + v38;
        v6 = v7 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        *((long long *)&v1) = *((long long *)&v22) >> ((char)v1 & 63);
        v7 = -1 + v38;
        v6 = v7 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        *((long long *)&v2) = *((long long *)&v22) << ((char)v2 & 63);
        *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
        v1 = 63 & *((long long *)&v1);
        v0 = v1 * 16;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v41 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        *(v0) = v41;
        v3 = v32 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v3 = v32 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = v38 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v1 = *(v2);
        v42 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 7 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 7 + v1;
        *(v0) = v42;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 -= v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v43 = v27;
        v27 = *((char *)&v22 + 5);
        v25 = v43;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 8;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = 1 | v2;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 |= v1;
        v4 = -1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v3 = -1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 += v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        v44 = v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        v5 = 2 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        *(v0) = v44;
        v2 = v21 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v28 << ((char)v0 & 63);
        v2 = v21 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v28 >> ((char)v1 & 63);
        v0 |= v1;
        v4 = -1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v0 = 1 + v38;
        v38 = v0;
    }
    v45 = *((short *)((char *)&v32 + 6));
    v34 = *((short *)((char *)&v32 + 4));
    v33 = v45;
    v46 = *((char *)&v13 + 2);
    v15 = *((char *)&v13 + 6);
    v16 = v46;
    v46 = *((char *)&v13 + 7);
    v17 = v15;
    v15 = v46;
    v47 = *((char *)&v18 + 7);
    v20 = *((char *)&v18 + 3);
    v19 = v47;
    v38 = 1;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v14 = v17;
        v3 = v13 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v3 = v13 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = v38 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v4 = 2 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v1 += v13;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v0 = 2 + v38;
        v38 = v0;
    }
    v1 = v29 - v9;
    v1 = 31 & v1;
    v0 = v1 * 16;
    v0 |= v9;
    v9 = v0;
    v1 = *((short *)&(&v22)[6]);
    v26 = *((short *)&v22);
    v22 = *((short *)((char *)&v22 + 4));
    v24 = v1;
    v1 = v13 + v13;
    v1 = 15 & v1;
    v0 = v1 * 4;
    v0 |= v21;
    v21 = v0;
    v38 = 1;
    while (true)
    {
        v0 = v38 < 6;
        if (!v0)
            break;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        v48 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        *(v0) = v48;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        v48 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        *(v1) = v48;
        v1 = 7 & v32;
        v0 = v1 * 4;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v5 = -1 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v13 + v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v0 = 2 + v38;
        v38 = v0;
    }
    v0 = v28 + *((long long *)&v22);
    v1 = v32 + v29;
    v0 -= v1;
    v3 = v18 - v21;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v9 - v13;
    v1 = v2 << ((char)v1 & 63);
    v3 = v18 - v21;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v9 - v13;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 += v1;
    *(v51) = v0;
    return 0;
}
