int VM_1()
{
    unsigned long v0;  // [bp-0x1c0], Other Possible Types: unsigned int, unsigned short *, char, unsigned long long *, char *, unsigned int *
    unsigned long long v1;  // [bp-0x1b8], Other Possible Types: unsigned long, void*, unsigned short, unsigned short *, unsigned long long *, char *, unsigned int *
    unsigned long long v2;  // [bp-0x1b0], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v3;  // [bp-0x1a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x1a0], Other Possible Types: unsigned long, void*
    unsigned long long v5;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x190], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x188]
    unsigned long long v8;  // [bp-0x180]
    unsigned long v9;  // [bp-0xb8], Other Possible Types: unsigned long long, unsigned short
    char v10;  // [bp-0xb6]
    char v11;  // [bp-0xb4]
    unsigned short v12;  // [bp-0xb2]
    unsigned short v13;  // [bp-0xb0], Other Possible Types: unsigned long long
    unsigned short v14;  // [bp-0xae]
    char v15;  // [bp-0xac]
    unsigned long long v16;  // [bp-0xa8], Other Possible Types: char
    char v17;  // [bp-0xa4]
    char v18;  // [bp-0xa2]
    unsigned long long v19;  // [bp-0xa0], Other Possible Types: char
    char v20;  // [bp-0x9f]
    char v21;  // [bp-0x9e]
    char v22;  // [bp-0x9d]
    char v23;  // [bp-0x99]
    unsigned long long v24;  // [bp-0x98], Other Possible Types: unsigned int, unsigned long
    char v25;  // [bp-0x97]
    char v26;  // [bp-0x96]
    unsigned short v27;  // [bp-0x94], Other Possible Types: char, unsigned int
    unsigned short v28;  // [bp-0x92], Other Possible Types: char
    char v29;  // [bp-0x91]
    unsigned long long v30;  // [bp-0x90], Other Possible Types: unsigned long, unsigned int
    unsigned short v31;  // [bp-0x8e]
    char v32;  // [bp-0x8c], Other Possible Types: unsigned int, unsigned short
    char v33;  // [bp-0x8b]
    unsigned short v34;  // [bp-0x8a], Other Possible Types: char
    unsigned long v35;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long long
    unsigned int v36;  // [bp-0x84]
    unsigned long long v37;  // [bp-0x80], Other Possible Types: unsigned short, unsigned long
    unsigned short v38;  // [bp-0x7e]
    char v39;  // [bp-0x7d]
    unsigned short v40;  // [bp-0x7c]
    char v41;  // [bp-0x7b]
    unsigned short v42;  // [bp-0x7a]
    void* v43;  // [bp-0x78]
    unsigned int v44;  // [bp-0x70]
    unsigned short v45;  // [bp-0x6c]
    char v46;  // [bp-0x6a]
    char v47;  // [bp-0x69]
    char v48;  // [bp-0x64]
    char v49;  // [bp-0x63]
    unsigned short v50;  // [bp-0x62]
    char v51;  // [bp-0x60]
    unsigned short v52;  // [bp-0x5e]
    char v53;  // [bp-0x5c]
    unsigned short v54;  // [bp-0x5a]
    unsigned short v55;  // [bp-0x54]
    char v56;  // [bp-0x52]
    char v57;  // [bp-0x46]
    unsigned short v58;  // [bp-0x44]
    unsigned short v59;  // [bp-0x40]
    char v60;  // [bp-0x28]
    unsigned int v61;  // [bp-0x24]
    char v62;  // [bp-0x20]
    char v63;  // [bp-0x1f]
    unsigned short v64;  // [bp-0x1e]
    unsigned long long *v66;  // rdi
    unsigned long long *v67;  // rsi

    v9 = 397424787175858737 ^ *(v66);
    v13 = *(v66) >> 55 | *(v66) * 0x200;
    *((unsigned long long *)&v16) = 189193995 - ((*(v66) >> 55 | *(v66) * 0x200) - (397424787175858737 ^ *(v66))) + *(v66) - 587378661;
    v19 = (1071433544 ^ (*(v66) >> 55 | *(v66) * 0x200)) & (*(v66) << ((char)(64 - (1 | 15 & (397424787175858737 ^ *(v66)) >> 3)) & 63) | *(v66) >> ((char)(1 | 15 & (397424787175858737 ^ *(v66)) >> 3) & 63));
    v24 = 189193995 - ((*(v66) >> 55 | *(v66) * 0x200) - (397424787175858737 ^ *(v66))) + *(v66) - 587378661 + *(v66);
    v30 = *(v66) >> ((char)(64 - (1 | 15 & (189193995 - ((*(v66) >> 55 | *(v66) * 0x200) - (397424787175858737 ^ *(v66))) + *(v66) - 587378661 | 189193995 - ((*(v66) >> 55 | *(v66) * 0x200) - (397424787175858737 ^ *(v66))) + *(v66) - 587378661 + *(v66)) >> 1)) & 63) | *(v66) << ((char)(1 | 15 & (189193995 - ((*(v66) >> 55 | *(v66) * 0x200) - (397424787175858737 ^ *(v66))) + *(v66) - 587378661 | 189193995 - ((*(v66) >> 55 | *(v66) * 0x200) - (397424787175858737 ^ *(v66))) + *(v66) - 587378661 + *(v66)) >> 1) & 63);
    v35 = *(v66) * (397424787175858737 ^ *(v66)) - 156572736565484969;
    v37 = *(v66) * 68032455 - 1149728639;
    v43 = 0;
    while (true)
    {
        v0 = v43 < 6;
        if (!v0)
            break;
        v1 = v43 * 8;
        v0 = v1 + &v9;
        v2 = v43 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v4 = 2 + v43;
        v4 *= 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v43;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        v0 = *(v0);
        v44 = v0;
        v1 = 2 + v43;
        v1 *= 8;
        v0 = v1 + &v9;
        v0 = *(v0);
        v2 = 2 + v43;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 2 + v43;
        v2 *= 8;
        v1 = v2 + &v9;
        *(v1) = v44;
        v2 = v43 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v45 = v1;
        v1 = v43 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v2 = v43 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v43 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        *(v0) = v45;
        v46 = (&v16)[6];
        v18 = (&v16)[4];
        v17 = v46;
        v1 = 2 + v43;
        v1 *= 8;
        v0 = v1 + &v9;
        v2 = 2 + v43;
        v2 *= 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v4 = v43 * 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v43;
        v43 = v1;
    }
    v0 = v30 + v24;
    v4 = v37 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v35 >> ((char)v3 & 63);
    v6 = v37 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v35 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v30 + v24;
    v6 = v37 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v35 >> ((char)v5 & 63);
    v8 = v37 >> 3;
    v7 = 15 & v8;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v5 = v35 << ((char)v6 & 63);
    v4 = v5 | v4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v3 = v13 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v9 >> ((char)v2 & 63);
    v5 = v13 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v9 << ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v19 ^ *((long long *)&v16);
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = 63 & v24;
        v2 *= 16;
        v1 = v2 | *((long long *)&v16);
        v16 = v1;
        v47 = *((char *)&v19 + 7);
        v23 = *((char *)&v19 + 2);
        v21 = v47;
        v2 = 15 & v24;
        v2 *= 4;
        v1 = v2 | v37;
        v37 = v1;
        v0 = *((int *)((char *)&v24 + 4));
        v27 = v24;
        v24 = v0;
        v48 = *((char *)&v30 + 4);
        v32 = *((char *)&v30 + 6);
        v34 = v48;
        v49 = *((char *)&v37 + 5);
        v41 = *((char *)&v37 + 3);
        v39 = v49;
        v3 = v30 + v30;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v1 = *((long long *)&v24) - v9;
        v30 = v1;
        v1 = *((short *)((char *)&v37 + 6));
        v42 = v37;
        v37 = v1;
        v50 = *((short *)((char *)&v37 + 4));
        v40 = *((short *)((char *)&v37 + 2));
        v38 = v50;
        v51 = *((char *)&v9 + 2);
        v10 = *((char *)&v9 + 4);
        v11 = v51;
        v51 = v11;
        v11 = v10;
        v10 = v51;
        v52 = *((short *)((char *)&v30 + 6));
        v34 = *((short *)((char *)&v30 + 2));
        v31 = v52;
        v2 = 63 & *((long long *)&v37);
        v2 *= 16;
        v1 = v2 | *((long long *)&v24);
        v24 = v1;
        v53 = *((char *)&v24 + 2);
        v26 = *((char *)&v24 + 1);
        v25 = v53;
        v54 = *((short *)((char *)&v24 + 6));
        v28 = *((short *)((char *)&v24 + 4));
        v27 = v54;
        v3 = v16 * v24;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v16;
        v16 = v1;
        v1 = v30 | v19;
        v24 = v1;
        v55 = *((short *)((char *)&v9 + 6));
        v12 = v9;
        v9 = v55;
        v56 = *((char *)&v19 + 1);
        v20 = *((char *)&v19 + 7);
        v23 = v56;
        v0 = *((char *)&v19 + 3);
        v22 = v19;
        v19 = v0;
        v1 = *((long long *)&v37) + v19;
        v35 = v1;
        v13 = *((short *)((char *)&v13 + 6));
        v2 = 15 & v9;
        v2 *= 8;
        v1 = v2 | *((long long *)&v37);
        v37 = v1;
    }
    else
    {
        v0 = *((char *)&v19 + 7);
        v23 = v19;
        v19 = v0;
        v57 = *((char *)&v19 + 3);
        v22 = *((char *)&v19 + 1);
        v20 = v57;
        v2 = 63 & v9;
        v2 *= 16;
        v1 = v2 | v30;
        v30 = v1;
        v2 = 15 & v35;
        v2 *= 4;
        v1 = v2 | v19;
        v58 = v37;
        v37 = *((short *)((char *)&v37 + 6));
        v42 = v58;
        v58 = *((short *)((char *)&v37 + 4));
        v40 = *((short *)((char *)&v37 + 2));
        v38 = v58;
        v15 = *((char *)&v13 + 1);
        v59 = *((short *)((char *)&v30 + 6));
        v34 = *((short *)((char *)&v30 + 4));
        v32 = v59;
        v3 = *((long long *)&v37) + v30;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        v19 = v1;
        v3 = *((long long *)&v16) >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v35 >> ((char)v2 & 63);
        v5 = *((long long *)&v16) >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v35 << ((char)v3 & 63);
        v1 = v2 | v1;
        v30 = v1;
        v0 = *((int *)((char *)&v30 + 4));
        v32 = v30;
        v30 = v0;
        v2 = 63 & v35;
        v2 *= 16;
        v1 = v2 | *((long long *)&v16);
        v16 = v1;
        v2 = 7 & v24;
        v2 *= 4;
        v1 = v2 | v35;
        v35 = v1;
        v3 = v19 - v1;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | *((long long *)&v30);
        v30 = v1;
        v5 = *((long long *)&v37) >> 1;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v19 >> ((char)v4 & 63);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v9;
        v9 = v1;
        v1 = v35 | v9;
        v19 = v1;
        v2 = 15 & v1;
        v2 *= 4;
        v1 = v2 | v30;
        v2 = 63 & *((long long *)&v37);
        v2 *= 16;
        v1 = v2 | v1;
        v30 = v1;
        v2 = 63 & v9;
        v2 *= 16;
        v1 = v2 | *((long long *)&v37);
        v37 = v1;
        v2 = 15 & v30;
        v2 *= 8;
        v1 = v2 | v19;
        v19 = v1;
        v60 = *((char *)&v30 + 5);
        v33 = *((char *)&v30 + 4);
        v32 = v60;
        v1 = *((long long *)&v37) + v30;
        v35 = v1;
        v13 = *((short *)((char *)&v13 + 2));
        v14 = *((short *)((char *)&v13 + 6));
        v3 = v24 + v1;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v24;
        v24 = v1;
        v5 = v19 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v24 >> ((char)v4 & 63);
        v7 = v19 >> 3;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v24 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v24;
        v24 = v1;
    }
    v61 = v35;
    v35 = *((int *)((char *)&v35 + 4));
    v36 = v61;
    v2 = 31 & v16;
    v2 *= 8;
    v1 = v2 | *((long long *)&v13);
    v2 = 15 & v9;
    v2 *= 8;
    v1 = v2 | v1;
    v13 = v1;
    v2 = 31 & v1;
    v2 *= 8;
    v1 = v2 | v9;
    v9 = v1;
    v62 = *((char *)&v24 + 6);
    v28 = *((char *)&v24 + 2);
    v26 = v62;
    v62 = *((char *)&v24 + 7);
    v29 = *((char *)&v24 + 4);
    v27 = v62;
    v2 = 15 & v30;
    v2 = 1 | v2;
    v1 = v37 >> ((char)v2 & 63);
    v4 = 15 & v30;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v37 << ((char)v3 & 63);
    v1 = v2 | v1;
    v19 = v1;
    v43 = 0;
    while (true)
    {
        v0 = v43 < 7;
        if (!v0)
            break;
        v1 = 1 + v43;
        v1 *= 8;
        v0 = v1 + &v9;
        v2 = 1 + v43;
        v2 *= 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v2 = 15 & v37;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v43;
        v1 *= 8;
        v0 = v1 + &v9;
        v2 = 1 + v43;
        v2 *= 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        v4 = 1 + v43;
        v4 *= 8;
        v3 = v4 + (char *)&v9;
        v3 = *(v3);
        v3 >>= 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v3 = 1 + v43;
        v3 *= 8;
        v2 = v3 + (char *)&v9;
        v2 = *(v2);
        v6 = 1 + v43;
        v6 *= 8;
        v5 = v6 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v43 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 1 + v0;
        v0 = *(v0);
        v63 = v0;
        v1 = v43 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 5 + v0;
        v0 = *(v0);
        v2 = v43 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 1 + v1;
        *(v1) = v0;
        v2 = v43 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 5 + v1;
        *(v1) = v63;
        v2 = v43 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        v64 = v1;
        v1 = v43 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        v2 = v43 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v43 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 4 + v0;
        *(v0) = v64;
        v2 = v43 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 2 + v1;
        v1 = *(v1);
        v64 = v1;
        v1 = v43 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 2 + v0;
        v2 = v43 * 8;
        v1 = v2 + &v9;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v43 * 8;
        v0 = v1 + &v9;
        *(v0) = v64;
        v1 = v43 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 3 + v0;
        v0 = *(v0);
        v2 = v43 * 8;
        v1 = v2 + &v9;
        *(v1) = v0;
        v1 = 2 + v43;
        v43 = v1;
    }
    v1 = v13 | v9;
    v3 = v16 * v19;
    v3 >>= 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v3 = 15 & v30;
    v3 = 1 | v3;
    v2 = v24 >> ((char)v3 & 63);
    v5 = 15 & v30;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v24 << ((char)v4 & 63);
    v2 = v3 | v2;
    v4 = *((long long *)&v35) * v37;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 >>= (char)v3 & 63;
    v4 = 15 & v30;
    v4 = 1 | v4;
    v3 = v24 >> ((char)v4 & 63);
    v6 = 15 & v30;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v24 << ((char)v5 & 63);
    v3 = v4 | v3;
    v6 = *((long long *)&v35) * v37;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v1 = v2 + v1;
    *(v67) = v1;
    return 0;
}
