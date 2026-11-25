extern void g_40c020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x40a0], Other Possible Types: unsigned long, unsigned short, unsigned long long *, unsigned short *, unsigned int, void*
    unsigned long long *v1;  // [bp-0x4098], Other Possible Types: unsigned long, unsigned long long, unsigned short *, void*
    unsigned long v2;  // [bp-0x4090], Other Possible Types: unsigned long long, void*, unsigned short *, unsigned long long *
    unsigned long v3;  // [bp-0x4088], Other Possible Types: unsigned long long, void*
    unsigned long v4;  // [bp-0x4080], Other Possible Types: unsigned long long, void*
    unsigned long v5;  // [bp-0x4078], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0x4070], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x4068]
    unsigned long long v8;  // [bp-0x4060]
    char v9;  // [bp-0x3fa8]
    unsigned long long v10;  // [bp-0x68], Other Possible Types: char
    char v11;  // [bp-0x64]
    char v12;  // [bp-0x63]
    char v13;  // [bp-0x61]
    unsigned long v14;  // [bp-0x60]
    char v15;  // [bp-0x5d], Other Possible Types: unsigned long
    char v16;  // [bp-0x5c]
    unsigned long long v17;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long v18;  // [bp-0x50]
    unsigned short v19;  // [bp-0x4e]
    unsigned short v20;  // [bp-0x4a]
    unsigned long v21;  // [bp-0x48]
    unsigned long v22;  // [bp-0x40]
    unsigned long v23;  // [bp-0x38]
    unsigned long v24;  // [bp-0x30]
    void* v25;  // [bp-0x28]
    char v26;  // [bp-0x20]
    unsigned short v27;  // [bp-0x1e]
    unsigned short v28;  // [bp-0x1c]
    unsigned short v29;  // [bp-0x1a]
    char v30;  // [bp-0x18]
    unsigned long long *v32;  // rdi
    unsigned long long *v33;  // rsi

    memcpy(&v9, &g_40c020, 16176);
    v0 = 749523068 | *(v32);
    v0 *= 8;
    v10 = v0;
    v2 = v0 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = *(v32) << ((char)v1 & 63);
    v14 = v0;
    v0 = *(v32) - v0;
    v17 = v0;
    v0 = 787613366 & v0;
    v1 = v14 + *(v32);
    v0 |= v1;
    v18 = v0;
    v0 = 60299866240 + *(v32);
    v21 = v0;
    v0 = 871562239 + *(v32);
    v22 = v0;
    v2 = v21 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = *(v32) >> ((char)v1 & 63);
    v23 = v0;
    v0 = *(v32) * 0x2000000000000;
    v1 = *(v32) >> 15;
    v0 |= v1;
    v24 = v0;
    v25 = 0;
    while (true)
    {
        v0 = v25 < 6;
        if (!v0)
            break;
        v26 = *((char *)&v10 + 5);
        v12 = *((char *)&v10 + 4);
        v11 = v26;
        v26 = *((char *)&v10 + 7);
        v13 = v10;
        v10 = v26;
        v2 = v25 * 8;
        v1 = v2;
        v0 = &(&v10)[(int)v1];
        v0 = *(v0);
        v4 = v25 * 8;
        v3 = v4;
        v2 = &(&v10)[(int)v3];
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 >>= (char)v1 & 63;
        v17 = v0;
        v27 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 6));
        v20 = v27;
        v2 = v25 * 8;
        v1 = v2;
        v0 = &(&v10)[(int)v1];
        v0 = *(v0);
        v0 = v14 + v0;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        *(v1) = v0;
        v0 = 63 & v18;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v0 = 15 & v10;
        v0 *= 8;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 |= v1;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        *(v1) = v0;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 = v1;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        *(v1) = v0;
        v3 = v25 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 = v1 + v21;
        v10 = v0;
        v2 = v22 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v23 >> ((char)v1 & 63);
        v3 = v22 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v23 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 |= v1;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        *(v1) = v0;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v0 = 2 + v1;
        v0 = *(v0);
        v28 = v0;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v0 = *(v1);
        v5 = 2 + v25;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v10)[(int)v3];
        v1 = 2 + v2;
        *(v1) = v0;
        v5 = 2 + v25;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v10)[(int)v3];
        *(v2) = v28;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v0 = 2 + v1;
        v0 = *(v0);
        v29 = v0;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v0 = 6 + v1;
        v0 = *(v0);
        v5 = 2 + v25;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v10)[(int)v3];
        v1 = 2 + v2;
        *(v1) = v0;
        v5 = 2 + v25;
        v4 = v5 * 8;
        v3 = v4;
        v2 = &(&v10)[(int)v3];
        v1 = 6 + v2;
        *(v1) = v29;
        v30 = *((char *)&v15 + 1);
        v16 = v15;
        v15 = v30;
        v0 = 31 & v24;
        v0 *= 8;
        v3 = v25 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 |= v1;
        v3 = v25 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        *(v1) = v0;
        v2 = v25 * 8;
        v1 = v2;
        v0 = &(&v10)[(int)v1];
        v0 = *(v0);
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 |= v1;
        v21 = v0;
        v2 = v25 * 8;
        v1 = v2;
        v0 = &(&v10)[(int)v1];
        v0 = *(v0);
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 = v1 & v0;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        *(v1) = v0;
        v3 = v25 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 = v1 * v17;
        v0 = 63 & v0;
        v0 *= 16;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        v1 = *(v1);
        v0 |= v1;
        v4 = 2 + v25;
        v3 = v4 * 8;
        v2 = v3;
        v1 = &(&v10)[(int)v2];
        *(v1) = v0;
        v0 = 2 + v25;
        v25 = v0;
    }
    v2 = v18 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v17 << ((char)v1 & 63);
    v1 = v14 + v10;
    v0 |= v1;
    v2 = v21 * v22;
    v6 = v24 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v23 << ((char)v5 & 63);
    v7 = v24 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v23 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 4;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v2 >>= 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v3 = v18 >> 2;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v17 << ((char)v2 & 63);
    v2 = v14 + v10;
    v1 |= v2;
    v3 = v21 * v22;
    v7 = v24 >> 2;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v5 = v23 << ((char)v6 & 63);
    v8 = v24 >> 2;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v6 = v23 >> ((char)v7 & 63);
    v5 |= v6;
    v5 >>= 4;
    v5 = 7 & v5;
    v4 = 1 | v5;
    v3 >>= (char)v4 & 63;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    *(v33) = v0;
    return 0;
}
