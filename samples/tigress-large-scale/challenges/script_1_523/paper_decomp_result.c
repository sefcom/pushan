extern void g_412020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x6f70], Other Possible Types: unsigned int *, unsigned long, unsigned int, unsigned short *
    unsigned long long v1;  // [bp-0x6f68], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int, unsigned short *, unsigned short, unsigned int *
    unsigned long v2;  // [bp-0x6f60], Other Possible Types: unsigned long long *, void*, unsigned long long, unsigned short *, unsigned int *
    unsigned long v3;  // [bp-0x6f58], Other Possible Types: void*, unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x6f50], Other Possible Types: unsigned long long, void*
    unsigned long v5;  // [bp-0x6f48]
    char v6;  // [bp-0x6e78]
    unsigned long long v7;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x70]
    unsigned long long v9;  // [bp-0x68], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x64]
    unsigned long v11;  // [bp-0x60], Other Possible Types: unsigned int, char
    unsigned short v12;  // [bp-0x5e]
    unsigned short v13;  // [bp-0x5c], Other Possible Types: unsigned int
    unsigned short v14;  // [bp-0x5a], Other Possible Types: char
    unsigned long long v15;  // [bp-0x58]
    char v16;  // [bp-0x56]
    char v17;  // [bp-0x52]
    unsigned long long v18;  // [bp-0x50]
    unsigned long v19;  // [bp-0x48], Other Possible Types: unsigned long long
    unsigned long v20;  // [bp-0x40]
    unsigned short v21;  // [bp-0x38]
    char v22;  // [bp-0x35]
    unsigned short v23;  // [bp-0x34]
    char v24;  // [bp-0x32]
    unsigned int v25;  // [bp-0x24]
    void* v26;  // [bp-0x20]
    unsigned int v27;  // [bp-0x18]
    unsigned short v28;  // [bp-0x14]
    unsigned long long *v30;  // rdi
    unsigned long long *v31;  // rsi

    memcpy(&v6, &g_412020, 28144);
    v1 = *(v30) * 8;
    v1 *= 2;
    v7 = v1;
    v1 = 15420325124122945135 ^ v1;
    v2 = *(v30) * 0x8000000000000;
    v3 = *(v30) >> 13;
    v2 |= v3;
    v1 |= v2;
    v8 = v1;
    v1 = 310163666 & *(v30);
    v9 = v1;
    v2 = v8 - 722514299;
    v1 = *(v30) * v2;
    v11 = v1;
    v1 = *(v30) >> 51;
    v2 = *(v30) * 0x2000;
    v1 |= v2;
    v1 = 4110686256 ^ v1;
    v15 = v1;
    v1 = 42389030 | *(v30);
    v18 = v1;
    v1 = *(v30) * v8;
    v19 = v1;
    v1 = 391853526 + *(v30);
    v2 = 311410085 ^ v7;
    v2 += 391458569;
    v1 = v2 & v1;
    v20 = v1;
    v21 = *((short *)((char *)&v11 + 6));
    v14 = *((short *)((char *)&v11 + 4));
    v13 = *((short *)((char *)&v11 + 2));
    v12 = v21;
    v1 = 15 & v11;
    v1 *= 8;
    v1 |= v15;
    v15 = v1;
    v1 = 63 & v19;
    v1 *= 16;
    v1 |= v18;
    v18 = v1;
    v0 = v20 | v19;
    v1 ^= v15;
    v0 |= v1;
    v1 = v8 + v7;
    v2 = v11 & v9;
    v1 -= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v8 * v15;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v15;
        v15 = v1;
        v1 = 15 & v19;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v22 = *((char *)&v15 + 2);
        v16 = *((char *)&v15 + 6);
        v17 = v22;
        v1 = v15 * v1;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v15;
        v15 = v1;
        v4 = v7 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v18 << ((char)v2 & 63);
        v4 = v7 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v18 >> ((char)v3 & 63);
        v1 |= v2;
        v19 = v1;
        v1 = 31 & v11;
        v1 *= 8;
        v1 |= v7;
        v7 = v1;
        v23 = v13;
        v13 = v21;
        v12 = v14;
        v14 = v23;
        v1 = v11 ^ v18;
        v20 = v1;
        v24 = v11;
        v11 = v14;
        v14 = v24;
        v4 = v19 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v15 >> ((char)v2 & 63);
        v4 = v19 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v15 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        v1 = 31 & v15;
        v1 *= 8;
        v1 |= v15;
        v15 = v1;
        v1 = v9;
        v10 = 0;
        v9 = v1;
        v1 = 15 & *((long long *)&v9);
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v1 = 31 & v11;
        v1 *= 8;
        v1 |= v19;
        v19 = v1;
        v1 = 15 & v15;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v1 = 31 & v20;
        v1 *= 8;
        v1 |= v15;
        v15 = v1;
        v1 = v7 + v19;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v3 = v15 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v7 >> ((char)v2 & 63);
        v9 = v1;
        v25 = v11;
        v11 = *((int *)&v13);
        v13 = v25;
    }
    v3 = v15 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v18 << ((char)v2 & 63);
    v7 = v1;
    v1 = v15 - v11;
    v1 = 15 & v1;
    v1 *= 4;
    v1 |= v7;
    v7 = v1;
    v26 = 0;
    while (true)
    {
        v0 = v26 < 6;
        if (!v0)
            break;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v5 = 2 + v26;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v19 >> ((char)v2 & 63);
        *(v0) = v1;
        v1 = v19 + v15;
        v20 = v1;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v1 = v18 - v8;
        v1 = 7 & v1;
        v1 *= 4;
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v9 + v9;
        v15 = v1;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v1 = v8 - v15;
        v1 = 7 & v1;
        v1 *= 4;
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v9 * v2;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v8;
        v8 = v1;
        v2 = v26 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v26 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 8;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v26 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = 2 + v26;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v26 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v1 = *(v2);
        v27 = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = v1;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v27;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        v28 = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 2 + v1;
        v4 = v26 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v7;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v26 * 8;
        v2 = v3;
        v1 = v2 + &v7;
        *(v1) = v28;
        v2 = v26 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v4 = 2 + v26;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v15 * v2;
        v1 = 15 & v1;
        v1 *= 4;
        v4 = v26 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 2 + v26;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v1 = v9 ^ v20;
        *(v0) = v1;
        v1 = 2 + v26;
        v26 = v1;
    }
    v1 = v8 + v7;
    v3 = v11 | v9;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v2 = v20 & v19;
    v3 = v18 + v15;
    v2 |= v3;
    v1 *= v2;
    *(v31) = v1;
    return 0;
}
