int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long long *, unsigned int, unsigned short, unsigned long
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned short, char, unsigned long long *
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *, unsigned short
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long, unsigned short, unsigned long long *
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *, unsigned short
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x160]
    unsigned long long v7;  // [bp-0x158]
    unsigned long long v8;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x86]
    unsigned short v10;  // [bp-0x84]
    unsigned short v11;  // [bp-0x82]
    unsigned long long v12;  // [bp-0x80], Other Possible Types: char
    char v13;  // [bp-0x7d]
    char v14;  // [bp-0x7b]
    char v15;  // [bp-0x7a]
    unsigned long long v16;  // [bp-0x78], Other Possible Types: unsigned long
    char v17;  // [bp-0x75]
    char v18;  // [bp-0x74]
    char v19;  // [bp-0x71]
    unsigned long long v20;  // [bp-0x70]
    char v21;  // [bp-0x6e]
    char v22;  // [bp-0x6b]
    unsigned long long v23;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v24;  // [bp-0x64]
    char v25;  // [bp-0x63]
    unsigned short v26;  // [bp-0x62], Other Possible Types: char
    unsigned long long v27;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v28;  // [bp-0x5c]
    unsigned short v29;  // [bp-0x5a]
    unsigned long v30;  // [bp-0x58], Other Possible Types: unsigned long long, char, unsigned short
    char v31;  // [bp-0x57]
    char v32;  // [bp-0x56]
    char v33;  // [bp-0x52]
    unsigned long v34;  // [bp-0x50]
    char v35;  // [bp-0x4f]
    char v36;  // [bp-0x4c]
    unsigned long long v37;  // [bp-0x48]
    char v38;  // [bp-0x40]
    unsigned short v39;  // [bp-0x3c]
    char v40;  // [bp-0x3a]
    unsigned short v41;  // [bp-0x38]
    char v42;  // [bp-0x36]
    char v43;  // [bp-0x32]
    char v44;  // [bp-0x2e]
    char v45;  // [bp-0x2d]
    char v46;  // [bp-0x24]
    unsigned short v47;  // [bp-0x22]
    char v48;  // [bp-0x18]
    unsigned long long *v50;  // rdi
    unsigned long long *v51;  // rsi

    *((unsigned long long *)&v8) = (480818150 + *(v50)) * 0x8000000000000000 | 480818150 + *(v50) >> 1;
    v12 = 314416097 | 950019069 + *(v50);
    v16 = *(v50) >> 51 | *(v50) * 0x2000;
    v20 = 632707937 | *(v50);
    v23 = 401169599 + *(v50);
    v27 = (__ROL__(401169599 + *(v50), 7) | *(v50) >> 51 | *(v50) * 0x2000) + 823200710 + *(v50);
    v30 = (716403564 << ((char)(64 - (1 | 15 & (__ROL__(401169599 + *(v50), 7) | *(v50) >> 51 | *(v50) * 0x2000) + 823200710 + *(v50) >> 4)) & 63) | 716403564 >> ((char)(1 | 15 & (__ROL__(401169599 + *(v50), 7) | *(v50) >> 51 | *(v50) * 0x2000) + 823200710 + *(v50) >> 4) & 63)) + *(v50);
    v34 = 0x12f4fbaa000 ^ ((480818150 + *(v50)) * 0x8000000000000000 | 480818150 + *(v50) >> 1) + *(v50);
    v37 = 1;
    while (true)
    {
        v0 = v37 < 6;
        if (!v0)
            break;
        v1 = v37 * 8;
        v0 = v1 + (char *)&v8;
        v2 = 2 + v37;
        v2 *= 8;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v37 * 8;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v4 = -1 + v37;
        v4 *= 8;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v1 = v37 * 8;
        v0 = v1 + (char *)&v8;
        v2 = 63 & v23;
        v1 = v2 * 16;
        v3 = v37 * 8;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v37 * 8;
        v0 = v1 + (char *)&v8;
        v5 = -1 + v37;
        v5 *= 8;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v3 = v27 + v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v3 = v37 * 8;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = -1 + v37;
        v4 *= 8;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = 1 | v2;
        v3 = -1 + v37;
        v3 *= 8;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v23 = v1;
        v1 = -1 + v37;
        v1 *= 8;
        v0 = v1 + (char *)&v8;
        v4 = -1 + v37;
        v4 *= 8;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v5 = 2 + v37;
        v5 *= 8;
        v4 = v5 + (char *)&v8;
        v4 = *(v4);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v3 = -1 + v37;
        v3 *= 8;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v38 = *((char *)&v34 + 4);
        v36 = *((char *)&v34 + 1);
        v35 = v38;
        v1 = 2 + v37;
        v1 *= 8;
        v0 = v1 + (char *)&v8;
        v4 = -1 + v37;
        v4 *= 8;
        v3 = v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v3 = 2 + v37;
        v3 *= 8;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v37;
        v37 = v1;
    }
    v6 = 15 & v34;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v30 >> ((char)v4 & 63);
    v6 = 15 & v34;
    v5 = 1 | v6;
    v5 = v30 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v4 = v27 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v23 >> ((char)v1 & 63);
    v4 = v27 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v23 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 << ((char)v0 & 63);
    v6 = 15 & v34;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v30 >> ((char)v4 & 63);
    v6 = 15 & v34;
    v5 = 1 | v6;
    v5 = v30 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v5 = v27 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v23 >> ((char)v2 & 63);
    v5 = v27 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v23 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v7 = v20 >> 2;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v5 = v16 << ((char)v5 & 63);
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    *((unsigned long long *)&v2) = *((long long *)&v8) * v12;
    *((long long *)&v1) = *((long long *)&v2) << ((char)v1 & 63);
    v7 = v20 >> 2;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v5 = v16 << ((char)v5 & 63);
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    *((unsigned long long *)&v3) = *((long long *)&v8) * v12;
    *((long long *)&v2) = *((long long *)&v3) >> ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    v0 = v0 < *((long long *)&v1);
    if (!v0)
    {
        v3 = v34 | v27;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v1 |= v30;
        v30 = v1;
        v6 = v34 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v12 << ((char)v3 & 63);
        v6 = v34 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v12 >> ((char)v4 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v30;
        v30 = v1;
    }
    else
    {
        v3 = v23 + v12;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v2 = 7 & v23;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v39 = (&v8)[3];
        v11 = (&v8)[1];
        v9 = (&v8)[2];
        v10 = v39;
        *((unsigned long long *)&v1) = *((long long *)&v8) * v20;
        *((long long *)&v30) = *((long long *)&v1);
        v40 = *((char *)&v20 + 5);
        v22 = *((char *)&v20 + 2);
        v21 = v40;
        v41 = v23;
        v23 = *((short *)((char *)&v23 + 6));
        v26 = v41;
        v1 = v16 * v20;
        v27 = v1;
        v6 = *((long long *)&v8) >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v12 >> ((char)v3 & 63);
        v6 = *((long long *)&v8) >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v12 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v1 = v16 - *((long long *)&v30);
        v16 = v1;
        v42 = *((char *)&v16 + 4);
        v18 = *((char *)&v16 + 7);
        v19 = v42;
        v42 = *((char *)&v16 + 3);
        v17 = v18;
        v18 = v42;
        v6 = v23 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        *((long long *)&v3) = *((long long *)&v30) << ((char)v3 & 63);
        v6 = v23 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        *((long long *)&v4) = *((long long *)&v30) >> ((char)v4 & 63);
        *((long long *)&v3) = *((long long *)&v3) | *((long long *)&v4);
        v2 = 15 & *((long long *)&v3);
        v1 = v2 * 4;
        v1 |= v23;
        v23 = v1;
        v2 = 31 & v16;
        v1 = v2 * 16;
        v1 |= *((long long *)&v30);
        v30 = v1;
        v43 = *((char *)&v30 + 6);
        v33 = *((char *)&v30 + 2);
        v32 = v43;
        *((unsigned long *)&v3) = *((long long *)&v8) & v16;
        v2 = 15 & *((long long *)&v3);
        v1 = v2 * 4;
        v1 |= v12;
        v12 = v1;
        v1 = v27 * v16;
        v16 = v1;
        v5 = v20 >> 4;
        v4 = 7 & v5;
        v3 = 1 | v4;
        *((long long *)&v3) = *((long long *)&v8) << ((char)v3 & 63);
        v2 = 63 & *((long long *)&v3);
        v1 = v2 * 16;
        v1 |= v30;
        v30 = v1;
        v3 = v20 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v12 << ((char)v1 & 63);
        v12 = v1;
    }
    v3 = v34 ^ v30;
    v2 = v3 >> 3;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v1 = v27 | v23;
    v0 = v1 >> ((char)v0 & 63);
    v1 = *((long long *)&v8) - v12;
    v2 = v20 | v16;
    v1 = v2 ^ v1;
    v0 = v1 == v0;
    if (!v0)
    {
        v2 = 15 & v20;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v46 = *((char *)&v12 + 5);
        v14 = *((char *)&v12 + 6);
        v15 = v46;
        v47 = *((short *)((char *)&v23 + 4));
        v24 = *((short *)((char *)&v23 + 6));
        v26 = v47;
        v1 = v16 + v12;
        v34 = v1;
        v1 = v16 * v16;
        v8 = v1;
        v1 = v16 + v34;
        v27 = v1;
        v2 = 15 & v8;
        v1 = v2 * 8;
        v1 |= v23;
        v23 = v1;
        v1 = v12 + v8;
        v16 = v1;
        v3 = v20 | v27;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v12;
        v12 = v1;
    }
    else
    {
        v2 = 7 & v30;
        v1 = v2 * 4;
        v1 |= v12;
        v12 = v1;
        v1 = v27 | *((long long *)&v8);
        v30 = v1;
        v3 = 15 & v1;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v30 << ((char)v1 & 63);
        v3 = 15 & v30;
        v2 = 1 | v3;
        v2 = v30 >> ((char)v2 & 63);
        v1 |= v2;
        v27 = v1;
        v3 = *((long long *)&v8) + v16;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v2 = 63 & v12;
        v1 = v2 * 16;
        v1 |= *((long long *)&v8);
        v8 = v1;
        v0 = *((short *)((char *)&v27 + 6));
        v29 = v27;
        v27 = *((short *)((char *)&v27 + 4));
        v28 = v0;
        v6 = v12 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v34 >> ((char)v3 & 63);
        v6 = v12 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v34 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v44 = v12;
        v12 = *((char *)&v12 + 3);
        v13 = v44;
        v3 = v12 + v1;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v45 = *((char *)&v23 + 6);
        v26 = *((char *)&v23 + 5);
        v25 = v45;
        v1 = v34 + v30;
        v30 = v1;
        v3 = v23 * v27;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v12;
        v12 = v1;
        v2 = 15 & v8;
        v1 = v2 * 4;
        v1 |= v8;
        v8 = v1;
        v3 = v12 >> 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v12 << ((char)v1 & 63);
        v27 = v1;
        v2 = 31 & v12;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
    }
    v7 = v34 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v30 >> ((char)v4 & 63);
    v7 = v34 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v30 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v23 * v27;
    v0 = v1 >> ((char)v0 & 63);
    v7 = v34 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v30 >> ((char)v4 & 63);
    v7 = v34 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v30 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v23 * v27;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v4 = v12 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v8 << ((char)v1 & 63);
    v4 = v12 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v8 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v16 - v20;
    v1 *= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v1 = v34 | v20;
        v16 = v1;
        v4 = v1 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v34 >> ((char)v1 & 63);
        v4 = v16 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v34 << ((char)v2 & 63);
        v1 |= v2;
        v30 = v1;
        v48 = *((char *)&v30 + 1);
        v31 = *((char *)&v30 + 2);
        v32 = v48;
        v1 = *((char *)&v30 + 6);
        v33 = v30;
        v30 = v1;
        v6 = v34 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v8 >> ((char)v3 & 63);
        v6 = v34 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v8 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v0 = *((short *)((char *)&v23 + 6));
        v26 = v23;
        v23 = v0;
        v6 = v8 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v8 >> ((char)v3 & 63);
        v6 = v8 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v8 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v27;
        v27 = v1;
        v3 = v1 - v8;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v2 = 31 & v20;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v1 = *((char *)&v12 + 5);
        v14 = v12;
        v12 = v1;
    }
    v5 = v34 & v30;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v27 ^ v23;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v34 & v30;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v27 ^ v23;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v5 = v20 + v16;
    v4 = v5 >> 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v3 = v12 + v8;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v51) = v1;
    return 0;
}
