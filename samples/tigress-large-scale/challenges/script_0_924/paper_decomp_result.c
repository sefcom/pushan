int VM_1()
{
    unsigned long long *v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned short, unsigned int, char *, unsigned long long, void*, unsigned short *
    unsigned long v1;  // [bp-0x188], Other Possible Types: unsigned long long, unsigned long long *, char, void*, unsigned short *, char *, unsigned int
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *, char, void*, unsigned short *
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *, char
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x158]
    unsigned long long v8;  // [bp-0x150]
    unsigned long long v9;  // [bp-0x88]
    unsigned short v10;  // [bp-0x86]
    unsigned short v11;  // [bp-0x84]
    unsigned long long v12;  // [bp-0x80], Other Possible Types: unsigned long, char, unsigned short
    char v13;  // [bp-0x7c]
    unsigned short v14;  // [bp-0x7a]
    unsigned long v15;  // [bp-0x78], Other Possible Types: unsigned long long, char
    char v16;  // [bp-0x77]
    char v17;  // [bp-0x76]
    char v18;  // [bp-0x75]
    char v19;  // [bp-0x74]
    char v20;  // [bp-0x72]
    char v21;  // [bp-0x71]
    unsigned long long v22;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned short v23;  // [bp-0x6e]
    unsigned int v24;  // [bp-0x6c]
    char v25;  // [bp-0x68]
    unsigned long v26;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long v27;  // [bp-0x58], Other Possible Types: unsigned short, char
    unsigned short v28;  // [bp-0x56]
    char v29;  // [bp-0x55]
    unsigned long long v30;  // [bp-0x50], Other Possible Types: unsigned int
    unsigned int v31;  // [bp-0x4c]
    void* v32;  // [bp-0x48], Other Possible Types: unsigned long long
    unsigned short v33;  // [bp-0x3e]
    char v34;  // [bp-0x3b]
    unsigned int v35;  // [bp-0x34]
    char v36;  // [bp-0x2d]
    char v37;  // [bp-0x1d]
    unsigned short v38;  // [bp-0x1a]
    unsigned short v39;  // [bp-0x16]
    unsigned long long *v41;  // rdi
    unsigned long long *v42;  // rsi

    v9 = *(v41) >> 51 | *(v41) * 0x2000;
    v12 = (*(v41) >> 51 | *(v41) * 0x2000) + 881821228 & *(v41) * 214218337;
    v15 = ((*(v41) >> 51 | *(v41) * 0x2000) & 586002803) + *(v41);
    v22 = 556446035 | *(v41);
    *((unsigned long long *)&v25) = 783976170 + ((*(v41) >> 51 | *(v41) * 0x2000) + 881821228 & *(v41) * 214218337) | *(v41) >> ((char)(64 - (1 | 15 & (556446035 | *(v41)) >> 1)) & 63) | *(v41) << ((char)(1 | 15 & (556446035 | *(v41)) >> 1) & 63);
    v26 = *(v41) * (*(v41) >> 51 | *(v41) * 0x2000) << ((char)(1 | 7 & __ROL__((*(v41) >> 51 | *(v41) * 0x2000) + 881821228 & *(v41) * 214218337, 57) >> 1) & 63);
    v27 = *(v41) * 0x8000000000000000 | *(v41) >> 1;
    v30 = 632296587 * (48353056 & (*(v41) >> 51 | *(v41) * 0x2000) + 881821228 & *(v41) * 214218337) & (*(v41) >> 51 | *(v41) * 0x2000) + *(v41);
    v32 = 0;
    while (true)
    {
        v0 = v32 < 7;
        if (!v0)
            break;
        v4 = 1 + v32;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v3 >>= 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v27 << ((char)v3 & 63);
        v6 = 1 + v32;
        v6 *= 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 4;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v27 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
        v1 = v32 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = v32 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 15 & v27;
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = v32 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v1 ^= v26;
        *(v0) = v1;
        v1 = 1 + v32;
        v32 = v1;
    }
    v32 = 1;
    while (true)
    {
        v0 = v32 < 7;
        if (!v0)
            break;
        v2 = v32 * 8;
        v1 = v2;
        v1 += &v9;
        v0 = *(v1);
        v33 = v0;
        v2 = v32 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = v32 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        *(v2) = v0;
        v3 = v32 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v33;
        v3 = -1 + v32;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        v34 = v1;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        v3 = -1 + v32;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 7 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 7 + v1;
        *(v0) = v34;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v3 = v32 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v2 >>= 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v3 = -1 + v32;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v5 = v32 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v4 >>= 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 <<= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v32 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v2 -= v30;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v12;
        v12 = v1;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v3 = 1 + v32;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v32 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = v32 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v4 = v32 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = v22 + v3;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v2 = 31 & v26;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v32;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = -1 + v32;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v3 = v32 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v2 -= v9;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v32;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = 1 + v32;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v3 = -1 + v32;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v32;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v2 *= v9;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v9;
        v9 = v1;
        v1 = 2 + v32;
        v32 = v1;
    }
    v0 = v12 + v9;
    v2 = v22 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v15 >> ((char)v2 & 63);
    v4 = v22 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v15 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 -= v1;
    v1 = v30 + v27;
    v3 = v26 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    *((long long *)&v2) = *((long long *)&v25) >> ((char)v3 & 63);
    v5 = v26 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    *((long long *)&v3) = *((long long *)&v25) << ((char)v4 & 63);
    *((long long *)&v2) = *((long long *)&v3) | *((long long *)&v2);
    v1 += *((long long *)&v2);
    v0 = v1 < v0;
    if (!v0)
    {
        v2 = v30 | v22;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v12;
        v12 = v1;
        v37 = v15;
        v15 = *((char *)&v15 + 7);
        v21 = v37;
        v37 = *((char *)&v15 + 4);
        v19 = *((char *)&v15 + 3);
        v18 = v37;
        v1 = *((char *)&v12 + 4);
        v13 = v12;
        v12 = v1;
        v2 = v26 - v15;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v9;
        v9 = v1;
        v1 = v26 * v15;
        v27 = v1;
        v2 = 15 & v12;
        v2 *= 8;
        v1 = v2 | v26;
        v26 = v1;
        v1 = v12 + v15;
        v12 = v1;
        v38 = *((short *)((char *)&v9 + 2));
        v10 = *((short *)((char *)&v9 + 4));
        v11 = v38;
        v0 = *((short *)((char *)&v27 + 2));
        v28 = v27;
        v27 = v0;
        v39 = v22;
        v22 = *((short *)((char *)&v22 + 2));
        v23 = v39;
        v3 = v22 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v26 << ((char)v3 & 63);
        v5 = v22 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v26 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v12;
        v12 = v1;
        v2 = v12 & v9;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v22;
        v3 = v27 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v27 >> ((char)v3 & 63);
        v5 = v27 >> 1;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v27 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        v22 = v1;
        v2 = 31 & v1;
        v2 *= 8;
        v1 = v2 | v9;
        v9 = v1;
        *((unsigned long *)&v1) = v30 + v15;
        *((long long *)&v25) = *((long long *)&v1);
        v2 = 63 & v30;
        v2 *= 16;
    }
    else
    {
        v2 = v9 | v30;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v30;
        v30 = v1;
        *((unsigned long long *)&v2) = *((long long *)&v25) ^ v12;
        v2 = 31 & *((long long *)&v2);
        v2 *= 8;
        v1 = v2 | v26;
        v26 = v1;
        v35 = v22;
        v22 = *((int *)((char *)&v22 + 4));
        v24 = v35;
        v2 = v26 >> 2;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v26 << ((char)v2 & 63);
        v12 = v1;
        v1 = *((char *)&v27 + 3);
        v29 = v27;
        v27 = v1;
        v36 = *((char *)&v15 + 1);
        v16 = *((char *)&v15 + 7);
        v21 = v36;
        v36 = *((char *)&v15 + 6);
        v20 = *((char *)&v15 + 2);
        v17 = v36;
        v1 = v12 + *((long long *)&v22);
        v12 = v1;
        v2 = v15 + v9;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v30;
        v30 = v1;
        v2 = v26 + v27;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v27;
        v0 = *((short *)((char *)&v12 + 6));
        v14 = v12;
        v12 = v0;
        v2 = 15 & v9;
        v2 *= 4;
        v1 = v2 | v1;
        v27 = v1;
        v1 = *((int *)((char *)&v30 + 4));
        v31 = v30;
        v30 = v1;
        v25 = (&v25)[3];
        v3 = v9 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v15 << ((char)v3 & 63);
        v5 = v9 >> 4;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v15 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 63 & v12;
        v2 *= 16;
        v1 = v2 | *((long long *)&v30);
        v30 = v1;
        v2 = 15 & v15;
        v2 = 1 | v2;
        v1 = v12 >> ((char)v2 & 63);
        v4 = 15 & v15;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v12 << ((char)v3 & 63);
        v1 = v2 | v1;
        v26 = v1;
        v2 = 7 & v30;
        v2 *= 4;
    }
    v1 = v2 | v22;
    v22 = v1;
    v1 = v26 | *((long long *)&v25);
    v3 = v30 >> 4;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 = v27 << ((char)v3 & 63);
    v2 >>= 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v26 | *((long long *)&v25);
    v5 = v30 >> 4;
    v5 = 7 & v5;
    v5 = 1 | v5;
    v4 = v27 << ((char)v5 & 63);
    v4 >>= 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v2 = v12 | v9;
    v4 = v22 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v15 << ((char)v4 & 63);
    v6 = v22 >> 4;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v15 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v3 >>= 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 >>= (char)v3 & 63;
    v3 = v12 | v9;
    v6 = v22 >> 4;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = v15 << ((char)v6 & 63);
    v8 = v22 >> 4;
    v8 = 15 & v8;
    v8 = 1 | v8;
    v7 = 64 - v8;
    v6 = v15 >> ((char)v7 & 63);
    v5 = v6 | v5;
    v5 >>= 4;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v1 ^= v2;
    *(v42) = v1;
    return 0;
}
