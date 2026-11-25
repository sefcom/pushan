extern void g_415020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x84b0], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned long long v1;  // [bp-0x84a8], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x84a0], Other Possible Types: unsigned long
    unsigned long v3;  // [bp-0x8498], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x8490]
    char v5;  // [bp-0x83b8]
    unsigned long v6;  // [bp-0x98]
    unsigned long v7;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v8;  // [bp-0x8e]
    unsigned int v9;  // [bp-0x8c], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x8a]
    unsigned long v11;  // [bp-0x88]
    unsigned long v12;  // [bp-0x80], Other Possible Types: unsigned int
    unsigned int v13;  // [bp-0x7c]
    unsigned long v14;  // [bp-0x78], Other Possible Types: unsigned short, unsigned long long
    unsigned short v15;  // [bp-0x74]
    unsigned long long v16;  // [bp-0x70], Other Possible Types: unsigned int, unsigned long
    unsigned int v17;  // [bp-0x6c]
    unsigned long long v18;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v19;  // [bp-0x66]
    unsigned long long v20;  // [bp-0x60], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned short v21;  // [bp-0x5e], Other Possible Types: char
    char v22;  // [bp-0x5c], Other Possible Types: unsigned int, unsigned short
    unsigned short v23;  // [bp-0x5a], Other Possible Types: char
    unsigned short v24;  // [bp-0x58]
    unsigned int v25;  // [bp-0x54]
    char v26;  // [bp-0x48]
    unsigned short v27;  // [bp-0x40]
    unsigned int v28;  // [bp-0x3c]
    unsigned int v29;  // [bp-0x38]
    unsigned short v30;  // [bp-0x2c]
    char v31;  // [bp-0x2a]
    unsigned short v32;  // [bp-0x20]
    unsigned long long *v34;  // rdi
    unsigned long long *v35;  // rsi

    memcpy(&v5, &g_415020, 33552);
    v0 = *(v34) >> 15;
    v1 = *(v34) * 0x2000000000000;
    v0 = v1 | v0;
    v6 = v0;
    v0 |= *(v34);
    v0 = 964066444 + v0;
    v7 = v0;
    v0 = *(v34) >> 9;
    v1 = *(v34) * 0x80000000000000;
    v0 = v1 | v0;
    v11 = v0;
    v0 = 902706219 | *(v34);
    v12 = v0;
    v1 = v6 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = *(v34) >> ((char)v1 & 63);
    v3 = v6 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = *(v34) << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 * 2;
    v14 = v0;
    v0 = 193922004 | *(v34);
    v1 = 0x8a5186900 | v11;
    v0 = v1 | v0;
    v16 = v0;
    v1 = 1017240743 + v12;
    v0 = v1 >> 3;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v6 + *(v34);
    v0 = v1 << ((char)v0 & 63);
    v3 = 1017240743 + v12;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v6 + *(v34);
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v18 = v0;
    v0 = 926713685 + *(v34);
    v20 = v0;
    v0 = 7 & v16;
    v0 = 1 | v0;
    v0 = v14 >> ((char)v0 & 63);
    v1 = v20 + v18;
    v0 = v1 | v0;
    v2 = v12 >> 3;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v11 >> ((char)v2 & 63);
    v1 = v2 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v6 - v7;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v0 < v1;
    if (!v0)
    {
        v2 = 31 & v6;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v2 = v12 | v20;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v14;
        v14 = v0;
        v31 = *((char *)&v20 + 2);
        v21 = *((char *)&v20 + 4);
        v22 = v31;
        v0 = v7 + v20;
        v11 = v0;
        v0 *= v16;
        v7 = v0;
        v0 = v20 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v18 >> ((char)v0 & 63);
        v2 = v20 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v18 << ((char)v1 & 63);
        v0 = v1 | v0;
        v20 = v0;
        v2 = v6 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v11 << ((char)v2 & 63);
        v4 = v6 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v11 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v14;
        v14 = v0;
        v0 = *((int *)((char *)&v20 + 4));
        v22 = v20;
        v20 = v0;
        v0 = *((short *)((char *)&v20 + 2));
        v21 = v20;
        v20 = v0;
        v32 = v22;
        v22 = *((short *)((char *)&v22 + 2));
        v23 = v32;
        v0 = *((short *)((char *)&v7 + 2));
        v8 = v7;
        v7 = v0;
        v2 = 63 & v7;
        v1 = v2 * 16;
        v0 = v1 | v16;
        v16 = v0;
    }
    else
    {
        v2 = v6 * v20;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v18;
        v18 = v0;
        v24 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 6));
        v23 = v24;
        v0 = *((int *)((char *)&v12 + 4));
        v25 = *((int *)((char *)&v12 + 4));
        v13 = v12;
        v12 = v0;
        v2 = v18 - *((long long *)&v12);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v20;
        v2 = 31 & v16;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v20 = v0;
        v26 = *((char *)&v20 + 6);
        v23 = *((char *)&v20 + 4);
        v22 = v26;
        v2 = 7 & *((long long *)&v12);
        v2 = 1 | v2;
        v2 = v16 >> ((char)v2 & 63);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v7;
        v7 = v0;
        v0 = *((short *)((char *)&v18 + 2));
        v19 = v18;
        v18 = v0;
        v0 = v16 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v7 >> ((char)v0 & 63);
        v2 = v16 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v7 << ((char)v1 & 63);
        v0 = v1 | v0;
        v6 = v0;
        v2 = 15 & v20;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = v18 >> 2;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v18 << ((char)v0 & 63);
        v2 = v18 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v18 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v20 = v0;
        v0 = v16 >> 2;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v6 << ((char)v0 & 63);
        v11 = v0;
        v2 = v16 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v14 >> ((char)v2 & 63);
        v4 = v16 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v14 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v7;
        v7 = v0;
        v27 = v7;
        v7 = *((short *)((char *)&v7 + 6));
        v10 = v27;
        v2 = v11 + v14;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v20;
        v20 = v0;
        v28 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v9 = v28;
        v2 = v0 * *((long long *)&v7);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v18 = v0;
        v29 = v7;
        v7 = v28;
        v9 = v29;
        v0 = v13;
        v13 = v25;
        v12 = v0;
        v30 = *((short *)((char *)&v7 + 2));
        v8 = v9;
        v9 = v30;
    }
    v0 = *((int *)((char *)&v16 + 4));
    v17 = v16;
    v16 = v0;
    v0 = *((short *)((char *)&v14 + 4));
    v15 = v14;
    v14 = v0;
    v0 = v12 + v11;
    v1 = v7 ^ v6;
    v0 ^= v1;
    v1 = v20 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v18 >> ((char)v1 & 63);
    v2 = *((long long *)&v16) + v14;
    v1 ^= v2;
    v0 = v1 & v0;
    *(v35) = v0;
    return 0;
}
