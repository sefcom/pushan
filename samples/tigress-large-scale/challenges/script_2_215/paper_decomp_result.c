int VM_1()
{
    unsigned long long v0;  // [bp-0x290], Other Possible Types: unsigned long, unsigned int
    unsigned long v1;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x270]
    unsigned long long v5;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x260]
    unsigned short v7;  // [bp-0x88]
    unsigned short v8;  // [bp-0x86]
    unsigned short v9;  // [bp-0x84]
    unsigned short v10;  // [bp-0x82]
    unsigned long v11;  // [bp-0x80]
    unsigned long long v12;  // [bp-0x78], Other Possible Types: unsigned long
    char v13;  // [bp-0x76]
    char v14;  // [bp-0x74]
    unsigned long long v15;  // [bp-0x70]
    unsigned long long v16;  // [bp-0x68]
    unsigned long long v17;  // [bp-0x60], Other Possible Types: unsigned long
    char v18;  // [bp-0x5b]
    char v19;  // [bp-0x59]
    unsigned long long v20;  // [bp-0x58], Other Possible Types: unsigned long, unsigned int
    char v21;  // [bp-0x55]
    unsigned int v22;  // [bp-0x54], Other Possible Types: char
    char v23;  // [bp-0x53]
    unsigned long long v24;  // [bp-0x50]
    unsigned int v25;  // [bp-0x48]
    char v26;  // [bp-0x44]
    unsigned short v27;  // [bp-0x42]
    unsigned short v28;  // [bp-0x40]
    char v29;  // [bp-0x3e]
    char v30;  // [bp-0x35]
    char v31;  // [bp-0x34]
    unsigned long long *v33;  // rdi
    unsigned long v34;  // rsi

    *((unsigned long long *)&v7) = *(v33) + 1012885803;
    v11 = (*(v33) + 1012885803 + *(v33)) * 0x20000000000000 | *(v33) + 1012885803 + *(v33) >> 11;
    v12 = *(v33) >> 63 | *(v33) * 2;
    v15 = *(v33) >> 63 | *(v33) * 2 | *(v33);
    v16 = (*(v33) >> 63 | *(v33) * 2 | *(v33)) * 128 | 362520033 | *(v33);
    v17 = 944314224 | *(v33);
    v20 = *(v33) << ((char)(1 | 7 & (944314224 | *(v33)) - ((*(v33) >> 63 | *(v33) * 2 | *(v33)) * 128 | 362520033 | *(v33)) >> 1) & 63);
    v24 = *(v33) >> 63 | *(v33) * 2;
    v25 = *((int *)((char *)&v20 + 4));
    v22 = v20;
    v20 = v25;
    v26 = *((char *)&v22 + 1);
    v23 = *((char *)&v20 + 3);
    v21 = v26;
    v0 = (*(v33) + 1012885803 >> ((char)(64 - (1 | 15 & (*(v33) + 1012885803 + *(v33) << 53 | *(v33) + 1012885803 + *(v33) >> 11) >> 3)) & 63) | *(v33) + 1012885803 << ((char)(1 | 15 & (*(v33) + 1012885803 + *(v33) << 53 | *(v33) + 1012885803 + *(v33) >> 11) >> 3) & 63)) * ((*(v33) >> 63 | *(v33) << 1 | *(v33)) + (*(v33) >> 63 | *(v33) << 1)) == ((944314224 | *(v33)) ^ ((*(v33) >> 63 | *(v33) << 1 | *(v33)) << 7 | 362520033 | *(v33))) - *((long long *)&v20) * (*(v33) >> 63 | *(v33) << 1);
    if (v0)
    {
        v0 = v15 + v11;
        v17 = v0;
        v0 = 7 & v12;
        v0 *= 4;
        v0 |= *((long long *)&v20);
        v20 = v0;
        v0 = 15 & v12;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v27 = (&v7)[3];
        v10 = v7;
        v7 = v27;
        v2 = 15 & *((long long *)&v7);
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v11 >> ((char)v1 & 63);
        v4 = 15 & *((long long *)&v7);
        v3 = 1 | v4;
        v2 = v11 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v20;
        v0 = v11 ^ v0;
        v12 = v0;
        v0 = v16 + v16;
        v20 = v0;
        v3 = 15 & v24;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v16 << ((char)v2 & 63);
        v3 = 15 & v24;
        v2 = 1 | v3;
        v2 = v16 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v0 = v11 ^ v12;
        v12 = v0;
        v0 = 31 & *((long long *)&v7);
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v0 = 7 & *((long long *)&v7);
        v0 *= 4;
        v0 |= v17;
        v17 = v0;
    }
    else
    {
        v28 = (&v7)[1];
        v8 = (&v7)[2];
        v9 = v28;
        v29 = *((char *)&v12 + 4);
        v14 = *((char *)&v12 + 2);
        v13 = v29;
        v0 = 31 & v17;
        v0 *= 8;
        v0 |= v15;
        v15 = v0;
        v1 = v16 & *((long long *)&v20);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v24;
        v24 = v0;
        v0 = 15 & *((long long *)&v7);
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 += *((long long *)&v7);
        *((unsigned long *)&v7) = v0;
        v0 = 15 & v11;
        v0 *= 4;
        v0 |= v24;
        v24 = v0;
        v0 = 15 & v12;
        v0 *= 4;
        v0 |= v24;
        v0 *= v11;
        v24 = v0;
        v0 = 31 & *((long long *)&v7);
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = 15 & v16;
        v0 *= 8;
        v0 |= v24;
        v24 = v0;
        v0 = v16 * v0;
        v20 = v0;
        v30 = *((char *)&v17 + 5);
        v18 = *((char *)&v17 + 7);
        v19 = v30;
        v0 = v11 & v0;
        v12 = v0;
        v31 = *((char *)&v20 + 4);
        v22 = *((char *)&v20 + 3);
        v21 = v31;
        v2 = 15 & v15;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v20 >> ((char)v1 & 63);
        v4 = 15 & v15;
        v3 = 1 | v4;
        v2 = v20 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v2 = v11 >> 2;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v17 >> ((char)v0 & 63);
        v20 = v0;
    }
    v3 = v20 - v24;
    v4 = v17 | v16;
    v3 = v4 * v3;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v15 + v12;
    v2 = v11 + *((long long *)&v7);
    v1 |= v2;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v15 + v12;
    v2 = v11 + *((long long *)&v7);
    v1 |= v2;
    v5 = v20 - v24;
    v6 = v17 | v16;
    v5 = v6 * v5;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v34;
    *(v1) = v0;
    return 0;
}
