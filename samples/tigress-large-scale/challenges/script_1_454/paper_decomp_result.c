extern void g_414020;

int VM_1()
{
    unsigned long v0;  // [bp-0x80c0], Other Possible Types: unsigned long long, unsigned int
    unsigned long long v1;  // [bp-0x80b8], Other Possible Types: unsigned long, unsigned short
    unsigned long v2;  // [bp-0x80b0], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x80a8], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x80a0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x8098]
    unsigned long long v6;  // [bp-0x8090]
    char v7;  // [bp-0x7fc8]
    unsigned long v8;  // [bp-0x88], Other Possible Types: unsigned short, unsigned long long
    unsigned short v9;  // [bp-0x86]
    unsigned short v10;  // [bp-0x84]
    unsigned short v11;  // [bp-0x82]
    unsigned long long v12;  // [bp-0x80]
    unsigned long v13;  // [bp-0x78]
    unsigned short v14;  // [bp-0x74]
    unsigned short v15;  // [bp-0x72]
    unsigned long v16;  // [bp-0x70], Other Possible Types: unsigned int, unsigned long long
    char v17;  // [bp-0x6f]
    char v18;  // [bp-0x6d]
    unsigned int v19;  // [bp-0x6c]
    unsigned long v20;  // [bp-0x68], Other Possible Types: unsigned long long, char
    char v21;  // [bp-0x65]
    unsigned long v22;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned long v23;  // [bp-0x58], Other Possible Types: unsigned short
    unsigned short v24;  // [bp-0x56]
    unsigned long long v25;  // [bp-0x50], Other Possible Types: unsigned short, unsigned long
    unsigned short v26;  // [bp-0x4e]
    unsigned short v27;  // [bp-0x46]
    unsigned short v28;  // [bp-0x44]
    unsigned short v29;  // [bp-0x42]
    unsigned short v30;  // [bp-0x3c]
    unsigned short v31;  // [bp-0x3a]
    unsigned int v32;  // [bp-0x34]
    char v33;  // [bp-0x2c]
    unsigned int v34;  // [bp-0x2a]
    char v35;  // [bp-0x22]
    unsigned short v36;  // [bp-0x1e]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    memcpy(&v7, &g_414020, 32560);
    v0 = *(v38) >> 11;
    v1 = *(v38) * 0x20000000000000;
    v0 = v1 | v0;
    v8 = v0;
    v0 = *(v38) * 533531070;
    v0 *= 2;
    v1 = *(v38) * 533531070;
    v1 >>= 63;
    v0 = v1 | v0;
    v12 = v0;
    v0 += *(v38);
    v2 = 252860575589373328 | v8;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v12 + *(v38);
    v4 = 252860575589373328 | v8;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v13 = v0;
    v0 = 950409315 ^ *(v38);
    v1 = 0x504f9a18000 ^ v8;
    v0 = v1 + v0;
    v16 = v0;
    v0 = v8 + *(v38);
    v20 = v0;
    v0 = *(v38) - v16;
    v0 = 11529215046074638248 + v0;
    v22 = v0;
    v0 = *(v38) * 289912366956853200;
    v23 = v0;
    v0 = v13 | *(v38);
    v0 *= 1585432680;
    v25 = v0;
    v0 = v20 - v22;
    v2 = v23 * v25;
    v2 >>= 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v20 - v22;
    v4 = v23 * v25;
    v4 >>= 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v12 & v8;
    v4 = v16 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v13 >> ((char)v3 & 63);
    v6 = v16 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v13 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 -= v2;
    v0 = v1 == v0;
    if (!v0)
    {
        v1 = 15 & v12;
        v1 *= 4;
        v0 = v1 | v20;
        v20 = v0;
        v35 = v20;
        v20 = *((char *)&v20 + 3);
        v21 = v35;
        v1 = 15 & v22;
        v1 *= 4;
        v0 = v1 | v22;
        v22 = v0;
        v4 = v12 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v20 >> ((char)v3 & 63);
        v6 = v12 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v20 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v23;
        v23 = v0;
        v2 = v8 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 >>= (char)v1 & 63;
        v4 = v8 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v23 << ((char)v2 & 63);
        v0 = v1 | v0;
        v8 = v0;
        v2 = v25 >> 4;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 = v25 << ((char)v1 & 63);
        v16 = v0;
        v2 = v22 + v12;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v8;
        v8 = v0;
        v22 = *((short *)((char *)&v22 + 6));
        v0 = v23 + v13;
        v25 = v0;
        v36 = v8;
        v8 = *((short *)((char *)&v8 + 4));
        v10 = v36;
        v0 = v16 - v12;
        v20 = v0;
        v2 = v16 | v0;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v8 = *((short *)((char *)&v8 + 6));
    }
    else
    {
        v1 = *((short *)((char *)&v23 + 2));
        v24 = v23;
        v23 = v1;
        v27 = *((short *)((char *)&v13 + 4));
        v14 = *((short *)((char *)&v13 + 6));
        v15 = v27;
        v28 = *((short *)((char *)&v25 + 2));
        v29 = v8;
        v8 = *((short *)((char *)&v8 + 4));
        v10 = v29;
        v29 = *((short *)((char *)&v8 + 6));
        v11 = v8;
        v8 = v29;
        v1 = 15 & v16;
        v1 *= 4;
        v0 = v1 | v13;
        v13 = v0;
        v2 = v22 + v12;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v1 = 7 & v23;
        v1 *= 4;
        v0 = v1 | v16;
        v1 = 15 & v25;
        v1 *= 8;
        v0 = v1 | v0;
        v16 = v0;
        v30 = *((short *)((char *)&v8 + 4));
        v10 = *((short *)((char *)&v8 + 2));
        v9 = v30;
        v2 = v25 - v20;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v8;
        v8 = v0;
        v31 = *((short *)((char *)&v8 + 4));
        v10 = v8;
        v8 = v31;
        v0 = v25 + v16;
        v20 = v0;
        v2 = v8 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v12 << ((char)v1 & 63);
        v4 = v8 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v12 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v8 = v0;
        v26 = v25;
        v25 = v28;
        v1 = 63 & v25;
        v1 *= 16;
        v0 = v1 | v25;
        v25 = v0;
        v0 = v22 * v13;
        v22 = v0;
        v32 = *((int *)((char *)&v16 + 4));
        v2 = v12 + v12;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v8;
        v8 = v0;
        v33 = *((char *)&v16 + 3);
        v18 = *((char *)&v16 + 1);
        v17 = v33;
        v34 = v16;
        v16 = v32;
        v19 = v34;
    }
    v0 = v22 + v20;
    v3 = v25 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v23 >> ((char)v2 & 63);
    v5 = v25 >> 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v23 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 -= v1;
    v1 = v16 + v13;
    v4 = v12 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v8 >> ((char)v3 & 63);
    v6 = v12 >> 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v8 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 ^= v2;
    v0 ^= v1;
    *(v39) = v0;
    return 0;
}
