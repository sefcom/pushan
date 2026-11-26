extern void g_40d020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x47a0], Other Possible Types: unsigned long
    unsigned long long v1;  // [bp-0x4798], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x4790], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x4788], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x4780], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x4778], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x4770]
    unsigned long long v7;  // [bp-0x4768]
    unsigned long long v8;  // [bp-0x4760]
    char v9;  // [bp-0x46a8]
    unsigned long long v10;  // [bp-0x68]
    unsigned long long v11;  // [bp-0x60], Other Possible Types: unsigned int, unsigned long, char
    char v12;  // [bp-0x5f]
    unsigned int v13;  // [bp-0x5c]
    char v14;  // [bp-0x5b]
    char v15;  // [bp-0x59]
    unsigned long long v16;  // [bp-0x58]
    char v17;  // [bp-0x50], Other Possible Types: unsigned long
    char v18;  // [bp-0x4f]
    char v19;  // [bp-0x4c]
    char v20;  // [bp-0x4b]
    unsigned long v21;  // [bp-0x48]
    unsigned long v22;  // [bp-0x40], Other Possible Types: unsigned long long
    char v23;  // [bp-0x3e]
    char v24;  // [bp-0x39]
    unsigned long v25;  // [bp-0x38]
    unsigned long v26;  // [bp-0x30], Other Possible Types: unsigned long long
    char v27;  // [bp-0x28]
    char v28;  // [bp-0x27]
    unsigned int v29;  // [bp-0x24]
    char v30;  // [bp-0x20]
    char v31;  // [bp-0x1f]
    unsigned long long *v33;  // rdi
    unsigned long v34;  // rsi

    memcpy(&v9, &g_40d020, 17960);
    v1 = *(v33) * 1057203703;
    v0 = 638582172 | v1;
    v10 = v0;
    v0 = *(v33) >> 57;
    v1 = *(v33) * 128;
    v0 |= v1;
    v1 = v10 + 613127753;
    v0 = v1 & v0;
    v11 = v0;
    v1 = 68111213 | *(v33);
    v0 = v1 >> 63;
    v1 = 68111213 | *(v33);
    v1 *= 2;
    v0 |= v1;
    v16 = v0;
    v0 = v10 + *(v33);
    v17 = v0;
    v2 = 15 & v16;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = *(v33) >> ((char)v0 & 63);
    v3 = 15 & v16;
    v2 = 1 | v3;
    v1 = *(v33) << ((char)v2 & 63);
    v0 |= v1;
    v21 = v0;
    v3 = v16 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = *(v33) << ((char)v1 & 63);
    v2 = v16 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = *(v33) >> ((char)v1 & 63);
    v0 |= v1;
    v5 = 784720132 * v21;
    v4 = v5 & 734769222;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v4 = 784720132 * v21;
    v3 = v4 & 734769222;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v5 = v16 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = *(v33) << ((char)v3 & 63);
    v4 = v16 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = *(v33) >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v22 = v0;
    v3 = v21 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = *(v33) << ((char)v1 & 63);
    v2 = v21 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = *(v33) >> ((char)v1 & 63);
    v0 |= v1;
    v25 = v0;
    v0 = v21 + *(v33);
    v26 = v0;
    v27 = v11;
    v11 = *((char *)&v11 + 7);
    v15 = v27;
    v28 = *((char *)&v22 + 7);
    v24 = *((char *)&v22 + 2);
    v23 = v28;
    v0 = v10 * v22;
    v0 = 31 & v0;
    v0 *= 16;
    v0 |= v16;
    v16 = v0;
    v2 = v25 >> 3;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v17 << ((char)v1 & 63);
    v0 = 15 & v0;
    v0 *= 4;
    v0 |= v22;
    v22 = v0;
    v0 += v16;
    v0 = 7 & v0;
    v0 *= 4;
    v0 |= v11;
    v11 = v0;
    v29 = *((int *)((char *)&v11 + 4));
    v13 = v11;
    v11 = v29;
    v30 = *((char *)&v11 + 1);
    v12 = *((char *)&v13 + 1);
    v14 = v30;
    v0 = v10 ^ v25;
    v0 = 63 & v0;
    v0 *= 16;
    v0 |= v26;
    v26 = v0;
    v3 = 15 & v0;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v22 << ((char)v1 & 63);
    v2 = 15 & v26;
    v1 = 1 | v2;
    v1 = v22 >> ((char)v1 & 63);
    v0 |= v1;
    v0 = 15 & v0;
    v0 *= 8;
    v0 |= *((long long *)&v11);
    v11 = v0;
    v31 = v17;
    v17 = *((char *)&v17 + 1);
    v18 = v31;
    v31 = *((char *)&v17 + 4);
    v19 = *((char *)&v17 + 5);
    v20 = v31;
    v0 = v10 * v0;
    v5 = v17 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v16 >> ((char)v3 & 63);
    v6 = v17 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v16 << ((char)v5 & 63);
    v3 |= v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v4 = v17 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v16 >> ((char)v2 & 63);
    v5 = v17 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v16 << ((char)v4 & 63);
    v2 |= v3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v10 * v11;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v5 = v26 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v3 = v25 >> ((char)v3 & 63);
    v6 = v26 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v25 << ((char)v5 & 63);
    v3 |= v4;
    v4 = v22 | v21;
    v3 += v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v4 = v26 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v25 >> ((char)v2 & 63);
    v5 = v26 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v25 << ((char)v4 & 63);
    v2 |= v3;
    v3 = v22 | v21;
    v2 += v3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v10 * v11;
    v7 = v17 >> 3;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v16 >> ((char)v5 & 63);
    v8 = v17 >> 3;
    v8 = 15 & v8;
    v7 = 1 | v8;
    v6 = v16 << ((char)v7 & 63);
    v5 |= v6;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v6 = v17 >> 3;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v16 >> ((char)v4 & 63);
    v7 = v17 >> 3;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v16 << ((char)v6 & 63);
    v4 |= v5;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v4 = v10 * v11;
    v3 = v4 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v2 = v34;
    *(v2) = v0;
    return 0;
}
