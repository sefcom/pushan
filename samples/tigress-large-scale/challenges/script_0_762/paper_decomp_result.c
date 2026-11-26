int VM_1()
{
    unsigned long long v0;  // [bp-0x1b0], Other Possible Types: unsigned long, char, unsigned long long *, char *, unsigned short, unsigned int, unsigned short *, unsigned int *
    unsigned long v1;  // [bp-0x1a8], Other Possible Types: unsigned long long, unsigned long long *, char *, unsigned int, unsigned short *, unsigned int *
    unsigned long long v2;  // [bp-0x1a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x198], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x190], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x188]
    unsigned long long v6;  // [bp-0x180]
    unsigned long long v7;  // [bp-0xa8], Other Possible Types: unsigned long
    char v8;  // [bp-0xa7]
    char v9;  // [bp-0xa6]
    char v10;  // [bp-0xa5]
    char v11;  // [bp-0xa3]
    char v12;  // [bp-0xa2]
    unsigned long long v13;  // [bp-0xa0], Other Possible Types: unsigned long
    unsigned long v14;  // [bp-0x98], Other Possible Types: unsigned long long
    char v15;  // [bp-0x97]
    char v16;  // [bp-0x96]
    char v17;  // [bp-0x95]
    char v18;  // [bp-0x94]
    unsigned long v19;  // [bp-0x90], Other Possible Types: unsigned short
    char v20;  // [bp-0x8f]
    unsigned short v21;  // [bp-0x8e]
    char v22;  // [bp-0x8d]
    unsigned short v23;  // [bp-0x8c]
    unsigned short v24;  // [bp-0x8a]
    unsigned long long v25;  // [bp-0x88], Other Possible Types: unsigned long
    char v26;  // [bp-0x85]
    char v27;  // [bp-0x81]
    unsigned long long v28;  // [bp-0x80], Other Possible Types: unsigned int, unsigned long
    unsigned int v29;  // [bp-0x7c]
    unsigned long long v30;  // [bp-0x78], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned int v31;  // [bp-0x74]
    unsigned short v32;  // [bp-0x72]
    unsigned long v33;  // [bp-0x70], Other Possible Types: char, unsigned long long
    char v34;  // [bp-0x6f], Other Possible Types: unsigned long
    char v35;  // [bp-0x6e]
    char v36;  // [bp-0x6d]
    char v37;  // [bp-0x6c]
    unsigned long v38;  // [bp-0x6b], Other Possible Types: char
    char v39;  // [bp-0x6a]
    char v40;  // [bp-0x69]
    char v41;  // [bp-0x68]
    char v42;  // [bp-0x5e]
    char v43;  // [bp-0x5d]
    char v44;  // [bp-0x58]
    char v45;  // [bp-0x57]
    char v46;  // [bp-0x56]
    char v47;  // [bp-0x55]
    char v48;  // [bp-0x52]
    unsigned long long v49;  // [bp-0x4a]
    unsigned int v50;  // [bp-0x40]
    unsigned short v51;  // [bp-0x38]
    unsigned short v52;  // [bp-0x34]
    char v53;  // [bp-0x2c]
    char v54;  // [bp-0x2b]
    char v55;  // [bp-0x20]
    char v56;  // [bp-0x1f]
    char v57;  // [bp-0x1c]
    char v58;  // [bp-0x1b]
    char v59;  // [bp-0x1a]
    char v60;  // [bp-0x19]
    char v61;  // [bp-0x18]
    unsigned long long *v63;  // rdi
    unsigned long long *v64;  // rsi

    v7 = 754908123 + *(v63) - 619805965;
    v13 = 3341141 | *(v63) * (754908123 + *(v63) - 619805965);
    v14 = __ROL__(3341141 | *(v63) * (754908123 + *(v63) - 619805965), 7) + *(v63) - 586963856;
    v19 = 754908123 + *(v63) - 619805965 - (__ROL__(3341141 | *(v63) * (754908123 + *(v63) - 619805965), 7) + *(v63) - 586963856) ^ (3341141 | *(v63) * (754908123 + *(v63) - 619805965)) & *(v63);
    v25 = (76058614 ^ *(v63)) * 2147186323;
    v28 = *(v63) >> ((char)(64 - (1 | 15 & 754908123 + *(v63) - 619805965 >> 2)) & 63) | *(v63) << ((char)(1 | 15 & 754908123 + *(v63) - 619805965 >> 2) & 63);
    v30 = *(v63) * (754908123 + *(v63) - 619805965 << ((char)(1 | 7 & (76058614 ^ *(v63)) * 2147186323) & 63));
    v33 = *(v63) + 119869230188832627;
    v0 = ...;
    if (v0)
    {
        v0 = v30 * v30;
        v13 = v0;
        v0 = 15 & v33;
        v0 *= 4;
        v0 |= v13;
        v13 = v0;
        v0 = *((char *)&v33 + 5);
        v41 = v0;
        v0 = *((char *)&v33 + 6);
        v38 = v0;
        v39 = v41;
        v0 = v19 + v25;
        v19 = v0;
        v2 = v30 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v13 >> ((char)v1 & 63);
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v30;
        v30 = v0;
        v0 = 31 & v7;
        v0 *= 8;
        v0 |= v13;
        v13 = v0;
        v2 = v13 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v13 >> ((char)v1 & 63);
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
    }
    v0 = v28 ^ v25;
    v2 = v30 - v33;
    v2 >>= 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v1 = v19 & v14;
    v2 = v7 - v13;
    v1 |= v2;
    v0 = v1 != v0;
    if (!v0)
    {
        v0 = v30 | v13;
        v14 = v0;
        v45 = *((char *)&v19 + 1);
        v20 = *((char *)&v19 + 3);
        v22 = v45;
        v2 = v0 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v28 >> ((char)v1 & 63);
        v3 = v14 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v28 << ((char)v2 & 63);
        v0 |= v1;
        v25 = v0;
        v0 = v28 | v13;
        v7 = v0;
        v0 = v13 - v28;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v28;
        v28 = v0;
        v0 = 63 & v13;
        v0 *= 16;
        v0 |= v28;
        v28 = v0;
        v0 = v19 | v25;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v46 = *((char *)&v25 + 3);
        v26 = *((char *)&v25 + 7);
        v27 = v46;
        v2 = v28 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v7 >> ((char)v1 & 63);
        v3 = v28 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v7 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v47 = *((char *)&v14 + 3);
        v17 = *((char *)&v14 + 1);
        v15 = v47;
        v0 -= v7;
        v7 = v0;
        v0 = 15 & v28;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v0 = v25 * v14;
        v25 = v0;
        v0 = *((short *)((char *)&v30 + 6));
        v32 = v30;
        v30 = v0;
        v0 = v25 + v14;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v28;
        v28 = v0;
        v48 = *((char *)&v33 + 4);
        v37 = *((char *)&v33 + 2);
        v35 = v48;
        v0 = *((char *)&v33 + 3);
        v36 = v33;
        v33 = v0;
        v0 = v19 * v33;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v2 = 7 & v33;
        v1 = 1 | v2;
        v0 = v25 >> ((char)v1 & 63);
        v25 = v0;
    }
    else
    {
        v2 = v28 >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v19 << ((char)v1 & 63);
        v7 = v0;
        v42 = *((char *)&v7 + 5);
        v11 = *((char *)&v7 + 3);
        v10 = v42;
        v0 = 15 & v33;
        v0 *= 8;
        v0 |= v30;
        v30 = v0;
        v43 = *((char *)&v7 + 6);
        v12 = *((char *)&v7 + 2);
        v9 = v43;
        v0 = 63 & v25;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v0 *= v25;
        v25 = v0;
        v0 = v13 | v7;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v9 = *((char *)&v7 + 1);
        v8 = v43;
        v0 = 15 & v30;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v0 = v13 - v7;
        v7 = v0;
        v0 = *((char *)&v33 + 2);
        v35 = v33;
        v33 = v0;
        v44 = *((char *)&v33 + 1);
        v34 = *((char *)&v33 + 3);
        v36 = v44;
        v0 = v30 - v14;
        v28 = v0;
    }
    v49 = 1;
    while (true)
    {
        v0 = v49 < 7;
        if (!v0)
            break;
        v2 = 1 + v49;
        v1 = v2 * 8;
        v1 += (char *)&v7;
        v1 = *(v1);
        v50 = v1;
        v1 = 1 + v49;
        v0 = v1 * 8;
        v0 += (char *)&v7;
        v2 = 1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 1;
        *(v0) = v50;
        v1 = 1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v51 = v0;
        v1 = 1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = 1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = 1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 3;
        *(v1) = v51;
        v52 = *((short *)((char *)&v19 + 2));
        v21 = *((short *)((char *)&v19 + 4));
        v23 = v52;
        v1 = 1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v3 = 1 + v49;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 >>= 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 >>= (char)v1 & 63;
        v2 = 1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v2 = v30 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v19 << ((char)v1 & 63);
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = -1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v49;
        v49 = v0;
    }
    v0 = v19 ^ v7;
    v13 = v0;
    v0 = v28 | v0;
    v19 = v0;
    v2 = v28 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v25 >> ((char)v1 & 63);
    v3 = 15 & *((long long *)&v33);
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v30 << ((char)v2 & 63);
    v4 = 15 & *((long long *)&v33);
    v3 = 1 | v4;
    v2 = v30 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 + v0;
    v1 = v13 + v7;
    v3 = v19 + v14;
    v3 >>= 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 = v0 < v1;
    if (v0)
    {
        v53 = *((char *)&v7 + 3);
        v10 = *((char *)&v7 + 6);
        v12 = v53;
        v2 = v28 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v30 << ((char)v1 & 63);
        v3 = v28 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v30 >> ((char)v2 & 63);
        v0 |= v1;
        v28 = v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v13;
        v13 = v0;
        v0 = 31 & v14;
        v0 *= 8;
        v0 |= v25;
        v25 = v0;
        v0 = 7 & v7;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
    }
    else
    {
        v54 = *((char *)&v14 + 2);
        v16 = *((char *)&v14 + 4);
        v18 = v54;
        v1 = *((int *)((char *)&v28 + 4));
        v29 = v28;
        v28 = v1;
        v1 = *((int *)((char *)&v30 + 4));
        v31 = v30;
        v30 = v1;
        v0 = *((long long *)&v30) - v19;
        v13 = v0;
        v0 = v14 & v7;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v55 = *((char *)&v34 + 3);
        v37 = *((char *)&v38 + 1);
        v39 = v55;
        v0 = v19 + v19;
        v25 = v0;
        v56 = *((char *)&v33 + 7);
        v40 = v36;
        v36 = v56;
        v2 = *((long long *)&v33) >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 >>= (char)v1 & 63;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v2 = v7 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = *((long long *)&v30) << ((char)v1 & 63);
        v7 = v0;
        v2 = 7 & v25;
        v1 = 1 | v2;
        v0 = v25 >> ((char)v1 & 63);
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v0 = 7 & v13;
        v0 *= 4;
        v0 |= *((long long *)&v30);
        v30 = v0;
        v0 = v14 * v0;
        v14 = v0;
        v0 = v30 * v30;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v0 = 15 & *((long long *)&v28);
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v2 = v19 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v25 << ((char)v1 & 63);
        v3 = v19 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v25 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = 15 & v19;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
        v0 = *((short *)((char *)&v19 + 6));
        v24 = v19;
        v19 = v0;
        v0 = *((long long *)&v28) & v13;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= *((long long *)&v28);
        v28 = v0;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v13;
        v13 = v0;
        v2 = *((long long *)&v33) >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v7 >> ((char)v1 & 63);
        v3 = *((long long *)&v33) >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v7 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v25;
        v25 = v0;
        v0 -= v13;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v13;
        v13 = v0;
        v0 = 31 & v19;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v0 -= v30;
        v33 = v0;
        v0 = v33 * v33;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v30;
        v30 = v0;
        v0 = 15 & v28;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
    }
    v49 = 1;
    while (true)
    {
        v0 = v49 < 6;
        if (!v0)
            break;
        v0 = v49 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v2 = v14 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 <<= (char)v1 & 63;
        v1 = v49 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = v14 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = v49 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 |= v7;
        v0 = 15 & v0;
        v0 *= 8;
        v1 = v49 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v49 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = -1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 4;
        v1 = v49 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v49 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = -1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v57 = v0;
        v1 = -1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 1 + v0;
        v0 = *(v0);
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = &v1[3];
        *(v1) = v0;
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 1 + v1;
        *(v1) = v57;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 7 + v0;
        v0 = *(v0);
        v58 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 3 + v0;
        v0 = *(v0);
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 7 + v1;
        *(v1) = v0;
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        *(v1) = v58;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 3 + v0;
        v0 = *(v0);
        v59 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        *(v1) = v0;
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = &v1[3];
        *(v1) = v59;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v59 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = &v0[1];
        v0 = *(v0);
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v59;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 * v0;
        v33 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 4;
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 4;
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v60 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 7 + v0;
        v0 = *(v0);
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = &v1[3];
        *(v1) = v0;
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 7 + v1;
        *(v1) = v60;
        v1 = -1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v33;
        v33 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 8;
        v1 = v49 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v49 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v2 = v25 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 <<= (char)v1 & 63;
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = v25 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v25;
        v25 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = &v0[1];
        v0 = *(v0);
        v61 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v49;
        v1 = v2 * 8;
        v1 += (char *)&v7;
        *(v1) = v61;
        v1 = -1 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v25;
        v25 = v0;
        v1 = 2 + v49;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = 1 + v49;
        v49 = v0;
    }
    v0 = v13 | v7;
    v4 = v19 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v14 << ((char)v3 & 63);
    v5 = v19 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v14 >> ((char)v4 & 63);
    v2 |= v3;
    v2 >>= 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v1 = v13 | v7;
    v5 = v19 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v14 << ((char)v4 & 63);
    v6 = v19 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v14 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v25 - v28;
    v2 = v33 + v30;
    v1 = v2 + v1;
    v0 = v1 & v0;
    *(v64) = v0;
    return 0;
}
