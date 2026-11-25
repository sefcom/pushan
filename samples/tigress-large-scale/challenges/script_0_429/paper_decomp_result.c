int VM_1()
{
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned long, char, unsigned int
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x140], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v8;  // [bp-0x60]
    unsigned short v9;  // [bp-0x5c]
    unsigned short v10;  // [bp-0x5a]
    unsigned long v11;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned int
    char v12;  // [bp-0x57]
    char v13;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned long v14;  // [bp-0x50]
    unsigned long long v15;  // [bp-0x48], Other Possible Types: char
    char v16;  // [bp-0x47]
    char v17;  // [bp-0x44]
    char v18;  // [bp-0x43]
    char v19;  // [bp-0x42]
    char v20;  // [bp-0x41]
    unsigned long v21;  // [bp-0x40], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x3e]
    unsigned short v23;  // [bp-0x3c]
    unsigned short v24;  // [bp-0x3a]
    unsigned long long v25;  // [bp-0x38]
    unsigned long v26;  // [bp-0x30], Other Possible Types: unsigned int
    unsigned int v27;  // [bp-0x2c]
    unsigned short v28;  // [bp-0x28]
    unsigned short v29;  // [bp-0x26]
    char v30;  // [bp-0x20]
    char v31;  // [bp-0x1f]
    unsigned short v32;  // [bp-0x14]
    char v33;  // [bp-0x12]
    unsigned long long *v35;  // rdi
    unsigned long long *v36;  // rsi

    v7 = 0x14500000 | *(v35) - 118777602;
    v8 = (0x14500000 | *(v35) - 118777602 | *(v35)) - -337852557057349931;
    v11 = (900400784 & (0x14500000 | *(v35) - 118777602)) + *(v35);
    v14 = ...;
    v15 = *(v35) >> ((char)(64 - (1 | 15 & (900400784 & (0x14500000 | *(v35) - 118777602)) + *(v35) + 0x3303df00 >> 1)) & 63) | *(v35) << ((char)(1 | 15 & (900400784 & (0x14500000 | *(v35) - 118777602)) + *(v35) + 0x3303df00 >> 1) & 63);
    v21 = *(v35) - (109174873 << ((char)(64 - (1 | 15 & (0x14500000 | *(v35) - 118777602 | *(v35)) - -337852557057349931 >> 3)) & 63) | 109174873 >> ((char)(1 | 15 & (0x14500000 | *(v35) - 118777602 | *(v35)) - -337852557057349931 >> 3) & 63));
    v25 = *(v35) >> 8;
    v26 = 157726496 ^ *(v35);
    v0 = ...;
    if (v0)
    {
        v1 = 31 & v7;
        v1 *= 16;
        v0 = v1 | v7;
        v7 = v0;
        v28 = *((short *)((char *)&v21 + 6));
        v24 = *((short *)((char *)&v21 + 4));
        v23 = v28;
        v29 = v21;
        v21 = v24;
        v24 = v29;
        v1 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v1;
        v0 = v26 - v14;
        v8 = v0;
        v1 = *((int *)((char *)&v26 + 4));
        v27 = v26;
        v26 = v1;
        v1 = 31 & *((long long *)&v21);
        v1 *= 8;
        v0 = v1 | v25;
        v25 = v0;
        v1 = 7 & *((long long *)&v26);
        v1 *= 4;
        v0 = v1 | v11;
        v11 = v0;
    }
    else
    {
        v30 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 4);
        v13 = v30;
        v4 = v7 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v26 << ((char)v3 & 63);
        v5 = v7 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v26 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v21;
        v21 = v0;
        v1 = 31 & v26;
        v1 *= 16;
        v0 = v1 | v11;
        v11 = v0;
        v4 = v21 >> 2;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v21 << ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v15;
        v2 = v8 - v21;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v15 = v0;
        v0 = *((char *)&v15 + 4);
        v31 = v0;
        v0 = *((char *)&v15 + 6);
        v17 = v0;
        v19 = v31;
        v31 = v15;
        v0 = *((char *)&v15 + 7);
        v15 = v0;
        v20 = v31;
        v1 = *((int *)((char *)&v11 + 4));
        v13 = v11;
        v11 = v1;
        v1 = 63 & v14;
        v1 *= 16;
        v0 = v1 | v15;
        v15 = v0;
        v2 = *((long long *)&v11) >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v14 << ((char)v1 & 63);
        v3 = *((long long *)&v11) >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v14 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v7 = v0;
        v0 = v21 * v0;
        v8 = v0;
        v32 = *((short *)((char *)&v8 + 4));
        v9 = *((short *)((char *)&v8 + 6));
        v10 = v32;
        v4 = v15 >> 1;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v8 >> ((char)v3 & 63);
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v25;
        v25 = v0;
        v2 = v21 + v8;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v7;
        v7 = v0;
        v0 = *((char *)&v15 + 1);
        v16 = v15;
        v15 = v0;
        v0 = *((char *)&v15 + 5);
        v33 = v0;
        v0 = *((char *)&v15 + 7);
        v18 = v0;
        v20 = v33;
        v3 = 7 & v25;
        v3 = 1 | v3;
        v2 = v14 >> ((char)v3 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v25;
        v25 = v0;
        v1 = 31 & v26;
        v1 *= 16;
        v0 = v1 | v15;
        v15 = v0;
        v1 = 15 & v0;
        v1 *= 4;
        v0 = v1 | v7;
        v1 = 63 & v8;
        v1 *= 16;
        v0 = v1 | v0;
        v7 = v0;
    }
    v0 = v8 | v7;
    v4 = v14 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v11 << ((char)v3 & 63);
    v5 = v14 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v11 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v8 | v7;
    v5 = v14 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v11 << ((char)v4 & 63);
    v6 = v14 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v11 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v3 = v21 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v15 >> ((char)v2 & 63);
    v4 = v21 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v15 << ((char)v3 & 63);
    v1 = v2 | v1;
    v4 = 15 & v26;
    v4 = 1 | v4;
    v3 = v25 << ((char)v4 & 63);
    v5 = 15 & v26;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v25 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v21 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v15 >> ((char)v3 & 63);
    v5 = v21 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v15 << ((char)v4 & 63);
    v2 = v3 | v2;
    v5 = 15 & v26;
    v5 = 1 | v5;
    v4 = v25 << ((char)v5 & 63);
    v6 = 15 & v26;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v25 >> ((char)v6 & 63);
    v4 = v5 | v4;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 + v0;
    *(v36) = v0;
    return 0;
}
