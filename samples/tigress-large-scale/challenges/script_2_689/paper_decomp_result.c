int VM_1()
{
    char v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long v8;  // [bp-0x260]
    unsigned long v9;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned short
    unsigned short v10;  // [bp-0x94]
    unsigned long v11;  // [bp-0x90], Other Possible Types: char, unsigned short
    char v12;  // [bp-0x8e]
    char v13;  // [bp-0x8b]
    char v14;  // [bp-0x8a]
    unsigned int v15;  // [bp-0x88], Other Possible Types: unsigned short, unsigned long, unsigned long long
    unsigned short v16;  // [bp-0x86]
    unsigned int v17;  // [bp-0x84]
    unsigned short v18;  // [bp-0x82]
    unsigned long v19;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short
    unsigned short v20;  // [bp-0x7c]
    unsigned long v21;  // [bp-0x78], Other Possible Types: unsigned short, unsigned int
    unsigned short v22;  // [bp-0x76]
    unsigned int v23;  // [bp-0x74]
    unsigned long v24;  // [bp-0x70], Other Possible Types: unsigned long long, char
    char v25;  // [bp-0x6f]
    char v26;  // [bp-0x6d]
    char v27;  // [bp-0x6b]
    char v28;  // [bp-0x6a]
    char v29;  // [bp-0x69]
    unsigned long v30;  // [bp-0x68]
    unsigned long v31;  // [bp-0x60], Other Possible Types: unsigned short, unsigned long long
    unsigned short v32;  // [bp-0x5a]
    unsigned short v33;  // [bp-0x56]
    char v34;  // [bp-0x54]
    unsigned short v35;  // [bp-0x50]
    unsigned short v36;  // [bp-0x4e]
    char v37;  // [bp-0x4c]
    unsigned short v38;  // [bp-0x44]
    char v39;  // [bp-0x42]
    unsigned int v40;  // [bp-0x36]
    char v41;  // [bp-0x32]
    unsigned long long *v43;  // rdi
    unsigned long long *v44;  // rsi

    v9 = *(v43) >> 5;
    v11 = (*(v43) << ((char)(64 - (1 | 15 & *(v43) >> 8)) & 63) | *(v43) >> ((char)(1 | 15 & *(v43) >> 8) & 63)) * 793838102;
    v15 = *(v43) * 8;
    v19 = ...;
    v21 = ...;
    v24 = ...;
    v30 = (*(v43) * 8 << ((char)(1 | 7 & *(v43) >> 5) & 63)) + *(v43);
    v31 = 1644576072 + *(v43);
    v0 = ...;
    if (!v0)
    {
        v38 = v15;
        v15 = *((short *)((char *)&v15 + 2));
        v16 = v38;
        v0 = *((char *)&v11 + 2);
        v12 = v11;
        v11 = v0;
        v39 = *((char *)&v11 + 5);
        v13 = *((char *)&v11 + 6);
        v14 = v39;
        v5 = v11 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v19 << ((char)v3 & 63);
        v7 = v11 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v19 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v1 = *((int *)((char *)&v21 + 4));
        v23 = v21;
        v21 = v1;
        v1 = v19 * *((long long *)&v21);
        v11 = v1;
        v2 = 31 & v1;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v11 = *((short *)((char *)&v11 + 6));
        v6 = v31 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v9 >> ((char)v4 & 63);
        v6 = v31 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v9 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v2 = 15 & *((long long *)&v21);
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v40 = *((int *)&v15);
        v15 = *((int *)((char *)&v15 + 4));
        v17 = v40;
    }
    else
    {
        v1 = *((short *)((char *)&v31 + 6));
        v32 = v31;
        v31 = v1;
        v1 = v30 | v24;
        v24 = v1;
        v2 = 15 & v1;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v33 = *((short *)((char *)&v15 + 6));
        v18 = *((short *)((char *)&v15 + 2));
        v16 = v33;
        v34 = *((char *)&v24 + 1);
        v25 = *((char *)&v24 + 5);
        v27 = v34;
        v1 = *((short *)((char *)&v19 + 4));
        v20 = v19;
        v19 = v1;
        v35 = v9;
        v9 = *((short *)((char *)&v9 + 4));
        v10 = v35;
        v36 = v21;
        v21 = *((short *)((char *)&v21 + 2));
        v22 = v36;
        v37 = v25;
        v25 = *((char *)&v24 + 3);
        v26 = v37;
        v1 = v21 + v31;
        v11 = v1;
        v3 = v1 * v24;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v31;
        v31 = v1;
        v6 = v11 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v24 >> ((char)v4 & 63);
        v6 = v11 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v24 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v15;
        v15 = v1;
        v1 = *((int *)((char *)&v15 + 4));
        v17 = v15;
        v15 = v1;
        v2 = 7 & v19;
        v1 = v2 * 4;
        v1 |= v24;
        v24 = v1;
        v1 -= v11;
        v30 = v1;
        v5 = v21 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v21 << ((char)v3 & 63);
        v7 = v21 >> 4;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v21 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v6 = v24 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v31 >> ((char)v4 & 63);
        v6 = v24 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v31 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v30;
        v30 = v1;
        v4 = *((long long *)&v15) >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v9 >> ((char)v2 & 63);
        v4 = *((long long *)&v15) >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v9 << ((char)v2 & 63);
        v1 |= v2;
        v31 = v1;
    }
    v3 = v9 >> 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v30 << ((char)v1 & 63);
    v24 = v1;
    v0 = *((char *)&v24 + 7);
    v29 = v24;
    v24 = v0;
    v41 = *((char *)&v24 + 5);
    v27 = *((char *)&v24 + 6);
    v28 = v41;
    v0 = v24 ^ v21;
    v4 = v31 >> 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v30 >> ((char)v2 & 63);
    v0 = v1 + v0;
    v1 = v19 & *((long long *)&v15);
    v4 = v11 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v9 << ((char)v2 & 63);
    v6 = v11 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v9 >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 - v1;
    v0 = v1 == v0;
    if (v0)
    {
        v1 = *((long long *)&v15) + v9;
        v19 = v1;
        v3 = v30 + v9;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v21;
        v2 = 7 & v1;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v1 = v9 | *((long long *)&v15);
        v21 = v1;
        v3 = v11 + v30;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
        v2 = 63 & v19;
        v1 = v2 * 16;
        v1 |= v24;
        v24 = v1;
        v3 = v21 + v21;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v31;
        v31 = v1;
        v1 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v1;
        v6 = v9 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v21 >> ((char)v4 & 63);
        v6 = v9 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v21 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v6 = v9 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = *((long long *)&v15) >> ((char)v4 & 63);
        v6 = v9 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = *((long long *)&v15) << ((char)v4 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v31;
        v31 = v1;
        v31 = *((short *)((char *)&v31 + 6));
        v1 = v11 + v19;
        v19 = v1;
    }
    v3 = v21 * v24;
    v6 = v31 + v30;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 >>= (char)v4 & 63;
    v6 = v31 + v30;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v5 = v21 * v24;
    v4 = v5 << ((char)v4 & 63);
    v3 |= v4;
    v3 >>= 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v4 = *((long long *)&v15) - v19;
    v4 >>= 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v6 = v11 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v9 >> ((char)v4 & 63);
    v6 = v11 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v9 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 << ((char)v1 & 63);
    v4 = *((long long *)&v15) - v19;
    v4 >>= 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v6 = v11 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v9 >> ((char)v4 & 63);
    v6 = v11 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v9 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v5 = v21 * v24;
    v8 = v31 + v30;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v5 >>= (char)v6 & 63;
    v8 = v31 + v30;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v7 = v21 * v24;
    v6 = v7 << ((char)v6 & 63);
    v5 |= v6;
    v5 >>= 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    *(v44) = v1;
    return 0;
}
