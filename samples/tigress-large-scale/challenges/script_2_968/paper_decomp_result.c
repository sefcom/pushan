int VM_1()
{
    unsigned long long *v0;  // [bp-0x2d0], Other Possible Types: char *, unsigned long, unsigned int, char
    unsigned long long v1;  // [bp-0x2c8], Other Possible Types: unsigned long, char *
    unsigned long v2;  // [bp-0x2c0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x2b8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x2b0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x2a0], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x298], Other Possible Types: unsigned long long
    unsigned long long v8;  // [bp-0xc8], Other Possible Types: unsigned long
    char v9;  // [bp-0xc7]
    char v10;  // [bp-0xc2]
    unsigned long v11;  // [bp-0xc0], Other Possible Types: unsigned long long, unsigned short
    char v12;  // [bp-0xbf]
    char v13;  // [bp-0xbe]
    char v14;  // [bp-0xbd]
    char v15;  // [bp-0xbc]
    char v16;  // [bp-0xba]
    char v17;  // [bp-0xb9]
    unsigned long v18;  // [bp-0xb8], Other Possible Types: unsigned int, char, unsigned long long, unsigned short
    unsigned int v19;  // [bp-0xb4], Other Possible Types: char
    unsigned short v20;  // [bp-0xb2]
    unsigned long v21;  // [bp-0xb0], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0xae]
    unsigned long long v23;  // [bp-0xa8], Other Possible Types: unsigned long, unsigned int
    unsigned int v24;  // [bp-0xa4]
    unsigned long long v25;  // [bp-0xa0], Other Possible Types: unsigned long
    char v26;  // [bp-0x9b]
    char v27;  // [bp-0x9a]
    unsigned long v28;  // [bp-0x98], Other Possible Types: char
    char v29;  // [bp-0x93]
    unsigned long long v30;  // [bp-0x90], Other Possible Types: unsigned short, char
    unsigned short v31;  // [bp-0x8a], Other Possible Types: char
    char v32;  // [bp-0x89]
    char v33;  // [bp-0x84]
    unsigned int v34;  // [bp-0x82]
    unsigned short v35;  // [bp-0x78]
    char v36;  // [bp-0x76]
    unsigned short v37;  // [bp-0x74]
    unsigned short v38;  // [bp-0x6a]
    char v39;  // [bp-0x68]
    char v40;  // [bp-0x62]
    char v41;  // [bp-0x5e]
    char v42;  // [bp-0x5d]
    unsigned int v43;  // [bp-0x54]
    char v44;  // [bp-0x50]
    unsigned long long v45;  // [bp-0x42]
    char v46;  // [bp-0x3a]
    unsigned long long *v48;  // rdi
    unsigned long v49;  // rsi

    v8 = *(v48) * 2;
    v11 = *(v48) * *(v48);
    v18 = 42010960 * (*(v48) * 2 + 430725180) + *(v48) * *(v48) * *(v48);
    v21 = *(v48) << ((char)(1 | 7 & 42010960 * (*(v48) * 2 + 430725180) + *(v48) * *(v48) * *(v48)) & 63);
    v23 = *(v48) * *(v48) * *(v48) * 128;
    v25 = *(v48) - (*(v48) * 2 << ((char)(1 | 7 & *(v48) * *(v48) >> 3) & 63));
    v28 = 3170534137671554964 + *(v48);
    v30 = *(v48) * 32 >> 7;
    v33 = *((char *)&v8 + 1);
    v9 = *((char *)&v8 + 6);
    v10 = v33;
    v0 = *(v48) * *(v48) + v8 - (42010960 * ((*(v48) << 1) + 430725180) + *(v48) * *(v48) * *(v48) >> ((char)(1 | 7 & v21 >> 3) & 63)) != ((*(v48) - (*(v48) << 1 << ((char)(1 | 7 & *(v48) * *(v48) >> 3) & 63)) & *(v48) * *(v48) * *(v48) << 7) << ((char)(64 - (1 | 15 & (3170534137671554964 + *(v48)) * (*(v48) << 5 >> 7) >> 4)) & 63) | (*(v48) - (*(v48) << 1 << ((char)(1 | 7 & *(v48) * *(v48) >> 3) & 63)) & *(v48) * *(v48) * *(v48) << 7) >> ((char)(1 | 15 & (3170534137671554964 + *(v48)) * (*(v48) << 5 >> 7) >> 4) & 63));
    if (v0)
    {
        v1 = 31 & v21;
        v1 *= 8;
        v1 |= v30;
        v30 = v1;
        v34 = v18;
        v18 = *((int *)((char *)&v18 + 4));
        v19 = v34;
        v2 = v21 | v28;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v30;
        v30 = v1;
        v1 = v11 | v8;
        v35 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v35;
        v36 = *((char *)&v30 + 6);
        v31 = *((char *)&v30 + 7);
        v32 = v36;
        v37 = *((short *)&v31);
        v31 = v30;
        v30 = v37;
        v4 = v1 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v30 << ((char)v2 & 63);
        v8 = v1;
        v1 = v23 * v21;
        v11 = v1;
        v1 = 7 & v25;
        v1 *= 4;
        v1 |= v11;
        v11 = v1;
        v1 = 7 & v30;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v1 = v23 & v1;
        v28 = v1;
        v1 += *((long long *)&v18);
        v23 = v1;
    }
    else
    {
        v38 = v18;
        v18 = *((short *)((char *)&v18 + 6));
        v20 = v38;
        v1 = v8 + v18;
        v18 = v1;
        v39 = *((char *)&v25 + 6);
        v27 = *((char *)&v25 + 5);
        v26 = v39;
        v40 = v28;
        v28 = *((char *)&v28 + 5);
        v29 = v40;
        v1 = v8 + v30;
        v23 = v1;
        v1 = 31 & v21;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v41 = *((char *)&v11 + 3);
        v14 = *((char *)&v11 + 4);
        v15 = v41;
        v41 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 6);
        v16 = v41;
        v42 = v15;
        v15 = *((char *)&v11 + 2);
        v13 = v42;
        v42 = *((char *)&v11 + 7);
        v17 = v14;
        v14 = v42;
        v1 = 7 & v8;
        v1 *= 4;
        v1 |= v23;
        v23 = v1;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        v5 = v11 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v8 << ((char)v3 & 63);
        v6 = v11 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v8 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v11;
        v11 = v1;
        v1 = 31 & v28;
        v1 *= 8;
        v1 |= v30;
        v30 = v1;
        v1 = v8 | v11;
        v21 = v1;
        v5 = v11 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v28 >> ((char)v3 & 63);
        v6 = v11 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v28 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v11;
        v11 = v1;
        v1 = 31 & v30;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v43 = *((int *)((char *)&v23 + 4));
        v24 = v23;
        v23 = v43;
        v44 = v18;
        v18 = *((char *)&v18 + 4);
        v19 = v44;
        v2 = v21 + v25;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= *((long long *)&v23);
        v23 = v1;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v11 = *((short *)((char *)&v11 + 6));
        v4 = v23 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v30 >> ((char)v2 & 63);
        v5 = v23 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v30 << ((char)v3 & 63);
        v1 |= v2;
        v8 = v1;
        v30 = *((char *)&v30 + 3);
    }
    v45 = 1;
    while (true)
    {
        v0 = v45 < 6;
        if (!v0)
            break;
        v2 = -1 + v45;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v1 = 7 & v23;
        v1 *= 4;
        v4 = -1 + v45;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v45 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v2 = -1 + v45;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = v45 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = v11 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 <<= (char)v3 & 63;
        v4 = v45 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v6 = v11 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v4 = -1 + v45;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v45;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v4 = v45 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = v30 ^ v3;
        v1 = 63 & v2;
        v1 *= 16;
        v4 = 2 + v45;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v45 * 8;
        v0 = (int)v1 + (char *)&v8;
        v1 = 7 & v28;
        v1 *= 4;
        v3 = v45 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v45;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 5 + v0;
        v0 = *(v0);
        v46 = v0;
        v2 = -1 + v45;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v3 = -1 + v45;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        *(v1) = v0;
        v3 = -1 + v45;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 4;
        *(v1) = v46;
        v1 = v45 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = v45 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v7 = -1 + v45;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v8;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 = 15 & v2;
        v1 *= 8;
        v3 = v45 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = -1 + v45;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v6 = 2 + v45;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 4;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = *((long long *)&v18) << ((char)v2 & 63);
        *(v0) = v1;
        v1 = 1 + v45;
        v45 = v1;
    }
    v0 = v49;
    v1 = v23 * v25;
    v4 = v30 + v28;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v2 = v23 * v25;
    v5 = v30 + v28;
    v5 >>= 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v5 = v21 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = *((long long *)&v18) >> ((char)v3 & 63);
    v6 = v21 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = *((long long *)&v18) << ((char)v4 & 63);
    v2 |= v3;
    v6 = v11 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v8 << ((char)v4 & 63);
    v7 = v11 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v8 >> ((char)v5 & 63);
    v3 |= v4;
    v2 = v3 - v2;
    v1 += v2;
    *(v0) = v1;
    return 0;
}
