extern void g_416020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x8b60], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x8b58], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x8b50], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x8b48], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x8b40], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x8b38]
    unsigned long long v6;  // [bp-0x8b30]
    unsigned long v7;  // [bp-0x8b28]
    unsigned long long v8;  // [bp-0x8b20]
    char v9;  // [bp-0x8a68]
    unsigned long v10;  // [bp-0x78], Other Possible Types: unsigned short, unsigned int, unsigned long long, char
    char v11;  // [bp-0x77]
    unsigned short v12;  // [bp-0x76]
    char v13;  // [bp-0x75]
    char v14;  // [bp-0x74], Other Possible Types: unsigned int
    char v15;  // [bp-0x73]
    char v16;  // [bp-0x72]
    unsigned long long v17;  // [bp-0x70]
    unsigned long long v18;  // [bp-0x68]
    char v19;  // [bp-0x63]
    char v20;  // [bp-0x61]
    unsigned long v21;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long v22;  // [bp-0x58], Other Possible Types: unsigned int
    char v23;  // [bp-0x56]
    unsigned int v24;  // [bp-0x54]
    char v25;  // [bp-0x53]
    char v26;  // [bp-0x52]
    char v27;  // [bp-0x51]
    unsigned long long v28;  // [bp-0x50], Other Possible Types: unsigned long
    char v29;  // [bp-0x4c]
    char v30;  // [bp-0x49]
    unsigned long v31;  // [bp-0x48], Other Possible Types: unsigned long long, char
    unsigned long long v32;  // [bp-0x40], Other Possible Types: unsigned long
    char v33;  // [bp-0x3c]
    char v34;  // [bp-0x3a]
    unsigned short v35;  // [bp-0x38]
    char v36;  // [bp-0x30]
    unsigned int v37;  // [bp-0x28]
    char v38;  // [bp-0x24]
    char v39;  // [bp-0x1e]
    char v40;  // [bp-0x1d]
    char v41;  // [bp-0x1c]
    unsigned int v42;  // [bp-0x1a]
    char v43;  // [bp-0x16]
    char v44;  // [bp-0x14]
    unsigned long long *v46;  // rdi
    unsigned long long *v47;  // rsi

    memcpy(&v9, &g_416020, 35296);
    v0 = 372849737 + *(v46);
    v0 -= 0xe4138488000;
    v10 = v0;
    v0 |= *(v46);
    v0 *= 2;
    v2 = v10 | *(v46);
    v1 = v2 >> 63;
    v0 = v1 | v0;
    v17 = v0;
    v0 |= *(v46);
    v3 = 847766104 - v10;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 209030670 << ((char)v2 & 63);
    v0 *= v1;
    v18 = v0;
    v0 = *(v46) * 580581680;
    v21 = v0;
    v0 += *(v46);
    v1 = v10 * 233669620;
    v0 -= v1;
    v22 = v0;
    v0 += *(v46);
    v1 = v21 * 0x800;
    v2 = v21 >> 53;
    v1 = v2 | v1;
    v0 -= v1;
    v28 = v0;
    v0 = *(v46) - 108212936;
    v31 = v0;
    v0 = *(v46) * 346763692;
    v32 = v0;
    v35 = *((short *)((char *)&v10 + 2));
    v12 = v10;
    v10 = v35;
    v1 = v0 * v31;
    v1 = 15 & v1;
    v1 *= 4;
    v0 = v1 | v17;
    v17 = v0;
    v0 = v31 - v32;
    v1 = v22 - v28;
    v0 += v1;
    v2 = v21 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v18 >> ((char)v2 & 63);
    v5 = v21 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v18 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v17 | v10;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v17 | v10;
    v5 = v21 >> 1;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v5 = v18 >> ((char)v5 & 63);
    v8 = v21 >> 1;
    v8 = 15 & v8;
    v8 = 1 | v8;
    v7 = 64 - v8;
    v6 = v18 << ((char)v7 & 63);
    v5 = v6 | v5;
    v4 = v5 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 != v0;
    if (!v0)
    {
        v39 = *((char *)&v10 + 6);
        v1 = v21 + v22;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v22;
        v40 = *((char *)&v10 + 4);
        v14 = *((char *)&v10 + 1);
        v16 = v40;
        v40 = *((char *)&v12 + 1);
        v13 = v39;
        v11 = v40;
        v1 = 31 & v17;
        v1 *= 16;
        v0 = v1 | v0;
        v22 = v0;
        v1 = 7 & v28;
        v1 *= 4;
        v0 = v1 | v28;
        v28 = v0;
        v41 = *((char *)&v32 + 4);
        v33 = *((char *)&v32 + 6);
        v34 = v41;
        v1 = v31 + v32;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v32;
        v32 = v0;
        v1 = v31 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 = v17 << ((char)v1 & 63);
        v1 = v31 ^ v17;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v18 = v0;
        v42 = *((int *)((char *)&v10 + 4));
        v14 = *((int *)&v10);
        v10 = v42;
        v1 = 31 & v28;
        v1 *= 16;
        v0 = v1 | v31;
        v31 = v0;
        v1 = 15 & *((long long *)&v10);
        v1 *= 4;
        v0 = v1 | v28;
        v28 = v0;
        v1 = v17 * v22;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v43 = *((char *)&v18 + 7);
        v20 = *((char *)&v18 + 5);
        v19 = v43;
        v31 = *((char *)&v31 + 6);
        v1 = v18 - *((long long *)&v10);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
    }
    else
    {
        v1 = 63 & v10;
        v1 *= 16;
        v0 = v1 | v17;
        v17 = v0;
        v1 = v22 ^ v18;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v10;
        v10 = v0;
        v36 = *((char *)&v22 + 6);
        v26 = *((char *)&v22 + 2);
        v23 = v36;
        v36 = *((char *)&v22 + 5);
        v25 = *((char *)&v22 + 7);
        v27 = v36;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | v32;
        v32 = v0;
        v2 = 15 & v10;
        v2 = 1 | v2;
        v1 = v18 << ((char)v2 & 63);
        v3 = 15 & v10;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v18 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v0 = v18 + v22;
        v10 = v0;
        v1 = *((int *)((char *)&v22 + 4));
        v37 = *((int *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v0 = v32 & v31;
        v21 = v0;
        v1 = 15 & v10;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 31 & v31;
        v1 *= 8;
        v0 = v1 | v31;
        v31 = v0;
        v0 = v32 >> 3;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = *((long long *)&v22) >> ((char)v0 & 63);
        v28 = v0;
        v38 = v10;
        v10 = *((char *)&v10 + 5);
        v15 = v38;
        v1 = 15 & v21;
        v1 *= 8;
        v0 = v1 | v21;
        v21 = v0;
        v1 = 7 & v17;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
        v1 = v0 & v21;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v31;
        v31 = v0;
        v22 = v24;
        v24 = v37;
        v0 = v10 + v17;
        v21 = v0;
        v0 = v31 + v17;
        v17 = v0;
        v2 = v31 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v32 << ((char)v2 & 63);
        v3 = v31 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v32 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v31;
        v1 = 31 & v21;
        v1 *= 16;
        v0 = v1 | v0;
        v31 = v0;
    }
    v1 = v22 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 = v10 << ((char)v1 & 63);
    v21 = v0;
    v44 = *((char *)&v28 + 7);
    v30 = *((char *)&v28 + 4);
    v29 = v44;
    v1 = 63 & v28;
    v1 *= 16;
    v0 = v1 | v28;
    v0 |= v22;
    v2 = v32 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v31 << ((char)v2 & 63);
    v3 = v32 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v31 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 & v0;
    v1 = v18 - v21;
    v2 = v17 & v10;
    v1 += v2;
    v0 += v1;
    *(v47) = v0;
    return 0;
}
