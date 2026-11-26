extern void g_412020;

int VM_1()
{
    unsigned long v0;  // [bp-0x6ef0], Other Possible Types: void*, unsigned long long *, char *, unsigned short *, unsigned int, unsigned int *, unsigned long long
    unsigned long v1;  // [bp-0x6ee8], Other Possible Types: unsigned long long, unsigned long long *, void*, char, char *, unsigned short *, unsigned short, unsigned int *, unsigned int
    unsigned long long v2;  // [bp-0x6ee0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x6ed8], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x6ed0], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x6ec8], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v6;  // [bp-0x6ec0], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x6eb8], Other Possible Types: unsigned long long *, unsigned long long
    unsigned long v8;  // [bp-0x6eb0]
    char v9;  // [bp-0x6df8]
    unsigned long long v10;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0x74]
    unsigned long long v12;  // [bp-0x70]
    unsigned long long v13;  // [bp-0x68], Other Possible Types: unsigned long long *
    unsigned long long v14;  // [bp-0x60], Other Possible Types: unsigned long
    char v15;  // [bp-0x5f]
    unsigned short v16;  // [bp-0x5c]
    unsigned short v17;  // [bp-0x5a], Other Possible Types: char
    unsigned long v18;  // [bp-0x58]
    char v19;  // [bp-0x56]
    char v20;  // [bp-0x51]
    unsigned long long v21;  // [bp-0x50]
    unsigned long v22;  // [bp-0x48]
    char v23;  // [bp-0x43]
    char v24;  // [bp-0x42]
    unsigned long long v25;  // [bp-0x40]
    char v26;  // [bp-0x38]
    void* v27;  // [bp-0x36]
    unsigned short v28;  // [bp-0x2e]
    unsigned short v29;  // [bp-0x2c]
    char v30;  // [bp-0x2a]
    char v31;  // [bp-0x29]
    unsigned short v32;  // [bp-0x28]
    char v33;  // [bp-0x26]
    unsigned int v34;  // [bp-0x22]
    char v35;  // [bp-0x1e]
    unsigned short v36;  // [bp-0x1c]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    memcpy(&v9, &g_412020, 28008);
    v1 = *(v38) * 796386098;
    v10 = v1;
    v1 += *(v38);
    v1 >>= 15;
    v2 = v10 + *(v38);
    v2 *= 0x2000000000000;
    v1 = v2 | v1;
    v12 = v1;
    v1 = 315195311 + *(v38);
    v13 = v1;
    v1 = *(v38) * v10;
    v4 = 95528321 | v13;
    v3 = v12 - v4;
    v3 >>= 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = *(v38) * v10;
    v6 = 95528321 | v13;
    v5 = v12 - v6;
    v5 >>= 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v14 = v1;
    v1 = *(v38) * 128;
    v18 = v1;
    v1 = (char *)v13 + *(v38);
    v21 = v1;
    v1 = 207779411 + *(v38);
    v2 = v21 * v13;
    v1 -= v2;
    v22 = v1;
    v26 = *((char *)&v22 + 5);
    v23 = *((char *)&v22 + 6);
    v24 = v26;
    v1 = v10 + v10;
    v25 = v1;
    v3 = v18 + v12;
    v2 = 15 & v3;
    v2 *= 8;
    v1 = v2 | v14;
    v14 = v1;
    v27 = 0;
    while (true)
    {
        v0 = v27 < 6;
        if (!v0)
            break;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 6 + v1;
        v1 = *(v1);
        v28 = v1;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 6 + v0;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 += (char *)&v10;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 += (char *)&v10;
        *(v0) = v28;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v13;
        v13 = v1;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 6 + v1;
        v1 = *(v1);
        v29 = v1;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 6 + v0;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 4 + v0;
        *(v0) = v29;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v14;
        v14 = v1;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v10;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v2 = 63 & v25;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v4 = 2 + v27;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 2 + v1;
        v1 = *(v1);
        v30 = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 2 + v0;
        v1 = v27 * 8;
        v1 += (char *)&v10;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v27 * 8;
        v0 += (char *)&v10;
        *(v0) = v30;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 5 + v1;
        v1 = *(v1);
        v30 = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 5 + v0;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 6 + v0;
        *(v0) = v30;
        v4 = v27 * 8;
        v4 = (int)v4 + (char *)&v10;
        v4 = *(v4);
        v3 = v21 + v4;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v3 = v1 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v13 << ((char)v2 & 63);
        v5 = v10 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v13 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v10 = v1;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v13 = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v10;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v6 = 2 + v27;
        v5 = v6 * 8;
        v5 = (int)v5 + (char *)&v10;
        v5 = *(v5);
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v21 >> ((char)v4 & 63);
        v8 = 2 + v27;
        v7 = v8 * 8;
        v7 = (int)v7 + (char *)&v10;
        v7 = *(v7);
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v21 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v31 = *((char *)&v18 + 7);
        v20 = *((char *)&v18 + 2);
        v19 = v31;
        v32 = v10;
        v10 = *((short *)((char *)&v10 + 4));
        v11 = v32;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v2 = v27 * 8;
        v2 = (int)v2 + (char *)&v10;
        v2 = *(v2);
        v1 = v14 + v2;
        *(v0) = v1;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 7 + v1;
        v1 = *(v1);
        v33 = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 7 + v0;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 5 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 5 + v0;
        *(v0) = v33;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v4 = 2 + v27;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v10;
        v3 = *(v3);
        v3 ^= v21;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v27;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v10;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = *(v1);
        v2 = v27 * 8;
        v2 = (int)v2 + (char *)&v10;
        v2 = *(v2);
        v1 = (char *)v1 + v2;
        *(v0) = v1;
        v5 = 2 + v27;
        v4 = v5 * 8;
        v4 = (int)v4 + (char *)&v10;
        v4 = *(v4);
        v3 = v4 * v12;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v10;
        v10 = v1;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v10;
        v1 = 4 + v1;
        v1 = *(v1);
        v34 = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v10;
        v0 = 4 + v0;
        v1 = v27 * 8;
        v1 += (char *)&v10;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v27 * 8;
        v0 += (char *)&v10;
        *(v0) = v34;
        v1 = 1 + v27;
        v27 = v1;
    }
    v3 = v13 ^ v18;
    v2 = 31 & v3;
    v2 *= 8;
    v1 = v2 | v13;
    v13 = v1;
    v2 = 15 & v10;
    v2 *= 4;
    v1 = v2 | v10;
    v10 = v1;
    v2 = v14 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v13 >> ((char)v1 & 63);
    v4 = v14 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v13 << ((char)v2 & 63);
    v0 = v1 | v0;
    v3 = v12 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v10 >> ((char)v2 & 63);
    v5 = v12 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v10 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 += v1;
    v1 = v21 | v18;
    v3 = v25 + v22;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v0 = v0 == v1;
    if (v0)
    {
        v2 = 7 & v14;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v35 = *((char *)&v14 + 1);
        v15 = *((char *)&v14 + 6);
        v17 = v35;
        v3 = v14 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v25 >> ((char)v2 & 63);
        v5 = v14 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v25 << ((char)v3 & 63);
        v1 = v2 | v1;
        v12 = v1;
        v2 = 15 & v1;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v3 = v12 >> 4;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = v21 << ((char)v2 & 63);
        v13 = v1;
        v3 = v13 - v10;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v18;
        v18 = v1;
        v36 = *((short *)((char *)&v14 + 6));
        v17 = *((short *)((char *)&v14 + 4));
        v16 = v36;
        v5 = v10 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v14 << ((char)v4 & 63);
        v7 = v10 >> 3;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v14 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v1 = v13 + v12;
        v2 = 7 & v18;
        v2 *= 4;
        v1 = v2 | v1;
        v25 = v1;
    }
    v1 = v21 | v18;
    v3 = v25 + v22;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v2 = v21 | v18;
    v5 = v25 + v22;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v4 = v14 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v13 << ((char)v3 & 63);
    v6 = v14 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v13 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v3 = v12 + v10;
    v2 = v3 * v2;
    v1 ^= v2;
    *(v39) = v1;
    return 0;
}
