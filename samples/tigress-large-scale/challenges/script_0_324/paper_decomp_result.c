int VM_1()
{
    int tmp_3821;  // tmp #3821
    int tmp_3983;  // tmp #3983
    int tmp_4131;  // tmp #4131
    unsigned long v0;  // [bp-0x1a0], Other Possible Types: unsigned short, unsigned long long, unsigned long long *, char, char *, unsigned short *, unsigned int
    unsigned long v1;  // [bp-0x198], Other Possible Types: unsigned long long, unsigned long long *, char *, unsigned short *, unsigned int
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x170], Other Possible Types: unsigned long long
    unsigned long long v7;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x160]
    unsigned long long v9;  // [bp-0x98], Other Possible Types: unsigned long, char
    char v10;  // [bp-0x95]
    char v11;  // [bp-0x93]
    char v12;  // [bp-0x91]
    unsigned long long v13;  // [bp-0x90]
    unsigned short v14;  // [bp-0x8e]
    unsigned short v15;  // [bp-0x8c]
    unsigned short v16;  // [bp-0x8a]
    unsigned long long v17;  // [bp-0x88]
    char v18;  // [bp-0x87]
    char v19;  // [bp-0x84]
    unsigned long long v20;  // [bp-0x80], Other Possible Types: unsigned int, unsigned short, unsigned long
    unsigned short v21;  // [bp-0x7e]
    unsigned int v22;  // [bp-0x7c], Other Possible Types: unsigned short
    unsigned long long v23;  // [bp-0x78], Other Possible Types: char, unsigned long
    char v24;  // [bp-0x77]
    char v25;  // [bp-0x76]
    unsigned short v26;  // [bp-0x72], Other Possible Types: unsigned long
    unsigned long long v27;  // [bp-0x70], Other Possible Types: unsigned long, unsigned short
    unsigned short v28;  // [bp-0x6e]
    unsigned short v29;  // [bp-0x6a]
    unsigned long v30;  // [bp-0x68], Other Possible Types: unsigned long long
    char v31;  // [bp-0x67]
    char v32;  // [bp-0x64]
    unsigned long v33;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned short v34;  // [bp-0x56]
    char v35;  // [bp-0x50]
    char v36;  // [bp-0x46]
    char v37;  // [bp-0x45]
    unsigned short v38;  // [bp-0x44]
    unsigned short v39;  // [bp-0x42]
    unsigned short v40;  // [bp-0x3e]
    char v41;  // [bp-0x3c]
    unsigned long long v42;  // [bp-0x36]
    char v43;  // [bp-0x2e]
    unsigned short v44;  // [bp-0x2c]
    unsigned short v45;  // [bp-0x2a]
    unsigned short v46;  // [bp-0x28]
    char v47;  // [bp-0x20]
    unsigned long long *v49;  // rdi
    unsigned long long v52;  // rcx
    char v55;  // cl
    unsigned long long *v56;  // rsi

    v9 = 5735573 + (*(v49) * 0x2000000000000 | *(v49) >> 15);
    v13 = 166766152 | *(v49);
    v17 = 166766152 | *(v49) | *(v49);
    v20 = ...;
    v23 = ...;
    v27 = *(v49) * (166766152 | *(v49) | *(v49)) << ((char)(64 - (1 | 15 & (5735573 + (*(v49) * 0x2000000000000 | *(v49) >> 15) & 852417239) >> 1)) & 63) | *(v49) * (166766152 | *(v49) | *(v49)) >> ((char)(1 | 15 & (5735573 + (*(v49) * 0x2000000000000 | *(v49) >> 15) & 852417239) >> 1) & 63);
    tmp_3821 = ...;
    v52 = ...;
    tmp_3983 = (*(v49) * (166766152 | *(v49) | *(v49)) << ((char)(64 - (1 | 15 & (5735573 + (*(v49) * 0x2000000000000 | *(v49) >> 15) & 852417239) >> 1)) & 63) | *(v49) * (166766152 | *(v49) | *(v49)) >> ((char)(1 | 15 & (5735573 + (*(v49) * 0x2000000000000 | *(v49) >> 15) & 852417239) >> 1) & 63)) << ((char)v52 & 63);
    tmp_4131 = ...;
    v55 = ...;
    v30 = ...;
    v33 = ...;
    v0 = ...;
    if (!v0)
    {
        v1 = v33 + v13;
        v30 = v1;
        v5 = v13 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v23 << ((char)v4 & 63);
        v5 = v13 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v23 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v13;
        v13 = v1;
        v4 = 15 & v30;
        v4 = 1 | v4;
        v3 = v23 << ((char)v4 & 63);
        v4 = 15 & v30;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v23 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v30;
        v30 = v1;
        v1 = v17 - v13;
        v33 = v1;
        v1 = v20 + v30;
        v17 = v1;
        v3 = v13 - v27;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
        v4 = v17 >> 2;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v23 >> ((char)v3 & 63);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v9;
        v9 = v1;
    }
    else
    {
        v1 = v20 + v9;
        v27 = v1;
        v34 = *((short *)((char *)&v13 + 2));
        v14 = *((short *)((char *)&v13 + 6));
        v16 = v34;
        v1 = *((int *)((char *)&v20 + 4));
        v22 = v20;
        v20 = v1;
        v35 = *((char *)&v30 + 4);
        v32 = *((char *)&v30 + 1);
        v31 = v35;
        v2 = 7 & v9;
        v2 *= 4;
        v1 = v2 | v13;
        v13 = v1;
        v2 = 15 & v13;
        v2 *= 4;
        v1 = v2 | v13;
        v13 = v1;
        v3 = *((long long *)&v20) >> 4;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = v30 << ((char)v2 & 63);
        v33 = v1;
        v1 *= v17;
        v23 = v1;
        v2 = 15 & v13;
        v2 *= 8;
        v1 = v2 | v9;
        v9 = v1;
        v36 = *((char *)&v23 + 2);
        v25 = *((char *)&v23 + 1);
        v24 = v23;
        v23 = v36;
        v2 = 63 & v33;
        v2 *= 16;
        v1 = v2 | *((long long *)&v20);
        v20 = v1;
        v3 = v30 & v17;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v23;
        v23 = v1;
    }
    v0 = v17 - v20;
    v1 = v13 + v9;
    v0 = v1 * v0;
    v2 = v27 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v23 >> ((char)v1 & 63);
    v4 = v27 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v23 << ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v33 | v30;
    v1 = v2 + v1;
    v0 = v1 < v0;
    if (v0)
    {
        v37 = *((char *)&v9 + 5);
        v11 = v9;
        v9 = v37;
        v37 = *((char *)&v9 + 3);
        v10 = *((char *)&v9 + 7);
        v12 = v37;
        v4 = v9 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v13 >> ((char)v3 & 63);
        v6 = v9 >> 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v13 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
        v38 = v27;
        v27 = *((short *)((char *)&v27 + 6));
        v29 = v38;
        v3 = v27 + v23;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v20;
        v2 = 31 & v23;
        v2 *= 16;
        v1 = v2 | v1;
        v20 = v1;
        v2 = 15 & v13;
        v2 *= 8;
        v1 = v2 | v30;
        v30 = v1;
        v1 = v20 ^ v30;
        v33 = v1;
        v2 = 15 & v23;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
        v2 = 63 & v23;
        v2 *= 16;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v23 + v9;
        v23 = v1;
        v2 = 7 & v13;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
        v2 = 31 & v9;
        v2 *= 16;
        v1 = v2 | v33;
        v33 = v1;
        v2 = 7 & v23;
        v2 = 1 | v2;
        v1 = v13 << ((char)v2 & 63);
        v17 = v1;
        v39 = v20;
        v20 = *((short *)((char *)&v20 + 4));
        v22 = v39;
        v0 = *((short *)((char *)&v20 + 2));
        v21 = v20;
        v20 = v0;
        v2 = 31 & v23;
        v2 *= 16;
        v1 = v2 | v30;
        v30 = v1;
        v2 = 15 & v17;
        v2 *= 8;
        v1 = v2 | v30;
        v30 = v1;
        v2 = 31 & v30;
        v2 *= 8;
        v1 = v2 | v20;
        v20 = v1;
        v2 = 15 & v30;
        v2 *= 8;
        v1 = v2 | v33;
        v33 = v1;
        v40 = *((short *)((char *)&v13 + 6));
        v16 = *((short *)((char *)&v13 + 4));
        v15 = v40;
    }
    v41 = *((char *)&v17 + 4);
    v19 = *((char *)&v17 + 1);
    v18 = v41;
    v2 = 31 & v9;
    v2 *= 16;
    v1 = v2 | v27;
    v27 = v1;
    v2 = 15 & v9;
    v2 *= 8;
    v1 = v2 | v20;
    v20 = v1;
    v42 = 1;
    while (true)
    {
        v0 = v42 < 6;
        if (!v0)
            break;
        v1 = 2 + v42;
        v0 = v1 * 8;
        v0 += (char *)&v9;
        v4 = 2 + v42;
        v3 = v4 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = -1 + v42;
        v2 = v3 * 8;
        v2 += &v9;
        v2 = *(v2);
        v6 = 2 + v42;
        v5 = v6 * 8;
        v5 += (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v42 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v43 = v0;
        v0 = v42 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = v42 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v42 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v43;
        v0 = v42 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v44 = v0;
        v0 = v42 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = v42 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = v42 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v44;
        v0 = v42 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v44 = v0;
        v0 = v42 * 8;
        v0 += (char *)&v9;
        v0 = *(v0);
        v1 = v42 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v0;
        v1 = v42 * 8;
        v1 += (char *)&v9;
        *(v1) = v44;
        v1 = 2 + v42;
        v0 = v1 * 8;
        v0 += (char *)&v9;
        v2 = 2 + v42;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v3 = v42 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v3 = v42 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v4 = 2 + v42;
        v3 = v4 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v42 * 8;
        v0 += (char *)&v9;
        v1 = v42 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v3 = v42 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 += (char *)&v9;
        v2 = v42 * 8;
        v2 += &v9;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 = 1 | v1;
        v3 = 2 + v42;
        v2 = v3 * 8;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = 2 + v42;
        v2 = v3 * 8;
        v2 += &v9;
        v2 = *(v2);
        v4 = v42 * 8;
        v4 += (char *)&v9;
        v4 = *(v4);
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 += (char *)&v9;
        v1 = 15 & v13;
        v1 = 1 | v1;
        v3 = -1 + v42;
        v2 = v3 * 8;
        v2 += &v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v3 = -1 + v42;
        v2 = v3 * 8;
        v2 += &v9;
        v2 = *(v2);
        v3 = 15 & v13;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v45 = v27;
        v27 = *((short *)((char *)&v27 + 2));
        v28 = v45;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 += (char *)&v9;
        v0 = *(v0);
        v46 = v0;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = -1 + v42;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        *(v1) = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 6 + v1;
        *(v1) = v46;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 += (char *)&v9;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v3 = v42 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v26;
        v26 = v0;
        v1 = *((int *)((char *)&v20 + 4));
        v22 = v20;
        v20 = v1;
        v1 = 2 + v42;
        v0 = v1 * 8;
        v0 += (char *)&v9;
        v2 = 2 + v42;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v3 = v42 * 8;
        v3 += (char *)&v9;
        v3 = *(v3);
        v4 = v42 * 8;
        v4 += (char *)&v9;
        v4 = *(v4);
        v3 = (char *)v4 + v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 2 + v0;
        v0 = *(v0);
        v47 = v0;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 1 + v0;
        v0 = *(v0);
        v2 = -1 + v42;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 += 1;
        *(v1) = v47;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v47 = v0;
        v1 = -1 + v42;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v9;
        v0 = 5 + v0;
        v0 = *(v0);
        v2 = -1 + v42;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = -1 + v42;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v9;
        v1 = 5 + v1;
        *(v1) = v47;
        v0 = v42 * 8;
        v0 += (char *)&v9;
        v2 = 2 + v42;
        v1 = v2 * 8;
        v1 += (char *)&v9;
        v1 = *(v1);
        v5 = 2 + v42;
        v4 = v5 * 8;
        v4 += (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 2;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v1 = 1 + v42;
        v42 = v1;
    }
    v6 = v33 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = v30 >> ((char)v5 & 63);
    v8 = v33 >> 4;
    v7 = 15 & v8;
    v7 = 1 | v7;
    v7 = 64 - v7;
    v6 = v30 << ((char)v7 & 63);
    v5 = v6 | v5;
    v4 = v5 >> 3;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v4 = v23 - v27;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v17 - v20;
    v3 = v13 + v9;
    v2 = v3 - v2;
    v1 = v2 >> ((char)v1 & 63);
    *(v56) = v1;
    return 0;
}
