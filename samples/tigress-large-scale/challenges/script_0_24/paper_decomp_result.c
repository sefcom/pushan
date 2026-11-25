int VM_1()
{
    unsigned long long *v0;  // [bp-0x190], Other Possible Types: unsigned int, unsigned long, char *, unsigned short *, unsigned int *, char
    unsigned long v1;  // [bp-0x188], Other Possible Types: unsigned long long, void*, unsigned long long *, unsigned short, char *, unsigned short *, unsigned int *
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v4;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v6;  // [bp-0x160], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v7;  // [bp-0x158]
    unsigned long long v8;  // [bp-0x88], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0x84]
    unsigned long v10;  // [bp-0x80], Other Possible Types: unsigned long long, char, unsigned short
    unsigned short v11;  // [bp-0x7e]
    unsigned long long v12;  // [bp-0x78], Other Possible Types: unsigned long
    char v13;  // [bp-0x77]
    char v14;  // [bp-0x74]
    unsigned long v15;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short
    unsigned short v16;  // [bp-0x6e]
    unsigned short v17;  // [bp-0x6c]
    unsigned short v18;  // [bp-0x6a]
    unsigned long v19;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned long v20;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned short
    char v21;  // [bp-0x5e]
    unsigned short v22;  // [bp-0x5a], Other Possible Types: char
    unsigned long v23;  // [bp-0x58], Other Possible Types: unsigned long long
    char v24;  // [bp-0x57]
    char v25;  // [bp-0x56]
    unsigned long v26;  // [bp-0x50]
    unsigned short v27;  // [bp-0x4e]
    unsigned short v28;  // [bp-0x4c]
    char v29;  // [bp-0x4a]
    char v30;  // [bp-0x49]
    unsigned short v31;  // [bp-0x48]
    unsigned int v32;  // [bp-0x44]
    char v33;  // [bp-0x40]
    char v34;  // [bp-0x3f]
    unsigned short v35;  // [bp-0x38]
    unsigned short v36;  // [bp-0x36]
    char v37;  // [bp-0x34]
    unsigned short v38;  // [bp-0x30]
    void* v39;  // [bp-0x28]
    char v40;  // [bp-0x20]
    char v41;  // [bp-0x1f]
    unsigned short v42;  // [bp-0x1e]
    unsigned int v43;  // [bp-0x1c]
    unsigned long long *v45;  // rdi
    unsigned long v46;  // rsi

    v10 = *(v45) * 2;
    v12 = (*(v45) >> 55 | *(v45) * 0x200 | *(v45)) >> 63 | (*(v45) >> 55 | *(v45) * 0x200 | *(v45)) * 2;
    v15 = *(v45) << ((char)(1 | 7 & (*(v45) >> 55 | *(v45) * 0x200)) & 63);
    v19 = *(v45) >> ((char)(1 | 7 & *(v45) << ((char)(1 | 7 & (*(v45) >> 55 | *(v45) * 0x200)) & 63) << ((char)(1 | 7 & *(v45) * 2) & 63)) & 63);
    v20 = (667540472 ^ *(v45) >> ((char)(1 | 7 & *(v45) << ((char)(1 | 7 & (*(v45) >> 55 | *(v45) * 0x200)) & 63) << ((char)(1 | 7 & *(v45) * 2) & 63)) & 63)) + *(v45);
    v23 = ...;
    v26 = *(v45) >> ((char)(1 | 7 & (*(v45) >> 55 | *(v45) * 0x200) + 172606916 >> 3) & 63);
    v31 = *((short *)((char *)&v26 + 4));
    v28 = *((short *)((char *)&v26 + 2));
    v27 = v31;
    v8 = (31 & ((*(v45) >> 55 | *(v45) * 0x200 | *(v45)) >> 63 | (*(v45) >> 55 | *(v45) * 0x200 | *(v45)) * 2) - (*(v45) >> 55 | *(v45) * 0x200)) * 16 | *(v45) >> 55 | *(v45) * 0x200;
    v32 = *((int *)((char *)&v8 + 4));
    v0 = ...;
    if (v0)
    {
        v1 = v20 + v8;
        v10 = v1;
        v4 = 15 & v15;
        v4 = 1 | v4;
        v3 = v23 >> ((char)v4 & 63);
        v5 = 15 & v15;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v23 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v19;
        v19 = v1;
        v5 = v12 >> 1;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v26 >> ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v33 = *((char *)&v26 + 7);
        v30 = *((char *)&v26 + 6);
        v29 = v33;
        v34 = *((char *)&v23 + 2);
        v25 = *((char *)&v23 + 1);
        v24 = v34;
        v3 = v10 - v19;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v23;
        v23 = v1;
        v9 = v8;
        v8 = v32;
        v35 = *((short *)((char *)&v15 + 2));
        v16 = *((short *)((char *)&v15 + 4));
        v17 = v35;
        v36 = v20;
        v20 = *((short *)((char *)&v20 + 6));
        v22 = v36;
        v2 = 63 & *((long long *)&v8);
        v2 *= 16;
        v1 = v2 | v10;
        v2 = 63 & v23;
        v2 *= 16;
        v1 = v2 | v1;
        v10 = v1;
        v3 = v23 | v26;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v20;
        v20 = v1;
        v5 = v26 >> 2;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v23 >> ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | *((long long *)&v8);
        v8 = v1;
        v37 = *((char *)&v20 + 6);
        v22 = *((char *)&v20 + 2);
        v21 = v37;
        v2 = 15 & v26;
        v2 *= 8;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 15 & v20;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v1 = v15 * v23;
        v19 = v1;
        v5 = v23 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v15 >> ((char)v4 & 63);
        v6 = v23 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v15 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
        v3 = v1 + v10;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v23;
        v23 = v1;
        v1 = *((short *)((char *)&v10 + 2));
        v11 = v10;
        v10 = v1;
        v2 = 15 & v23;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v3 = v12 & v15;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v10;
        v10 = v1;
        v3 = v12 ^ v20;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v12;
        v12 = v1;
        v38 = v15;
        v15 = *((short *)((char *)&v15 + 6));
        v18 = v38;
        v38 = *((short *)((char *)&v15 + 2));
        v16 = *((short *)((char *)&v15 + 4));
        v17 = v38;
    }
    v39 = 0;
    while (true)
    {
        v0 = v39 < 7;
        if (!v0)
            break;
        v1 = v15 + v15;
        v20 = v1;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v8;
        v1 = v19 | v12;
        *(v0) = v1;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v5 = v39 * 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v3 = v4 ^ v20;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v40 = *((char *)&v12 + 1);
        v13 = *((char *)&v12 + 4);
        v14 = v40;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = v1 + &v8;
        v0 = *(v0);
        v41 = v0;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + &v8;
        *(v1) = v0;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v41;
        v4 = 1 + v39;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 = v15 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v8;
        v8 = v1;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = 1 + v39;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v5 = v8 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 <<= (char)v4 & 63;
        v5 = 1 + v39;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v6 = v8 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 >>= (char)v5 & 63;
        v3 = v4 | v3;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 1 + v39;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 >>= 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v23 << ((char)v2 & 63);
        v5 = 1 + v39;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v4 >>= 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v23 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v19 = v1;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = 1 + v39;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v6 = 1 + v39;
        v6 *= 8;
        v5 = (int)v6 + (char *)&v8;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 >>= (char)v4 & 63;
        v5 = 1 + v39;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v7 = 1 + v39;
        v7 *= 8;
        v6 = (int)v7 + (char *)&v8;
        v6 = *(v6);
        v6 >>= 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 <<= (char)v5 & 63;
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v4 = 1 + v39;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v3 = 1 + v39;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = 1 + v39;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 >>= (char)v3 & 63;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v8;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 += v8;
        *(v0) = v1;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v3 = v39 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 *= v2;
        v26 = v1;
        v4 = 1 + v39;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v5 = 1 + v39;
        v5 *= 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v3 += v4;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 6 + v1;
        v1 = *(v1);
        v42 = v1;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 6 + v0;
        v2 = 1 + v39;
        v2 *= 8;
        v1 = v2 + &v8;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v39;
        v1 *= 8;
        v0 = v1 + &v8;
        *(v0) = v42;
        v5 = v39 * 8;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v3 = v10 + v4;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v23;
        v23 = v1;
        v1 = v39 * 8;
        v0 = v1 + &v8;
        v0 = *(v0);
        v43 = v0;
        v1 = v39 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v2 = v39 * 8;
        v1 = v2 + &v8;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v43;
        v10 = *((char *)&v10 + 7);
        v1 = 2 + v39;
        v39 = v1;
    }
    v1 = v46;
    v0 = v1;
    v1 = v20 + v19;
    v4 = v26 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v23 >> ((char)v3 & 63);
    v5 = v26 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v23 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 ^ v1;
    v4 = v10 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v8 << ((char)v3 & 63);
    v5 = v10 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v8 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v4 = v15 + v12;
    v4 >>= 3;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v1 += v2;
    *(v0) = v1;
    return 0;
}
