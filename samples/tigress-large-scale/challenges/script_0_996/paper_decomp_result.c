int VM_1()
{
    unsigned int v0;  // [bp-0x180]
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160]
    unsigned long long v5;  // [bp-0x158]
    unsigned long long v6;  // [bp-0x150]
    unsigned long long v7;  // [bp-0x78], Other Possible Types: unsigned int, unsigned short
    unsigned short v8;  // [bp-0x76]
    unsigned int v9;  // [bp-0x74], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x72]
    unsigned long long v11;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int
    unsigned short v12;  // [bp-0x6c], Other Possible Types: unsigned int
    unsigned short v13;  // [bp-0x6a]
    unsigned long long v14;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long
    char v15;  // [bp-0x66]
    unsigned short v16;  // [bp-0x64], Other Possible Types: char
    unsigned short v17;  // [bp-0x62]
    unsigned long long v18;  // [bp-0x60]
    unsigned long long v19;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned short v20;  // [bp-0x56]
    unsigned short v21;  // [bp-0x54]
    unsigned short v22;  // [bp-0x52]
    unsigned long long v23;  // [bp-0x50]
    unsigned long v24;  // [bp-0x48], Other Possible Types: unsigned short
    unsigned short v25;  // [bp-0x46]
    unsigned long long v26;  // [bp-0x40], Other Possible Types: unsigned int, unsigned short
    unsigned short v27;  // [bp-0x3e]
    unsigned short v28;  // [bp-0x3c], Other Possible Types: unsigned int
    unsigned short v29;  // [bp-0x3a]
    unsigned short v30;  // [bp-0x38]
    unsigned short v31;  // [bp-0x36]
    unsigned short v32;  // [bp-0x34]
    unsigned int v33;  // [bp-0x30]
    unsigned short v34;  // [bp-0x2c]
    char v35;  // [bp-0x24]
    unsigned short v36;  // [bp-0x22]
    unsigned int v37;  // [bp-0x20]
    unsigned short v38;  // [bp-0x16]
    unsigned long long *v40;  // rdi
    unsigned long long *v42;  // rsi

    v7 = (*(v40) >> 7) * 128;
    v14 = 94913953 * ((*(v40) >> 7) * 128 >> 3) | *(v40) >> 3;
    v18 = (626556510 | *(v40)) - (241407840 & (*(v40) >> 7) * 128) + *(v40);
    v19 = ...;
    v23 = ...;
    v24 = ...;
    v26 = *(v40) * 159775993;
    v11 = ...;
    v30 = *((short *)((char *)&v11 + 4));
    v12 = *((short *)((char *)&v11 + 6));
    v13 = v30;
    v0 = ...;
    if (v0)
    {
        v31 = v14;
        v14 = *((short *)((char *)&v14 + 6));
        v17 = *((short *)((char *)&v14 + 4));
        v16 = v31;
        v2 = 31 & v26;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v32 = v26;
        v26 = *((short *)((char *)&v26 + 2));
        v27 = v32;
        v32 = *((short *)((char *)&v26 + 6));
        v29 = *((short *)((char *)&v26 + 4));
        v28 = v32;
        v2 = v14 & v1;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v7;
        v7 = v1;
        v33 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v9 = v33;
        v2 = v18 * v19;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v34 = v9;
        v9 = *((short *)((char *)&v9 + 2));
        v10 = v34;
        v34 = v7;
        v7 = *((short *)((char *)&v7 + 2));
        v8 = v34;
        v1 = *((int *)&v28);
        v28 = *((int *)&v26);
        v26 = v1;
        v1 = v11 + v18;
        v19 = v1;
        v35 = *((char *)&v14 + 2);
        v15 = *((char *)&v14 + 4);
        v16 = v35;
        v2 = *((long long *)&v7) | v18;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v24;
        v24 = v1;
        v3 = v14 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = *((long long *)&v26) << ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= *((long long *)&v7);
        v7 = v1;
        v2 = 7 & v14;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v2 = 63 & *((long long *)&v26);
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v3 = v11 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v11 << ((char)v2 & 63);
        v5 = v11 >> 4;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 = v11 >> ((char)v4 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v4 = v7 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v14 >> ((char)v3 & 63);
        v4 = v7 >> 4;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v14 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v1 = v19 * v19;
        v11 = v1;
        v36 = v24;
        v24 = *((short *)((char *)&v24 + 2));
        v25 = v36;
        v2 = v11 + v11;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v26);
        v26 = v1;
        v1 = v18 - v1;
        v14 = v1;
        v3 = v26 >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v26 >> ((char)v2 & 63);
        v23 = v1;
        v2 = 31 & v1;
        v1 = v2 * 8;
        v1 |= v23;
        v23 = v1;
        v37 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v12 = v37;
        v2 = 63 & v19;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v4 = v23 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v23 >> ((char)v3 & 63);
        v4 = v23 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v23 << ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v2 = v26 - v23;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
    }
    v38 = *((short *)((char *)&v19 + 4));
    v21 = *((short *)((char *)&v19 + 6));
    v22 = v38;
    v38 = *((short *)((char *)&v19 + 2));
    v20 = v21;
    v21 = v38;
    v2 = 7 & v7;
    v1 = v2 * 4;
    v1 |= v11;
    v11 = v1;
    v2 = v23 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v19 << ((char)v1 & 63);
    v4 = v23 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v19 >> ((char)v3 & 63);
    v1 |= v2;
    v3 = v26 & v24;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v3 = v26 & v24;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v23 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v19 << ((char)v3 & 63);
    v6 = v23 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v19 >> ((char)v5 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v18 | v14;
    v3 = v11 + v7;
    v2 += v3;
    v1 = v2 - v1;
    *(v42) = v1;
    return 0;
}
