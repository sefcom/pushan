int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned int, unsigned short *, void*, char
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned short, unsigned long long *, unsigned short *
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x170], Other Possible Types: unsigned long long *
    unsigned long v5;  // [bp-0x168]
    unsigned long v6;  // [bp-0x160]
    unsigned long v7;  // [bp-0x88], Other Possible Types: unsigned long long
    unsigned short v8;  // [bp-0x86]
    unsigned short v9;  // [bp-0x84]
    unsigned short v10;  // [bp-0x82]
    unsigned long long v11;  // [bp-0x80]
    unsigned short v12;  // [bp-0x7e]
    unsigned short v13;  // [bp-0x7a]
    unsigned long v14;  // [bp-0x78], Other Possible Types: char
    char v15;  // [bp-0x75]
    unsigned long long v16;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int
    unsigned int v17;  // [bp-0x6c]
    unsigned long v18;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int
    unsigned int v19;  // [bp-0x64]
    unsigned long v20;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long long v21;  // [bp-0x58], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x54]
    unsigned long long v23;  // [bp-0x50], Other Possible Types: unsigned short, unsigned long
    unsigned short v24;  // [bp-0x4e]
    char v25;  // [bp-0x4c]
    char v26;  // [bp-0x49]
    void* v27;  // [bp-0x48]
    unsigned int v28;  // [bp-0x40]
    unsigned short v29;  // [bp-0x3c]
    unsigned short v30;  // [bp-0x3a]
    unsigned short v31;  // [bp-0x2e]
    char v32;  // [bp-0x2c]
    unsigned short v33;  // [bp-0x2a]
    unsigned long long *v35;  // rdi
    unsigned long long *v36;  // rsi

    v7 = *(v35) * 32;
    v11 = *(v35) - 273784851;
    v14 = *(v35) >> ((char)(1 | 7 & (*(v35) - 273784851 & 302081148) >> 3) & 63);
    v16 = 352986217 | *(v35);
    v18 = *(v35) * *(v35) * 32 << ((char)(1 | 7 & *(v35) - 273784851 + (352986217 | *(v35)) + 22765469) & 63);
    v20 = (*(v35) * *(v35) * 32 << ((char)(1 | 7 & *(v35) - 273784851 + (352986217 | *(v35)) + 22765469) & 63) | *(v35) >> ((char)(1 | 7 & (*(v35) - 273784851 & 302081148) >> 3) & 63)) + *(v35);
    v21 = (*(v35) * *(v35) * 32 << ((char)(1 | 7 & *(v35) - 273784851 + (352986217 | *(v35)) + 22765469) & 63) | *(v35) >> ((char)(1 | 7 & (*(v35) - 273784851 & 302081148) >> 3) & 63)) + *(v35) | *(v35);
    v23 = (*(v35) * 32 | *(v35) >> ((char)(1 | 7 & (*(v35) - 273784851 & 302081148) >> 3) & 63)) & *(v35) * 59959388;
    v27 = 0;
    while (true)
    {
        v0 = v27 < 6;
        if (!v0)
            break;
        v28 = v16;
        v16 = *((int *)((char *)&v16 + 4));
        v17 = v28;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 2 + v1;
        v1 = *(v1);
        v29 = v1;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 2 + v0;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v27;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 4 + v0;
        *(v0) = v29;
        v30 = *((short *)((char *)&v11 + 6));
        v13 = *((short *)((char *)&v11 + 2));
        v12 = v30;
        v5 = 2 + v27;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v4 = 2 + v27;
        v3 = v4 * 8;
        v2 = v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v6 = 2 + v27;
        v5 = v6 * 8;
        v4 = v5 + (char *)&v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v5 = 2 + v27;
        v4 = v5 * 8;
        v3 = v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v27;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v0 = *((int *)((char *)&v18 + 4));
        v19 = v18;
        v18 = v0;
        v1 = *((long long *)&v18) * v23;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v11;
        v11 = v0;
        v0 = v20 + v0;
        v2 = v27 * 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v27;
        v27 = v0;
    }
    v0 = v16 + v14;
    v2 = v11 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v7 << ((char)v1 & 63);
    v0 = v1 - v0;
    v3 = v23 + v21;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v20 + v18;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v23 + v21;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v20 + v18;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v31 = *((short *)((char *)&v11 + 6));
        v13 = *((short *)((char *)&v11 + 2));
        v12 = v31;
        v0 = v20 + v23;
        v16 = v0;
        v32 = *((char *)&v23 + 7);
        v26 = *((char *)&v23 + 4);
        v25 = v32;
        v1 = 63 & v7;
        v0 = v1 * 16;
        v0 |= v11;
        v11 = v0;
        v1 = v16 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v18 << ((char)v0 & 63);
        v20 = v0;
        v33 = *((short *)((char *)&v7 + 2));
        v8 = *((short *)((char *)&v7 + 4));
        v9 = v33;
        v33 = *((short *)((char *)&v7 + 6));
        v10 = v8;
        v8 = v33;
        v1 = 63 & v16;
        v0 = v1 * 16;
        v0 |= v23;
        v23 = v0;
        v1 = v7 + v18;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v1 = 15 & v16;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
    }
    else
    {
        v1 = 31 & v14;
        v0 = v1 * 8;
        v0 |= v7;
        v7 = v0;
        v1 = v0 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v20 >> ((char)v0 & 63);
        v2 = v7 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v20 << ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v1 = 63 & v16;
        v0 = v1 * 16;
        v0 |= v21;
        v21 = v0;
        v1 = v16 ^ v14;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v0 = v11 | v14;
        v20 = v0;
        v1 = 15 & v7;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v2 = 15 & v20;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v7 << ((char)v1 & 63);
        v3 = 15 & v20;
        v2 = 1 | v3;
        v2 = v7 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v21;
        v21 = v0;
        v1 = v11 >> 2;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v7 >> ((char)v0 & 63);
        v2 = v11 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v7 << ((char)v1 & 63);
        v0 |= v1;
        v7 = v0;
        v1 = v0 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v7 << ((char)v0 & 63);
        v2 = v7 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v7 >> ((char)v1 & 63);
        v0 |= v1;
        v16 = v0;
        v1 = *((short *)((char *)&v23 + 2));
        v24 = v23;
        v23 = v1;
        v1 = v7 | v23;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v20;
        v20 = v0;
        v1 = v16 * v11;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v1 = 63 & v0;
        v0 = v1 * 16;
        v0 |= v7;
        v7 = v0;
        v1 = 63 & v20;
        v0 = v1 * 16;
        v0 |= v11;
        v11 = v0;
        v1 = 63 & v16;
        v0 = v1 * 16;
        v0 |= v20;
        v20 = v0;
        v1 = 15 & v16;
        v0 = v1 * 8;
        v0 |= v16;
        v16 = v0;
        v0 = *((char *)&v14 + 3);
        v15 = v14;
        v14 = v0;
        v1 = v20 + v14;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v7;
        v7 = v0;
        v1 = 15 & v18;
        v0 = v1 * 4;
        v0 |= v21;
        v21 = v0;
        v1 = 7 & v7;
        v0 = 1 | v1;
        v0 = v18 << ((char)v0 & 63);
        v14 = v0;
        v0 = v23 + v21;
        v20 = v0;
        v1 = v18 | v7;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v23;
        v23 = v0;
    }
    v1 = v21 + v7;
    v1 = 63 & v1;
    v0 = v1 * 16;
    v0 |= v11;
    v11 = v0;
    v1 = *((short *)((char *)&v21 + 4));
    v22 = v21;
    v21 = v1;
    v0 = v23 - v20;
    v7 = v0;
    v0 = v11 + v7;
    v1 = v16 + v14;
    v0 = v1 & v0;
    v1 = v23 ^ v21;
    v2 = v18 * v20;
    v1 = v2 - v1;
    v0 = v1 ^ v0;
    *(v36) = v0;
    return 0;
}
