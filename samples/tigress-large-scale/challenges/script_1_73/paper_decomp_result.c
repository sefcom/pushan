extern void g_409020;

int VM_1()
{
    unsigned int v0;  // [bp-0x2a20], Other Possible Types: unsigned long long *
    unsigned long v1;  // [bp-0x2a18], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v2;  // [bp-0x2a10], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v3;  // [bp-0x2a08], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x2a00], Other Possible Types: unsigned long long
    unsigned long long v5;  // [bp-0x29f8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x29f0]
    unsigned long long v7;  // [bp-0x29e8], Other Possible Types: unsigned long
    unsigned long v8;  // [bp-0x29e0]
    char v9;  // [bp-0x2928]
    unsigned long long v10;  // [bp-0x68]
    unsigned long v11;  // [bp-0x60]
    unsigned long v12;  // [bp-0x58]
    unsigned long long v13;  // [bp-0x50]
    unsigned long v14;  // [bp-0x48]
    unsigned long v15;  // [bp-0x40], Other Possible Types: char
    unsigned long v16;  // [bp-0x38]
    unsigned short v17;  // [bp-0x36]
    unsigned short v18;  // [bp-0x34]
    unsigned long v19;  // [bp-0x30]
    void* v20;  // [bp-0x28]
    unsigned short v21;  // [bp-0x1e]
    unsigned long long *v23;  // rdi
    unsigned long long *v24;  // rsi

    memcpy(&v9, &g_409020, 10416);
    v1 = 246760580 & *(v23);
    v10 = v1;
    v1 = *(v23) - v1;
    v11 = v1;
    v1 = *(v23) - 2747927;
    v12 = v1;
    v1 = *(v23) >> 5;
    v13 = v1;
    v1 = *(v23) >> 1;
    v2 = *(v23) * 0x8000000000000000;
    v1 = v2 | v1;
    v1 = 1647401298 + v1;
    v14 = v1;
    v1 = *(v23) * 625264646;
    v2 = 1010381992 - v12;
    v1 = v2 & v1;
    v15 = v1;
    v1 = v10 + *(v23);
    v3 = v13 + 611420048;
    v2 = v3 & 466426716;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v2 = v10 + *(v23);
    v5 = v13 + 611420048;
    v4 = v5 & 466426716;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v16 = v1;
    v2 = v15 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = *(v23) >> ((char)v2 & 63);
    v19 = v1;
    v20 = 0;
    while (true)
    {
        v0 = v20 < 6;
        if (!v0)
            break;
        v3 = 2 + v20;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v10;
        v4 = 2 + v20;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v10;
        v1 = *(v1);
        v5 = 2 + v20;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v10;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v6 = 2 + v20;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v10;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v12 >> ((char)v3 & 63);
        v8 = 2 + v20;
        v7 = v8 * 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v10;
        v5 = *(v5);
        v5 >>= 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v12 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
        v15 = *((char *)&v15 + 6);
        v1 = 1 + v20;
        v20 = v1;
    }
    v2 = 15 & v11;
    v2 *= 4;
    v1 = v2 | v10;
    v10 = v1;
    v21 = *((short *)((char *)&v16 + 2));
    v17 = *((short *)((char *)&v16 + 4));
    v18 = v21;
    v1 = v11 + v1;
    v2 = v13 ^ v12;
    v1 = v2 + v1;
    v3 = v15 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v14 << ((char)v3 & 63);
    v5 = v15 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v14 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v3 = v19 | v16;
    v2 -= v3;
    v2 >>= 2;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v11 + v10;
    v3 = v13 ^ v12;
    v2 = v3 + v2;
    v5 = v15 >> 3;
    v5 = 15 & v5;
    v5 = 1 | v5;
    v4 = v14 << ((char)v5 & 63);
    v7 = v15 >> 3;
    v7 = 15 & v7;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v5 = v14 >> ((char)v6 & 63);
    v4 = v5 | v4;
    v5 = v19 | v16;
    v4 -= v5;
    v4 >>= 2;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    *(v24) = v1;
    return 0;
}
