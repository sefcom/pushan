extern void g_415020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x8670], Other Possible Types: unsigned long, unsigned long long *, char *, unsigned int
    unsigned long long v1;  // [bp-0x8668], Other Possible Types: unsigned long, unsigned long long *, char, char *
    unsigned long long v2;  // [bp-0x8660], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x8658], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x8650], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x8648], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x8640]
    char v7;  // [bp-0x8578]
    unsigned long long v8;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned long v9;  // [bp-0x70], Other Possible Types: unsigned long long, char, unsigned short
    char v10;  // [bp-0x6e]
    char v11;  // [bp-0x6b]
    unsigned long v12;  // [bp-0x68], Other Possible Types: char
    char v13;  // [bp-0x64]
    unsigned long long v14;  // [bp-0x60], Other Possible Types: unsigned long, unsigned int
    unsigned int v15;  // [bp-0x5c]
    unsigned long v16;  // [bp-0x58], Other Possible Types: char
    char v17;  // [bp-0x51]
    unsigned long long v18;  // [bp-0x50], Other Possible Types: unsigned long, char
    char v19;  // [bp-0x4d]
    char v20;  // [bp-0x4c]
    char v21;  // [bp-0x4a]
    unsigned long long v22;  // [bp-0x48], Other Possible Types: unsigned short
    char v23;  // [bp-0x46]
    char v24;  // [bp-0x43]
    unsigned short v25;  // [bp-0x42]
    unsigned long long v26;  // [bp-0x40], Other Possible Types: unsigned long
    char v27;  // [bp-0x38]
    unsigned long long v28;  // [bp-0x36]
    char v29;  // [bp-0x2e]
    unsigned short v30;  // [bp-0x28]
    char v31;  // [bp-0x26]
    char v32;  // [bp-0x25]
    char v33;  // [bp-0x24]
    unsigned int v34;  // [bp-0x20]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    memcpy(&v7, &g_415020, 34024);
    v0 = 570417428 + *(v36);
    v8 = v0;
    v0 = 552902073 + *(v36);
    v1 = v8 ^ 116783411;
    v0 -= v1;
    v9 = v0;
    v1 = v8 + v0;
    v0 = *(v36) - v1;
    v12 = v0;
    v0 += *(v36);
    v1 = 1002125542 - v9;
    v0 = v1 | v0;
    v14 = v0;
    v0 = v9 + *(v36);
    v1 = v14 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = 294459781 >> ((char)v1 & 63);
    v1 += 1024882220;
    v0 *= v1;
    v16 = v0;
    v1 = 1067384979 - v14;
    v0 = v1 >> 3;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = *(v36) * v9;
    v0 = v1 >> ((char)v0 & 63);
    v18 = v0;
    v0 = v9 & *(v36);
    v22 = v0;
    v1 = v18 - 373528584;
    v0 = v1 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = 746905829 >> ((char)v0 & 63);
    v4 = v18 - 373528584;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = 746905829 << ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v8 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = *(v36) >> ((char)v1 & 63);
    v4 = v8 >> 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = *(v36) << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 += v1;
    v26 = v0;
    v1 = v8 & v16;
    v1 = 63 & v1;
    v1 *= 16;
    v0 = v1 | v9;
    v9 = v0;
    v2 = v8 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v0 << ((char)v2 & 63);
    v1 = 31 & v1;
    v1 *= 16;
    v0 = v1 | v14;
    v14 = v0;
    v1 = 31 & v12;
    v1 *= 8;
    v0 = v1 | v26;
    v26 = v0;
    v1 = v8 & v0;
    v1 = 31 & v1;
    v1 *= 16;
    v0 = v1 | v8;
    v8 = v0;
    v1 = v16 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v22 << ((char)v1 & 63);
    v2 = v16 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v22 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v18 = v0;
    v27 = v16;
    v16 = *((char *)&v16 + 7);
    v17 = v27;
    v28 = 1;
    while (true)
    {
        v0 = v28 < 6;
        if (!v0)
            break;
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v29 = v1;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 6 + v0;
        *(v0) = v29;
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 1 + v1;
        v1 = *(v1);
        v29 = v1;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 1 + v0;
        v1 = v28 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 2 + v0;
        *(v0) = v29;
        v0 = v28 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *((long long *)v0);
        v2 = v28 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 >> 3;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v14 = v0;
        v0 = 2 + v28;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v1 = -1 + v28;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = 2 + v28;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v0 = -1 + v28;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v1 = -1 + v28;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = -1 + v28;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v4 = -1 + v28;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v3 = -1 + v28;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = -1 + v28;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v0 = -1 + v28;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = *(v0);
        v0 = 7 & v0;
        v0 = 1 | v0;
        v1 = 2 + v28;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = 2 + v28;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v28;
        v28 = v0;
    }
    v1 = v14 | v12;
    v0 = v1 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = v8 * v9;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v8 * v9;
    v4 = v14 | v12;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v2 = v18 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v16 << ((char)v2 & 63);
    v3 = v18 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v16 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v26 & v22;
    v1 *= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = 63 & v22;
        v1 *= 16;
        v0 = v1 | v12;
        v12 = v0;
        v1 = *((char *)&v9 + 5);
        v11 = v9;
        v9 = v1;
        v30 = v22;
        v22 = *((short *)((char *)&v22 + 6));
        v25 = v30;
        v31 = *((char *)&v22 + 5);
        v24 = *((char *)&v22 + 2);
        v23 = v31;
        v0 >>= 1;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v16 >> ((char)v0 & 63);
        v18 = v0;
        v0 += v22;
        v26 = v0;
        v1 = v0 & v16;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v1 = 31 & v18;
        v1 *= 16;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 63 & v26;
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v32 = v12;
        v12 = *((char *)&v12 + 4);
        v13 = v32;
        v33 = *((char *)&v18 + 4);
        v20 = *((char *)&v18 + 6);
        v21 = v33;
        v1 = *((char *)&v18 + 3);
        v19 = v18;
        v18 = v1;
        v1 = v18 + v14;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 63 & v16;
        v1 *= 16;
        v0 = v1 | v16;
        v16 = v0;
        v0 = v26 + v22;
        v14 = v0;
        v0 = v18 * v12;
        v8 = v0;
        v1 = v26 + v26;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v26;
        v26 = v0;
        v1 = v26 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v12 >> ((char)v1 & 63);
        v4 = v26 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v12 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
        v34 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v15 = v34;
        v2 = v16 >> 1;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v16 << ((char)v2 & 63);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | *((long long *)&v14);
        v14 = v0;
        v0 = v22 >> 2;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v26 >> ((char)v0 & 63);
        v3 = v22 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v26 << ((char)v2 & 63);
        v0 = v1 | v0;
        v22 = v0;
        v10 = *((char *)&v9 + 1);
        v1 = v12 | v8;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v9 = *((short *)((char *)&v9 + 4));
        v1 = 63 & v14;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
    }
    v0 = v9 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v0 = v8 >> ((char)v0 & 63);
    v3 = v9 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v8 << ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v14 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v12 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v18 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v16 >> ((char)v2 & 63);
    v5 = v18 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v16 << ((char)v4 & 63);
    v2 = v3 | v2;
    v4 = v26 + v22;
    v3 = v4 >> 3;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = v18 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = v16 >> ((char)v3 & 63);
    v6 = v18 >> 3;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v16 << ((char)v5 & 63);
    v3 = v4 | v3;
    v5 = v26 + v22;
    v4 = v5 >> 3;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 <<= (char)v4 & 63;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v9 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v8 >> ((char)v2 & 63);
    v5 = v9 >> 4;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v8 << ((char)v4 & 63);
    v2 = v3 | v2;
    v3 = v14 >> 2;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v12 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v37) = v0;
    return 0;
}
