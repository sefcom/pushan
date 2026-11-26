extern void g_418020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x9cd0], Other Possible Types: unsigned long, unsigned int, unsigned long long *, unsigned short
    unsigned long v1;  // [bp-0x9cc8], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v2;  // [bp-0x9cc0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x9cb8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x9cb0]
    unsigned long long v5;  // [bp-0x9ca8]
    char v6;  // [bp-0x9bd8]
    unsigned long long v7;  // [bp-0x88]
    unsigned long long v8;  // [bp-0x80], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x7e], Other Possible Types: char
    char v10;  // [bp-0x7a]
    unsigned long v11;  // [bp-0x78], Other Possible Types: char
    unsigned long v12;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short
    char v13;  // [bp-0x6f]
    char v14;  // [bp-0x6d]
    char v15;  // [bp-0x6c], Other Possible Types: unsigned short
    char v16;  // [bp-0x6a]
    char v17;  // [bp-0x69]
    unsigned long v18;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long long
    unsigned long long v19;  // [bp-0x60], Other Possible Types: unsigned int, unsigned long
    unsigned int v20;  // [bp-0x5c]
    unsigned long v21;  // [bp-0x58], Other Possible Types: unsigned short, unsigned int
    unsigned short v22;  // [bp-0x56]
    unsigned int v23;  // [bp-0x54], Other Possible Types: unsigned short, char
    unsigned short v24;  // [bp-0x52]
    unsigned long v25;  // [bp-0x50]
    unsigned short v26;  // [bp-0x48]
    char v27;  // [bp-0x46]
    unsigned int v28;  // [bp-0x3e]
    char v29;  // [bp-0x38]
    unsigned long long v30;  // [bp-0x2a]
    unsigned short v31;  // [bp-0x22]
    unsigned short v32;  // [bp-0x1a]
    char v33;  // [bp-0x18]
    unsigned long long *v35;  // rdi
    unsigned long long *v36;  // rsi

    memcpy(&v6, &g_418020, 39736);
    v0 = *(v35) * 0x20000000000000;
    v1 = *(v35) >> 11;
    v0 |= v1;
    v7 = v0;
    v0 = *(v35) * 32;
    v8 = v0;
    v0 = 75231214 + v0;
    v0 |= *(v35);
    v11 = v0;
    v0 = 337215186 + *(v35);
    v12 = v0;
    v0 = 768323429 & *(v35);
    v18 = v0;
    v1 = 166938481 + *(v35);
    v0 = v1 - 58334349821735940;
    v19 = v0;
    v0 = 284870599 | *(v35);
    v1 = v11 + v12;
    v0 = v1 ^ v0;
    v21 = v0;
    v0 = v12 + *(v35);
    v25 = v0;
    v3 = v12 >> 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 = v11 << ((char)v1 & 63);
    v1 = v7 * 0x8000000000000000;
    v2 = v7 >> 1;
    v1 |= v2;
    v0 = v1 - v0;
    v1 = v21 - v25;
    v2 = v19 | v18;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v11 + v25;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v26 = v8;
        v8 = *((short *)((char *)&v8 + 2));
        v9 = v26;
        v0 = v11 + v0;
        v12 = v0;
        v0 = v19 - v7;
        v18 = v0;
        v0 = v12 | v8;
        v12 = v0;
        v4 = v8 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v0 << ((char)v2 & 63);
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v0 = v25 * v0;
        v25 = v0;
        v1 = v11 + v7;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v7;
        v7 = v0;
        v0 = v25 - v0;
        v11 = v0;
        v1 = v25 | v21;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v11;
        v11 = v0;
        v27 = *((char *)&v8 + 6);
        v10 = v9;
        v9 = v27;
        v0 = 63 & v21;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v0 = 31 & v18;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v0 = 63 & v11;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v23 = *((char *)&v21 + 3);
        v18 = *((short *)((char *)&v18 + 6));
    }
    else
    {
        v0 = 7 & v7;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v0 = v12 & v11;
        v21 = v0;
        v0 = v18 ^ v8;
        v19 = v0;
        v28 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v20 = v28;
        v3 = v21 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v21 << ((char)v1 & 63);
        v4 = v21 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v21 >> ((char)v2 & 63);
        v0 |= v1;
        v12 = v0;
        v1 = *((long long *)&v19) - v21;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v4 = v21 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v21 << ((char)v2 & 63);
        v5 = v21 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v21 >> ((char)v3 & 63);
        v1 |= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= *((long long *)&v19);
        v19 = v0;
        v3 = v8 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v8 >> ((char)v1 & 63);
        v4 = v8 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v8 << ((char)v2 & 63);
        v0 |= v1;
        v1 = v0 & v21;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v0 = 31 & v19;
        v0 *= 8;
        v0 |= v7;
        v7 = v0;
        v1 = v7 + v7;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v0 = 15 & v21;
        v0 *= 4;
        v0 |= v18;
        v18 = v0;
        v11 = *((char *)&v11 + 6);
        v29 = *((char *)&v12 + 6);
        v16 = *((char *)&v12 + 7);
        v17 = v29;
        v0 = v7 + v12;
        v12 = v0;
        v0 = *((int *)((char *)&v21 + 4));
        v23 = v21;
        v21 = v0;
    }
    v30 = 1;
    while (true)
    {
        v0 = v30 < 6;
        if (!v0)
            break;
        v0 = v30 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v1 = v30 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 + v0;
        v2 = -1 + v30;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v1 = v30 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v1 = -1 + v30;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v2 = -1 + v30;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 + v0;
        v12 = v0;
        v1 = v30 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = -1 + v30;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = (char *)v2 + v1;
        v0 = 15 & v1;
        v0 *= 4;
        v1 = v30 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v30 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v31 = *((short *)((char *)&v23 + 2));
        v24 = v23;
        v23 = v31;
        v31 = v21;
        v21 = v24;
        v24 = v31;
        v1 = v30 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = 63 & v1;
        v0 *= 16;
        v1 = v30 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v30 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = 2 + v30;
        v30 = v0;
    }
    v0 = v18 - v12;
    v25 = v0;
    v0 = *((short *)((char *)&v21 + 2));
    v22 = v21;
    v21 = v0;
    v0 = v25 ^ *((long long *)&v21);
    v1 = v19 | v18;
    v0 = v1 * v0;
    v1 = v12 | v11;
    v2 = v7 * v8;
    v1 = v2 - v1;
    v0 = v1 != v0;
    if (v0)
    {
        v0 = 7 & v8;
        v0 *= 4;
        v0 |= v11;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v0 = v7 + v7;
        v18 = v0;
        v0 = *((short *)((char *)&v12 + 4));
        v15 = v12;
        v12 = v0;
        v0 = v8 + v25;
        v8 = v0;
        v32 = v23;
        v23 = *((short *)((char *)&v23 + 2));
        v24 = v32;
        v0 = 15 & v25;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v33 = *((char *)&v12 + 6);
        v16 = *((char *)&v12 + 1);
        v13 = v33;
        v33 = v15;
        v15 = *((char *)&v12 + 7);
        v17 = v33;
        v2 = 15 & v18;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = *((long long *)&v21) << ((char)v1 & 63);
        v3 = 15 & v18;
        v2 = 1 | v3;
        v1 = *((long long *)&v21) >> ((char)v2 & 63);
        v0 |= v1;
        v11 = v0;
        v14 = v13;
    }
    v0 = v7 * v8;
    v1 = v12 + v11;
    v0 = v1 + v0;
    v4 = v25 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = *((long long *)&v21) >> ((char)v2 & 63);
    v5 = v25 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *((long long *)&v21) << ((char)v3 & 63);
    v1 |= v2;
    v2 = v19 + v18;
    v1 = v2 * v1;
    v0 = v1 + v0;
    *(v36) = v0;
    return 0;
}
