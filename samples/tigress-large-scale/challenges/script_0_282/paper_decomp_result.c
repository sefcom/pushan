int VM_1()
{
    unsigned int v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long, unsigned long long *
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, void*, char, unsigned short, unsigned long long *
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x160]
    unsigned long long v7;  // [bp-0x158]
    unsigned long v8;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned int
    unsigned int v9;  // [bp-0x84]
    unsigned long v10;  // [bp-0x80], Other Possible Types: unsigned long long
    char v11;  // [bp-0x7f]
    char v12;  // [bp-0x7c]
    unsigned long long v13;  // [bp-0x78], Other Possible Types: unsigned int, unsigned long
    unsigned int v14;  // [bp-0x74]
    unsigned long long v15;  // [bp-0x70], Other Possible Types: char, unsigned int
    unsigned short v16;  // [bp-0x6e]
    unsigned int v17;  // [bp-0x6c]
    unsigned short v18;  // [bp-0x6a]
    char v19;  // [bp-0x69]
    unsigned long v20;  // [bp-0x68], Other Possible Types: char, unsigned int, unsigned short, unsigned long long
    char v21;  // [bp-0x67]
    unsigned short v22;  // [bp-0x66], Other Possible Types: char
    unsigned int v23;  // [bp-0x64]
    char v24;  // [bp-0x63]
    unsigned long v25;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v26;  // [bp-0x5e]
    char v27;  // [bp-0x5c], Other Possible Types: unsigned short
    unsigned short v28;  // [bp-0x5a]
    char v29;  // [bp-0x59]
    unsigned long long v30;  // [bp-0x58], Other Possible Types: unsigned short
    unsigned short v31;  // [bp-0x56]
    unsigned long long v32;  // [bp-0x50]
    void* v33;  // [bp-0x44]
    unsigned int v34;  // [bp-0x3c]
    char v35;  // [bp-0x38]
    char v36;  // [bp-0x37]
    char v37;  // [bp-0x36]
    unsigned short v38;  // [bp-0x34]
    unsigned short v39;  // [bp-0x32]
    unsigned short v40;  // [bp-0x30]
    unsigned int v41;  // [bp-0x2c]
    unsigned short v42;  // [bp-0x28]
    unsigned short v43;  // [bp-0x20]
    char v44;  // [bp-0x16]
    unsigned long long *v46;  // rdi
    unsigned long long *v47;  // rsi

    v8 = 1023232970 ^ *(v46);
    v10 = *(v46) >> 63 | *(v46) * 2;
    v13 = 461744176 << ((char)(64 - (1 | 15 & (1023232970 ^ *(v46)) >> 2)) & 63) | 461744176 >> ((char)(1 | 15 & (1023232970 ^ *(v46)) >> 2) & 63) | *(v46);
    v15 = 180333581 + *(v46) - ((*(v46) >> 63 | *(v46) * 2) - (461744176 << ((char)(64 - (1 | 15 & (1023232970 ^ *(v46)) >> 2)) & 63) | 461744176 >> ((char)(1 | 15 & (1023232970 ^ *(v46)) >> 2) & 63) | *(v46)));
    v20 = -127954006 + (*(v46) >> 63 | *(v46) * 2) + *(v46);
    v25 = (-127954006 + (*(v46) >> 63 | *(v46) * 2) + *(v46)) * 586164857 | *(v46);
    v30 = (971409679 << ((char)(1 | 7 & (882807924 ^ ((-127954006 + (*(v46) >> 63 | *(v46) * 2) + *(v46)) * 586164857 | *(v46)))) & 63)) + (*(v46) >> 63 | *(v46) * 2 | *(v46));
    v32 = *(v46) >> 63 | *(v46) * 2 | *(v46);
    v0 = ...;
    if (v0)
    {
        v1 = *((short *)((char *)&v25 + 2));
        v26 = v25;
        v25 = v1;
        v2 = v10 + v13;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v2 = v10 * v32;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v8;
        v8 = v1;
    }
    v33 = 0;
    while (true)
    {
        v0 = v33 < 7;
        if (!v0)
            break;
        v2 = v32 + v20;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v30;
        v30 = v1;
        v0 = 1 + v33;
        v0 *= 8;
        v0 += (char *)&v8;
        v1 = v33 * 8;
        v1 += &v8;
        v1 = *(v1);
        v2 = 1 + v33;
        v2 *= 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 -= v2;
        *(v0) = v1;
        v1 = 2 + v33;
        v33 = v1;
    }
    v34 = v8;
    v8 = *((int *)((char *)&v8 + 4));
    v9 = v34;
    v2 = 7 & v25;
    v1 = v2 * 4;
    v1 |= v15;
    v15 = v1;
    v2 = v32 + v1;
    v2 = 15 & v2;
    v1 = v2 * 4;
    v1 |= v13;
    v13 = v1;
    v35 = *((char *)&v25 + 7);
    v29 = *((char *)&v25 + 4);
    v27 = v35;
    v36 = *((char *)&v10 + 4);
    v12 = *((char *)&v10 + 1);
    v11 = v36;
    v0 = *((long long *)&v8) * v10;
    v1 = v15 | v1;
    v0 = v1 + v0;
    v3 = v25 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v20 >> ((char)v2 & 63);
    v4 = v32 & v30;
    v4 >>= 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v3 = v32 & v30;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v5 = v25 >> 1;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v3 = v20 >> ((char)v4 & 63);
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v5 = v25 >> 1;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 = v25 >> ((char)v3 & 63);
        v4 = v25 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v25 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= *((long long *)&v8);
        v8 = v1;
        v37 = v20;
        v20 = *((char *)&v20 + 5);
        v24 = v37;
        v37 = *((char *)&v20 + 1);
        v21 = *((char *)&v20 + 2);
        v22 = v37;
        v3 = v25 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v30 << ((char)v1 & 63);
        v4 = v25 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v30 >> ((char)v3 & 63);
        v1 |= v2;
        v10 = v1;
        v2 = 63 & v8;
        v1 = v2 * 16;
        v1 |= v13;
        v13 = v1;
        v4 = v8 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v10 >> ((char)v2 & 63);
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v10 << ((char)v2 & 63);
        v1 |= v2;
        v30 = v1;
        v38 = v25;
        v25 = *((short *)((char *)&v25 + 4));
        v27 = v38;
        v39 = v30;
        v30 = *((short *)((char *)&v30 + 2));
        v31 = v39;
        v40 = *((short *)((char *)&v25 + 2));
        v26 = *((short *)((char *)&v25 + 6));
        v28 = v40;
        v2 = 31 & v15;
        v1 = v2 * 8;
        v1 |= v30;
        v30 = v1;
        v4 = v10 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v10 << ((char)v2 & 63);
        v5 = v10 >> 2;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v10 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v10;
        v10 = v1;
        v41 = v13;
        v13 = *((int *)((char *)&v13 + 4));
        v14 = v41;
        v2 = *((long long *)&v13) + v30;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v2 = 7 & v8;
        v1 = v2 * 4;
        v1 |= v8;
        v8 = v1;
        v42 = *((short *)&v20);
        v20 = *((short *)((char *)&v20 + 2));
        v22 = v42;
        v2 = *((long long *)&v25) + v15;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= *((long long *)&v13);
        v13 = v1;
        v2 = v32 * v15;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v30;
        v30 = v1;
        v2 = 63 & v1;
        v1 = v2 * 16;
        v1 |= v32;
        v32 = v1;
        v2 = v20 - v1;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v32;
        v32 = v1;
        v2 = 15 & v20;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v43 = *((short *)((char *)&v15 + 6));
        v18 = *((short *)((char *)&v15 + 2));
        v16 = v43;
        v4 = v20 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v13 >> ((char)v2 & 63);
        v3 = v20 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v13 << ((char)v2 & 63);
        v1 |= v2;
        v20 = v1;
        v2 = 15 & v8;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v2 = 15 & v32;
        v1 = v2 * 4;
        v1 |= v13;
        v13 = v1;
    }
    v5 = v15 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v13 >> ((char)v3 & 63);
    v4 = v15 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v13 << ((char)v3 & 63);
    v2 |= v3;
    v2 >>= 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v3 = v10 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v8 << ((char)v1 & 63);
    v4 = v10 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 << ((char)v0 & 63);
    v3 = v10 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v8 << ((char)v1 & 63);
    v4 = v10 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v1 |= v2;
    v6 = v15 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v13 >> ((char)v4 & 63);
    v5 = v15 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v13 << ((char)v4 & 63);
    v3 |= v4;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v25 + v20;
    v7 = 15 & v32;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v30 >> ((char)v5 & 63);
    v6 = 15 & v32;
    v5 = 1 | v6;
    v5 = v30 << ((char)v5 & 63);
    v4 |= v5;
    v4 >>= 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v6 = 15 & v32;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v30 >> ((char)v4 & 63);
    v5 = 15 & v32;
    v4 = 1 | v5;
    v4 = v30 << ((char)v4 & 63);
    v3 |= v4;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v25 + v20;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v32 * v25;
        v32 = v1;
        v1 = *((char *)&v15 + 7);
        v19 = v15;
        v15 = v1;
        v4 = v13 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v10 << ((char)v2 & 63);
        v5 = v13 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v10 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v32;
        v32 = v1;
        v1 = v8 + v30;
        v30 = v1;
        v2 = v10 - v15;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v13;
        v13 = v1;
        v2 = 15 & v10;
        v1 = v2 * 4;
        v1 |= v10;
        v10 = v1;
        v0 = *((int *)((char *)&v15 + 4));
        v17 = v15;
        v15 = v0;
        v2 = 31 & v8;
        v1 = v2 * 8;
        v1 |= v32;
        v32 = v1;
        v3 = v25 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v13 << ((char)v1 & 63);
        v4 = v25 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v13 >> ((char)v3 & 63);
        v1 |= v2;
        v20 = v1;
        v2 = 31 & v13;
        v1 = v2 * 8;
        v1 |= v25;
        v25 = v1;
        v44 = *((char *)&v25 + 4);
        v27 = *((char *)&v25 + 7);
        v29 = v44;
        v2 = v32 + v20;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= *((long long *)&v15);
        v15 = v1;
        v1 = v10 + v25;
        v32 = v1;
        v0 = *((int *)((char *)&v20 + 4));
        v23 = v20;
        v20 = v0;
    }
    v3 = v10 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v8 << ((char)v1 & 63);
    v4 = v10 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v1 |= v2;
    v4 = v15 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v13 << ((char)v2 & 63);
    v5 = v15 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v13 >> ((char)v4 & 63);
    v2 |= v3;
    v1 -= v2;
    v2 = v20 * v25;
    v4 = v32 ^ v30;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 -= v2;
    *(v47) = v1;
    return 0;
}
