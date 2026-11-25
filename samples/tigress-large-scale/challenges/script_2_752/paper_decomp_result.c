int VM_1()
{
    unsigned long long *v0;  // [bp-0x2a0], Other Possible Types: unsigned long, char, unsigned short *, unsigned long long, unsigned int, char *, unsigned int *
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, unsigned short, unsigned short *, unsigned int *, char *, unsigned int
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *, unsigned int *, unsigned short *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long long *, unsigned long
    unsigned long long v5;  // [bp-0x278]
    unsigned long long v6;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x90]
    unsigned long long v8;  // [bp-0x88], Other Possible Types: unsigned long, unsigned short
    unsigned short v9;  // [bp-0x86]
    unsigned short v10;  // [bp-0x82]
    unsigned long long v11;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned long long v12;  // [bp-0x78], Other Possible Types: char
    unsigned short v13;  // [bp-0x76]
    unsigned short v14;  // [bp-0x74]
    char v15;  // [bp-0x71]
    unsigned long long v16;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned long v17;  // [bp-0x68], Other Possible Types: unsigned int, unsigned long long
    char v18;  // [bp-0x65]
    char v19;  // [bp-0x64], Other Possible Types: unsigned int
    char v20;  // [bp-0x63]
    char v21;  // [bp-0x62], Other Possible Types: unsigned short
    unsigned long v22;  // [bp-0x60], Other Possible Types: unsigned long long, char
    char v23;  // [bp-0x5e]
    char v24;  // [bp-0x5c]
    char v25;  // [bp-0x5a]
    char v26;  // [bp-0x59]
    char v27;  // [bp-0x58]
    unsigned short v28;  // [bp-0x52]
    char v29;  // [bp-0x50]
    unsigned int v30;  // [bp-0x48]
    char v31;  // [bp-0x43]
    char v32;  // [bp-0x42]
    unsigned long long v33;  // [bp-0x40]
    char v34;  // [bp-0x38]
    unsigned int v35;  // [bp-0x36]
    unsigned short v36;  // [bp-0x32]
    unsigned short v37;  // [bp-0x30]
    unsigned short v38;  // [bp-0x2e]
    unsigned long long *v40;  // rdi
    unsigned long long *v41;  // rsi

    v6 = (*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199;
    v7 = 707768259 + *(v40);
    v8 = ((*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 | 707768259 + *(v40)) + *(v40) - 515353071;
    v11 = ((*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 + *(v40)) * 0x8000000000000 | (*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 + *(v40) >> 13;
    v12 = *(v40) << ((char)(64 - (1 | 15 & (707768259 + *(v40) ^ (*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199) >> 4)) & 63) | *(v40) >> ((char)(1 | 15 & (707768259 + *(v40) ^ (*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199) >> 4) & 63);
    v16 = *(v40) << ((char)(64 - (1 | 15 & (((*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 + *(v40)) * 0x8000000000000 | (*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 + *(v40) >> 13) >> 4)) & 63) | *(v40) >> ((char)(1 | 15 & (((*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 + *(v40)) * 0x8000000000000 | (*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 + *(v40) >> 13) >> 4) & 63);
    v17 = 1246148585 + *(v40);
    v22 = *(v40) - (((*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 + *(v40)) * 0x8000000000000 | (*(v40) * 0x200000000000000 | *(v40) >> 7) - 633323199 + *(v40) >> 13) * 287631926;
    v0 = ...;
    if (!v0)
    {
        v30 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v19 = v30;
        v0 = *((char *)&v12 + 7);
        v15 = v12;
        v12 = v0;
        v31 = v19;
        v19 = *((char *)&v17 + 3);
        v18 = v31;
        v1 = 63 & v12;
        v1 *= 16;
        v1 |= v12;
        v12 = v1;
        v1 = v11 | *((long long *)&v17);
        v8 = v1;
        v32 = *((char *)&v19 + 2);
        v21 = *((char *)&v19 + 1);
        v20 = v32;
        v1 = 7 & v7;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        v1 = 31 & v7;
        v1 *= 16;
        v1 |= v6;
        v6 = v1;
        v1 = 15 & v11;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v3 = *((long long *)&v17) >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v7 << ((char)v2 & 63);
        v3 = *((long long *)&v17) >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v3 = 15 & v1;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v8 << ((char)v2 & 63);
        v3 = 15 & v22;
        v2 = 1 | v3;
        v2 = v8 >> ((char)v2 & 63);
        v1 |= v2;
        v16 = v1;
    }
    else
    {
        v1 = 31 & v6;
        v1 *= 16;
        v1 |= v17;
        v17 = v1;
        v1 = v6 - v1;
        v22 = v1;
        v27 = *((char *)&v22 + 6);
        v25 = *((char *)&v22 + 7);
        v26 = v27;
        v1 = 15 & v22;
        v1 *= 4;
        v1 |= v7;
        v7 = v1;
        v2 = v22 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v17 >> ((char)v1 & 63);
        v4 = v22 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v17 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v11;
        v11 = v1;
        v2 = v6 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v16 >> ((char)v1 & 63);
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v1 = v11 ^ v17;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v6;
        v6 = v1;
        v1 = 31 & v8;
        v1 *= 16;
        v1 |= v17;
        v17 = v1;
        v28 = *((short *)((char *)&v8 + 2));
        v9 = *((short *)((char *)&v8 + 6));
        v10 = v8;
        v8 = v28;
        v29 = *((char *)&v22 + 6);
        v25 = *((char *)&v22 + 4);
        v24 = v29;
        v0 = *((char *)&v22 + 2);
        v23 = v22;
        v22 = v0;
        v1 = 31 & v22;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = 15 & v17;
        v1 *= 8;
        v1 |= v22;
        v2 = v1 >> 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v17 >> ((char)v1 & 63);
        v22 = v1;
        v1 = v8 | v16;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v8;
        v8 = v1;
        v3 = v1 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v16 << ((char)v2 & 63);
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v16 >> ((char)v2 & 63);
        v1 |= v2;
        v12 = v1;
        v21 = *((short *)((char *)&v17 + 2));
    }
    v33 = 1;
    while (true)
    {
        v0 = v33 < 7;
        if (!v0)
            break;
        v1 = -1 + v33;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v1 = 7 & v16;
        v1 *= 4;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v33;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v33 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 & v1;
        v1 = 63 & v1;
        v1 *= 16;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v0 = *(v0);
        v34 = v0;
        v2 = 1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = 1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = 1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        *(v1) = v34;
        v1 = -1 + v33;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v5 = v33 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        *(v0) = v1;
        v1 = 1 + v33;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = 1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 8;
        v3 = 1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v33 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = 1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v1 *= 4;
        v3 = v33 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v33 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = v33 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v5 = v33 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v5 = v33 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v4 = v33 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 8;
        v3 = v33 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v33;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = 1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v33;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v33 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v1 = 63 & v17;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v11;
        v11 = v1;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        v35 = v1;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        v1 = *(v2);
        *(v0) = v1;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v35;
        v1 = v33 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v3 = 1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = (char *)v2 + v11;
        v1 = 63 & v1;
        v1 *= 16;
        v3 = v33 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v33;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v2 = v33 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 8;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        v1 = *(v1);
        v36 = v1;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        *(v0) = v36;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        v1 = *(v1);
        v37 = v1;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        v3 = -1 + v33;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        v1 = *(v2);
        *(v0) = v1;
        v2 = -1 + v33;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v37;
        v1 = 31 & v12;
        v1 *= 8;
        v1 |= v7;
        v7 = v1;
        v1 = 2 + v33;
        v33 = v1;
    }
    v1 = v16 + v16;
    v16 = v1;
    v1 = v22 + v8;
    v17 = v1;
    v1 = 31 & v7;
    v1 *= 16;
    v1 |= v12;
    v12 = v1;
    v38 = *((short *)((char *)&v12 + 2));
    v13 = *((short *)((char *)&v12 + 4));
    v14 = v38;
    v1 = v8 + v11;
    v11 = v1;
    v1 = v12 - v16;
    v2 = v22 & v17;
    v1 = v2 + v1;
    v2 = v6 * v7;
    v3 = v11 + v8;
    v2 = v3 + v2;
    v1 ^= v2;
    *(v41) = v1;
    return 0;
}
