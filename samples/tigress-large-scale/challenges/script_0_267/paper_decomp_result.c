int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, char
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x88], Other Possible Types: unsigned int
    unsigned short v6;  // [bp-0x86]
    unsigned short v7;  // [bp-0x84], Other Possible Types: unsigned int
    unsigned long long v8;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    char v9;  // [bp-0x7d]
    char v10;  // [bp-0x7c], Other Possible Types: unsigned int, unsigned short
    unsigned short v11;  // [bp-0x7a]
    unsigned long long v12;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned short v13;  // [bp-0x76]
    unsigned short v14;  // [bp-0x74], Other Possible Types: unsigned int
    unsigned short v15;  // [bp-0x72]
    unsigned long v16;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short
    unsigned short v17;  // [bp-0x6e]
    unsigned long v18;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int, unsigned short
    char v19;  // [bp-0x67]
    unsigned short v20;  // [bp-0x66]
    unsigned int v21;  // [bp-0x64], Other Possible Types: char
    char v22;  // [bp-0x61]
    unsigned long v23;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int
    unsigned short v24;  // [bp-0x5c], Other Possible Types: unsigned int
    unsigned short v25;  // [bp-0x5a]
    unsigned long long v26;  // [bp-0x58], Other Possible Types: unsigned long, char
    char v27;  // [bp-0x57]
    char v28;  // [bp-0x55]
    char v29;  // [bp-0x51]
    unsigned long long v30;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned short v31;  // [bp-0x42]
    char v32;  // [bp-0x40]
    unsigned short v33;  // [bp-0x3e]
    unsigned int v34;  // [bp-0x3a]
    char v35;  // [bp-0x36]
    unsigned int v36;  // [bp-0x32]
    unsigned short v37;  // [bp-0x2c]
    unsigned short v38;  // [bp-0x2a]
    char v39;  // [bp-0x28]
    unsigned short v40;  // [bp-0x26]
    unsigned int v41;  // [bp-0x24]
    unsigned short v42;  // [bp-0x1c]
    char v43;  // [bp-0x14]
    unsigned long long *v45;  // rdi
    unsigned long long *v46;  // rsi

    v5 = *(v45) >> 7;
    v8 = (1063686087 << ((char)(1 | 15 & *(v45) >> 7) & 63)) + 514220776 + *(v45);
    v12 = *(v45) >> 57 | *(v45) * 128;
    v16 = (514892113 << ((char)(64 - (1 | 15 & *(v45) >> 7)) & 63) | 514892113 >> ((char)(1 | 15 & *(v45) >> 7) & 63)) + 516946011 + *(v45) * ((1063686087 << ((char)(1 | 15 & *(v45) >> 7) & 63)) + 514220776 + *(v45));
    v18 = *(v45) >> 7 ^ *(v45);
    v23 = *(v45) << ((char)(1 | 7 & (1063686087 << ((char)(1 | 15 & *(v45) >> 7) & 63)) + 514220776 + *(v45)) & 63);
    v26 = ...;
    v30 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = v30 & v16;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v23;
        v23 = v0;
        v0 = v30 | v0;
        v26 = v0;
        v0 = v30 + v16;
        v8 = v0;
        v2 = v16 + v16;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
        v0 = 15 & v23;
        v0 = 1 | v0;
        v0 = v23 << ((char)v0 & 63);
        v1 = 15 & v23;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v23 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v16 = v0;
        v2 = 63 & v26;
        v1 = v2 * 16;
        v0 = v1 | v30;
        v30 = v0;
        v2 = 7 & v5;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
    }
    else
    {
        v2 = 7 & v12;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v18 = v0;
        v0 = *((int *)((char *)&v12 + 4));
        v14 = v12;
        v12 = v0;
        v2 = v30 + v5;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v2 = 63 & v8;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v30 = v0;
        v31 = v18;
        v0 = *((short *)((char *)&v18 + 2));
        v18 = v0;
        v20 = v31;
        v2 = v26 - v8;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v2 = 15 & v0;
        v1 = v2 * 4;
        v0 = v1 | v16;
        v16 = v0;
        v0 = v5 + v5;
        v8 = v0;
        v32 = *((char *)&v18 + 4);
        v21 = *((char *)&v18 + 7);
        v22 = v32;
        v2 = v16 - v26;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v16;
        v16 = v0;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v0 = v1 | v23;
        v23 = v0;
        v2 = 15 & v23;
        v2 = 1 | v2;
        v2 = v16 >> ((char)v2 & 63);
        v3 = 15 & v23;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v16 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v0 = 15 & *((long long *)&v12);
        v0 = 1 | v0;
        v0 = *((long long *)&v12) << ((char)v0 & 63);
        v1 = 15 & *((long long *)&v12);
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = *((long long *)&v12) >> ((char)v1 & 63);
        v0 = v1 | v0;
        v16 = v0;
        v0 = v26 | v8;
        v5 = v0;
        v0 = *((short *)((char *)&v14 + 2));
        v33 = v0;
        v0 = v14;
        v15 = v0;
        v14 = v33;
        v2 = 31 & v18;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v34 = *((int *)((char *)&v5 + 4));
        v7 = v5;
        v5 = v34;
        v35 = *((char *)&v8 + 3);
        v9 = *((char *)&v8 + 4);
        v10 = v35;
        v2 = 15 & v23;
        v2 = 1 | v2;
        v2 = v8 << ((char)v2 & 63);
        v3 = 15 & v23;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v8 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v2 = 7 & v0;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v12);
        v12 = v0;
        v36 = v23;
        v0 = *((int *)((char *)&v23 + 4));
        v23 = v0;
        v24 = v36;
        v0 = 7 & *((long long *)&v23);
        v0 = 1 | v0;
        v0 = *((long long *)&v23) << ((char)v0 & 63);
        v26 = v0;
    }
    v0 = v16 >> 4;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v0 = v12 >> ((char)v0 & 63);
    v1 = v5 * v8;
    v0 = v1 * v0;
    v2 = v30 & v26;
    v1 = v2 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = 15 & v23;
    v2 = 1 | v2;
    v2 = v18 >> ((char)v2 & 63);
    v3 = 15 & v23;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v18 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 < v0;
    if (v0)
    {
        v2 = 15 & v8;
        v1 = v2 * 4;
        v0 = v1 | v30;
        v30 = v0;
        v2 = 63 & v16;
        v1 = v2 * 16;
        v0 = v1 | v5;
        v5 = v0;
        v0 = *((short *)((char *)&v16 + 2));
        v17 = v16;
        v16 = v0;
        v0 = v16 >> 1;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v23 << ((char)v0 & 63);
        v16 = v0;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
    }
    v0 = v23 + v18;
    v1 = v30 >> 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v26 << ((char)v1 & 63);
    v0 = v1 + v0;
    v2 = v16 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v12 << ((char)v2 & 63);
    v3 = v16 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v12 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v8 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v5 >> ((char)v2 & 63);
    v3 = v8 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v5 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v3 = v16 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v12 << ((char)v3 & 63);
    v4 = v16 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v12 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v8 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v5 >> ((char)v3 & 63);
    v4 = v8 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v5 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 == v0;
    if (v0)
    {
        v2 = 63 & v18;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v37 = *((short *)((char *)&v5 + 2));
        v6 = *((short *)((char *)&v5 + 4));
        v7 = v37;
        v0 = *((short *)((char *)&v12 + 2));
        v38 = v0;
        v0 = *((short *)((char *)&v12 + 4));
        v13 = v0;
        v14 = v38;
        v0 = v8 + v16;
        v8 = v0;
        v1 = *((char *)&v26 + 3);
        v28 = v26;
        v26 = v1;
        v39 = *((char *)&v26 + 1);
        v27 = *((char *)&v26 + 7);
        v29 = v39;
        v2 = 15 & v23;
        v1 = v2 * 4;
        v0 = v1 | v5;
        v5 = v0;
        v2 = v16 + v26;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v2 = 15 & v5;
        v2 = 1 | v2;
        v2 = v5 << ((char)v2 & 63);
        v3 = 15 & v5;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v5 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v26 + v12;
        v16 = v0;
        v2 = 63 & v30;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
        v2 = 15 & v18;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v0 = *((short *)((char *)&v23 + 6));
        v40 = v0;
        v0 = *((short *)((char *)&v23 + 4));
        v25 = v0;
        v24 = v40;
        v2 = v16 & v5;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v23;
        v23 = v0;
        v41 = v18;
        v0 = *((int *)((char *)&v18 + 4));
        v18 = v0;
        v21 = v41;
        v0 = *((int *)((char *)&v8 + 4));
        v10 = v8;
        v8 = v0;
        v2 = 31 & v12;
        v1 = v2 * 8;
        v0 = v1 | v30;
        v30 = v0;
        v2 = 15 & v26;
        v1 = v2 * 8;
        v0 = v1 | v23;
        v23 = v0;
        v0 = v10;
        v42 = v0;
        v0 = *((short *)((char *)&v10 + 2));
        v10 = v0;
        v11 = v42;
        v2 = 31 & *((long long *)&v8);
        v1 = v2 * 16;
        v0 = v1 | v23;
        v23 = v0;
        v2 = 15 & *((long long *)&v18);
        v1 = v2 * 8;
        v0 = v1 | *((long long *)&v8);
        v8 = v0;
        v2 = *((long long *)&v18) >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v30 << ((char)v2 & 63);
        v3 = *((long long *)&v18) >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v30 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v8;
        v8 = v0;
        v2 = 15 & *((long long *)&v18);
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
    }
    v2 = v26 ^ v12;
    v2 = 63 & v2;
    v1 = v2 * 16;
    v0 = v1 | v23;
    v23 = v0;
    v43 = *((char *)&v18 + 1);
    v19 = *((char *)&v18 + 7);
    v22 = v43;
    v0 = v5 >> 2;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v5 >> ((char)v0 & 63);
    v1 = v5 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v5 << ((char)v1 & 63);
    v0 = v1 | v0;
    v30 = v0;
    v0 = v23 | v18;
    v1 = v30 + v26;
    v0 = v1 | v0;
    v1 = v5 - v8;
    v2 = v16 + v12;
    v1 = v2 + v1;
    v0 = v1 - v0;
    *(v46) = v0;
    return 0;
}
