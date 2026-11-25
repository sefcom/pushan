extern void g_418020;

int VM_1()
{
    unsigned long v0;  // [bp-0x9c10], Other Possible Types: unsigned long long, unsigned long long *, unsigned short, unsigned short *, char *, unsigned int
    unsigned long v1;  // [bp-0x9c08], Other Possible Types: unsigned long long *, unsigned long long, unsigned short *, char *, char
    unsigned long long v2;  // [bp-0x9c00], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x9bf8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x9bf0]
    unsigned long long v5;  // [bp-0x9be8]
    char v6;  // [bp-0x9b18]
    unsigned long long v7;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long v8;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short
    char v9;  // [bp-0x8f]
    unsigned short v10;  // [bp-0x8a]
    char v11;  // [bp-0x89]
    unsigned long v12;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v13;  // [bp-0x86]
    unsigned int v14;  // [bp-0x84]
    unsigned long long v15;  // [bp-0x80]
    unsigned long v16;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v17;  // [bp-0x74]
    unsigned short v18;  // [bp-0x72]
    unsigned long long v19;  // [bp-0x70], Other Possible Types: unsigned int
    unsigned int v20;  // [bp-0x6c]
    char v21;  // [bp-0x6b]
    char v22;  // [bp-0x6a]
    unsigned long v23;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v24;  // [bp-0x65]
    unsigned short v25;  // [bp-0x64], Other Possible Types: unsigned int
    char v26;  // [bp-0x61]
    unsigned long long v27;  // [bp-0x60]
    char v28;  // [bp-0x5f]
    char v29;  // [bp-0x5d]
    char v30;  // [bp-0x5a]
    char v31;  // [bp-0x59]
    unsigned short v32;  // [bp-0x56]
    char v33;  // [bp-0x54]
    char v34;  // [bp-0x4e]
    unsigned int v35;  // [bp-0x48]
    char v36;  // [bp-0x44]
    char v37;  // [bp-0x43]
    unsigned int v38;  // [bp-0x40]
    unsigned short v39;  // [bp-0x3c]
    unsigned long long v40;  // [bp-0x2c]
    char v41;  // [bp-0x24]
    unsigned short v42;  // [bp-0x22]
    char v43;  // [bp-0x20]
    unsigned short v44;  // [bp-0x1e]
    unsigned int v45;  // [bp-0x1c]
    unsigned short v46;  // [bp-0x14]
    unsigned short v47;  // [bp-0x12]
    unsigned long long *v49;  // rdi
    unsigned long long *v50;  // rsi

    memcpy(&v6, &g_418020, 39536);
    v1 = *(v49) >> 61;
    v2 = *(v49) * 8;
    v1 |= v2;
    v0 = 670820931 + v1;
    v7 = v0;
    v0 = *(v49) * 911328598;
    v8 = v0;
    v0 = 1030458285 | v0;
    v1 = v7 + *(v49);
    v0 |= v1;
    v12 = v0;
    v0 = v7 - 956008011;
    v0 += *(v49);
    v15 = v0;
    v2 = 7 & v8;
    v1 = 1 | v2;
    v0 = *(v49) << ((char)v1 & 63);
    v16 = v0;
    v0 = 858345885 | *(v49);
    v19 = v0;
    v0 = *(v49) - v15;
    v0 -= 49426641;
    v23 = v0;
    v0 = *(v49) - 431408576;
    v27 = v0;
    v0 = v16 * v19;
    v4 = v27 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v23 << ((char)v2 & 63);
    v4 = v27 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v23 >> ((char)v3 & 63);
    v1 |= v2;
    v0 *= v1;
    v1 = v8 | v7;
    v5 = v15 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v12 << ((char)v3 & 63);
    v5 = v15 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v12 >> ((char)v4 & 63);
    v2 |= v3;
    v1 -= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v32 = v16;
        v16 = *((short *)((char *)&v16 + 6));
        v18 = v32;
        v33 = *((char *)&v23 + 3);
        v24 = *((char *)&v23 + 7);
        v26 = v33;
        v34 = *((char *)&v8 + 7);
        v11 = *((char *)&v8 + 1);
        v9 = v34;
        v0 = *((short *)((char *)&v8 + 6));
        v10 = v8;
        v8 = v0;
        v0 = 31 & v7;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v0 += v27;
        v7 = v0;
        v0 = v19 | v23;
        v15 = v0;
        v35 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v20 = v35;
        v36 = *((char *)&v20 + 2);
        v22 = *((char *)&v20 + 1);
        v21 = v36;
        v3 = *((long long *)&v19) >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v27 << ((char)v1 & 63);
        v3 = *((long long *)&v19) >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v27 >> ((char)v2 & 63);
        v0 |= v1;
        v12 = v0;
        v0 = 63 & v8;
        v0 *= 16;
        v0 |= v23;
        v23 = v0;
        v37 = *((char *)&v27 + 3);
        v29 = *((char *)&v27 + 1);
        v28 = v37;
        v37 = *((char *)&v27 + 7);
        v31 = *((char *)&v27 + 6);
        v30 = v37;
        v0 = 63 & *((long long *)&v19);
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v0 = v23 | *((long long *)&v19);
        v23 = v0;
        v3 = v27 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v7 << ((char)v1 & 63);
        v3 = v27 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v7 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v0 = v16 + v0;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v38 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v14 = v38;
        v0 = 15 & v16;
        v0 *= 4;
        v0 |= v7;
        v7 = v0;
        v39 = *((short *)((char *)&v16 + 4));
        v17 = v32;
        v18 = v39;
        v3 = v23 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v23 >> ((char)v1 & 63);
        v3 = v23 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v23 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= *((long long *)&v19);
        v19 = v0;
        v3 = v15 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v8 >> ((char)v1 & 63);
        v3 = v15 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v8 << ((char)v2 & 63);
        v0 |= v1;
        v8 = v0;
        v2 = v0 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v16 << ((char)v1 & 63);
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v27;
        v27 = v0;
    }
    v0 = v27 * v16;
    v0 = 31 & v0;
    v0 *= 16;
    v0 |= v15;
    v15 = v0;
    v0 = *((short *)((char *)&v12 + 2));
    v13 = v12;
    v12 = v0;
    v40 = 1;
    while (true)
    {
        v0 = v40 < 7;
        if (!v0)
            break;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v40;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 >>= 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 <<= (char)v1 & 63;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v2 = v40 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v23 << ((char)v1 & 63);
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = (char *)v0 + v23;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = v40 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 8;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = 15 & v8;
        v0 *= 4;
        v1 = 1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 += -0x1 * v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v16;
        v16 = v0;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = v23 + (char *)v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v23;
        v23 = v0;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 5 + v1;
        v1 = *(v1);
        v41 = v1;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 5 + v0;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 3 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 3;
        *(v0) = v41;
        v0 = 1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 8;
        v1 = 1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = 1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 *= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 |= v1;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v42 = v0;
        v0 = 1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v1 = 1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 1;
        *(v1) = v0;
        v1 = 1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v42;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        v1 = *(v1);
        v43 = v1;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = &v1[1];
        v1 = *(v1);
        *(v0) = v1;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        *(v0) = v43;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 = v15 | v1;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = v40 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v3 = v16 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 <<= (char)v1 & 63;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = v16 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v7;
        v7 = v0;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 += (char *)v1;
        v27 = v0;
        v0 = 1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 2;
        v0 = *(v0);
        v44 = v0;
        v0 = 1 + v40;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v1 = 1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = 1 + v40;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v44;
        v0 = 1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v1 = 1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v0 += (char *)v1;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v45 = v23;
        v23 = *((int *)((char *)&v23 + 4));
        v25 = v45;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v40;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 >>= (char)v1 & 63;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = -1 + v40;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v1 = v40 * 8;
        v1 = (int)v1 + (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = *(v0);
        v0 *= v16;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v46 = v0;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 1;
        *(v1) = v0;
        v1 = -1 + v40;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 6 + v1;
        *(v1) = v46;
        v0 = -1 + v40;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v1 = -1 + v40;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v40;
        v40 = v0;
    }
    v0 = 7 & v19;
    v0 *= 4;
    v0 |= v23;
    v23 = v0;
    v0 = 31 & v0;
    v0 *= 16;
    v0 |= v27;
    v27 = v0;
    v47 = v23;
    v23 = *((short *)((char *)&v23 + 4));
    v25 = v47;
    v0 = v15 | v12;
    v4 = v8 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v7 << ((char)v2 & 63);
    v4 = v8 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v7 >> ((char)v3 & 63);
    v1 |= v2;
    v0 += (char *)v1;
    v4 = v19 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v16 >> ((char)v2 & 63);
    v4 = v19 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v16 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v27 + v23;
    v1 -= v2;
    v0 = v1 & v0;
    *(v50) = v0;
    return 0;
}
