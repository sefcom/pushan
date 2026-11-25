extern void g_417020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x9200], Other Possible Types: unsigned long, unsigned int, char, char *, unsigned long long *, unsigned short *, unsigned short
    unsigned long long v1;  // [bp-0x91f8], Other Possible Types: unsigned long, char *, unsigned short *, unsigned long long *
    unsigned long v2;  // [bp-0x91f0], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x91e8], Other Possible Types: unsigned long
    unsigned long v4;  // [bp-0x91e0], Other Possible Types: unsigned long long
    unsigned long v5;  // [bp-0x91d8]
    char v6;  // [bp-0x9108]
    unsigned int v7;  // [bp-0x98], Other Possible Types: unsigned long, unsigned long long, unsigned short
    char v8;  // [bp-0x97]
    unsigned short v9;  // [bp-0x96]
    unsigned int v10;  // [bp-0x94], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0x92]
    char v12;  // [bp-0x91]
    unsigned long long v13;  // [bp-0x90]
    unsigned short v14;  // [bp-0x8c]
    unsigned short v15;  // [bp-0x8a]
    unsigned long v16;  // [bp-0x88]
    unsigned long long v17;  // [bp-0x80], Other Possible Types: unsigned long, char
    char v18;  // [bp-0x7f]
    char v19;  // [bp-0x7e]
    char v20;  // [bp-0x7d]
    char v21;  // [bp-0x7c]
    char v22;  // [bp-0x7a]
    char v23;  // [bp-0x79]
    unsigned long v24;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v25;  // [bp-0x76]
    unsigned short v26;  // [bp-0x72]
    unsigned long long v27;  // [bp-0x70]
    char v28;  // [bp-0x6a]
    char v29;  // [bp-0x69]
    unsigned long v30;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v31;  // [bp-0x66]
    char v32;  // [bp-0x63]
    char v33;  // [bp-0x61]
    unsigned long v34;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int
    unsigned int v35;  // [bp-0x5c]
    char v36;  // [bp-0x58]
    char v37;  // [bp-0x4c]
    unsigned short v38;  // [bp-0x4a]
    char v39;  // [bp-0x40]
    unsigned short v40;  // [bp-0x3e]
    unsigned int v41;  // [bp-0x3c]
    char v42;  // [bp-0x38]
    unsigned long long v43;  // [bp-0x36]
    unsigned short v44;  // [bp-0x2e]
    char v45;  // [bp-0x2c]
    char v46;  // [bp-0x25]
    char v47;  // [bp-0x24]
    unsigned short v48;  // [bp-0x22]
    unsigned int v49;  // [bp-0x20]
    unsigned long long *v51;  // rdi
    unsigned long long *v52;  // rsi

    memcpy(&v6, &g_417020, 36960);
    v0 = 627671306 + *(v51);
    v0 *= 0x200;
    v2 = 627671306 + *(v51);
    v1 = v2 >> 55;
    v0 = v1 | v0;
    v7 = v0;
    v0 = 928527105 | *(v51);
    v13 = v0;
    v0 = *(v51) * 201263659241352701;
    v16 = v0;
    v0 = v7 & 224626962;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v13 >> ((char)v0 & 63);
    v3 = v7 & 224626962;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v13 << ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = *(v51) * v16;
    v0 += v1;
    v17 = v0;
    v2 = v13 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 154669021 << ((char)v2 & 63);
    v0 = *(v51) - v1;
    v24 = v0;
    v0 = v13 | *(v51);
    v1 = v24 * 988128694;
    v1 += 386890136;
    v0 = v1 | v0;
    v27 = v0;
    v0 = *(v51) * v0;
    v2 = 476105175 | v7;
    v1 = v2 | 553637899;
    v0 = v1 ^ v0;
    v30 = v0;
    v1 = v0 | v16;
    v0 = v1 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = *(v51) - 159437953;
    v0 = v1 >> ((char)v0 & 63);
    v1 = *(v51) - 159437953;
    v4 = v30 | v16;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v34 = v0;
    v0 |= v30;
    v2 = v27 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v24 << ((char)v2 & 63);
    v0 = v1 * v0;
    v1 = v13 ^ v7;
    v2 = v17 ^ v16;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v3 = v17 ^ v16;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v13 ^ v7;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 == v0;
    if (v0)
    {
        v36 = *((char *)&v7 + 1);
        v8 = *((char *)&v7 + 7);
        v12 = v36;
        v1 = 63 & v7;
        v1 *= 16;
        v0 = v1 | v34;
        v34 = v0;
        v37 = *((char *)&v27 + 7);
        v29 = *((char *)&v27 + 6);
        v28 = v37;
        v38 = v24;
        v24 = *((short *)((char *)&v24 + 6));
        v26 = *((short *)((char *)&v24 + 2));
        v25 = v38;
        v0 = *((int *)((char *)&v34 + 4));
        v35 = v34;
        v34 = v0;
        v0 = v27 * *((long long *)&v34);
        v27 = v0;
        v0 = v13 & v7;
        v13 = v0;
        v0 = v27 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v24 >> ((char)v0 & 63);
        v3 = v27 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v24 << ((char)v2 & 63);
        v0 = v1 | v0;
        v17 = v0;
        v1 = *((long long *)&v34) | v16;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v30;
        v30 = v0;
        v0 = *((char *)&v17 + 6);
        v22 = v17;
        v17 = v0;
        v0 = v16 + v17;
        v16 = v0;
        v30 = *((short *)((char *)&v30 + 2));
        v31 = *((short *)((char *)&v30 + 6));
        v2 = v24 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v13 << ((char)v2 & 63);
        v3 = v24 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v13 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v17;
        v17 = v0;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | v16;
        v39 = *((char *)&v17 + 1);
        v18 = *((char *)&v17 + 7);
        v23 = v39;
        v40 = *((short *)((char *)&v7 + 2));
        v9 = *((short *)((char *)&v7 + 6));
        v11 = v40;
        v40 = *((short *)((char *)&v7 + 4));
        v10 = v7;
        v7 = v40;
        v0 += v17;
        v16 = v0;
        v0 = v16 + v16;
        v24 = v0;
        v0 = *((long long *)&v7) + v17;
        v34 = v0;
        v1 = v17 * v17;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v17;
        v17 = v0;
        v0 |= v13;
        v27 = v0;
    }
    v1 = v27 | v34;
    v1 = 15 & v1;
    v1 *= 8;
    v0 = v1 | v7;
    v7 = v0;
    v41 = *((int *)((char *)&v7 + 4));
    v10 = v7;
    v7 = v41;
    v42 = *((char *)&v30 + 5);
    v32 = *((char *)&v30 + 7);
    v33 = v42;
    v43 = 1;
    while (true)
    {
        v0 = v43 < 7;
        if (!v0)
            break;
        v4 = -1 + v43;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 2 + v1;
        v0 = *(v0);
        v44 = v0;
        v4 = -1 + v43;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v5 = -1 + v43;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 2 + v2;
        *(v1) = v0;
        v5 = -1 + v43;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v44;
        v4 = -1 + v43;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 5 + v1;
        v0 = *(v0);
        v5 = -1 + v43;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = -1 + v43;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 7 + v1;
        v0 = *(v0);
        v45 = v0;
        v4 = -1 + v43;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 1 + v1;
        v0 = *(v0);
        v5 = -1 + v43;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 7 + v2;
        *(v1) = v0;
        v5 = -1 + v43;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 1 + v2;
        *(v1) = v45;
        v0 = 1 + v43;
        v43 = v0;
    }
    v0 = *((long long *)&v7) & v24;
    v27 = v0;
    v0 = *((long long *)&v7) - v13;
    v24 = v0;
    v1 = 15 & v27;
    v1 *= 8;
    v0 = v1 | v13;
    v13 = v0;
    v43 = 1;
    while (true)
    {
        v0 = v43 < 6;
        if (!v0)
            break;
        v3 = -1 + v43;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = v43 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 += v1;
        v4 = 2 + v43;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v43;
        v43 = v0;
    }
    v1 = 15 & v24;
    v1 *= 8;
    v0 = v1 | v34;
    v46 = *((char *)&v17 + 4);
    v21 = *((char *)&v17 + 2);
    v19 = v46;
    v46 = *((char *)&v17 + 7);
    v23 = *((char *)&v17 + 3);
    v20 = *((char *)&v17 + 1);
    v47 = *((char *)&v17 + 6);
    v22 = v46;
    v18 = v47;
    v1 = 31 & v17;
    v1 *= 16;
    v0 = v1 | v0;
    v34 = v0;
    v48 = *((short *)((char *)&v13 + 4));
    v14 = *((short *)((char *)&v13 + 6));
    v15 = v48;
    v49 = v7;
    v7 = v10;
    v10 = v49;
    v1 = v0 & v30;
    v0 = v1 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v27 + v24;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v27 + v24;
    v4 = v34 & v30;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v2 = v13 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = *((long long *)&v7) << ((char)v2 & 63);
    v3 = v13 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = *((long long *)&v7) >> ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = v17 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v16 << ((char)v3 & 63);
    v1 -= v2;
    v0 = v1 * v0;
    *(v52) = v0;
    return 0;
}
