int VM_1()
{
    unsigned long v0;  // [bp-0x2f0], Other Possible Types: unsigned long long, unsigned int, unsigned long long *, unsigned short *, unsigned int *, char
    unsigned long long v1;  // [bp-0x2e8], Other Possible Types: unsigned long, unsigned long long *, unsigned short, unsigned short *, unsigned int *
    unsigned long long v2;  // [bp-0x2e0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x2d8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x2d0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x2c8], Other Possible Types: unsigned long long *, unsigned long
    unsigned long v6;  // [bp-0x2c0]
    unsigned long v7;  // [bp-0xe8], Other Possible Types: unsigned long long, char, unsigned int
    char v8;  // [bp-0xe6]
    char v9;  // [bp-0xe5]
    unsigned int v10;  // [bp-0xe4], Other Possible Types: unsigned short, char
    char v11;  // [bp-0xe3]
    unsigned short v12;  // [bp-0xe2]
    unsigned long v13;  // [bp-0xe0], Other Possible Types: unsigned long long, unsigned short
    char v14;  // [bp-0xdf]
    char v15;  // [bp-0xde]
    char v16;  // [bp-0xdd]
    unsigned short v17;  // [bp-0xdc], Other Possible Types: char
    char v18;  // [bp-0xda]
    unsigned long v19;  // [bp-0xd8]
    unsigned long v20;  // [bp-0xd0], Other Possible Types: unsigned short, unsigned long long, unsigned int
    unsigned short v21;  // [bp-0xcc], Other Possible Types: char, unsigned int
    unsigned short v22;  // [bp-0xca]
    unsigned long v23;  // [bp-0xc8], Other Possible Types: unsigned int, unsigned long long, unsigned short
    unsigned short v24;  // [bp-0xc6]
    char v25;  // [bp-0xc5]
    unsigned int v26;  // [bp-0xc4], Other Possible Types: unsigned short
    char v27;  // [bp-0xc3]
    char v28;  // [bp-0xc2], Other Possible Types: unsigned int
    char v29;  // [bp-0xc1]
    unsigned long long v30;  // [bp-0xc0], Other Possible Types: unsigned long, unsigned int
    unsigned short v31;  // [bp-0xbe]
    unsigned int v32;  // [bp-0xbc], Other Possible Types: char, unsigned short
    char v33;  // [bp-0xba]
    unsigned long v34;  // [bp-0xb8], Other Possible Types: unsigned long long, char, unsigned short
    unsigned short v35;  // [bp-0xb6]
    unsigned short v36;  // [bp-0xb4]
    char v37;  // [bp-0xb2]
    unsigned long long v38;  // [bp-0xb0], Other Possible Types: unsigned long, char
    char v39;  // [bp-0xae], Other Possible Types: unsigned long
    char v40;  // [bp-0xad]
    char v41;  // [bp-0xac]
    unsigned int v42;  // [bp-0xa4]
    unsigned int v43;  // [bp-0xa0]
    char v44;  // [bp-0x9a]
    unsigned int v45;  // [bp-0x96]
    char v46;  // [bp-0x90]
    unsigned long long v47;  // [bp-0x84]
    unsigned short v48;  // [bp-0x7c]
    unsigned short v49;  // [bp-0x7a]
    unsigned int v50;  // [bp-0x78]
    unsigned int v51;  // [bp-0x74]
    char v52;  // [bp-0x6f]
    unsigned short v53;  // [bp-0x66]
    unsigned short v54;  // [bp-0x64]
    unsigned short v55;  // [bp-0x62]
    char v56;  // [bp-0x60]
    char v57;  // [bp-0x58]
    char v58;  // [bp-0x56]
    unsigned short v59;  // [bp-0x54]
    char v60;  // [bp-0x4c]
    char v61;  // [bp-0x45]
    char v62;  // [bp-0x44]
    unsigned int v63;  // [bp-0x40]
    char v64;  // [bp-0x3c]
    char v65;  // [bp-0x30]
    unsigned short v66;  // [bp-0x2e]
    char v67;  // [bp-0x2c]
    unsigned short v68;  // [bp-0x2a]
    char v69;  // [bp-0x28]
    unsigned long long *v71;  // rdi
    unsigned long long *v72;  // rsi

    v7 = (640382022 ^ *(v71)) - 536608631;
    v13 = *(v71) << ((char)(1 | 7 & (640382022 ^ *(v71)) - 536608631 >> 4) & 63);
    v19 = *(v71) << ((char)(1 | 7 & (640382022 ^ *(v71)) - 536608631 >> 1) & 63);
    v20 = ...;
    v23 = ...;
    v30 = *(v71) >> 3;
    v34 = ...;
    v38 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = 31 & v34;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v30 = v0;
        v2 = 15 & v20;
        v1 = v2 * 8;
        v0 = v1 | v34;
        v34 = v0;
        v0 = *((int *)((char *)&v30 + 4));
        v32 = v30;
        v30 = v0;
        v1 = v20 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v0 = *((long long *)&v30) >> ((char)v1 & 63);
        v2 = v20 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = *((long long *)&v30) << ((char)v1 & 63);
        v0 = v1 | v0;
        v30 = v0;
        v0 = v23 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v30 << ((char)v0 & 63);
        v3 = v23 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v30 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v20 = v0;
        v0 = v13 | v23;
        v23 = v0;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v0 = v1 | v13;
        v13 = v0;
        v0 = v38 - v0;
        v7 = v0;
        v2 = 15 & v20;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v0 = v19 * v7;
        v20 = v0;
        v2 = 31 & v38;
        v1 = v2 * 16;
        v0 = v1 | v38;
        v38 = v0;
        v42 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v10 = v42;
        v3 = v30 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v34 >> ((char)v3 & 63);
        v4 = v30 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v34 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v43 = v23;
        v0 = *((int *)((char *)&v23 + 4));
        v23 = v0;
        v26 = v43;
        v0 = v20 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v20 << ((char)v0 & 63);
        v3 = v20 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v20 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v34 = v0;
        v44 = v7;
        v7 = v10;
        v10 = v44;
        v45 = v30;
        v0 = *((int *)((char *)&v30 + 4));
        v30 = v0;
        v32 = v45;
        v0 = *((long long *)&v30) * *((long long *)&v30);
        v20 = v0;
        v2 = 31 & *((long long *)&v23);
        v1 = v2 * 8;
        v0 = v1 | v13;
        v13 = v0;
        v2 = *((long long *)&v23) & v0;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v23);
        v23 = v0;
    }
    v46 = *((char *)&v23 + 6);
    v28 = *((char *)&v23 + 5);
    v27 = v46;
    v0 = v38 >> 2;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v38 << ((char)v0 & 63);
    v3 = v38 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v38 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v30 = v0;
    v47 = 1;
    while (true)
    {
        v0 = v47 < 6;
        if (!v0)
            break;
        v1 = 2 + v47;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 >>= 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v6 = -1 + v47;
        v6 *= 8;
        v5 = v6 + (char *)&v7;
        v5 = *(v5);
        v5 >>= 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 >>= (char)v4 & 63;
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = 2 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v38;
        v38 = v0;
        v1 = -1 + v47;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = v47 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = (char *)v2 + -1 * v7;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v48 = v1;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v2 = v47 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v47 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v48;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 | v0;
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = v47 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v49 = v1;
        v1 = v47 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v2 = v47 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v47 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        *(v0) = v49;
        v2 = v47 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 3;
        v1 = *(v1);
        v49 = v1;
        v1 = v47 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v2 = v47 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v47 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v49;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v0 = v34 + (char *)v0;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = 2 + v47;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v47 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v50 = v0;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v2 = v47 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v50;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v50 = v0;
        v1 = v47 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = v47 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v50;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = v13 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v7 >> ((char)v3 & 63);
        v4 = v13 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v7 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v51 = v0;
        v1 = v47 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = v47 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v51;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 | v30;
        v2 = 2 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v3 = 2 + v47;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v4 = 2 + v47;
        v4 *= 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 + v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v19;
        v19 = v0;
        v0 = 1 + v47;
        v47 = v0;
    }
    v0 = v20 | v23;
    v20 = v0;
    v52 = *((char *)&v13 + 2);
    v15 = *((char *)&v13 + 1);
    v14 = v52;
    v2 = v23 ^ v0;
    v2 = 31 & v2;
    v1 = v2 * 16;
    v0 = v1 | v30;
    v30 = v0;
    v0 = v7 - v13;
    v1 = v20 + v19;
    v0 *= v1;
    v1 = v30 + v23;
    v3 = 15 & v38;
    v3 = 1 | v3;
    v2 = v34 >> ((char)v3 & 63);
    v4 = 15 & v38;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v34 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v2 = v20 - v7;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v38;
        v38 = v0;
        v2 = v20 | v13;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v13;
        v13 = v0;
        v2 = v34 - v38;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v0 = v19 - v0;
        v20 = v0;
        v2 = v13 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v20 << ((char)v2 & 63);
        v5 = v13 >> 4;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v20 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v20;
        v20 = v0;
        v57 = v28;
        v28 = *((char *)&v23 + 3);
        v25 = v57;
        v0 = v38 & v13;
        v34 = v0;
        v2 = v38 * v13;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v1 = 7 & v0;
        v1 = 1 | v1;
        v0 = v23 >> ((char)v1 & 63);
        v7 = v0;
        v2 = v20 * v13;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v20;
        v20 = v0;
        v0 = v19 - v7;
        v38 = v0;
        v2 = v23 ^ v19;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v34;
        v34 = v0;
        v1 = 15 & v0;
        v1 = 1 | v1;
        v0 = v7 >> ((char)v1 & 63);
        v2 = 15 & v34;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v7 << ((char)v1 & 63);
        v0 = v1 | v0;
        v30 = v0;
    }
    else
    {
        v0 = v19 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v7 << ((char)v0 & 63);
        v3 = v19 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v7 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v19 = v0;
        v0 = *((int *)((char *)&v23 + 4));
        v26 = v23;
        v23 = v0;
        v2 = v7 | v34;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v34;
        v34 = v0;
        v53 = v20;
        v20 = *((short *)((char *)&v20 + 6));
        v22 = v53;
        v2 = 31 & v13;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v54 = *((short *)((char *)&v34 + 4));
        v36 = *((short *)((char *)&v34 + 2));
        v35 = v54;
        v54 = v34;
        v34 = v36;
        v36 = v54;
        v1 = *((short *)((char *)&v23 + 2));
        v55 = *((short *)((char *)&v23 + 2));
        v24 = v23;
        v23 = v1;
        v56 = *((char *)&v13 + 6);
        v18 = *((char *)&v13 + 3);
        v16 = v52;
        v14 = v56;
        v1 = v13 >> 3;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v7 >> ((char)v1 & 63);
        v7 = v0;
        v2 = 63 & *((long long *)&v23);
        v1 = v2 * 16;
        v0 = v1 | v38;
        v2 = 31 & v20;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v38 = v0;
        v23 = v26;
        v26 = v55;
        v2 = v30 & *((long long *)&v23);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v34;
        v34 = v0;
    }
    v47 = 1;
    while (true)
    {
        v0 = v47 < 7;
        if (!v0)
            break;
        v58 = *((char *)&v39 + 2);
        v41 = *((char *)&v38 + 2);
        v39 = v58;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = 1 + v47;
        v3 *= 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = 1 + v47;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        v59 = v1;
        v1 = 1 + v47;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        v2 = 1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v47;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        *(v0) = v59;
        v2 = 1 + v47;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 3;
        v1 = *(v1);
        v59 = v1;
        v1 = 1 + v47;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 6 + v0;
        v2 = 1 + v47;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v47;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v59;
        v1 = 1 + v47;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v2 = v47 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 | v0;
        v2 = 1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v47 * 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 | v0;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v1 = 1 + v47;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v3 = v47 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v2 = 1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v0 = v1 | v13;
        v13 = v0;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v23 + -0x1 * v1;
        v30 = v0;
        v0 = 2 + v47;
        v47 = v0;
    }
    v1 = 15 & v38;
    v1 = 1 | v1;
    v0 = v34 >> ((char)v1 & 63);
    v2 = 15 & v38;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v34 << ((char)v1 & 63);
    v0 = v1 | v0;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v23 - v30;
    v0 = v1 << ((char)v0 & 63);
    v1 = v7 * v13;
    v3 = 7 & v20;
    v3 = 1 | v3;
    v2 = v19 >> ((char)v3 & 63);
    v1 = v2 + v1;
    v0 = v1 != v0;
    if (v0)
    {
        v0 = 7 & v7;
        v0 = 1 | v0;
        v0 = v23 << ((char)v0 & 63);
        v30 = v0;
        v0 = v19 * v19;
        v20 = v0;
        v0 = v34 + v7;
        v7 = v0;
        v2 = v20 - v38;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v60 = *((char *)&v13 + 3);
        v16 = *((char *)&v13 + 4);
        v17 = v60;
        v1 = *((short *)((char *)&v13 + 4));
        v17 = v13;
        v13 = v1;
        v2 = 31 & v13;
        v1 = v2 * 8;
        v0 = v1 | v13;
        v13 = v0;
        v0 = v7 ^ v23;
        v7 = v0;
        v0 = v30 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v19 << ((char)v0 & 63);
        v3 = v30 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v19 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v34 = v0;
        v0 = v7 >> 1;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v7 << ((char)v0 & 63);
        v38 = v0;
        v1 = *((short *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v1;
        v21 = *((char *)&v20 + 1);
        v2 = 15 & v7;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v61 = *((char *)&v23 + 7);
        v29 = v28;
        v28 = v61;
    }
    else
    {
        v0 = v23 - v38;
        v30 = v0;
        v62 = v7;
        v7 = *((char *)&v7 + 2);
        v8 = v62;
        v2 = v38 - v13;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = *((char *)&v39 + 2);
        v41 = v38;
        v38 = v0;
        v2 = v34 - v38;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v23;
        v23 = v0;
        v0 = *((int *)((char *)&v23 + 4));
        v26 = v23;
        v23 = v0;
        v63 = v23;
        v23 = v26;
        v26 = v63;
        v64 = *((char *)&v7 + 5);
        v11 = *((char *)&v7 + 3);
        v9 = v64;
        v2 = 31 & v20;
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v23);
        v23 = v0;
        v0 = *((int *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v0;
        v0 = v13 + *((long long *)&v20);
        v38 = v0;
        v65 = *((char *)&v38 + 3);
        v40 = *((char *)&v38 + 4);
        v41 = v65;
        v2 = 15 & v13;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v66 = *((short *)((char *)&v7 + 6));
        v12 = *((short *)((char *)&v7 + 4));
        v10 = v66;
        v67 = *((char *)&v30 + 4);
        v32 = *((char *)&v30 + 6);
        v33 = v67;
        v2 = v13 & v19;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v2 = v30 * v0;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v23;
        v23 = v0;
        v3 = v38 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v34 >> ((char)v3 & 63);
        v4 = v38 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v34 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v23;
        v23 = v0;
    }
    v68 = *((short *)((char *)&v30 + 4));
    v32 = *((short *)((char *)&v30 + 2));
    v31 = v68;
    v69 = v34;
    v34 = *((char *)&v34 + 6);
    v37 = v69;
    v0 = v13 & v7;
    v1 = v20 + v19;
    v0 = v1 + v0;
    v1 = v30 | v23;
    v3 = v38 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v34 >> ((char)v3 & 63);
    v4 = v38 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v34 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    v0 -= v1;
    *(v72) = v0;
    return 0;
}
