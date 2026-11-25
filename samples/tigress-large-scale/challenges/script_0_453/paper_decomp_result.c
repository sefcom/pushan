int VM_1()
{
    unsigned long long v0;  // [bp-0x180], Other Possible Types: unsigned long, unsigned short, char, unsigned int
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168]
    unsigned long long v4;  // [bp-0x160]
    unsigned long long v5;  // [bp-0x78]
    char v6;  // [bp-0x75]
    char v7;  // [bp-0x73]
    unsigned long v8;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int
    unsigned int v9;  // [bp-0x6c], Other Possible Types: char
    char v10;  // [bp-0x6b]
    unsigned long v11;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v12;  // [bp-0x66], Other Possible Types: char
    char v13;  // [bp-0x62]
    unsigned long v14;  // [bp-0x60], Other Possible Types: unsigned long long
    char v15;  // [bp-0x5c]
    char v16;  // [bp-0x5a]
    unsigned long v17;  // [bp-0x58], Other Possible Types: unsigned short, char, unsigned int
    char v18;  // [bp-0x56]
    unsigned short v19;  // [bp-0x54], Other Possible Types: unsigned int
    unsigned long v20;  // [bp-0x50], Other Possible Types: unsigned short
    char v21;  // [bp-0x4f]
    unsigned short v22;  // [bp-0x4e]
    char v23;  // [bp-0x4d]
    unsigned short v24;  // [bp-0x4c]
    unsigned short v25;  // [bp-0x4a]
    unsigned long long v26;  // [bp-0x48], Other Possible Types: unsigned long
    unsigned long v27;  // [bp-0x40], Other Possible Types: unsigned short, unsigned int
    unsigned short v28;  // [bp-0x3e]
    unsigned int v29;  // [bp-0x3c], Other Possible Types: unsigned short
    unsigned short v30;  // [bp-0x3a]
    char v31;  // [bp-0x37]
    char v32;  // [bp-0x36]
    unsigned short v33;  // [bp-0x32]
    unsigned int v34;  // [bp-0x2e]
    char v35;  // [bp-0x2a]
    unsigned short v36;  // [bp-0x1c]
    unsigned short v37;  // [bp-0x1a]
    unsigned short v38;  // [bp-0x18]
    char v39;  // [bp-0x16]
    unsigned long long *v41;  // rdi
    char v42;  // cl
    unsigned long long *v43;  // rsi

    v5 = 796226501 | 300452131 | *(v41);
    v8 = 769607850 & *(v41);
    v42 = 1 | 15 & (796226501 | 300452131 | *(v41)) >> 2;
    v11 = 582588087 << (v42 & 63) & *(v41);
    v14 = (582588087 << (v42 & 63) & *(v41) & (796226501 | 300452131 | *(v41))) + *(v41);
    v17 = *(v41) >> 5;
    v20 = 261338875 - (563165482 + (582588087 << (v42 & 63) & *(v41))) + (769607850 & *(v41)) + *(v41);
    v26 = (796226501 | 300452131 | *(v41)) * 2 + *(v41) * ((582588087 << (v42 & 63) & *(v41) & (796226501 | 300452131 | *(v41))) + *(v41));
    v27 = 778285200 - (*(v41) >> 5) + *(v41) * 128;
    v0 = ...;
    if (v0)
    {
        v0 = *((char *)&v11 + 2);
        v12 = 0;
        v13 = v0;
        v0 = v14 | v11;
        v27 = v0;
        v0 = 15 & v14;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v0 = v17 * 128;
        v20 = v0;
        v2 = v27 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v11 << ((char)v1 & 63);
        v2 = v27 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v11 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v0 *= v20;
        v26 = v0;
        v0 = *((char *)&v14 + 4);
        v31 = v0;
        v0 = *((char *)&v14 + 6);
        v15 = v0;
        v16 = v31;
        v0 = v11;
        v11 = v0;
        v32 = v17;
        v0 = *((char *)&v17 + 2);
        v17 = v0;
        v18 = v32;
        v10 = 0;
        v9 = 0;
        v0 = v8 + v8;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v5;
        v5 = v0;
        v1 = v8 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v17 >> ((char)v0 & 63);
        v3 = v8 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v17 << ((char)v2 & 63);
        v0 |= v1;
        v27 = v0;
        v0 = *((short *)((char *)&v17 + 4));
        v19 = v17;
        v17 = v0;
        v0 = v17 + v26;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v0 = 15 & v8;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v0 = v27;
        v27 = v0;
        v33 = v27;
        v0 = *((short *)((char *)&v27 + 2));
        v27 = v0;
        v28 = v33;
        v0 = v14 + v27;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v0 = 31 & v8;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v0 = v20 >> 63;
        v1 = v20 * 2;
        v0 |= v1;
        v20 = v0;
        v34 = v17;
        v0 = *((int *)((char *)&v17 + 4));
        v17 = v0;
        v19 = v34;
        v0 = v27 | v14;
        v14 = v0;
    }
    else
    {
        v35 = *((char *)&v5 + 3);
        v6 = *((char *)&v5 + 5);
        v7 = v35;
        v1 = v27 >> 1;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v17 >> ((char)v0 & 63);
        v3 = v27 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v17 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v0 = 31 & v5;
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v0 = *((int *)((char *)&v27 + 4));
        v29 = v27;
        v27 = v0;
        v0 = 31 & v8;
        v0 *= 16;
        v0 |= v5;
        v5 = v0;
    }
    v0 = v26 - v27;
    v2 = v20 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v17 >> ((char)v1 & 63);
    v4 = v20 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v17 << ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 - v0;
    v1 = v11 - v14;
    v2 = v8 | v5;
    v1 |= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v0 = *((int *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v0;
        v36 = v11;
        v0 = *((short *)((char *)&v11 + 2));
        v11 = v0;
        v12 = v36;
        v37 = v27;
        v0 = *((short *)((char *)&v27 + 4));
        v27 = v0;
        v0 = v37;
        v37 = v0;
        v0 = *((short *)((char *)&v27 + 6));
        v29 = v0;
        v30 = v37;
        v0 = 7 & *((long long *)&v27);
        v0 *= 4;
        v0 |= v5;
        v5 = v0;
        v0 = *((short *)((char *)&v20 + 6));
        v38 = v0;
        v0 = *((short *)((char *)&v20 + 4));
        v25 = v0;
        v24 = v38;
        v38 = v20;
        v0 = *((short *)((char *)&v20 + 2));
        v20 = v0;
        v22 = v38;
        v0 = 15 & *((long long *)&v20);
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v0 = *((long long *)&v27) ^ v0;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v0 = *((char *)&v20 + 1);
        v39 = v0;
        v0 = *((char *)&v22 + 1);
        v21 = v0;
        v23 = v39;
        v0 = *((long long *)&v27) & *((long long *)&v20);
        v17 = v0;
    }
    v0 = v11 * v8;
    v11 = v0;
    v1 = v0 >> 1;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v11 >> ((char)v0 & 63);
    v3 = v11 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v11 << ((char)v2 & 63);
    v0 |= v1;
    v0 = 31 & v0;
    v0 *= 16;
    v0 |= v5;
    v5 = v0;
    v2 = v0 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = *((long long *)&v27) << ((char)v1 & 63);
    v2 = v5 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = *((long long *)&v27) >> ((char)v1 & 63);
    v0 |= v1;
    v8 = v0;
    v0 = v20 + v17;
    v1 = v26 * *((long long *)&v27);
    v0 = v1 & v0;
    v3 = v8 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v5 << ((char)v2 & 63);
    v3 = v8 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v5 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v14 | v11;
    v1 *= v2;
    v0 = v1 - v0;
    *(v43) = v0;
    return 0;
}
