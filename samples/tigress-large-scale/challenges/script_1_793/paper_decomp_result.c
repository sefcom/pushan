extern void g_417020;

int VM_1()
{
    unsigned long v0;  // [bp-0x93c0], Other Possible Types: unsigned long long, char, char *, unsigned int *, unsigned int, unsigned long long *
    unsigned long v1;  // [bp-0x93b8], Other Possible Types: unsigned long long, unsigned long long *, char *, unsigned int *, unsigned int, unsigned short
    unsigned long long v2;  // [bp-0x93b0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x93a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x93a0]
    char v5;  // [bp-0x92c8]
    unsigned long long v6;  // [bp-0x98], Other Possible Types: unsigned int
    unsigned int v7;  // [bp-0x94]
    unsigned long v8;  // [bp-0x90], Other Possible Types: unsigned short, unsigned long long
    unsigned short v9;  // [bp-0x8e]
    unsigned short v10;  // [bp-0x8c]
    unsigned short v11;  // [bp-0x8a]
    unsigned long v12;  // [bp-0x88]
    unsigned long long v13;  // [bp-0x80]
    unsigned long v14;  // [bp-0x7e], Other Possible Types: char
    char v15;  // [bp-0x7d]
    unsigned long v16;  // [bp-0x78], Other Possible Types: char, unsigned long long
    char v17;  // [bp-0x73]
    unsigned long long v18;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned short v19;  // [bp-0x6e]
    unsigned short v20;  // [bp-0x6c]
    unsigned long long v21;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long
    unsigned short v22;  // [bp-0x62]
    unsigned long long v23;  // [bp-0x60], Other Possible Types: unsigned long
    char v24;  // [bp-0x5c]
    char v25;  // [bp-0x5a]
    char v26;  // [bp-0x54]
    unsigned short v27;  // [bp-0x4e]
    unsigned int v28;  // [bp-0x4c]
    unsigned short v29;  // [bp-0x38]
    unsigned short v30;  // [bp-0x30]
    unsigned long long v31;  // [bp-0x2c]
    char v32;  // [bp-0x24]
    char v33;  // [bp-0x23]
    unsigned int v34;  // [bp-0x20]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    memcpy(&v5, &g_417020, 37400);
    v1 = *(v36) * 0x8000000000000000;
    v2 = *(v36) >> 1;
    v1 |= v2;
    v0 = v1 - 214416220;
    v6 = v0;
    v0 = *(v36) * 0x20000000000000;
    v1 = *(v36) >> 11;
    v0 |= v1;
    v2 = 967120808 | v6;
    v2 ^= 728785904;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 >>= (char)v1 & 63;
    v8 = v0;
    v0 = *(v36) * v0;
    v12 = v0;
    v3 = v0 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 808651841 << ((char)v2 & 63);
    v0 = v2 & *(v36);
    v13 = v0;
    v0 = *(v36) >> 1;
    v16 = v0;
    v2 = v0 >> 2;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v1 = v12 << ((char)v1 & 63);
    v0 = v1 + v13;
    v3 = v6 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = *(v36) >> ((char)v2 & 63);
    v0 = v1 - v0;
    v18 = v0;
    v1 = v12 ^ *(v36);
    v0 = v1 - -150995969;
    v21 = v0;
    v1 = 1006347404 + *(v36);
    v0 = v1 - 1426133564;
    v23 = v0;
    v1 = 7 & v0;
    v0 = 1 | v1;
    v0 = v21 << ((char)v0 & 63);
    v3 = v18 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v16 >> ((char)v2 & 63);
    v3 = v18 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v16 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 - v0;
    v1 = v13 | v12;
    v4 = v8 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v6 >> ((char)v3 & 63);
    v4 = v8 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v6 << ((char)v3 & 63);
    v2 |= v3;
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v13 | v16;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v21;
        v21 = v0;
        v26 = *((char *)&v23 + 4);
        v24 = *((char *)&v23 + 6);
        v25 = v26;
    }
    else
    {
        v1 = *((short *)((char *)&v21 + 6));
        v22 = v21;
        v21 = v1;
        v0 = *((char *)&v16 + 5);
        v17 = v16;
        v16 = v0;
        v1 = v13 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v6 << ((char)v0 & 63);
        v3 = v13 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v6 >> ((char)v2 & 63);
        v0 |= v1;
        v18 = v0;
        v0 = v8 & v0;
        v8 = v0;
        v27 = *((short *)((char *)&v8 + 6));
        v11 = *((short *)((char *)&v8 + 4));
        v10 = *((short *)((char *)&v8 + 2));
        v9 = v27;
        v1 = 7 & v18;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v2 = v12 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v16 << ((char)v1 & 63);
        v4 = v12 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v16 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v12;
        v12 = v0;
        v28 = *((int *)((char *)&v6 + 4));
        v7 = v6;
        v6 = v28;
        v1 = v0 + v21;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= *((long long *)&v6);
        v6 = v0;
        v2 = v23 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v21 >> ((char)v1 & 63);
        v2 = v23 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v21 << ((char)v1 & 63);
        v0 |= v1;
        v18 = v0;
        v1 = 7 & v21;
        v0 = v1 * 4;
        v0 |= v8;
        v8 = v0;
        v1 = 31 & v18;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v0 = v23 * v8;
        v21 = v0;
        v29 = v8;
        v8 = *((short *)((char *)&v8 + 2));
        v9 = v29;
    }
    v1 = v18 >> 3;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v0 = v8 << ((char)v0 & 63);
    v3 = v18 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v8 >> ((char)v2 & 63);
    v0 |= v1;
    v16 = v0;
    v30 = *((short *)((char *)&v18 + 2));
    v19 = *((short *)((char *)&v18 + 4));
    v20 = v30;
    v1 = 63 & v23;
    v0 = v1 * 16;
    v0 |= v23;
    v23 = v0;
    v1 = v0 + v6;
    v1 = 7 & v1;
    v0 = v1 * 4;
    v0 |= v6;
    v6 = v0;
    v31 = 1;
    while (true)
    {
        v0 = v31 < 7;
        if (!v0)
            break;
        v0 = 1 + v31;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v0 ^= v16;
        v1 = 1 + v31;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v1 = v31 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v2 = v31 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 + v1;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v1 = 1 + v31;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v31;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v32 = *((char *)&v14 + 1);
        v15 = v14;
        v14 = v32;
        v0 = 1 + v31;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 1 + v0;
        v0 = *(v0);
        v33 = v0;
        v0 = 1 + v31;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v1 = 1 + v31;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 1 + v1;
        *(v1) = v0;
        v1 = 1 + v31;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v33;
        v0 = 1 + v31;
        v0 *= 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v33 = v0;
        v0 = 1 + v31;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = 1 + v31;
        v1 *= 8;
        v1 += (char *)&v6;
        *(v1) = v0;
        v1 = 1 + v31;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v33;
        v0 = -1 + v31;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v2 = v23 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 >>= (char)v1 & 63;
        v2 = v23 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v2 = -1 + v31;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 |= v1;
        v16 = v0;
        v1 = v31 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = 1 + v31;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v3 = 1 + v31;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v3 = v31 * 8;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v1 = v31 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v1 = v31 * 8;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v1 = v31 * 8;
        v1 += (char *)&v6;
        v1 = *(v1);
        v34 = v1;
        v0 = v31 * 8;
        v0 += (char *)&v6;
        v1 = v31 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v31 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 4 + v0;
        *(v0) = v34;
        v1 = v31 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 >>= 3;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v1 = v31 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v1 = v31 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v31 * 8;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v6 = v0;
        v1 = 1 + v31;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 = 15 & v1;
        v0 = v1 * 4;
        v1 = 1 + v31;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v31;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v0 = 1 + v31;
        v31 = v0;
    }
    v2 = v13 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v12 >> ((char)v1 & 63);
    v2 = v13 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v12 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v8 + v6;
    v0 |= v1;
    v2 = v18 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v16 << ((char)v1 & 63);
    v4 = v18 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v16 >> ((char)v3 & 63);
    v1 |= v2;
    v2 = v21 * v23;
    v1 = v2 + v1;
    v0 = v1 + v0;
    *(v37) = v0;
    return 0;
}
