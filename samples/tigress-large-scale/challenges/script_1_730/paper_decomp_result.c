extern void g_41b020;

int VM_1()
{
    unsigned long v0;  // [bp-0xb270], Other Possible Types: unsigned long long, void*, unsigned long long *, char, char *, unsigned int
    unsigned long long v1;  // [bp-0xb268], Other Possible Types: unsigned long, unsigned long long *, void*, char *, unsigned short
    unsigned long long v2;  // [bp-0xb260], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0xb258], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0xb250], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0xb248]
    unsigned long long v6;  // [bp-0xb240], Other Possible Types: unsigned long
    char v7;  // [bp-0xb178]
    unsigned long v8;  // [bp-0x88], Other Possible Types: unsigned int, unsigned short
    unsigned int v9;  // [bp-0x84], Other Possible Types: unsigned short
    unsigned long v10;  // [bp-0x80], Other Possible Types: unsigned short
    unsigned short v11;  // [bp-0x7c]
    unsigned long v12;  // [bp-0x78], Other Possible Types: char, unsigned short
    unsigned short v13;  // [bp-0x76]
    char v14;  // [bp-0x73]
    char v15;  // [bp-0x72]
    unsigned long v16;  // [bp-0x70], Other Possible Types: char
    char v17;  // [bp-0x6f]
    char v18;  // [bp-0x6e], Other Possible Types: unsigned short
    char v19;  // [bp-0x6d]
    unsigned short v20;  // [bp-0x6c]
    char v21;  // [bp-0x6b]
    char v22;  // [bp-0x6a]
    unsigned long long v23;  // [bp-0x68]
    unsigned long long v24;  // [bp-0x60]
    unsigned long v25;  // [bp-0x58], Other Possible Types: unsigned short, unsigned long long
    unsigned short v26;  // [bp-0x56]
    char v27;  // [bp-0x55]
    char v28;  // [bp-0x52]
    unsigned long v29;  // [bp-0x50]
    unsigned short v30;  // [bp-0x4e]
    unsigned short v31;  // [bp-0x4c]
    void* v32;  // [bp-0x48]
    char v33;  // [bp-0x40]
    char v34;  // [bp-0x3f]
    char v35;  // [bp-0x3e]
    char v36;  // [bp-0x36]
    char v37;  // [bp-0x35]
    char v38;  // [bp-0x34]
    unsigned short v39;  // [bp-0x32]
    unsigned short v40;  // [bp-0x30]
    unsigned int v41;  // [bp-0x2c]
    unsigned short v42;  // [bp-0x20]
    unsigned short v43;  // [bp-0x1e]
    unsigned long long *v45;  // rdi
    unsigned long long *v46;  // rsi

    memcpy(&v7, &g_41b020, 45272);
    v0 = -723326691 | *(v45);
    v8 = v0;
    v1 = v0 >> 1;
    v0 = v1 >> 4;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = *(v45) * 128;
    v2 = *(v45) >> 57;
    v1 = v2 | v1;
    v0 = v1 >> ((char)v0 & 63);
    v1 = *(v45) * 128;
    v2 = *(v45) >> 57;
    v1 = v2 | v1;
    v3 = v8 >> 1;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v10 = v0;
    v0 = *(v45) >> 13;
    v1 = *(v45) * 0x8000000000000;
    v0 = v1 | v0;
    v1 = 55061988 + v8;
    v0 = v1 ^ v0;
    v12 = v0;
    v0 = 468781522 & *(v45);
    v16 = v0;
    v0 = *(v45) - 390906330;
    v23 = v0;
    v0 = 343217480 + *(v45);
    v0 = 1112788789 + v0;
    v24 = v0;
    v1 = v12 | v8;
    v0 = v1 + *(v45);
    v25 = v0;
    v1 = v23 + v16;
    v0 = v1 | *(v45);
    v29 = v0;
    v32 = 0;
    while (true)
    {
        v0 = v32 < 7;
        if (!v0)
            break;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v2 = v32 * 8;
        v2 += &v8;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v33 = v12;
        v12 = *((char *)&v12 + 5);
        v14 = v33;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v34 = v0;
        v0 = v32 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 3 + v0;
        v0 = *(v0);
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = v32 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 3 + v1;
        *(v1) = v34;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = 15 & v10;
        v1 *= 8;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v24 * v1;
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = v32 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = 63 & v24;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v1 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = v32 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = v32 * 8;
        v3 += &v8;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v2 = v32 * 8;
        v2 += &v8;
        v2 = *(v2);
        v1 = v2 + v10;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = v32 * 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = v32 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 3 + v0;
        v0 = *(v0);
        v35 = v0;
        v0 = v32 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 1;
        v0 = *(v0);
        v1 = v32 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 3 + v1;
        *(v1) = v0;
        v1 = v32 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 1 + v1;
        *(v1) = v35;
        v0 = v32 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v35 = v0;
        v0 = v32 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 7 + v0;
        v0 = *(v0);
        v1 = v32 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v32 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 7 + v1;
        *(v1) = v35;
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v1 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = 1 + v32;
        v3 *= 8;
        v3 += &v8;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v0 = v1 | v0;
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = v32 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 2;
        v0 = *(v0);
        v36 = v0;
        v0 = v32 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v32 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 2 + v1;
        *(v1) = v0;
        v1 = v32 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v36;
        v1 = 1 + v32;
        v1 *= 8;
        v1 += (char *)&v8;
        v1 = *(v1);
        v2 = 1 + v32;
        v2 *= 8;
        v2 += &v8;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v23;
        v23 = v0;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v1 = 31 & v24;
        v1 *= 16;
        v0 = v1 | v0;
        v1 = v32 * 8;
        v1 += (char *)&v8;
        *(v1) = v0;
        v0 = 1 + v32;
        v0 *= 8;
        v0 += &v8;
        v0 = *(v0);
        v2 = v32 * 8;
        v2 += &v8;
        v2 = *(v2);
        v1 = v2 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v24 = v0;
        v0 = v32 * 8;
        v0 += &v8;
        v0 = *(v0);
        v0 = v10 | v0;
        v29 = v0;
        v0 = 1 + v32;
        v32 = v0;
    }
    v0 = v10 & v8;
    v1 = v16 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v12 >> ((char)v1 & 63);
    v3 = v16 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v12 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 *= v1;
    v2 = 15 & v29;
    v2 = 1 | v2;
    v2 = v25 >> ((char)v2 & 63);
    v4 = 15 & v29;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v25 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 2;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v23 * v24;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v23 * v24;
    v4 = 15 & v29;
    v4 = 1 | v4;
    v4 = v25 >> ((char)v4 & 63);
    v6 = 15 & v29;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v25 << ((char)v6 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v29 - v10;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v25;
        v1 = v8 - v23;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v25 = v0;
        v0 = *((char *)&v16 + 2);
        v18 = v16;
        v16 = v0;
        v37 = *((char *)&v16 + 1);
        v17 = *((char *)&v16 + 3);
        v19 = v37;
        v38 = *((char *)&v25 + 6);
        v28 = *((char *)&v25 + 3);
        v27 = v38;
        v39 = v12;
        v12 = *((short *)((char *)&v12 + 2));
        v13 = v39;
        v1 = 31 & v23;
        v1 *= 8;
        v0 = v1 | v24;
        v24 = v0;
        v1 = v8 * v8;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v12;
        v12 = v0;
        v40 = v25;
        v25 = *((short *)((char *)&v25 + 2));
        v26 = v40;
        v41 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v9 = v41;
        v41 = v9;
        v9 = v8;
        v8 = v41;
        v1 = v24 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v12 >> ((char)v1 & 63);
        v3 = v24 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v12 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
        v1 = 15 & v0;
        v1 *= 8;
        v0 = v1 | v29;
        v29 = v0;
        v10 = *((short *)((char *)&v10 + 6));
        v1 = v24 + v16;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v25;
        v25 = v0;
        v1 = v16 & v12;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v24;
        v24 = v0;
        v22 = 0;
        v21 = 0;
        v0 = v23 | v29;
        v23 = v0;
    }
    v2 = v10 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v25 << ((char)v2 & 63);
    v2 = v10 >> 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v25 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v1 = 15 & v1;
    v1 *= 4;
    v0 = v1 | v16;
    v16 = v0;
    v1 = v12 + v8;
    v1 = 15 & v1;
    v1 *= 4;
    v0 = v1 | v8;
    v8 = v0;
    v0 = *((char *)&v12 + 6);
    v15 = v12;
    v12 = v0;
    v1 = v10 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 = v8 << ((char)v1 & 63);
    v1 = v10 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = v8 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v3 = v16 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v12 << ((char)v3 & 63);
    v3 = v16 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v12 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = v29 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v25 >> ((char)v2 & 63);
    v4 = v29 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v25 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v24 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v23 >> ((char)v2 & 63);
    v4 = v24 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v23 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v0 <= v1;
    if (v0)
    {
        v1 = *((short *)((char *)&v10 + 4));
        v11 = v10;
        v10 = v1;
        v1 = 31 & v10;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v20 = *((short *)((char *)&v16 + 2));
        v18 = 0;
    }
    else
    {
        v1 = v24 + v8;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v23;
        v23 = v0;
        v0 = v10 - v12;
        v12 = v0;
        v42 = v8;
        v8 = *((short *)((char *)&v8 + 4));
        v9 = v42;
        v1 = v8 + v23;
        v1 = 31 & v1;
        v1 *= 8;
        v0 = v1 | v24;
        v24 = v0;
        v1 = 7 & v10;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
        v43 = *((short *)((char *)&v29 + 2));
        v30 = *((short *)((char *)&v29 + 4));
        v31 = v43;
    }
    v0 = 15 & v10;
    v0 = 1 | v0;
    v0 = v8 >> ((char)v0 & 63);
    v2 = 15 & v10;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = v8 << ((char)v2 & 63);
    v0 = v1 | v0;
    v2 = v16 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v12 << ((char)v2 & 63);
    v2 = v16 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v12 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    v1 = v24 | v23;
    v2 = v25 - v29;
    v1 *= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = 15 & v23;
        v0 = 1 | v0;
        v0 = v8 >> ((char)v0 & 63);
        v2 = 15 & v23;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v8 << ((char)v2 & 63);
        v0 = v1 | v0;
        v16 = v0;
        v0 = v8 + v8;
        v29 = v0;
        v0 = v24 >> 3;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v10 >> ((char)v0 & 63);
        v2 = v24 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v10 << ((char)v2 & 63);
        v0 = v1 | v0;
        v25 = v0;
        v1 = v12 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v12 >> ((char)v1 & 63);
        v3 = v12 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v12 << ((char)v3 & 63);
        v1 = v2 | v1;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
    }
    else
    {
        v1 = v23 + v23;
        v1 = 7 & v1;
        v1 *= 4;
        v0 = v1 | v16;
        v0 -= v24;
        v16 = v0;
    }
    v0 = v10 & v8;
    v1 = v16 + v12;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v16 + v12;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v10 & v8;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v2 = v24 & v23;
    v3 = v29 + v25;
    v2 = v3 & v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = v24 & v23;
    v3 = v29 + v25;
    v2 = v3 & v2;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v10 & v8;
    v3 = v16 + v12;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v3 = v16 + v12;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v4 = v10 & v8;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    *(v46) = v0;
    return 0;
}
