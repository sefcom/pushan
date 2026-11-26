int VM_1()
{
    unsigned long v0;  // [bp-0x1a0], Other Possible Types: unsigned long long, unsigned int, unsigned short, unsigned long long *
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x168]
    unsigned long v8;  // [bp-0x98], Other Possible Types: unsigned long long
    unsigned long v9;  // [bp-0x90], Other Possible Types: unsigned short, char
    char v10;  // [bp-0x8d]
    char v11;  // [bp-0x8b]
    unsigned short v12;  // [bp-0x8a]
    char v13;  // [bp-0x89]
    unsigned long long v14;  // [bp-0x88]
    unsigned short v15;  // [bp-0x86]
    unsigned short v16;  // [bp-0x84]
    unsigned long v17;  // [bp-0x80], Other Possible Types: unsigned int, unsigned short, unsigned long long
    unsigned int v18;  // [bp-0x7c]
    unsigned short v19;  // [bp-0x7a]
    unsigned long v20;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v21;  // [bp-0x74]
    unsigned short v22;  // [bp-0x72]
    unsigned long long v23;  // [bp-0x70]
    char v24;  // [bp-0x6f]
    char v25;  // [bp-0x6e]
    char v26;  // [bp-0x6c]
    char v27;  // [bp-0x6a]
    char v28;  // [bp-0x69]
    unsigned long v29;  // [bp-0x68], Other Possible Types: unsigned long long
    char v30;  // [bp-0x67]
    char v31;  // [bp-0x66], Other Possible Types: unsigned short
    unsigned short v32;  // [bp-0x64]
    unsigned long v33;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v34;  // [bp-0x5c]
    char v35;  // [bp-0x5a]
    char v36;  // [bp-0x59]
    unsigned long long v37;  // [bp-0x58]
    unsigned int v38;  // [bp-0x50]
    unsigned short v39;  // [bp-0x4c]
    unsigned int v40;  // [bp-0x48]
    char v41;  // [bp-0x3c]
    unsigned short v42;  // [bp-0x36]
    char v43;  // [bp-0x34]
    char v44;  // [bp-0x2c]
    char v45;  // [bp-0x2b]
    char v46;  // [bp-0x29]
    unsigned short v47;  // [bp-0x26]
    char v48;  // [bp-0x24]
    unsigned int v49;  // [bp-0x22]
    unsigned short v50;  // [bp-0x1c]
    unsigned long long *v52;  // rdi
    unsigned long long *v53;  // rsi

    v8 = *(v52) * 0x53dfd3240000000000000 | *(v52) * 703588754 >> 11;
    v9 = *(v52) - (*(v52) * 0x53dfd3240000000000000 | *(v52) * 703588754 >> 11);
    v14 = 1882504644241059739 + *(v52);
    v17 = *(v52) * ((*(v52) * 0x53dfd3240000000000000 | *(v52) * 703588754 >> 11) + 874062119);
    v20 = ...;
    v23 = *(v52) - (*(v52) * 0x53dfd3240000000000000 | *(v52) * 703588754 >> 11);
    v29 = *(v52) * ((*(v52) * 0x53dfd3240000000000000 | *(v52) * 703588754 >> 11) + 874062119) + *(v52);
    v33 = ...;
    v37 = 1;
    while (true)
    {
        v0 = v37 < 6;
        if (!v0)
            break;
        v38 = v33;
        v33 = *((int *)((char *)&v33 + 4));
        v34 = v38;
        v0 = v37 * 8;
        v0 += (char *)&v8;
        v0 = *(v0);
        v2 = -1 + v37;
        v2 *= 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = v37 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v37;
        v37 = v0;
    }
    v0 = v9 + v8;
    v2 = v14 - v17;
    v2 >>= 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v9 + v8;
    v3 = v14 - v17;
    v3 >>= 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v23 | v20;
    v5 = v33 >> 4;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v29 >> ((char)v4 & 63);
    v3 >>= 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v0 = v0 == v1;
    if (v0)
    {
        v2 = v14 & v33;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v29;
        v29 = v0;
        v39 = v17;
        v17 = *((short *)((char *)&v17 + 6));
        v19 = v39;
        v0 = v20 + v20;
        v1 = 63 & v0;
        v1 *= 16;
        v0 = v1 | v29;
        v29 = v0;
        v3 = 7 & v9;
        v3 = 1 | v3;
        v2 = v17 << ((char)v3 & 63);
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v40 = *((int *)((char *)&v20 + 4));
        v21 = v20;
        v20 = v40;
        v2 = v23 & v9;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | *((long long *)&v20);
        v20 = v0;
        v41 = *((char *)&v29 + 2);
        v31 = *((char *)&v29 + 1);
        v30 = v41;
        v2 = v14 >> 4;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v33 = v0;
        v42 = *((short *)((char *)&v14 + 4));
        v16 = *((short *)((char *)&v14 + 2));
        v15 = v42;
        v0 = v29 + v23;
        v8 = v0;
        v0 = v29 + v23;
        v17 = v0;
        v2 = v9 | v23;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v0 = v17 | v33;
        v29 = v0;
        v4 = v23 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v17 >> ((char)v3 & 63);
        v5 = v23 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v17 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v1 = 15 & v20;
        v1 *= 4;
        v0 = v1 | v20;
        v20 = v0;
        v2 = v14 | v29;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v8;
        v1 = 31 & v23;
        v1 *= 8;
        v0 = v1 | v0;
        v8 = v0;
        v43 = *((char *)&v9 + 5);
        v11 = *((char *)&v9 + 7);
        v13 = v43;
    }
    v0 = v9 ^ v8;
    v1 = v17 + v14;
    v0 = v1 + v0;
    v3 = v23 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v20 << ((char)v2 & 63);
    v4 = v23 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v20 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v5 = v33 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v29 >> ((char)v4 & 63);
    v6 = v33 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v29 << ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v23 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v20 << ((char)v3 & 63);
    v5 = v23 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v20 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v6 = v33 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v29 >> ((char)v5 & 63);
    v7 = v33 >> 2;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v29 << ((char)v6 & 63);
    v4 = v5 | v4;
    v4 >>= 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v0 == v1;
    if (v0)
    {
        v0 = *((short *)((char *)&v20 + 6));
        v22 = v20;
        v20 = v0;
        v44 = *((char *)&v23 + 7);
        v28 = *((char *)&v23 + 1);
        v24 = v44;
        v44 = *((char *)&v23 + 6);
        v27 = *((char *)&v23 + 2);
        v25 = v44;
        v1 = 31 & v8;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v45 = *((char *)&v23 + 4);
        v26 = v27;
        v27 = v45;
        v45 = v24;
        v24 = v28;
        v28 = v45;
        v2 = v17 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v23 >> ((char)v1 & 63);
        v3 = v17 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v23 << ((char)v2 & 63);
        v0 = v1 | v0;
        v14 = v0;
        v46 = v9;
        v9 = *((char *)&v9 + 3);
        v10 = v46;
        v2 = v20 & v9;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v29;
        v29 = v0;
    }
    v0 = v17 - v14;
    v8 = v0;
    v2 = v29 - v33;
    v1 = 7 & v2;
    v1 *= 4;
    v0 = v1 | v33;
    v33 = v0;
    v0 = v14 + v17;
    v0 &= v23;
    v29 = v0;
    v1 = 63 & v0;
    v1 *= 16;
    v0 = v1 | v9;
    v9 = v0;
    v2 = v8 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v17 >> ((char)v1 & 63);
    v3 = v8 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = v17 << ((char)v2 & 63);
    v0 = v1 | v0;
    v8 = v0;
    v1 = 7 & v23;
    v1 = 1 | v1;
    v0 = v20 >> ((char)v1 & 63);
    v2 = v33 + v29;
    v2 >>= 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = 7 & v23;
    v2 = 1 | v2;
    v1 = v20 >> ((char)v2 & 63);
    v3 = v33 + v29;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v3 = v17 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v14 >> ((char)v2 & 63);
    v4 = v17 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v14 << ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v8 * v9;
    v1 = v2 - v1;
    v0 = v0 < v1;
    if (v0)
    {
        v2 = v29 * v23;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v20;
        v20 = v0;
        v1 = 63 & v33;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v47 = v9;
        v9 = *((short *)((char *)&v9 + 6));
        v12 = v47;
        v48 = *((char *)&v33 + 6);
        v35 = *((char *)&v33 + 7);
        v36 = v48;
        v4 = v33 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v9 >> ((char)v3 & 63);
        v5 = v33 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v9 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v49 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v18 = v49;
        v1 = 31 & v14;
        v1 *= 8;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 31 & v9;
        v1 *= 16;
        v0 = v1 | v20;
        v20 = v0;
        v2 = *((long long *)&v17) ^ v0;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v23;
        v23 = v0;
        v50 = *((short *)((char *)&v29 + 4));
        v32 = *((short *)((char *)&v29 + 2));
        v31 = v50;
        v1 = 63 & v29;
        v1 *= 16;
        v0 = v1 | *((long long *)&v17);
        v17 = v0;
        v1 = 7 & v23;
        v1 = 1 | v1;
        v0 = v8 >> ((char)v1 & 63);
        v33 = v0;
        v2 = v8 - v14;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v20;
        v20 = v0;
        v1 = 15 & v33;
        v1 *= 4;
        v0 = v1 | v29;
        v29 = v0;
    }
    v0 = v20 * v23;
    v2 = v33 + v29;
    v2 >>= 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v20 * v23;
    v3 = v33 + v29;
    v3 >>= 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v3 = v9 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v8 << ((char)v2 & 63);
    v4 = v9 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v8 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v4 = v17 >> 2;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v14 << ((char)v3 & 63);
    v1 = v2 + v1;
    v0 = v1 - v0;
    *(v53) = v0;
    return 0;
}
