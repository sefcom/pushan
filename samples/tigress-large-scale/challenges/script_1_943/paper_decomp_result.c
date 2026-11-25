extern void g_416020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x8a40], Other Possible Types: unsigned long, unsigned int, unsigned long long *, void*, unsigned short
    unsigned long long v1;  // [bp-0x8a38], Other Possible Types: unsigned long, unsigned int, char, void*, unsigned long long *
    unsigned long long v2;  // [bp-0x8a30], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x8a28], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x8a20], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x8a18], Other Possible Types: void*
    unsigned long long v6;  // [bp-0x8a10], Other Possible Types: unsigned long long *, void*, unsigned long
    void* v7;  // [bp-0x8a08]
    char v8;  // [bp-0x8948]
    unsigned long long v9;  // [bp-0x78]
    char v10;  // [bp-0x75]
    char v11;  // [bp-0x72]
    unsigned long long v12;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v13;  // [bp-0x6e]
    unsigned long v14;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int
    unsigned int v15;  // [bp-0x64]
    unsigned long long v16;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v17;  // [bp-0x58], Other Possible Types: unsigned short, unsigned long
    char v18;  // [bp-0x56]
    unsigned short v19;  // [bp-0x54]
    unsigned short v20;  // [bp-0x52]
    char v21;  // [bp-0x51]
    unsigned long v22;  // [bp-0x50], Other Possible Types: char, unsigned long long, unsigned short, unsigned int
    char v23;  // [bp-0x4e]
    char v24;  // [bp-0x4d]
    unsigned int v25;  // [bp-0x4c]
    unsigned short v26;  // [bp-0x4a]
    char v27;  // [bp-0x49]
    unsigned long long v28;  // [bp-0x48], Other Possible Types: unsigned int
    unsigned short v29;  // [bp-0x46]
    unsigned short v30;  // [bp-0x44], Other Possible Types: unsigned int
    unsigned long long v31;  // [bp-0x40]
    char v32;  // [bp-0x38]
    char v33;  // [bp-0x37]
    unsigned short v34;  // [bp-0x36]
    unsigned short v35;  // [bp-0x32]
    void* v36;  // [bp-0x28]
    unsigned short v37;  // [bp-0x20]
    unsigned short v38;  // [bp-0x1e]
    unsigned short v39;  // [bp-0x14]
    char v40;  // [bp-0x12]
    unsigned long long *v42;  // rdi
    unsigned long long *v43;  // rsi

    memcpy(&v8, &g_416020, 35000);
    v1 = 470604058 + *(v42);
    v0 = 1301367896 + v1;
    v9 = v0;
    v0 = *(v42) >> 3;
    v1 = *(v42) * 0x2000000000000000;
    v0 = v1 | v0;
    v12 = v0;
    v0 = v9 + *(v42);
    v0 *= 0x200;
    v1 = v9 + *(v42);
    v1 >>= 55;
    v0 = v1 | v0;
    v14 = v0;
    v0 = *(v42) * 0x2000;
    v1 = *(v42) >> 51;
    v0 = v1 | v0;
    v2 = 282910683 + v14;
    v2 >>= 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = *(v42) * 0x2000;
    v2 = *(v42) >> 51;
    v1 = v2 | v1;
    v4 = 282910683 + v14;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v16 = v0;
    v0 = v12 & *(v42);
    v1 = v16 - v9;
    v1 += 1071230892;
    v0 = v1 | v0;
    v17 = v0;
    v0 = v9 ^ *(v42);
    v2 = v16 + v14;
    v1 = v2 | v12;
    v0 -= v1;
    v22 = v0;
    v0 = -356793622 | *(v42);
    v28 = v0;
    v0 = *(v42) - v9;
    v31 = v0;
    v0 = v17 - v22;
    v3 = v31 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v28 >> ((char)v2 & 63);
    v5 = v31 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v28 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 -= v1;
    v1 = v12 | v9;
    v3 = 15 & v16;
    v3 = 1 | v3;
    v2 = v14 << ((char)v3 & 63);
    v5 = 15 & v16;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v14 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v0 = v14 + v28;
        v17 = v0;
        v0 = v9 + v14;
        v28 = v0;
        v2 = v31 >> 1;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 = v31 << ((char)v1 & 63);
        v9 = v0;
        v1 = 31 & v12;
        v1 *= 16;
        v0 = v1 | v17;
        v17 = v0;
        v0 = v28 & v12;
        v32 = *((char *)&v17 + 7);
        v21 = *((char *)&v17 + 2);
        v18 = v32;
        v33 = *((char *)&v9 + 6);
        v11 = *((char *)&v9 + 3);
        v10 = v33;
        v1 = 15 & v17;
        v1 *= 4;
        v0 = v1 | v0;
        v16 = v0;
        v0 = v31 | v9;
        v14 = v0;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
    }
    else
    {
        v2 = v9 ^ v31;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v22;
        v22 = v0;
        v1 = 31 & v0;
        v1 *= 16;
        v0 = v1 | v17;
        v17 = v0;
        v0 = v31 * v14;
        v1 = 63 & v16;
        v1 *= 16;
        v0 = v1 | v0;
        v12 = v0;
        v1 = 15 & v16;
        v1 *= 8;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 7 & v31;
        v1 *= 4;
        v0 = v1 | v16;
        v34 = v22;
        v22 = *((short *)((char *)&v22 + 6));
        v26 = v34;
        v2 = v14 ^ v22;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v0;
        v16 = v0;
        v1 = 63 & v9;
        v1 *= 16;
        v0 = v1 | v28;
        v28 = v0;
        v0 = *((short *)((char *)&v28 + 2));
        v29 = 65535;
        v30 = v0;
        v4 = v28 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v12 >> ((char)v3 & 63);
        v6 = v28 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v12 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v16;
        v16 = v0;
        v35 = *((short *)((char *)&v17 + 6));
        v20 = *((short *)((char *)&v17 + 4));
        v19 = v35;
        v1 = *((int *)((char *)&v22 + 4));
        v25 = v22;
        v22 = v1;
        v2 = v28 | v9;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v17;
        v17 = v0;
        v2 = v28 + v0;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v28;
        v28 = v0;
        v0 += v12;
        v14 = v0;
        v1 = *((int *)((char *)&v14 + 4));
        v15 = v14;
        v14 = v1;
    }
    v36 = 0;
    while (true)
    {
        v0 = v36 < 6;
        if (!v0)
            break;
        v1 = 2 + v36;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v5 = v36 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v4 >>= 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v9 >> ((char)v3 & 63);
        v7 = v36 * 8;
        v6 = v7;
        v6 = (int)v6 + (char *)&v9;
        v6 = *(v6);
        v6 >>= 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v9 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = 2 + v36;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v1 = v36 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v2 = v28 >> 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v16 = v0;
        v37 = v12;
        v12 = *((short *)((char *)&v12 + 2));
        v13 = v37;
        v0 = 2 + v36;
        v36 = v0;
    }
    v2 = v31 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v28 << ((char)v1 & 63);
    v4 = v31 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v28 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v22 + v17;
    v0 ^= v1;
    v3 = v12 >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v9 << ((char)v2 & 63);
    v4 = v16 >> 2;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v14 >> ((char)v3 & 63);
    v1 -= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v1 = 7 & v12;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
        v4 = v31 >> 1;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v31 << ((char)v3 & 63);
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v31;
        v31 = v0;
        v2 = v12 + v22;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 15 & v22;
        v1 *= 8;
        v0 = v1 | v28;
        v28 = v0;
        v2 = v9 - v0;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v38 = v17;
        v17 = *((short *)((char *)&v17 + 6));
        v20 = v38;
        v2 = v22 | v17;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v0 = v28 & v14;
        v17 = v0;
        v1 = *((int *)((char *)&v28 + 4));
        v30 = v28;
        v28 = v1;
        v1 = 15 & v16;
        v1 *= 4;
        v0 = v1 | *((long long *)&v28);
        v28 = v0;
    }
    v2 = v22 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 = v17 << ((char)v1 & 63);
    v4 = v31 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v28 << ((char)v3 & 63);
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = v22 >> 4;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v17 << ((char)v2 & 63);
    v6 = v31 >> 1;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v28 << ((char)v5 & 63);
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v16 + v14;
    v4 = v12 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v9 << ((char)v3 & 63);
    v6 = v12 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v9 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 ^= v2;
    v0 = v1 == v0;
    if (v0)
    {
        v39 = v17;
        v17 = *((short *)((char *)&v17 + 6));
        v20 = v39;
        v40 = *((char *)&v22 + 2);
        v23 = *((char *)&v22 + 7);
        v27 = v40;
        v1 = *((char *)&v22 + 3);
        v24 = v22;
        v22 = v1;
    }
    else
    {
        v1 = 15 & v14;
        v1 *= 4;
        v0 = v1 | v12;
        v4 = v17 >> 2;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v17 << ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v12 + v12;
        v14 = v0;
    }
    v2 = v22 >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 = v17 >> ((char)v1 & 63);
    v1 = v28 * v31;
    v0 -= v1;
    v3 = v12 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v9 << ((char)v2 & 63);
    v5 = v12 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v9 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v2 = v16 + v14;
    v1 -= v2;
    v0 += v1;
    *(v43) = v0;
    return 0;
}
