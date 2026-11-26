extern void g_421020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xe560], Other Possible Types: unsigned long, unsigned long long *, unsigned int, unsigned short, unsigned short *, char, char *, unsigned int *, void*
    unsigned long v1;  // [bp-0xe558], Other Possible Types: unsigned long long *, unsigned long long, void*, unsigned int *, char *, unsigned int, unsigned short *
    unsigned long v2;  // [bp-0xe550], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0xe548], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0xe540], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xe538], Other Possible Types: unsigned long long *, unsigned long
    unsigned long v6;  // [bp-0xe530], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long long v7;  // [bp-0xe528], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0xe520]
    unsigned long long v9;  // [bp-0xe518]
    char v10;  // [bp-0xe468]
    unsigned long v11;  // [bp-0x98], Other Possible Types: unsigned long long, char, unsigned int
    unsigned short v12;  // [bp-0x96], Other Possible Types: char
    unsigned int v13;  // [bp-0x94], Other Possible Types: char, unsigned short
    unsigned short v14;  // [bp-0x92]
    char v15;  // [bp-0x91]
    unsigned long long v16;  // [bp-0x90], Other Possible Types: unsigned long, unsigned short
    unsigned short v17;  // [bp-0x8e]
    char v18;  // [bp-0x8d]
    unsigned short v19;  // [bp-0x8c], Other Possible Types: char
    unsigned short v20;  // [bp-0x8a]
    unsigned long v21;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    char v22;  // [bp-0x87]
    char v23;  // [bp-0x86]
    char v24;  // [bp-0x82], Other Possible Types: unsigned short
    char v25;  // [bp-0x81]
    unsigned long long v26;  // [bp-0x80]
    unsigned short v27;  // [bp-0x7e]
    unsigned short v28;  // [bp-0x7c]
    unsigned long long v29;  // [bp-0x78]
    char v30;  // [bp-0x76]
    char v31;  // [bp-0x75]
    unsigned long long v32;  // [bp-0x70]
    unsigned short v33;  // [bp-0x6e]
    char v34;  // [bp-0x6d]
    char v35;  // [bp-0x6c]
    unsigned short v36;  // [bp-0x6a]
    unsigned long long v37;  // [bp-0x68], Other Possible Types: char
    char v38;  // [bp-0x64]
    unsigned long long v39;  // [bp-0x60]
    char v40;  // [bp-0x5f]
    char v41;  // [bp-0x5d]
    char v42;  // [bp-0x58]
    unsigned short v43;  // [bp-0x56]
    void* v44;  // [bp-0x50]
    char v45;  // [bp-0x47]
    char v46;  // [bp-0x46]
    char v47;  // [bp-0x45]
    char v48;  // [bp-0x42]
    unsigned short v49;  // [bp-0x3e]
    char v50;  // [bp-0x3a]
    char v51;  // [bp-0x39]
    unsigned short v52;  // [bp-0x38]
    char v53;  // [bp-0x36]
    unsigned short v54;  // [bp-0x34]
    unsigned int v55;  // [bp-0x2c]
    unsigned short v56;  // [bp-0x28]
    char v57;  // [bp-0x26]
    unsigned int v58;  // [bp-0x22]
    unsigned long long *v60;  // rdi
    unsigned long long *v61;  // rsi

    memcpy(&v10, &g_421020, 58304);
    v0 = *(v60) - 382468322;
    v0 *= 0x20000000000000;
    v2 = *(v60) - 382468322;
    v1 = v2 >> 11;
    v0 |= v1;
    v11 = v0;
    v0 = 75599808 ^ *(v60);
    v1 = v11 * 0x800000000000000;
    v2 = v11 >> 5;
    v1 |= v2;
    v0 *= v1;
    v16 = v0;
    v0 = v11 | *(v60);
    v1 = 86701992753457284 + v16;
    v0 -= v1;
    v21 = v0;
    v1 = v0 - v16;
    v0 = *(v60) - v1;
    v26 = v0;
    v5 = v0 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 234340885 << ((char)v3 & 63);
    v0 = v2 + *(v60);
    v29 = v0;
    v0 = v21 ^ *(v60);
    v0 *= 1675111023;
    v32 = v0;
    v3 = v11 - 47696980;
    v2 = v3 >> 1;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v1 = *(v60) * 0x8000000000000;
    v2 = *(v60) >> 13;
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    v37 = v0;
    v0 = *(v60) * 2;
    v39 = v0;
    v0 = v26 ^ v21;
    v16 = v0;
    v0 = 31 & v0;
    v0 *= 8;
    v0 |= v16;
    v16 = v0;
    v42 = *((char *)&v16 + 4);
    v19 = *((char *)&v16 + 3);
    v18 = v42;
    v1 = v29 ^ v21;
    v0 = 31 & v1;
    v0 *= 8;
    v0 |= v21;
    v21 = v0;
    v43 = *((short *)((char *)&v11 + 2));
    v12 = *((short *)((char *)&v11 + 6));
    v14 = v43;
    v43 = *((short *)((char *)&v11 + 4));
    v13 = v12;
    v12 = v43;
    v1 = v32 | v37;
    v0 = 63 & v1;
    v0 *= 16;
    v0 |= v11;
    v11 = v0;
    v44 = 0;
    while (true)
    {
        v0 = v44 < 7;
        if (!v0)
            break;
        v2 = 1 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v1 = 1 + v44;
        v1 *= 8;
        v0 = v1 + (char *)&v11;
        v0 = *(v0);
        v2 = 1 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = v1 + v0;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v0 = 1 + v44;
        v44 = v0;
    }
    v4 = v26 | v21;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v11 - v16;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v11 - v16;
    v5 = v26 | v21;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v29 - v32;
    v2 = v39 | v37;
    v1 = v2 + v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v26 + v26;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v1 = v11 + v39;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v37;
        v37 = v0;
        v0 = 15 & v29;
        v0 *= 8;
        v0 |= v32;
        v32 = v0;
        v5 = v37 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v32 << ((char)v2 & 63);
        v4 = v37 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v32 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v45 = *((char *)&v32 + 3);
        v34 = *((char *)&v32 + 4);
        v35 = v45;
        v3 = 15 & v16;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v37 << ((char)v1 & 63);
        v2 = 15 & v16;
        v1 = 1 | v2;
        v1 = v37 >> ((char)v1 & 63);
        v0 |= v1;
        v39 = v0;
        v0 = v21 + v21;
        v16 = v0;
        v0 = 7 & v26;
        v0 *= 4;
        v0 |= v39;
        v39 = v0;
        v46 = *((char *)&v11 + 4);
        v13 = v11;
        v11 = v46;
        v4 = v29 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v26 << ((char)v2 & 63);
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v29;
        v29 = v0;
        v47 = *((char *)&v11 + 7);
        v15 = *((char *)&v11 + 2);
        v12 = v47;
        v5 = v29 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v16 << ((char)v2 & 63);
        v4 = v29 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v16 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v37;
        v37 = v0;
        v0 = v11 + v32;
        v29 = v0;
    }
    v4 = v26 ^ v21;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v16 ^ v11;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v16 ^ v11;
    v5 = v26 ^ v21;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v29 * v32;
    v4 = v37 - v39;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 < v0;
    if (v0)
    {
        v4 = v11 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v21 << ((char)v1 & 63);
        v3 = v11 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v21 >> ((char)v1 & 63);
        v0 |= v1;
        v16 = v0;
        v0 = v39 + v32;
        v37 = v0;
        v0 = v21 + v32;
        v21 = v0;
        v0 = 31 & v32;
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v4 = v26 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v21 >> ((char)v1 & 63);
        v5 = v26 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v21 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v21;
        v21 = v0;
        v0 = 15 & v29;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v0 = v16 + v29;
        v11 = v0;
        v4 = v21 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v37 >> ((char)v1 & 63);
        v5 = v21 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v37 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v32;
        v32 = v0;
        v0 = v29 | v11;
        v29 = v0;
        v48 = *((char *)&v21 + 2);
        v23 = *((char *)&v21 + 6);
        v24 = v48;
        v48 = *((char *)&v21 + 7);
        v25 = *((char *)&v21 + 1);
        v22 = v48;
        v0 = *((short *)&v24);
        v24 = v21;
        v21 = v0;
        v0 = 7 & v39;
        v0 *= 4;
        v0 |= v32;
        v32 = v0;
        v0 = 63 & v37;
        v0 *= 16;
        v0 |= v39;
        v39 = v0;
        v49 = *((short *)((char *)&v26 + 2));
        v27 = *((short *)((char *)&v26 + 4));
        v28 = v49;
        v1 = v21 + v37;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v0 = v21 - v37;
        v16 = v0;
        v1 = v29 + v26;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v1 = v32 | v0;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
    }
    else
    {
        v0 = v32 * v21;
        v26 = v0;
        v4 = v37 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v29 << ((char)v1 & 63);
        v3 = v37 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v29 >> ((char)v1 & 63);
        v0 |= v1;
        v37 = v0;
        v1 = v26 + v29;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v50 = v37;
        v37 = *((char *)&v37 + 4);
        v38 = v50;
        v4 = v29 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v39 >> ((char)v1 & 63);
        v5 = v29 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v39 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v1 = v32 + v11;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
        v1 = v29 + v39;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v32;
        v32 = v0;
        v1 = v11 | v26;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v39;
        v39 = v0;
        v51 = *((char *)&v39 + 3);
        v41 = *((char *)&v39 + 1);
        v40 = v51;
        v52 = *((short *)((char *)&v16 + 2));
        v17 = *((short *)((char *)&v16 + 4));
        v19 = v52;
        v0 = *((short *)((char *)&v16 + 6));
        v20 = v16;
        v16 = v0;
        v0 = v39 | *((long long *)&v16);
        v16 = v0;
        v0 = 7 & v29;
        v0 *= 4;
        v0 |= v32;
        v32 = v0;
        v0 = v32 + v37;
        v11 = v0;
        v53 = *((char *)&v29 + 2);
        v30 = *((char *)&v29 + 3);
        v31 = v53;
        v0 = v29 & v16;
        v32 = v0;
        v2 = v32 >> 1;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v26 >> ((char)v0 & 63);
        v39 = v0;
        v54 = *((short *)((char *)&v32 + 6));
        v36 = *((short *)((char *)&v32 + 2));
        v33 = v54;
        v1 = v21 + v11;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v0 = v29 | v32;
        v37 = v0;
    }
    v44 = 0;
    while (true)
    {
        v0 = v44 < 6;
        if (!v0)
            break;
        v1 = 2 + v44;
        v1 *= 8;
        v0 = v1 + (char *)&v11;
        v0 = *(v0);
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = v1 + v0;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v0 = 31 & v29;
        v0 *= 8;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v32;
        v32 = v0;
        v1 = v44 * 8;
        v0 = v1 + (char *)&v11;
        v0 = *(v0);
        v0 = v39 ^ v0;
        v11 = v0;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v6 = v44 * 8;
        v5 = v6 + &v11;
        v5 = *(v5);
        v4 = v5 >> 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 8;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v6 = 2 + v44;
        v6 *= 8;
        v5 = v6 + &v11;
        v5 = *(v5);
        v4 = v5 >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v21 << ((char)v2 & 63);
        v0 = 31 & v1;
        v0 *= 8;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v55 = v1;
        v1 = v44 * 8;
        v0 = v1 + (char *)&v11;
        v2 = v44 * 8;
        v1 = (int)v2 + (char *)&v11;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v44 * 8;
        v0 = (int)v1 + (char *)&v11;
        v0 = 4 + v0;
        *(v0) = v55;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v29;
        v29 = v0;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 8;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 4;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v1 = v44 * 8;
        v0 = (int)v1 + (char *)&v11;
        v0 = 6 + v0;
        v0 = *(v0);
        v56 = v0;
        v1 = v44 * 8;
        v0 = v1 + (char *)&v11;
        v0 = *(v0);
        v2 = v44 * 8;
        v1 = (int)v2 + (char *)&v11;
        v1 += 3;
        *(v1) = v0;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v56;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 16;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v3 = 2 + v44;
        v3 *= 8;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 = v2 + v1;
        v0 = 31 & v1;
        v0 *= 16;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v1 = v44 * 8;
        v0 = (int)v1 + (char *)&v11;
        v0 = 3 + v0;
        v0 = *(v0);
        v57 = v0;
        v1 = v44 * 8;
        v0 = (int)v1 + (char *)&v11;
        v0 = 5 + v0;
        v0 = *(v0);
        v2 = v44 * 8;
        v1 = (int)v2 + (char *)&v11;
        v1 = 3 + v1;
        *(v1) = v0;
        v2 = v44 * 8;
        v1 = (int)v2 + (char *)&v11;
        v1 = 5 + v1;
        *(v1) = v57;
        v1 = v44 * 8;
        v0 = v1 + (char *)&v11;
        v0 = *(v0);
        v0 *= v29;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v3 = 2 + v44;
        v3 *= 8;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 *= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 = 7 & v1;
        v0 *= 4;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v1 = 2 + v44;
        v1 *= 8;
        v0 = v1 + (char *)&v11;
        v0 = *(v0);
        v0 |= v37;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v0 = 31 & v11;
        v0 *= 16;
        v0 |= v39;
        v39 = v0;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v1 *= v11;
        v0 = 7 & v1;
        v0 *= 4;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v0 |= v1;
        v2 = v44 * 8;
        v1 = v2 + (char *)&v11;
        *(v1) = v0;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v7 = 2 + v44;
        v7 *= 8;
        v6 = v7 + (char *)&v11;
        v6 = *(v6);
        v5 = v6 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v6 = 2 + v44;
        v6 *= 8;
        v5 = v6 + &v11;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v4 = 2 + v44;
        v4 *= 8;
        v3 = v4 + (char *)&v11;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v0 = 15 & v16;
        v0 *= 8;
        v0 |= v29;
        v29 = v0;
        v0 = 2 + v44;
        v44 = v0;
    }
    v1 = v16 & v37;
    v0 = 31 & v1;
    v0 *= 16;
    v0 |= v39;
    v39 = v0;
    v0 = 15 & v37;
    v0 *= 8;
    v0 |= v21;
    v21 = v0;
    v58 = v11;
    v11 = *((int *)((char *)&v11 + 4));
    v13 = v58;
    v0 = v16 + *((long long *)&v11);
    v1 = v26 + v21;
    v0 = v1 ^ v0;
    v8 = 15 & v39;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v5 = v37 << ((char)v6 & 63);
    v7 = 15 & v39;
    v6 = 1 | v7;
    v6 = v37 >> ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v3 = 7 & v32;
    v2 = 1 | v3;
    v2 = v29 >> ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    v3 = 7 & v32;
    v2 = 1 | v3;
    v2 = v29 >> ((char)v2 & 63);
    v9 = 15 & v39;
    v8 = 1 | v9;
    v7 = 64 - v8;
    v6 = v37 << ((char)v7 & 63);
    v8 = 15 & v39;
    v7 = 1 | v8;
    v7 = v37 >> ((char)v7 & 63);
    v6 |= v7;
    v5 = v6 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 ^ v0;
    *(v61) = v0;
    return 0;
}
