extern void g_41a020;

int VM_1()
{
    unsigned long v0;  // [bp-0xacf0], Other Possible Types: unsigned int, char, unsigned int *, char *, unsigned short *, unsigned long long *, unsigned long long
    unsigned long v1;  // [bp-0xace8], Other Possible Types: unsigned long long, void*, unsigned short, char *, unsigned int *, unsigned long long *, unsigned short *
    unsigned long v2;  // [bp-0xace0], Other Possible Types: unsigned long long, void*, unsigned short, unsigned long long *
    unsigned long long v3;  // [bp-0xacd8], Other Possible Types: unsigned long, unsigned long long *, unsigned short
    unsigned long v4;  // [bp-0xacd0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v5;  // [bp-0xacc8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v6;  // [bp-0xacc0], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v7;  // [bp-0xacb8], Other Possible Types: unsigned long long *, unsigned long long
    void* v8;  // [bp-0xacb0]
    char v9;  // [bp-0xabf8]
    unsigned long v10;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    char v11;  // [bp-0x97]
    char v12;  // [bp-0x96]
    unsigned int v13;  // [bp-0x94]
    char v14;  // [bp-0x93]
    char v15;  // [bp-0x92]
    unsigned short v16;  // [bp-0x90], Other Possible Types: unsigned long, unsigned int
    unsigned short v17;  // [bp-0x8e]
    unsigned int v18;  // [bp-0x8c], Other Possible Types: unsigned short
    unsigned short v19;  // [bp-0x8a]
    unsigned long v20;  // [bp-0x88], Other Possible Types: unsigned short, unsigned int
    unsigned int v21;  // [bp-0x84]
    unsigned short v22;  // [bp-0x82]
    unsigned long v23;  // [bp-0x80], Other Possible Types: unsigned int, char
    unsigned int v24;  // [bp-0x7c]
    char v25;  // [bp-0x7b]
    char v26;  // [bp-0x79]
    unsigned long v27;  // [bp-0x78], Other Possible Types: char
    unsigned long v28;  // [bp-0x70], Other Possible Types: char
    char v29;  // [bp-0x6f]
    unsigned long long v30;  // [bp-0x68], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned int v31;  // [bp-0x64]
    unsigned long long v32;  // [bp-0x60], Other Possible Types: unsigned long
    void* v33;  // [bp-0x58]
    unsigned short v34;  // [bp-0x4e]
    unsigned int v35;  // [bp-0x4c]
    unsigned int v36;  // [bp-0x48]
    char v37;  // [bp-0x40]
    unsigned short v38;  // [bp-0x3e]
    char v39;  // [bp-0x3c]
    char v40;  // [bp-0x3b]
    unsigned short v41;  // [bp-0x3a]
    unsigned int v42;  // [bp-0x34]
    unsigned int v43;  // [bp-0x30]
    unsigned int v44;  // [bp-0x2a]
    char v45;  // [bp-0x26]
    unsigned int v46;  // [bp-0x22]
    char v47;  // [bp-0x1e]
    char v48;  // [bp-0x1d]
    char v49;  // [bp-0x1c]
    unsigned int v50;  // [bp-0x18]
    unsigned long long *v52;  // rdi
    unsigned long long *v53;  // rsi

    memcpy(&v9, &g_41a020, 43848);
    v1 = *(v52) >> 7;
    v2 = *(v52) * 0x200000000000000;
    v1 = v2 | v1;
    v10 = v1;
    *((unsigned long *)&v2) = 369415273 + v1;
    *((unsigned long long *)&v1) = *((long long *)&v2) | *(v52);
    *((long long *)&v16) = *((long long *)&v1);
    v3 = *((long long *)&v1) - v10;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = *(v52) >> ((char)v2 & 63);
    v3 = *((long long *)&v16) - v10;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v52) << ((char)v2 & 63);
    v1 = v2 | v1;
    v20 = v1;
    v2 = *((long long *)&v16) + v10;
    v1 = v2 | *(v52);
    v23 = v1;
    v1 = *(v52) >> 11;
    v2 = *(v52) * 0x20000000000000;
    v1 = v2 | v1;
    v3 = v23 | v20;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v10 << ((char)v2 & 63);
    v5 = v23 | v20;
    v5 >>= 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v10 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 | v1;
    v27 = v1;
    v2 = v20 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = *(v52) << ((char)v1 & 63);
    v28 = v1;
    v1 = 723479037 + *(v52);
    v30 = v1;
    v1 -= v27;
    v1 += *(v52);
    v32 = v1;
    v33 = 0;
    while (true)
    {
        v0 = v33 < 6;
        if (!v0)
            break;
        v1 = *((short *)((char *)&v20 + 6));
        v22 = v20;
        v20 = v1;
        v1 = v33 * 8;
        v0 = v1 + &v10;
        v2 = v33 * 8;
        v1 = v2 + &v10;
        v1 = *(v1);
        v5 = 2 + v33;
        v5 *= 8;
        v4 = v5 + (char *)&v10;
        v4 = *(v4);
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v33 * 8;
        v0 = v1 + &v10;
        v2 = v33 * 8;
        v1 = v2 + &v10;
        v1 = *(v1);
        v5 = 2 + v33;
        v5 *= 8;
        v4 = v5 + (char *)&v10;
        v4 = *(v4);
        v4 += v20;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = v33 * 8;
        v3 = v4 + &v10;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v23 >> ((char)v2 & 63);
        v4 = v33 * 8;
        v3 = v4 + &v10;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v23 << ((char)v2 & 63);
        v1 = v2 | v1;
        v23 = v1;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v34 = v1;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        v2 = v33 * 8;
        v1 = v2 + &v10;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v33 * 8;
        v0 = v1 + &v10;
        *(v0) = v34;
        v2 = v33 * 8;
        v1 = v2 + &v10;
        v1 = *(v1);
        v1 &= v28;
        v10 = v1;
        v5 = 2 + v33;
        v5 *= 8;
        v4 = v5 + (char *)&v10;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v28;
        v28 = v1;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v35 = v0;
        v1 = v33 * 8;
        v0 = v1 + &v10;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 1;
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = v2 + &v10;
        *(v1) = v35;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = v1 + &v10;
        v0 = *(v0);
        v36 = v0;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = 2 + v33;
        v2 *= 8;
        v1 = v2 + &v10;
        *(v1) = v0;
        v2 = 2 + v33;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 1;
        *(v1) = v36;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v36 = v0;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = v1 + &v10;
        v0 = *(v0);
        v2 = 2 + v33;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 += 1;
        *(v1) = v0;
        v2 = 2 + v33;
        v2 *= 8;
        v1 = v2 + &v10;
        *(v1) = v36;
        v5 = v33 * 8;
        v4 = v5 + (char *)&v10;
        v4 = *(v4);
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v30;
        v30 = v1;
        v3 = 15 & v27;
        v2 = v3 * 8;
        v1 = v2 | v10;
        v10 = v1;
        v2 = v33 * 8;
        v1 = v2 + &v10;
        v1 = *(v1);
        v3 = 2 + v33;
        v3 *= 8;
        v2 = v3 + (char *)&v10;
        v2 = *(v2);
        v1 += v2;
        v16 = v1;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = v1 + &v10;
        v2 = 2 + v33;
        v2 *= 8;
        v1 = v2 + &v10;
        v1 = *(v1);
        v5 = 2 + v33;
        v5 *= 8;
        v4 = v5 + (char *)&v10;
        v4 = *(v4);
        v6 = 2 + v33;
        v6 *= 8;
        v5 = v6 + (char *)&v10;
        v5 = *(v5);
        v4 += v5;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = v1 + &v10;
        v0 = *(v0);
        v37 = v0;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 7 + v0;
        v0 = *(v0);
        v2 = 2 + v33;
        v2 *= 8;
        v1 = v2 + &v10;
        *(v1) = v0;
        v2 = 2 + v33;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 7 + v1;
        *(v1) = v37;
        v2 = 2 + v33;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = &v1[1];
        v1 = *(v1);
        v38 = v1;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v2 = 2 + v33;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v33;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 2 + v0;
        *(v0) = v38;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 5 + v0;
        v0 = *(v0);
        v39 = v0;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 5 + v1;
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = &v1[1];
        *(v1) = v39;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 4 + v0;
        v0 = *(v0);
        v40 = v0;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v10;
        v0 = 3 + v0;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = &v1[1];
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v10;
        v1 = 3 + v1;
        *(v1) = v40;
        v6 = v33 * 8;
        v5 = v6 + (char *)&v10;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v6 = 2 + v33;
        v6 *= 8;
        v5 = v6 + (char *)&v10;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v6 = 2 + v33;
        v6 *= 8;
        v5 = v6 + (char *)&v10;
        v5 = *(v5);
        v8 = v33 * 8;
        v7 = v8 + &v10;
        v7 = *(v7);
        v7 >>= 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v6 = 64 - v6;
        v5 >>= (char)v6 & 63;
        v4 = v5 | v4;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v27;
        v27 = v1;
        v5 = v33 * 8;
        v4 = v5 + (char *)&v10;
        v4 = *(v4);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v30;
        v30 = v1;
        v7 = 2 + v33;
        v7 *= 8;
        v6 = v7 + (char *)&v10;
        v6 = *(v6);
        v6 >>= 2;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = v16 >> ((char)v5 & 63);
        v7 = 2 + v33;
        v7 *= 8;
        v6 = v7 + (char *)&v10;
        v6 = *(v6);
        v6 >>= 2;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v5 = v16 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v20;
        v20 = v1;
        v41 = *((short *)((char *)&v16 + 4));
        v18 = *((short *)((char *)&v16 + 2));
        v17 = v41;
        v41 = v16;
        v16 = *((short *)((char *)&v16 + 6));
        v19 = v41;
        v1 = 2 + v33;
        v33 = v1;
    }
    v2 = v32 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v30 >> ((char)v1 & 63);
    v2 = v32 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v30 << ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = 7 & v28;
    v1 = 1 | v1;
    v1 = v27 << ((char)v1 & 63);
    v0 += v1;
    *((unsigned long *)&v1) = *((long long *)&v16) ^ v10;
    v4 = v23 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v20 << ((char)v3 & 63);
    v6 = v23 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v20 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v1) >> ((char)v2 & 63);
    v4 = v23 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v20 << ((char)v3 & 63);
    v6 = v23 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v20 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    *((unsigned long *)&v3) = *((long long *)&v16) ^ v10;
    *((long long *)&v2) = *((long long *)&v3) << ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    v0 = *((long long *)&v1) < v0;
    if (!v0)
    {
        v44 = v23;
        v23 = *((int *)((char *)&v23 + 4));
        v24 = v44;
        v3 = v32 >> 3;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = v27 >> ((char)v2 & 63);
        v32 = v1;
        v45 = *((char *)&v10 + 6);
        v15 = *((char *)&v10 + 5);
        v14 = v45;
        v46 = v30;
        v30 = *((int *)((char *)&v30 + 4));
        v31 = v46;
        v6 = *((long long *)&v23) >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = v20 >> ((char)v5 & 63);
        v6 = *((long long *)&v23) >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v5 = v20 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v10 = v1;
        v4 = v20 & v32;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v10 = v1;
        v47 = *((char *)&v24 + 3);
        v26 = *((char *)&v24 + 1);
        v25 = v47;
        v2 = v32 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v32 << ((char)v1 & 63);
        v4 = v32 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v32 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v28 = v1;
        v48 = *((char *)&v10 + 2);
        v12 = *((char *)&v10 + 1);
        v11 = v48;
        v48 = *((char *)&v10 + 5);
        v14 = *((char *)&v10 + 6);
        v15 = v48;
        v4 = *((long long *)&v16) + v1;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v32;
        v32 = v1;
        v49 = v28;
        v28 = *((char *)&v28 + 1);
        v29 = v49;
        v4 = v10 | *((long long *)&v16);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v27;
        v27 = v1;
        v3 = 7 & v28;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v30);
        v30 = v1;
        v4 = v20 ^ v27;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v32;
        v32 = v1;
        v2 = v28 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v28 << ((char)v1 & 63);
        v4 = v28 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v28 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v10 = v1;
        v3 = 7 & v30;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v23);
        v23 = v1;
        v3 = 31 & v27;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v16);
        v16 = v1;
        v1 = v27 * v10;
        v30 = v1;
        v20 = *((short *)((char *)&v20 + 4));
        v50 = *((int *)((char *)&v10 + 4));
        v13 = v10;
        v10 = v50;
        v50 = v10;
        v10 = v13;
        v13 = v50;
        v3 = 15 & v23;
        v2 = v3 * 8;
        v1 = v2 | v32;
        v32 = v1;
        v30 = *((short *)((char *)&v30 + 6));
        v23 = *((char *)&v23 + 7);
    }
    else
    {
        v4 = v27 | v28;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v23;
        v23 = v1;
        v42 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v21 = v42;
        v43 = *((int *)&v16);
        v16 = *((int *)&(&v16)[2]);
        v18 = v43;
        v27 = *((char *)&v27 + 2);
        v4 = v1 + *((long long *)&v20);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v20);
        v20 = v1;
        v1 = v32 + *((long long *)&v16);
        v30 = v1;
    }
    v1 = v16 ^ v10;
    v2 = v20 * v23;
    v1 = v2 | v1;
    v4 = 7 & v32;
    v4 = 1 | v4;
    v3 = v30 >> ((char)v4 & 63);
    v4 = v28 + v27;
    v3 ^= v4;
    v3 >>= 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = 7 & v32;
    v4 = 1 | v4;
    v3 = v30 >> ((char)v4 & 63);
    v4 = v28 + v27;
    v3 ^= v4;
    v3 >>= 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v16 ^ v10;
    v4 = v20 * v23;
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    *(v53) = v1;
    return 0;
}
