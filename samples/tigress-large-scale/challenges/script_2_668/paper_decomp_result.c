int VM_1()
{
    unsigned long long v0;  // [bp-0x2b0], Other Possible Types: unsigned long long *, unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *, unsigned int, char
    unsigned long long v2;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, unsigned int
    unsigned long long v4;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x280], Other Possible Types: unsigned long long
    unsigned long long v7;  // [bp-0xa8], Other Possible Types: char, unsigned int
    char v8;  // [bp-0xa5]
    unsigned int v9;  // [bp-0xa4]
    unsigned long v10;  // [bp-0xa0], Other Possible Types: char, unsigned short
    unsigned short v11;  // [bp-0x9c], Other Possible Types: char
    char v12;  // [bp-0x9b]
    unsigned short v13;  // [bp-0x9a]
    char v14;  // [bp-0x99]
    unsigned long long v15;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long v16;  // [bp-0x90], Other Possible Types: unsigned int, unsigned long long
    char v17;  // [bp-0x8c], Other Possible Types: unsigned short, unsigned int
    unsigned short v18;  // [bp-0x8a], Other Possible Types: char
    char v19;  // [bp-0x89]
    unsigned long v20;  // [bp-0x88], Other Possible Types: unsigned long long
    unsigned long v21;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    unsigned int v22;  // [bp-0x7c]
    unsigned int v23;  // [bp-0x78], Other Possible Types: unsigned short, unsigned long long
    unsigned short v24;  // [bp-0x76]
    unsigned int v25;  // [bp-0x74]
    unsigned long v26;  // [bp-0x70], Other Possible Types: unsigned long long, char, unsigned short
    char v27;  // [bp-0x6f]
    char v28;  // [bp-0x6e]
    char v29;  // [bp-0x6d]
    char v30;  // [bp-0x6a], Other Possible Types: unsigned short
    char v31;  // [bp-0x69]
    unsigned int v32;  // [bp-0x68]
    unsigned short v33;  // [bp-0x64]
    unsigned short v34;  // [bp-0x62]
    unsigned int v35;  // [bp-0x60]
    char v36;  // [bp-0x5c]
    char v37;  // [bp-0x5b]
    char v38;  // [bp-0x5a]
    unsigned short v39;  // [bp-0x58]
    char v40;  // [bp-0x56]
    unsigned long long v41;  // [bp-0x4c]
    unsigned short v42;  // [bp-0x3c]
    unsigned int v43;  // [bp-0x34]
    char v44;  // [bp-0x30]
    char v45;  // [bp-0x2f]
    unsigned long long *v47;  // rdi
    unsigned long v48;  // rsi

    v7 = 115520206 + *(v47) >> 53 | (115520206 + *(v47)) * 0x800;
    v10 = *(v47) >> ((char)(64 - (1 | 15 & (115520206 + *(v47) >> 53 | (115520206 + *(v47)) * 0x800) >> 2)) & 63) | *(v47) << ((char)(1 | 15 & (115520206 + *(v47) >> 53 | (115520206 + *(v47)) * 0x800) >> 2) & 63);
    v15 = (115520206 + *(v47) >> 53 | (115520206 + *(v47)) * 0x800 | *(v47)) - (784296517 | *(v47) >> ((char)(64 - (1 | 15 & (115520206 + *(v47) >> 53 | (115520206 + *(v47)) * 0x800) >> 2)) & 63) | *(v47) << ((char)(1 | 15 & (115520206 + *(v47) >> 53 | (115520206 + *(v47)) * 0x800) >> 2) & 63));
    v16 = ...;
    v20 = ...;
    v21 = *(v47) >> 59 | *(v47) * 32;
    *((unsigned long long *)&v23) = *(v47) - (*(v47) >> 59 | *(v47) * 32);
    v26 = *(v47) >> 3;
    v32 = v16;
    v16 = *((int *)((char *)&v16 + 4));
    v17 = v32;
    v33 = *((short *)((char *)&v26 + 6));
    v30 = v26;
    v26 = v33;
    v34 = *((short *)((char *)&v17 + 2));
    v18 = v17;
    v17 = v34;
    v0 = ...;
    if (!v0)
    {
        v1 = v26 + v15;
        v7 = v1;
        v3 = *((long long *)&v16) + v26;
        v3 = 15 & v3;
        v2 = v3 * 4;
    }
    else
    {
        v1 = v21 + v21;
        v15 = v1;
        v3 = v21 | v10;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v35 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v9 = v35;
        v36 = *((char *)&v26 + 2);
        v28 = v30;
        v30 = v36;
        v36 = *((char *)&v26 + 1);
        v27 = *((char *)&v26 + 3);
        v29 = v36;
        v3 = v10 >> 2;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = *((long long *)&v16) >> ((char)v3 & 63);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v7);
        v37 = *((char *)&v10 + 7);
        v14 = *((char *)&v10 + 5);
        v12 = v37;
        v3 = 31 & v1;
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v16);
        v16 = v1;
        v38 = *((char *)&v16 + 4);
        v17 = *((char *)&v16 + 7);
        v19 = v38;
        v3 = 31 & v20;
        v2 = v3 * 8;
        v1 = v2 | v26;
        v26 = v1;
        v39 = v23;
        v23 = *((short *)((char *)&v23 + 2));
        v24 = v39;
        v3 = 15 & v15;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v1 = v16 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v16 << ((char)v1 & 63);
        v3 = v1 >> 2;
        v3 = 7 & v3;
        v3 = 1 | v3;
        *((long long *)&v3) = *((long long *)&v23) >> ((char)v3 & 63);
        v3 = 31 & *((long long *)&v3);
        v2 = v3 * 16;
        v1 = v2 | v21;
        v21 = v1;
        v3 = v16 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v16 >> ((char)v3 & 63);
        v4 = v16 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v16 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v26;
        v26 = v1;
        v3 = 15 & v1;
        v2 = v3 * 4;
        v1 = v2 | v21;
        v21 = v1;
        v1 = *((long long *)&v23) - v10;
        v16 = v1;
        v3 = 15 & v26;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
        v40 = *((char *)&v10 + 7);
        v14 = *((char *)&v10 + 4);
        v11 = v40;
        v1 = *((char *)&v10 + 5);
        v12 = v10;
        v10 = v1;
        v3 = v26 + v26;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v1 = (&v23)[1];
        v25 = v23;
        v23 = v1;
        v1 = v10 + v21;
        v7 = v1;
        v1 = v15 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v21 >> ((char)v1 & 63);
        v20 = v1;
        v3 = 31 & v7;
        v2 = v3 * 8;
    }
    v1 = v2 | *((long long *)&v23);
    v23 = v1;
    v41 = 1;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v1 = v41 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v10 ^ v2;
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v5 = -1 + v41;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 = 15 & v3;
        v3 = 1 | v3;
        v5 = v41 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v6 = -1 + v41;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v6 = v41 * 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v7;
        v5 = *(v5);
        v4 = v5 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v41 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v4 = v41 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v4 = v41 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = v41 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v3 = v20 ^ v4;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v1 = v21 * v15;
        *(v0) = v1;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v7;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v4 = v41 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 += v2;
        v15 = v1;
        v1 = 1 + v41;
        v41 = v1;
    }
    v0 = 7 & v16;
    v0 = 1 | v0;
    v0 = v15 >> ((char)v0 & 63);
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v10 + v7;
    v0 = v1 >> ((char)v0 & 63);
    v1 = 7 & v16;
    v1 = 1 | v1;
    v1 = v15 >> ((char)v1 & 63);
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v10 + v7;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v20 * v21;
    v2 = v23 * v26;
    v1 = v2 & v1;
    v0 = v0 != v1;
    if (v0)
    {
        v1 = v26 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v7 << ((char)v1 & 63);
        v2 = v26 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v7 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v20 = v1;
        v3 = v26 + v21;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v26;
        v26 = v1;
        v42 = v10;
        v10 = *((short *)((char *)&v10 + 4));
        v11 = v42;
        v42 = v11;
        v11 = *((short *)((char *)&v10 + 6));
        v13 = v42;
        v1 = v26 - v16;
        v21 = v1;
        v3 = v23 >> 1;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v3 = v26 << ((char)v3 & 63);
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v16;
        v16 = v1;
        v18 = *((char *)&v16 + 1);
        v3 = v21 - v20;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v10;
        v10 = v1;
        v3 = v20 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v20 << ((char)v3 & 63);
        v4 = v20 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v20 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v10 & v21;
        v10 = v1;
        v3 = 63 & v20;
        v2 = v3 * 16;
        v1 = v2 | v7;
        v7 = v1;
        v3 = 15 & v15;
        v2 = v3 * 8;
        v1 = v2 | v26;
        v26 = v1;
        v3 = 31 & v23;
        v2 = v3 * 16;
        v1 = v2 | v26;
        v26 = v1;
        v43 = v21;
        v21 = *((int *)((char *)&v21 + 4));
        v22 = v43;
        v3 = v26 ^ *((long long *)&v21);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v7;
        v7 = v1;
    }
    v44 = v26;
    v26 = *((char *)&v26 + 7);
    v31 = v44;
    v3 = 31 & v7;
    v2 = v3 * 8;
    v1 = v2 | v15;
    v15 = v1;
    v45 = v7;
    v7 = *((char *)&v7 + 3);
    v8 = v45;
    v3 = 15 & v1;
    v2 = v3 * 4;
    v1 = v2 | v7;
    v7 = v1;
    v1 = v48;
    v0 = v1;
    v3 = v26 >> 2;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v23 << ((char)v3 & 63);
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v3 = v21 >> 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v20 >> ((char)v3 & 63);
    v2 = v3 << ((char)v2 & 63);
    v4 = v26 >> 2;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v4 = v23 << ((char)v4 & 63);
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v4 = v21 >> 4;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v4 = v20 >> ((char)v4 & 63);
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v3 = v16 | v15;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v3 = v10 + v7;
    v2 = v3 >> ((char)v2 & 63);
    v4 = v16 | v15;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v4 = v10 + v7;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v26 >> 2;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v4 = v23 << ((char)v4 & 63);
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v4 = v21 >> 4;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v4 = v20 >> ((char)v4 & 63);
    v3 = v4 << ((char)v3 & 63);
    v5 = v26 >> 2;
    v5 = 7 & v5;
    v5 = 1 | v5;
    v5 = v23 << ((char)v5 & 63);
    v4 = v5 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v5 = v21 >> 4;
    v5 = 7 & v5;
    v5 = 1 | v5;
    v5 = v20 >> ((char)v5 & 63);
    v4 = v5 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v4 = v16 | v15;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v4 = v10 + v7;
    v3 = v4 >> ((char)v3 & 63);
    v5 = v16 | v15;
    v4 = v5 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v5 = v10 + v7;
    v4 = v5 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    *(v0) = v1;
    return 0;
}
