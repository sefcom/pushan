extern void g_41b020;

int VM_1()
{
    unsigned long v0;  // [bp-0xb5f0], Other Possible Types: unsigned int, unsigned long long *, unsigned long long, char *
    unsigned long long v1;  // [bp-0xb5e8], Other Possible Types: unsigned long, char, void*, char *
    unsigned long long v2;  // [bp-0xb5e0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0xb5d8], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v4;  // [bp-0xb5d0], Other Possible Types: unsigned long long, void*
    unsigned long long v5;  // [bp-0xb5c8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v6;  // [bp-0xb5c0], Other Possible Types: void*
    void* v7;  // [bp-0xb5b8]
    char v8;  // [bp-0xb4f8]
    unsigned long v9;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, char
    char v10;  // [bp-0x87]
    unsigned short v11;  // [bp-0x86], Other Possible Types: char
    char v12;  // [bp-0x84]
    char v13;  // [bp-0x83]
    char v14;  // [bp-0x82], Other Possible Types: unsigned short
    char v15;  // [bp-0x81]
    unsigned long v16;  // [bp-0x80], Other Possible Types: char, unsigned int
    char v17;  // [bp-0x7c], Other Possible Types: unsigned int
    char v18;  // [bp-0x7b]
    char v19;  // [bp-0x7a]
    unsigned long long v20;  // [bp-0x78], Other Possible Types: unsigned long, unsigned int
    unsigned int v21;  // [bp-0x74]
    unsigned long v22;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int
    unsigned int v23;  // [bp-0x6c]
    unsigned long long v24;  // [bp-0x68], Other Possible Types: unsigned int
    unsigned int v25;  // [bp-0x64]
    unsigned long v26;  // [bp-0x60], Other Possible Types: char, unsigned short
    char v27;  // [bp-0x5f]
    char v28;  // [bp-0x5e]
    unsigned short v29;  // [bp-0x5c], Other Possible Types: char
    char v30;  // [bp-0x5b]
    char v31;  // [bp-0x5a]
    char v32;  // [bp-0x59]
    unsigned long v33;  // [bp-0x58], Other Possible Types: char
    char v34;  // [bp-0x56]
    char v35;  // [bp-0x55]
    char v36;  // [bp-0x53]
    unsigned long v37;  // [bp-0x50], Other Possible Types: unsigned long long, char
    char v38;  // [bp-0x4f]
    char v39;  // [bp-0x4c]
    char v40;  // [bp-0x4a]
    void* v41;  // [bp-0x48]
    unsigned int v42;  // [bp-0x40]
    char v43;  // [bp-0x3c]
    char v44;  // [bp-0x3a]
    char v45;  // [bp-0x39]
    unsigned short v46;  // [bp-0x38]
    char v47;  // [bp-0x36]
    char v48;  // [bp-0x32]
    char v49;  // [bp-0x31]
    char v50;  // [bp-0x2f]
    char v51;  // [bp-0x2e]
    char v52;  // [bp-0x2d]
    unsigned int v53;  // [bp-0x2c]
    unsigned short v54;  // [bp-0x28]
    unsigned int v55;  // [bp-0x20]
    unsigned int v56;  // [bp-0x1c]
    unsigned short v57;  // [bp-0x18]
    unsigned long long *v59;  // rdi
    unsigned long long *v60;  // rsi

    memcpy(&v8, &g_41b020, 46176);
    v1 = 402801089 + *(v59);
    v9 = v1;
    v2 = v1 & *(v59);
    v1 = 222430531 | v2;
    v16 = v1;
    v1 = v9 | *(v59);
    v20 = v1;
    v4 = v20 >> 53;
    v5 = v20 * 0x800;
    v4 |= v5;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v59) >> ((char)v1 & 63);
    v4 = v20 >> 53;
    v5 = v20 * 0x800;
    v4 |= v5;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = *(v59) << ((char)v2 & 63);
    v1 |= v2;
    v22 = v1;
    v1 = v16 + *(v59);
    v3 = v9 ^ 526127019;
    v2 = v20 * v3;
    v1 -= v2;
    v24 = v1;
    v1 = *(v59) >> 53;
    v2 = *(v59) * 0x800;
    v1 |= v2;
    v26 = v1;
    v2 = v22 - v16;
    v1 = v2 + *(v59);
    v33 = v1;
    v3 = v24 - v16;
    v2 = v3 >> 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = *(v59) << ((char)v1 & 63);
    v37 = v1;
    v41 = 0;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v5 = v41 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 *= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v42 = v16;
        v16 = *((int *)((char *)&v16 + 4));
        v17 = v42;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v2 = v37 + (char *)v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v41;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v7 = v41 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v20 >> ((char)v2 & 63);
        v7 = v41 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v20 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v5 = 1 + v41;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 & v2;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v37;
        v37 = v1;
        v1 = 2 + v41;
        v41 = v1;
    }
    v41 = 0;
    while (true)
    {
        v0 = v41 < 7;
        if (!v0)
            break;
        v5 = v41 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 + v33;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v2 = v41 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v4 = v41 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 5 + v2;
        v1 = *(v1);
        v43 = v1;
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 5 + v1;
        v4 = 1 + v41;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 1 + v41;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 2 + v1;
        *(v0) = v43;
        v1 = *((char *)&v33 + 5);
        v36 = v33;
        v33 = v1;
        v1 = 2 + v41;
        v41 = v1;
    }
    v2 = v16 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v9 << ((char)v0 & 63);
    v2 = v16 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v9 >> ((char)v1 & 63);
    v0 |= v1;
    v3 = v22 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v20 << ((char)v1 & 63);
    v3 = v22 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v20 >> ((char)v2 & 63);
    v1 |= v2;
    v0 -= v1;
    v2 = v33 - v37;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = v24 - v26;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v20 - v22;
        v33 = v1;
        v44 = *((char *)&v37 + 4);
        v39 = *((char *)&v37 + 1);
        v38 = v44;
        v1 = *((char *)&v37 + 6);
        v40 = v37;
        v37 = v1;
        v45 = *((char *)&v9 + 7);
        v15 = *((char *)&v9 + 4);
        v12 = v45;
        v45 = *((char *)&v9 + 1);
        v10 = *((char *)&v9 + 5);
        v13 = v45;
    }
    v0 = v16 + v9;
    v1 = v20 * v22;
    v0 -= v1;
    v4 = v37 + v33;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v24 - v26;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v37 + v33;
    v3 = v4 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v24 - v26;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = v26 ^ v20;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v1 = v37 | v33;
        v9 = v1;
        v46 = *((short *)((char *)&v26 + 4));
        v1 = v16 + v16;
        v20 = v1;
        v2 = 31 & v22;
        v1 = v2 * 8;
        v1 |= v9;
        v9 = v1;
        v1 = v24 + v26;
        v37 = v1;
        v47 = v26;
        v26 = *((char *)&v26 + 6);
        v31 = v47;
        v29 = v26;
        v26 = v46;
        v2 = 7 & v20;
        v1 = v2 * 4;
        v1 |= v37;
        v37 = v1;
        v3 = v20 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v37 << ((char)v1 & 63);
        v3 = v20 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v37 >> ((char)v2 & 63);
        v1 |= v2;
        v24 = v1;
        v2 = v33 * v20;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v2 = v24 & v26;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v33;
        v33 = v1;
        v1 = v26 + v9;
        v37 = v1;
        v3 = v20 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v16 >> ((char)v2 & 63);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v37;
        v37 = v1;
        v2 = v22 & v26;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
    }
    else
    {
        v4 = 15 & v24;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v24 >> ((char)v2 & 63);
        v4 = 15 & v24;
        v3 = 1 | v4;
        v3 = v24 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v22;
        v22 = v1;
        v48 = *((char *)&v26 + 1);
        v27 = *((char *)&v26 + 7);
        v49 = *((char *)&v33 + 2);
        v34 = *((char *)&v33 + 3);
        v35 = v49;
        v4 = v33 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v37 >> ((char)v2 & 63);
        v4 = v33 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v37 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v50 = *((char *)&v9 + 6);
        v14 = *((char *)&v9 + 7);
        v15 = v50;
        v50 = v9;
        v9 = *((char *)&v9 + 2);
        v11 = v50;
        v51 = *((char *)&v26 + 5);
        v30 = *((char *)&v26 + 2);
        v28 = v51;
        v51 = *((char *)&v26 + 4);
        v29 = v48;
        v32 = v51;
        v2 = 31 & v9;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v2 = v24 & v26;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v1 = v33 - v20;
        v16 = v1;
        v52 = v16;
        v16 = *((char *)&v16 + 4);
        v17 = v52;
        v52 = *((char *)&v16 + 6);
        v19 = *((char *)&v16 + 5);
        v18 = v52;
        v2 = 15 & v20;
        v1 = v2 * 4;
        v1 |= v22;
        v22 = v1;
        v2 = 63 & v37;
        v1 = v2 * 16;
        v1 |= v22;
        v22 = v1;
        v2 = 15 & v20;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v53 = v24;
        v24 = *((int *)((char *)&v24 + 4));
        v25 = v53;
        v54 = v9;
        v9 = *((short *)((char *)&v9 + 2));
        v11 = v54;
        v3 = v9 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v16 >> ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= *((long long *)&v24);
        v24 = v1;
        v2 = v1 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v24 >> ((char)v1 & 63);
        v24 = v1;
        v3 = v16 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v20 >> ((char)v1 & 63);
        v3 = v16 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v20 << ((char)v2 & 63);
        v1 |= v2;
        v37 = v1;
        v55 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v21 = v55;
    }
    v0 = v26 ^ v24;
    v1 = v37 ^ v33;
    v0 = v1 + v0;
    v1 = v16 ^ v9;
    v4 = v22 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v20 >> ((char)v2 & 63);
    v4 = v22 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v20 << ((char)v3 & 63);
    v2 |= v3;
    v1 -= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v2 = 31 & v33;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
        v2 = 7 & v37;
        v1 = v2 * 4;
        v1 |= v26;
        v26 = v1;
        v56 = v22;
        v22 = *((int *)((char *)&v22 + 4));
        v23 = v56;
        v2 = 31 & v26;
        v1 = v2 * 8;
        v1 |= v20;
        v20 = v1;
        v1 = v33 - v37;
        v16 = v1;
        v57 = v9;
        v9 = *((short *)((char *)&v9 + 6));
        v14 = v57;
    }
    v3 = v24 * v26;
    v6 = v37 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v33 << ((char)v4 & 63);
    v6 = v37 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v33 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 + v3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v4 = 15 & v16;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v9 << ((char)v2 & 63);
    v4 = 15 & v16;
    v3 = 1 | v4;
    v3 = v9 >> ((char)v3 & 63);
    v2 |= v3;
    v3 = v20 - v22;
    v2 -= v3;
    v1 = v2 << ((char)v1 & 63);
    v3 = v24 * v26;
    v6 = v37 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v33 << ((char)v4 & 63);
    v6 = v37 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v33 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 + v3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v5 = 15 & v16;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v9 << ((char)v3 & 63);
    v5 = 15 & v16;
    v4 = 1 | v5;
    v4 = v9 >> ((char)v4 & 63);
    v3 |= v4;
    v4 = v20 - v22;
    v3 -= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v60) = v1;
    return 0;
}
