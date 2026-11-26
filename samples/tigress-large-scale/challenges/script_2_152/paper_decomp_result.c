int VM_1()
{
    unsigned long long v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned long long *, unsigned short, char *, unsigned int
    unsigned long v1;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned long long *, char *, char, unsigned int
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long long *
    unsigned long v5;  // [bp-0x278]
    unsigned long long v6;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x90]
    unsigned long long v8;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned long v9;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    unsigned int v10;  // [bp-0x7c], Other Possible Types: unsigned short
    char v11;  // [bp-0x7b]
    unsigned short v12;  // [bp-0x7a]
    char v13;  // [bp-0x79]
    unsigned long v14;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long long v15;  // [bp-0x70]
    char v16;  // [bp-0x6f], Other Possible Types: unsigned long
    char v17;  // [bp-0x6e]
    unsigned short v18;  // [bp-0x6c]
    unsigned short v19;  // [bp-0x6a]
    unsigned long long v20;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v21;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x5e]
    unsigned short v23;  // [bp-0x5c]
    unsigned short v24;  // [bp-0x5a]
    unsigned short v25;  // [bp-0x58]
    unsigned short v26;  // [bp-0x56]
    unsigned short v27;  // [bp-0x54]
    char v28;  // [bp-0x4e]
    unsigned short v29;  // [bp-0x4a]
    unsigned short v30;  // [bp-0x46]
    char v31;  // [bp-0x44]
    unsigned long long v32;  // [bp-0x3c]
    char v33;  // [bp-0x34]
    char v34;  // [bp-0x33]
    char v35;  // [bp-0x31]
    unsigned long long *v37;  // rdi
    unsigned long long *v38;  // rsi

    v7 = 898050824 + *(v37);
    v8 = (*(v37) << ((char)(64 - (1 | 15 & 0x2052a4f000 + *(v37) - 343805239)) & 63) | *(v37) >> ((char)(1 | 15 & 0x2052a4f000 + *(v37) - 343805239) & 63)) - 100835592;
    v9 = *(v37) >> 63 | *(v37) * 2;
    v20 = ...;
    v21 = ...;
    v6 = (31 & (*(v37) >> 63 | *(v37) * 2)) * 16 | 0x2052a4f000 + *(v37) - 343805239;
    v15 = (63 & (*(v37) * ((*(v37) >> 63 | *(v37) * 2) << ((char)(1 | 7 & 0x2052a4f000 + *(v37) - 343805239 >> 3) & 63)) | (*(v37) << ((char)(64 - (1 | 15 & 0x2052a4f000 + *(v37) - 343805239)) & 63) | *(v37) >> ((char)(1 | 15 & 0x2052a4f000 + *(v37) - 343805239) & 63)) - 100835592)) * 16 | 185715465 + *(v37);
    v14 = *(v37) * ((*(v37) >> 63 | *(v37) * 2) << ((char)(1 | 7 & 0x2052a4f000 + *(v37) - 343805239 >> 3) & 63)) ^ ((63 & (*(v37) * ((*(v37) >> 63 | *(v37) * 2) << ((char)(1 | 7 & 0x2052a4f000 + *(v37) - 343805239 >> 3) & 63)) | (*(v37) << ((char)(64 - (1 | 15 & 0x2052a4f000 + *(v37) - 343805239)) & 63) | *(v37) >> ((char)(1 | 15 & 0x2052a4f000 + *(v37) - 343805239) & 63)) - 100835592)) * 16 | 185715465 + *(v37));
    v0 = ...;
    if (v0)
    {
        v0 = 63 & v15;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v1 = v8 >> 1;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v21 >> ((char)v0 & 63);
        v3 = v8 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v21 << ((char)v2 & 63);
        v0 |= v1;
        v9 = v0;
        v0 = v21 * v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v0 = 31 & v9;
        v0 *= 16;
        v0 |= v14;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v20;
        v20 = v0;
        v0 = v9 * v21;
        v14 = v0;
        v0 = 63 & v9;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v0 = *((short *)((char *)&v21 + 4));
        v25 = v0;
        v0 = *((short *)((char *)&v21 + 6));
        v23 = v0;
        v24 = v25;
        v0 = *((short *)((char *)&v15 + 4));
        v26 = v0;
        v0 = *((short *)((char *)&v15 + 6));
        v18 = v0;
        v19 = v26;
        v0 = v15 + v20;
        v8 = v0;
        v2 = v21 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v14 << ((char)v1 & 63);
        v2 = v21 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v14 >> ((char)v1 & 63);
        v0 |= v1;
        v20 = v0;
        v0 = 15 & v6;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v27 = v21;
        v0 = *((short *)((char *)&v21 + 2));
        v21 = v0;
        v22 = v27;
        v0 = 31 & v20;
        v0 *= 8;
        v0 |= *((long long *)&v21);
        v21 = v0;
        v0 = 31 & v14;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
    }
    v1 = v8 * v9;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v7 + v6;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v7 + v6;
    v3 = v8 * v9;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v3 = v20 * v21;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v15 & v14;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v15 & v14;
    v5 = v20 * v21;
    v4 = v5 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v8 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v8 >> ((char)v0 & 63);
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v20;
        v20 = v0;
        v0 = v9 + v0;
        v21 = v0;
        v0 *= v9;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v28 = *((char *)&v9 + 5);
        v11 = *((char *)&v9 + 7);
        v13 = v28;
        v0 = 15 & v9;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v1 = v7 >> 2;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v21 >> ((char)v0 & 63);
        v6 = v0;
        v1 = v0 >> 3;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v6 >> ((char)v0 & 63);
        v3 = v6 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v6 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v6;
        v6 = v0;
        v1 = v8 >> 2;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v15 >> ((char)v0 & 63);
        v3 = v8 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v15 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v20;
        v20 = v0;
    }
    else
    {
        v2 = 15 & v7;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v9 << ((char)v1 & 63);
        v2 = 15 & v7;
        v1 = 1 | v2;
        v1 = v9 >> ((char)v1 & 63);
        v0 |= v1;
        v8 = v0;
        v0 = 31 & v6;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v1 = v0 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v21 >> ((char)v0 & 63);
        v6 = v0;
        v29 = *((short *)((char *)&v9 + 4));
        v10 = *((short *)((char *)&v9 + 6));
        v12 = v29;
        v30 = *((short *)((char *)&v21 + 2));
        v22 = *((short *)((char *)&v21 + 4));
        v23 = v30;
        v0 = 63 & v21;
        v0 *= 16;
        v0 |= v6;
        v6 = v0;
        v0 = 7 & v8;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v31 = *((char *)&v12 + 1);
        v13 = *((char *)&v10 + 1);
        v11 = v31;
        v1 = v8 >> 4;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v8 >> ((char)v0 & 63);
        v7 = v0;
        v0 = v14 | v8;
        v14 = v0;
        v0 = 7 & v9;
        v0 *= 4;
        v0 |= v20;
        v20 = v0;
        v0 = v8 ^ v6;
        v15 = v0;
        v1 = *((int *)&v10);
        v10 = v9;
        v9 = v1;
    }
    v32 = 1;
    while (true)
    {
        v0 = v32 < 7;
        if (!v0)
            break;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 16;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v3 = 1 + v32;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> 2;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v5 = 1 + v32;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = v8 + -0x1 * v0;
        v0 = 31 & v0;
        v0 *= 16;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 4;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 2 + v1;
        v1 = *(v1);
        v33 = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 2 + v0;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 3 + v0;
        *(v0) = v33;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v4 = v32 * 8;
        v3 = (int)v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 <<= (char)v1 & 63;
        v4 = v32 * 8;
        v3 = (int)v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v3 = v32 * 8;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 8;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v21 + v1;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 8;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 16;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v20 * v1;
        v0 = 15 & v0;
        v0 *= 8;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v7;
        v7 = v0;
        v3 = -1 + v32;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 >> 3;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 - v9;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v9;
        v9 = v0;
        v34 = v16;
        v16 = *((char *)&v16 + 1);
        v17 = v34;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v0 = 63 & v0;
        v0 *= 16;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v7 + v1;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v32 * 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 1 + v1;
        v1 = *(v1);
        v35 = v1;
        v1 = v32 * 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 1 + v0;
        v2 = v32 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = v1 + (char *)&v6;
        *(v0) = v35;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v2 = -1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = (char *)v0 + v1;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v0 = 2 + v32;
        v32 = v0;
    }
    v0 = v15 + v14;
    v2 = v20 * v21;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 <<= (char)v1 & 63;
    v1 = v9 + v8;
    v2 = v6 * v7;
    v1 += v2;
    v0 = (char *)v0 + v1;
    *(v38) = v0;
    return 0;
}
