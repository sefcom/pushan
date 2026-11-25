int VM_1()
{
    unsigned long v0;  // [bp-0x190], Other Possible Types: unsigned int, unsigned short *, unsigned long long *, void*
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned short, unsigned short *, unsigned long long *, void*, unsigned int
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x160]
    unsigned long long v7;  // [bp-0x158]
    unsigned long v8;  // [bp-0x88], Other Possible Types: unsigned long long
    unsigned long long v9;  // [bp-0x80], Other Possible Types: unsigned long, unsigned short
    unsigned short v10;  // [bp-0x7e]
    unsigned short v11;  // [bp-0x7a]
    unsigned long long v12;  // [bp-0x78], Other Possible Types: unsigned long, char
    unsigned long v13;  // [bp-0x70], Other Possible Types: unsigned int, unsigned long long
    unsigned int v14;  // [bp-0x6c]
    unsigned long v15;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int
    unsigned int v16;  // [bp-0x64]
    unsigned long long v17;  // [bp-0x60], Other Possible Types: unsigned short, unsigned long
    unsigned short v18;  // [bp-0x5e]
    unsigned short v19;  // [bp-0x5c]
    unsigned long v20;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned short v21;  // [bp-0x56]
    char v22;  // [bp-0x55]
    char v23;  // [bp-0x54]
    unsigned short v24;  // [bp-0x52], Other Possible Types: char
    unsigned long long v25;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned int v26;  // [bp-0x48]
    unsigned short v27;  // [bp-0x44]
    unsigned short v28;  // [bp-0x42]
    void* v29;  // [bp-0x40]
    unsigned short v30;  // [bp-0x38]
    char v31;  // [bp-0x36]
    char v32;  // [bp-0x35]
    unsigned int v33;  // [bp-0x30]
    unsigned short v34;  // [bp-0x2c]
    unsigned short v35;  // [bp-0x2a]
    unsigned short v36;  // [bp-0x24]
    unsigned short v37;  // [bp-0x14]
    unsigned long long *v39;  // rdi
    unsigned long long *v40;  // rsi

    v8 = (*(v39) - 215061160) * 1190639774;
    v9 = (*(v39) - 215061160) * 1190639774 + *(v39);
    v12 = *(v39) >> 1 >> ((char)(64 - (1 | 15 & 972423031 + (*(v39) - 215061160) * 1190639774 + *(v39) >> 1)) & 63) | *(v39) >> 1 << ((char)(1 | 15 & 972423031 + (*(v39) - 215061160) * 1190639774 + *(v39) >> 1) & 63);
    v13 = __ROL__(*(v39) >> 1 >> ((char)(64 - (1 | 15 & 972423031 + (*(v39) - 215061160) * 1190639774 + *(v39) >> 1)) & 63) | *(v39) >> 1 << ((char)(1 | 15 & 972423031 + (*(v39) - 215061160) * 1190639774 + *(v39) >> 1) & 63), 15) + ((*(v39) - 215061160) * 1190639774 + *(v39) ^ *(v39));
    v15 = ...;
    *((unsigned long long *)&v17) = *(v39) - (*(v39) >> 1 >> ((char)(64 - (1 | 15 & 972423031 + (*(v39) - 215061160) * 1190639774 + *(v39) >> 1)) & 63) | *(v39) >> 1 << ((char)(1 | 15 & 972423031 + (*(v39) - 215061160) * 1190639774 + *(v39) >> 1) & 63));
    v20 = ...;
    v25 = ...;
    v0 = ...;
    if (v0)
    {
        v2 = 15 & v13;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v15 << ((char)v1 & 63);
        v4 = 15 & v13;
        v3 = 1 | v4;
        v2 = v15 >> ((char)v3 & 63);
        v1 |= v2;
        v15 = v1;
        v2 = 31 & v25;
        v1 = v2 * 8;
        v1 |= v12;
        v12 = v1;
        v3 = v20 + v8;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v3 = v20 + v20;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v2 = 15 & v9;
        v1 = v2 * 4;
        v1 |= v13;
        v13 = v1;
        v26 = v13;
        v13 = *((int *)((char *)&v13 + 4));
        v14 = v26;
        v27 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 6));
        v24 = v27;
        v28 = v17;
        v17 = (&v17)[1];
        v18 = v28;
        v2 = 15 & v25;
        v1 = v2 * 8;
        v1 |= *((long long *)&v13);
        v13 = v1;
    }
    v29 = 0;
    while (true)
    {
        v0 = v29 < 7;
        if (!v0)
            break;
        v1 = v25 + *((long long *)&v17);
        v9 = v1;
        v1 = 1 + v29;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v30 = v1;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v1 = 1 + v29;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        *(v0) = v30;
        v1 = 1 + v29;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v30 = v1;
        v0 = 1 + v29;
        v0 *= 8;
        v0 += (char *)&v8;
        v1 = 1 + v29;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = 1 + v29;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v30;
        v3 = 1 + v29;
        v3 *= 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v25;
        v25 = v1;
        v0 = 1 + v29;
        v0 *= 8;
        v0 += (char *)&v8;
        v3 = v20 + *((long long *)&v17);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v2 = 1 + v29;
        v2 *= 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v31 = *((char *)&v20 + 3);
        v22 = *((char *)&v20 + 4);
        v0 = 1 + v29;
        v0 *= 8;
        v0 += (char *)&v8;
        v1 = 1 + v29;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 &= v12;
        *(v0) = v1;
        v0 = v29 * 8;
        v0 += (char *)&v8;
        v1 = 1 + v29;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v4 = 1 + v29;
        v4 *= 8;
        v4 += (char *)&v8;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        *(v0) = v1;
        v3 = v29 * 8;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = 1 | v2;
        v2 = v29 * 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v12 = v1;
        v32 = *((char *)&v20 + 6);
        v24 = v31;
        v23 = v32;
        v1 = 2 + v29;
        v29 = v1;
    }
    v3 = v9 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v12 << ((char)v1 & 63);
    v25 = v1;
    v2 = 15 & v15;
    v1 = v2 * 8;
    v1 |= *((long long *)&v17);
    v17 = v1;
    v2 = 31 & v25;
    v1 = v2 * 16;
    v1 |= v9;
    v9 = v1;
    v3 = v17 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v15 >> ((char)v1 & 63);
    v3 = v17 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = v15 << ((char)v1 & 63);
    v0 |= v1;
    v3 = v25 >> 3;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = v20 << ((char)v1 & 63);
    v0 = v1 ^ v0;
    v3 = 15 & v9;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v8 >> ((char)v2 & 63);
    v3 = 15 & v9;
    v2 = 1 | v3;
    v2 = v8 << ((char)v2 & 63);
    v1 |= v2;
    v7 = v13 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v12 >> ((char)v5 & 63);
    v7 = v13 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v12 << ((char)v5 & 63);
    v4 |= v5;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v7 = v13 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v12 >> ((char)v5 & 63);
    v7 = v13 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v12 << ((char)v5 & 63);
    v4 |= v5;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v5 = 15 & v9;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v8 >> ((char)v4 & 63);
    v5 = 15 & v9;
    v4 = 1 | v5;
    v4 = v8 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v4 = v12 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v15 >> ((char)v2 & 63);
        v4 = v12 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v15 << ((char)v2 & 63);
        v1 |= v2;
        v17 = v1;
        v3 = v13 - v12;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v17;
        v17 = v1;
        v5 = v20 >> 2;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v25 << ((char)v3 & 63);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v12;
        v12 = v1;
    }
    else
    {
        v33 = v15;
        v15 = *((int *)((char *)&v15 + 4));
        v16 = v33;
        v2 = 15 & v20;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v34 = v9;
        v9 = *((short *)((char *)&v9 + 6));
        v11 = v34;
        v1 = v9 | v1;
        v12 = v1;
        v6 = v12 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v9 >> ((char)v4 & 63);
        v6 = v12 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v9 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v25;
        v25 = v1;
        v35 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 6));
        v24 = v35;
        v2 = 31 & v12;
        v1 = v2 * 16;
        v1 |= v9;
        v9 = v1;
        v2 = 63 & *((long long *)&v15);
        v1 = v2 * 16;
        v1 |= v13;
        v13 = v1;
        v6 = v25 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = 64 - v4;
        v3 = v20 >> ((char)v4 & 63);
        v6 = v25 >> 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v20 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v9;
        v9 = v1;
        v1 = v13 ^ v25;
        v36 = *((short *)((char *)&v9 + 2));
        v10 = *((short *)((char *)&v9 + 6));
        v11 = v36;
        v3 = *((long long *)&v15) ^ v1;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v8;
        v8 = v1;
        v1 = v9 + v9;
        v20 = v1;
        v3 = v25 * v8;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v25;
        v25 = v1;
        v6 = *((long long *)&v15) >> 1;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 = *((long long *)&v15) >> ((char)v4 & 63);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v20;
        v20 = v1;
        v12 = *((char *)&v12 + 7);
    }
    v0 = v8 * v9;
    v3 = v12 * v13;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v1 = v25 + v20;
    v2 = v17 | v15;
    v1 &= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = 7 & v20;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v1 = v20 + v9;
        v9 = v1;
        v2 = 31 & v13;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
        v1 = v9 * v12;
        v25 = v1;
        v1 = *((int *)((char *)&v13 + 4));
        v14 = v13;
        v13 = v1;
    }
    v5 = v9 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v20 << ((char)v3 & 63);
    v7 = v9 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v20 >> ((char)v5 & 63);
    v3 |= v4;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v1 |= v20;
    v20 = v1;
    v1 = *((short *)((char *)&v9 + 2));
    v10 = v9;
    v9 = v1;
    v37 = *((short *)((char *)&v17 + 2));
    v18 = *((short *)((char *)&v17 + 4));
    v19 = v37;
    v29 = 0;
    while (true)
    {
        v0 = v29 < 7;
        if (!v0)
            break;
        v0 = v29 * 8;
        v0 += (char *)&v8;
        v2 = 1 + v29;
        v2 *= 8;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v20 | v2;
        *(v0) = v1;
        v1 = 1 + v29;
        v29 = v1;
    }
    v1 = v25 & v12;
    v9 = v1;
    v6 = v9 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v20 >> ((char)v4 & 63);
    v6 = v9 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v20 << ((char)v4 & 63);
    v3 |= v4;
    v2 = 7 & v3;
    v1 = v2 * 4;
    v1 |= v15;
    v15 = v1;
    v3 = 7 & v9;
    v2 = 1 | v3;
    v1 = v8 >> ((char)v2 & 63);
    v2 = v12 - v13;
    v1 = v2 + v1;
    v4 = 15 & v25;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v20 >> ((char)v3 & 63);
    v4 = 15 & v25;
    v3 = 1 | v4;
    v3 = v20 << ((char)v3 & 63);
    v2 |= v3;
    v3 = v15 * v17;
    v2 |= v3;
    v1 *= v2;
    *(v40) = v1;
    return 0;
}
