int VM_1()
{
    unsigned int v0;  // [bp-0x1a0], Other Possible Types: unsigned short, unsigned short *, unsigned long
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long, void*, unsigned short *
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, void*
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x170]
    unsigned long v7;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int, char
    unsigned int v8;  // [bp-0x94]
    char v9;  // [bp-0x91]
    unsigned long long v10;  // [bp-0x90], Other Possible Types: unsigned long
    unsigned long v11;  // [bp-0x88], Other Possible Types: unsigned short, unsigned long long, unsigned int
    unsigned short v12;  // [bp-0x86]
    unsigned int v13;  // [bp-0x84]
    unsigned long long v14;  // [bp-0x80], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned short v15;  // [bp-0x7e]
    char v16;  // [bp-0x7d]
    unsigned int v17;  // [bp-0x7c], Other Possible Types: char
    unsigned long long v18;  // [bp-0x78], Other Possible Types: unsigned long
    char v19;  // [bp-0x76]
    char v20;  // [bp-0x75]
    char v21;  // [bp-0x73]
    char v22;  // [bp-0x72]
    char v23;  // [bp-0x71]
    unsigned long v24;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short
    char v25;  // [bp-0x6f]
    unsigned short v26;  // [bp-0x6e], Other Possible Types: char
    char v27;  // [bp-0x6d]
    char v28;  // [bp-0x6b]
    unsigned long v29;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned long v30;  // [bp-0x60], Other Possible Types: unsigned short, unsigned long long
    unsigned short v31;  // [bp-0x5c]
    unsigned int v32;  // [bp-0x58]
    char v33;  // [bp-0x54]
    unsigned int v34;  // [bp-0x52]
    char v35;  // [bp-0x48]
    unsigned int v36;  // [bp-0x44]
    unsigned short v37;  // [bp-0x40]
    unsigned short v38;  // [bp-0x3e]
    void* v39;  // [bp-0x34]
    unsigned short v40;  // [bp-0x2c]
    char v41;  // [bp-0x2a]
    char v42;  // [bp-0x29]
    char v43;  // [bp-0x28]
    char v44;  // [bp-0x27]
    char v45;  // [bp-0x20]
    unsigned short v46;  // [bp-0x1e]
    unsigned long long *v48;  // rdi
    unsigned long long *v49;  // rsi

    v7 = *(v48) ^ 7788975556122004020;
    v10 = *(v48) >> 63 | *(v48) * 2;
    v11 = (*(v48) >> 63 | *(v48) * 2) - 481955794 + *(v48);
    v14 = 427456279 + *(v48);
    v18 = *(v48) - 8069547744;
    v24 = *(v48) * 6307388200;
    v29 = *(v48) - 8069547744 + *(v48);
    v30 = 427456279 + *(v48) | *(v48);
    v0 = (427456279 + *(v48) | (*(v48) >> 63 | *(v48) << 1) - 481955794 + *(v48)) + (*(v48) >> 63 | *(v48) << 1) + (*(v48) ^ 7788975556122004020) != (*(v48) - 8069547744 + *(v48) >> ((char)(1 | 7 & (427456279 + *(v48) | *(v48)) >> 2) & 63) ^ *(v48) * 6307388200 + *(v48) - 8069547744);
    if (!v0)
    {
        v3 = v7 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v11 >> ((char)v2 & 63);
        v3 = v7 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v11 << ((char)v2 & 63);
        v1 |= v2;
        v29 = v1;
    }
    else
    {
        v2 = 7 & v18;
        v1 = v2 * 4;
        v1 |= v7;
        v7 = v1;
        v32 = *((int *)((char *)&v7 + 4));
        v8 = v7;
        v7 = v32;
        v2 = v14 | v24;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v2 = v14 + v14;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= *((long long *)&v7);
        v7 = v1;
        v2 = 7 & v14;
        v1 = v2 * 4;
        v1 |= v10;
        v10 = v1;
        v2 = v29 ^ v7;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v33 = *((char *)&v14 + 3);
        v16 = *((char *)&v14 + 4);
        v17 = v33;
        v2 = 31 & v14;
        v1 = v2 * 16;
        v1 |= v10;
        v10 = v1;
        v34 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v13 = v34;
        v2 = v29 + v14;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v30;
        v30 = v1;
        v2 = 63 & v24;
        v1 = v2 * 16;
        v1 |= v24;
        v24 = v1;
        v2 = 31 & v30;
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v35 = *((char *)&v18 + 6);
        v22 = *((char *)&v18 + 3);
        v20 = v35;
        v2 = v24 | v18;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v18;
        v1 &= v30;
        v18 = v1;
        v0 = *((short *)((char *)&v24 + 2));
        v26 = v24;
        v24 = v0;
        v36 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v17 = v36;
        v2 = *((long long *)&v14) | v24;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v24;
        v24 = v1;
        v37 = v30;
        v30 = *((short *)((char *)&v30 + 4));
        v31 = v37;
        v38 = v14;
        v14 = *((short *)((char *)&v14 + 2));
        v15 = v38;
        v1 = v30 - v18;
        v7 = v1;
        v2 = 7 & v30;
        v1 = v2 * 4;
        v1 |= v24;
        v24 = v1;
    }
    v39 = 0;
    while (true)
    {
        v0 = v39 < 7;
        if (!v0)
            break;
        v2 = 7 & v29;
        v1 = 1 | v2;
        v1 = v29 << ((char)v1 & 63);
        v29 = v1;
        v2 = v39 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v0 = *(v0);
        v40 = v0;
        v2 = v39 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = v39 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        *(v1) = v0;
        v3 = v39 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v40;
        v1 = 1 + v39;
        v39 = v1;
    }
    v0 = v11 * v14;
    v1 = v10 & v7;
    v0 = v1 - v0;
    v4 = v30 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v29 >> ((char)v3 & 63);
    v4 = v30 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v29 << ((char)v3 & 63);
    v2 |= v3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = 15 & v24;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v18 << ((char)v2 & 63);
    v5 = 15 & v24;
    v4 = 1 | v5;
    v3 = v18 >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v3 = 15 & v24;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v18 << ((char)v2 & 63);
    v5 = 15 & v24;
    v4 = 1 | v5;
    v3 = v18 >> ((char)v4 & 63);
    v2 |= v3;
    v6 = v30 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v29 >> ((char)v5 & 63);
    v6 = v30 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v29 << ((char)v5 & 63);
    v4 |= v5;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 == v1;
    if (!v0)
    {
        v2 = v24 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v29 << ((char)v1 & 63);
        v4 = v24 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v29 >> ((char)v3 & 63);
        v1 |= v2;
        v18 = v1;
        v3 = 7 & v14;
        v2 = 1 | v3;
        v1 = v30 >> ((char)v2 & 63);
        v10 = v1;
        v45 = *((char *)&v24 + 2);
        v26 = *((char *)&v24 + 1);
        v25 = v45;
        v46 = v11;
        v11 = *((short *)((char *)&v11 + 2));
        v12 = v46;
        v3 = v18 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v14 >> ((char)v2 & 63);
        v3 = v18 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v14 << ((char)v2 & 63);
        v1 |= v2;
        v14 = v1;
        v2 = 15 & v24;
        v1 = v2 * 8;
        v1 |= v10;
        v10 = v1;
        v3 = v14 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v14 << ((char)v2 & 63);
        v5 = v14 >> 3;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v14 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v2 = 15 & v29;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v7 << ((char)v1 & 63);
        v4 = 15 & v29;
        v3 = 1 | v4;
        v2 = v7 >> ((char)v3 & 63);
        v1 |= v2;
    }
    else
    {
        v1 = v10 ^ v14;
        v30 = v1;
        v1 = v14 * v24;
        v11 = v1;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v1 |= v10;
        v3 = v14 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v1 << ((char)v2 & 63);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v41 = *((char *)&v18 + 3);
        v20 = *((char *)&v18 + 7);
        v23 = v41;
        v3 = v18 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v24 << ((char)v2 & 63);
        v5 = v18 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v24 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v2 = v24 - v29;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v30;
        v30 = v1;
        v1 = v18 & v14;
        v14 = v1;
        v2 = 31 & v18;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v42 = *((char *)&v24 + 5);
        v28 = *((char *)&v24 + 3);
        v27 = v42;
        v43 = *((char *)&v18 + 2);
        v19 = v41;
        v23 = *((char *)&v18 + 5);
        v21 = v43;
        v2 = v7 - v30;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v2 = 15 & v7;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v1 = v24 + v14;
        v10 = v1;
        v2 = 31 & v7;
        v1 = v2 * 8;
        v1 |= v29;
        v29 = v1;
        v44 = v7;
        v7 = *((char *)&v7 + 7);
        v9 = v44;
        v2 = 31 & v10;
        v1 = v2 * 16;
        v1 |= v29;
    }
    v29 = v1;
    v1 = v7 * v10;
    v3 = v14 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v2 = v11 << ((char)v2 & 63);
    v1 = v2 + v1;
    v3 = 15 & v24;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v18 << ((char)v2 & 63);
    v5 = 15 & v24;
    v4 = 1 | v5;
    v3 = v18 >> ((char)v4 & 63);
    v2 |= v3;
    v5 = v30 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v29 >> ((char)v4 & 63);
    v5 = v30 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v29 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 + v2;
    v1 = v2 + v1;
    *(v49) = v1;
    return 0;
}
