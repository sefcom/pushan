extern void g_420020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xda40], Other Possible Types: unsigned int, char, unsigned long
    unsigned long long v1;  // [bp-0xda38], Other Possible Types: unsigned long, char, unsigned short
    unsigned long long v2;  // [bp-0xda30], Other Possible Types: unsigned long, char
    unsigned long long v3;  // [bp-0xda28], Other Possible Types: unsigned long, char
    unsigned long long v4;  // [bp-0xda20], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xda18], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0xda10]
    unsigned long long v7;  // [bp-0xda08]
    unsigned long long v8;  // [bp-0xda00]
    unsigned long long v9;  // [bp-0xd9f8]
    char v10;  // [bp-0xd948]
    unsigned long long v11;  // [bp-0x88], Other Possible Types: unsigned long
    char v12;  // [bp-0x87]
    char v13;  // [bp-0x84]
    unsigned long v14;  // [bp-0x80], Other Possible Types: unsigned long long
    char v15;  // [bp-0x7f]
    char v16;  // [bp-0x7d]
    char v17;  // [bp-0x7c]
    char v18;  // [bp-0x7b]
    unsigned long long v19;  // [bp-0x78], Other Possible Types: char, unsigned long
    char v20;  // [bp-0x76]
    char v21;  // [bp-0x74]
    char v22;  // [bp-0x72]
    unsigned short v23;  // [bp-0x70], Other Possible Types: unsigned long, unsigned long long
    unsigned short v24;  // [bp-0x6e]
    unsigned short v25;  // [bp-0x6a]
    unsigned long long v26;  // [bp-0x68], Other Possible Types: char, unsigned long
    char v27;  // [bp-0x67], Other Possible Types: unsigned long
    char v28;  // [bp-0x65]
    char v29;  // [bp-0x64]
    char v30;  // [bp-0x62]
    char v31;  // [bp-0x61]
    unsigned long long v32;  // [bp-0x60], Other Possible Types: unsigned long, unsigned int
    unsigned int v33;  // [bp-0x5c]
    unsigned long long v34;  // [bp-0x58], Other Possible Types: char
    unsigned long long v35;  // [bp-0x50], Other Possible Types: unsigned long, unsigned short
    unsigned short v36;  // [bp-0x4e]
    unsigned short v37;  // [bp-0x4a]
    char v38;  // [bp-0x48]
    char v39;  // [bp-0x40]
    char v40;  // [bp-0x3e]
    unsigned short v41;  // [bp-0x3c]
    char v42;  // [bp-0x32]
    char v43;  // [bp-0x2e]
    char v44;  // [bp-0x25]
    unsigned short v45;  // [bp-0x20]
    char v46;  // [bp-0x13]
    char v47;  // [bp-0x12]
    unsigned long long *v49;  // rdi
    unsigned long long *v50;  // rsi

    memcpy(&v10, &g_420020, 55472);
    v1 = *(v49) * 8;
    v11 = v1;
    v1 = *(v49) * 862405236;
    v5 = 393588414 ^ v11;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = 393588414 ^ v11;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = *(v49) * 862405236;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v14 = v1;
    v4 = v1 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = 241425629 << ((char)v1 & 63);
    v5 = v14 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 241425629 >> ((char)v3 & 63);
    v1 |= v2;
    v1 |= *(v49);
    v19 = v1;
    v1 += *(v49);
    v1 >>= 53;
    v3 = v19 + *(v49);
    v2 = v3 * 0x800;
    v1 |= v2;
    v23 = v1;
    v5 = v1 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = *(v49) >> ((char)v2 & 63);
    v4 = v23 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = *(v49) << ((char)v2 & 63);
    v1 |= v2;
    v8 = v11 >> 1;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v19 << ((char)v5 & 63);
    v9 = v11 >> 1;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = v19 >> ((char)v7 & 63);
    v5 |= v6;
    v5 >>= 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v7 = v11 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v19 << ((char)v4 & 63);
    v8 = v11 >> 1;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v19 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v7 = v23 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = *(v49) >> ((char)v4 & 63);
    v6 = v23 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = *(v49) << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v26 = v1;
    v1 = 200654237 ^ *(v49);
    v32 = v1;
    v1 = 463764291 ^ *(v49);
    v2 = v26 - 260643008;
    v1 -= v2;
    v34 = v1;
    v2 = v23 >> 49;
    v3 = v23 * 0x8000;
    v2 |= v3;
    v1 = *(v49) - v2;
    v35 = v1;
    v5 = v14 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v32 >> ((char)v2 & 63);
    v4 = v14 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v32 << ((char)v2 & 63);
    v1 |= v2;
    v26 = v1;
    v1 = v19 + v14;
    v19 = v1;
    v38 = *((char *)&v14 + 5);
    v18 = *((char *)&v14 + 3);
    v16 = v38;
    v1 = v23 + v23;
    v11 = v1;
    v2 = 63 & v34;
    v1 = v2 * 16;
    v1 |= v32;
    v32 = v1;
    v3 = v14 + v1;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v1 |= v32;
    v32 = v1;
    v1 = v23 - v35;
    v14 = v1;
    v2 = 63 & v19;
    v1 = v2 * 16;
    v1 |= v23;
    v23 = v1;
    v3 = v26 * v35;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v1 |= v19;
    v19 = v1;
    v4 = v14 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 = v11 >> ((char)v1 & 63);
    v3 = v14 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = v11 << ((char)v1 & 63);
    v0 |= v1;
    v8 = v23 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v19 >> ((char)v5 & 63);
    v7 = v23 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v19 << ((char)v5 & 63);
    v4 |= v5;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 >>= (char)v1 & 63;
    v7 = v23 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v19 >> ((char)v4 & 63);
    v6 = v23 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = v19 << ((char)v4 & 63);
    v3 |= v4;
    v3 >>= 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v6 = v14 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v11 >> ((char)v3 & 63);
    v5 = v14 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v11 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v3 = v35 + v34;
    v3 >>= 1;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v2 = v32 ^ v26;
    v1 = v2 << ((char)v1 & 63);
    v0 = v0 <= v1;
    if (v0)
    {
        v2 = 31 & v26;
        v1 = v2 * 16;
        v1 |= v19;
        v2 = 31 & v1;
        v1 = v2 * 16;
        v1 |= v32;
        v32 = v1;
        v5 = v11 >> 3;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v23 << ((char)v3 & 63);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v26;
        v26 = v1;
        v3 = v11 - v1;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v34;
        v34 = v1;
        v2 = 63 & v32;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v2 = 7 & v1;
        v1 = 1 | v2;
        v1 = v11 << ((char)v1 & 63);
        v35 = v1;
        v2 = 7 & v11;
        v1 = 1 | v2;
        v1 = v34 << ((char)v1 & 63);
        v19 = v1;
        v39 = *((char *)&v14 + 4);
        v17 = *((char *)&v14 + 5);
        v18 = v39;
        v3 = v23 ^ v35;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v2 = 63 & v1;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v1 = v11 & v34;
        v11 = v1;
    }
    v2 = 7 & v35;
    v1 = v2 * 4;
    v1 |= v32;
    v32 = v1;
    v40 = *((char *)&v14 + 4);
    v17 = *((char *)&v14 + 1);
    v15 = v40;
    v41 = v23;
    v23 = *((short *)((char *)&v23 + 6));
    v25 = v41;
    v4 = 7 & v23;
    v3 = 1 | v4;
    v3 = v19 << ((char)v3 & 63);
    v3 >>= 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v4 = v14 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v11 << ((char)v1 & 63);
    v5 = v14 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v11 >> ((char)v3 & 63);
    v1 |= v2;
    v0 = v1 << ((char)v0 & 63);
    v4 = v14 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v11 << ((char)v1 & 63);
    v5 = v14 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v11 >> ((char)v3 & 63);
    v1 |= v2;
    v5 = 7 & v23;
    v4 = 1 | v5;
    v4 = v19 << ((char)v4 & 63);
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v32 | v26;
    v4 = v35 + v34;
    v4 >>= 2;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v0 == v1;
    if (v0)
    {
        v42 = *((char *)&v11 + 4);
        v13 = *((char *)&v11 + 1);
        v12 = v42;
        v43 = *((char *)&v26 + 3);
        v28 = *((char *)&v26 + 1);
        v27 = v43;
        v3 = v19 >> 3;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v35 << ((char)v1 & 63);
        v34 = v1;
        v2 = 31 & v35;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v5 = 15 & v19;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v23 << ((char)v3 & 63);
        v6 = 15 & v19;
        v5 = 1 | v6;
        v4 = v23 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v35;
        v35 = v1;
        v3 = v34 | v19;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v34;
        v34 = v1;
        v1 = v23 & v11;
        v14 = v1;
        v44 = *((char *)&v26 + 4);
        v29 = *((char *)&v26 + 6);
        v30 = v44;
        v1 = v11 + v26;
        v32 = v1;
        v2 = 15 & v1;
        v1 = v2 * 4;
        v1 |= v23;
        v23 = v1;
        v2 = 15 & v34;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v1 = *((short *)((char *)&v35 + 6));
        v37 = v35;
        v35 = *((short *)((char *)&v35 + 2));
        v36 = v1;
        v3 = v32 + v34;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v2 = 15 & v34;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v3 = v1 & v34;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v23;
        v23 = v1;
        v45 = v23;
        v23 = *((short *)((char *)&v23 + 6));
        v25 = v45;
        v1 = *((short *)((char *)&v23 + 2));
        v24 = v23;
        v23 = v1;
        v3 = v26 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v23 << ((char)v1 & 63);
        v11 = v1;
        v2 = 31 & v35;
        v1 = v2 * 8;
        v1 |= v34;
        v34 = v1;
    }
    else
    {
        v2 = 63 & v35;
        v1 = v2 * 16;
        v1 |= v35;
        v35 = v1;
        v1 = v23 + v19;
        v19 = v1;
        v1 = v26 | v35;
        v26 = v1;
        v3 = v11 >> 3;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v35 << ((char)v1 & 63);
        v35 = v1;
        v1 = *((short *)((char *)&v35 + 2));
        v36 = v35;
        v35 = v1;
        v1 = v35 | v11;
        v34 = v1;
        v4 = v23 >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v14 >> ((char)v2 & 63);
        v32 = v1;
        v5 = 15 & v34;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v35 << ((char)v3 & 63);
        v6 = 15 & v34;
        v5 = 1 | v6;
        v4 = v35 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v19;
        v19 = v1;
        v0 = *((int *)((char *)&v32 + 4));
        v33 = v32;
        v32 = v0;
        v1 = *((long long *)&v32) * v1;
        v11 = v1;
        v3 = v26 | v35;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v6 = v14 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v19 << ((char)v3 & 63);
        v7 = v14 >> 4;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v19 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v35;
        v35 = v1;
        v2 = 63 & v1;
        v1 = v2 * 16;
        v1 |= v35;
        v35 = v1;
        v2 = 31 & *((long long *)&v32);
        v1 = v2 * 8;
        v1 |= v26;
        v26 = v1;
        v26 = *((char *)&v26 + 5);
    }
    v1 = v23 + v11;
    v32 = v1;
    *((long long *)&v1) = *((long long *)&v26) * *((long long *)&v26);
    *((long long *)&v19) = *((long long *)&v1);
    v1 = v11 + v14;
    v14 = v1;
    v4 = v34 >> 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    *((long long *)&v1) = *((long long *)&v19) >> ((char)v2 & 63);
    *((long long *)&v34) = *((long long *)&v1);
    v46 = *((char *)&v27 + 6);
    v31 = v27;
    v27 = v46;
    v46 = *((char *)&v27 + 3);
    v29 = *((char *)&v27 + 2);
    v28 = v46;
    v47 = (&v19)[2];
    v20 = (&v19)[4];
    v21 = v47;
    v0 = (&v19)[6];
    v22 = v19;
    v19 = v0;
    *((unsigned long *)&v1) = *((long long *)&v19) * v23;
    v2 = v11 * v14;
    v1 = v2 * *((long long *)&v1);
    v5 = v32 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v26) << ((char)v2 & 63);
    v6 = v32 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    *((long long *)&v3) = *((long long *)&v26) >> ((char)v4 & 63);
    *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
    v3 = v35 + v34;
    v2 = v3 ^ *((long long *)&v2);
    v1 = v2 + v1;
    *(v50) = v1;
    return 0;
}
