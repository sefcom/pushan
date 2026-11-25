extern void g_41b020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0xaff0], Other Possible Types: unsigned long, unsigned int, unsigned int *, unsigned long long, unsigned short *, char *
    unsigned long v1;  // [bp-0xafe8], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int *, unsigned short *, unsigned short, char *, char
    unsigned long v2;  // [bp-0xafe0], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v3;  // [bp-0xafd8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0xafd0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v5;  // [bp-0xafc8], Other Possible Types: unsigned long long *, void*
    unsigned long v6;  // [bp-0xafc0]
    unsigned long v7;  // [bp-0xafb8]
    char v8;  // [bp-0xaef8]
    unsigned long v9;  // [bp-0x98], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x94], Other Possible Types: unsigned short
    char v11;  // [bp-0x92]
    char v12;  // [bp-0x91]
    unsigned long v13;  // [bp-0x90]
    unsigned long v14;  // [bp-0x88], Other Possible Types: unsigned int
    char v15;  // [bp-0x86]
    unsigned int v16;  // [bp-0x84], Other Possible Types: unsigned short
    char v17;  // [bp-0x83]
    unsigned short v18;  // [bp-0x82], Other Possible Types: char
    char v19;  // [bp-0x81]
    unsigned long v20;  // [bp-0x80], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x7c], Other Possible Types: char
    char v22;  // [bp-0x7b]
    unsigned long v23;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long v24;  // [bp-0x70]
    char v25;  // [bp-0x6f]
    char v26;  // [bp-0x6b]
    unsigned long v27;  // [bp-0x68]
    char v28;  // [bp-0x67]
    char v29;  // [bp-0x66]
    unsigned long v30;  // [bp-0x60], Other Possible Types: char, unsigned short
    unsigned short v31;  // [bp-0x5e]
    char v32;  // [bp-0x5d]
    char v33;  // [bp-0x59]
    unsigned int v34;  // [bp-0x58]
    unsigned short v35;  // [bp-0x54]
    char v36;  // [bp-0x52]
    char v37;  // [bp-0x51]
    unsigned int v38;  // [bp-0x4e]
    unsigned long long v39;  // [bp-0x44], Other Possible Types: void*
    unsigned short v40;  // [bp-0x3c]
    unsigned short v41;  // [bp-0x3a]
    char v42;  // [bp-0x38]
    unsigned int v43;  // [bp-0x36]
    char v44;  // [bp-0x32]
    unsigned short v45;  // [bp-0x30]
    char v46;  // [bp-0x26]
    char v47;  // [bp-0x24]
    unsigned long long *v49;  // rdi
    unsigned long long *v50;  // rsi

    memcpy(&v8, &g_41b020, 44624);
    v2 = *(v49) * 954457235;
    v1 = v2 * 8;
    v3 = *(v49) * 954457235;
    v2 = v3 >> 61;
    v1 = v2 | v1;
    v9 = v1;
    v1 = *(v49) * 2;
    v2 = 511118554 + v9;
    v2 = 764722385 - v2;
    v1 = v2 + v1;
    v13 = v1;
    v1 = 1064831816 + *(v49);
    v3 = v13 ^ 376887250;
    v2 = v3 ^ 766386927;
    v1 = v2 ^ v1;
    v14 = v1;
    v1 = 741601953 ^ *(v49);
    v20 = v1;
    v1 = *(v49) >> 7;
    v2 = *(v49) * 0x200000000000000;
    v1 = v2 | v1;
    v1 = 1152921504608975708 + v1;
    v23 = v1;
    v1 = *(v49) >> 9;
    v2 = *(v49) * 0x80000000000000;
    v1 = v2 | v1;
    v3 = v14 | v13;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v23 >> ((char)v2 & 63);
    v4 = v14 | v13;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v23 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v24 = v1;
    v1 = *(v49) - 2049595489;
    v27 = v1;
    v1 = 425739885 + v1;
    v2 = v24 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = *(v49) << ((char)v2 & 63);
    v3 = v24 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = *(v49) >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 - v1;
    v30 = v1;
    v0 = v9 - v13;
    v1 = v20 & v14;
    v0 = v1 | v0;
    v1 = v24 | v23;
    v2 = v30 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v27 << ((char)v2 & 63);
    v3 = v30 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v27 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    v0 = v0 <= v1;
    if (!v0)
    {
        v37 = *((char *)&v30 + 3);
        v32 = *((char *)&v30 + 7);
        v33 = v37;
        v30 = v32;
        v38 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v21 = v38;
    }
    else
    {
        v3 = 63 & v30;
        v2 = v3 * 16;
        v1 = v2 | v13;
        v13 = v1;
        v34 = v9;
        v9 = *((int *)((char *)&v9 + 4));
        v10 = v34;
        v1 = v23 ^ v24;
        v27 = v1;
        v35 = v30;
        v30 = *((short *)((char *)&v30 + 2));
        v31 = v35;
        v36 = *((char *)&v24 + 1);
        v25 = *((char *)&v24 + 5);
        v26 = v36;
        v3 = v14 + v1;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v14;
        v14 = v1;
    }
    v39 = 1;
    while (true)
    {
        v0 = v39 < 6;
        if (!v0)
            break;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = -1 + v39;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v3 = 7 & v23;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v39 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v13;
        v13 = v1;
        v6 = -1 + v39;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 + v14;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
        v3 = -1 + v39;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v40 = v1;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 1;
        v3 = -1 + v39;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v40;
        v2 = 2 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v6 = 2 + v39;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v9 << ((char)v3 & 63);
        v7 = 2 + v39;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v9 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = -1 + v39;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v5 = -1 + v39;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 2 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v4 = v39 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v4 = -1 + v39;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v5 = -1 + v39;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v5 = 2 + v39;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = v39 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v4 = -1 + v39;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v4 = v39 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v5 = -1 + v39;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        v41 = v1;
        v2 = 2 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        *(v0) = v41;
        v2 = -1 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = -1 + v39;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v3 = v24 - v9;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v39;
        v39 = v1;
    }
    v39 = 0;
    while (true)
    {
        v0 = v39 < 7;
        if (!v0)
            break;
        v2 = 1 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = v39 * 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 | v30;
        *(v0) = v1;
        v5 = 1 + v39;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v9;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v6 = 1 + v39;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v5 = v39 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v9;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v5 = 1 + v39;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v6 = 1 + v39;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 + v3;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 1 + v39;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 5 + v1;
        v1 = *(v1);
        v42 = v1;
        v2 = 1 + v39;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 5 + v0;
        v3 = 1 + v39;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v39;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v42;
        v2 = 1 + v39;
        v1 = v2 * 8;
        v0 = v1 + (char *)&v9;
        v3 = 1 + v39;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v6 = 1 + v39;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v6 = 1 + v39;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v7 = 1 + v39;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v7 = 1 + v39;
        v6 = v7 * 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v43 = v0;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v39 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v43;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v43 = v0;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v9;
        v0 = *(v0);
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v9;
        *(v1) = v43;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v9;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v4 = v39 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v39 * 8;
        v0 = v1 + (char *)&v9;
        v2 = v39 * 8;
        v1 = v2 + (char *)&v9;
        v1 = *(v1);
        v3 = 31 & v20;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v44 = *((char *)&v20 + 5);
        v22 = *((char *)&v20 + 4);
        v21 = v44;
        v5 = 1 + v39;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v1 = 1 + v39;
        v39 = v1;
    }
    v1 = v30 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v27 >> ((char)v1 & 63);
    v2 = v30 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v27 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 >> 3;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v24 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v23 >> ((char)v1 & 63);
    v2 = v24 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v23 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 >> ((char)v0 & 63);
    v2 = v30 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v27 >> ((char)v2 & 63);
    v3 = v30 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v27 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v24 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v23 >> ((char)v2 & 63);
    v3 = v24 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v23 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v14 * v20;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v13 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v9 << ((char)v2 & 63);
    v3 = v13 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v9 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v3 = v14 * v20;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v13 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v9 << ((char)v3 & 63);
    v4 = v13 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v9 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = 63 & v30;
        v2 = v3 * 16;
        v1 = v2 | v24;
        v1 &= v14;
        v9 = v1;
        v3 = 63 & v14;
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
        v45 = *((short *)((char *)&v14 + 6));
        v18 = *((short *)((char *)&v14 + 4));
        v16 = v45;
        v3 = v9 & v1;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v20 * v13;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v1 += v23;
        v24 = v1;
        v11 = *((char *)&v9 + 7);
        v12 = *((char *)&v9 + 1);
        v46 = *((char *)&v14 + 7);
        v19 = *((char *)&v14 + 5);
        v17 = v46;
        v46 = *((char *)&v14 + 6);
        v18 = *((char *)&v14 + 2);
        v15 = v46;
        v1 >>= 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v14 << ((char)v1 & 63);
        v2 = v24 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v14 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v27 = v1;
        v47 = *((char *)&v27 + 2);
        v29 = *((char *)&v27 + 1);
        v28 = v47;
        v3 = 7 & v27;
        v2 = v3 * 4;
        v1 = v2 | v23;
        v23 = v1;
        v10 = *((short *)((char *)&v9 + 2));
        v1 *= v13;
        v20 = v1;
        v0 = *((int *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v0;
        v3 = 15 & v27;
        v2 = v3 * 4;
        v1 = v2 | v24;
        v24 = v1;
    }
    v1 = v13 | v9;
    v2 = v20 + v14;
    v1 = v2 & v1;
    v2 = v23 * v24;
    v3 = v30 | v27;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v50) = v1;
    return 0;
}
