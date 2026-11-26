int VM_1()
{
    unsigned long long v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned short *, unsigned long long *, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    unsigned int v6;  // [bp-0x94]
    unsigned long long v7;  // [bp-0x90]
    unsigned long v8;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x86]
    unsigned short v10;  // [bp-0x82]
    unsigned long long v11;  // [bp-0x80]
    unsigned long long v12;  // [bp-0x78], Other Possible Types: unsigned short, unsigned long
    unsigned short v13;  // [bp-0x76]
    unsigned short v14;  // [bp-0x72]
    unsigned long long v15;  // [bp-0x70], Other Possible Types: unsigned long
    char v16;  // [bp-0x6d]
    char v17;  // [bp-0x6c]
    char v18;  // [bp-0x6b]
    char v19;  // [bp-0x69]
    unsigned long long v20;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v21;  // [bp-0x66]
    unsigned short v22;  // [bp-0x64]
    unsigned short v23;  // [bp-0x62]
    unsigned long long v24;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v25;  // [bp-0x58]
    unsigned short v26;  // [bp-0x4e]
    unsigned short v27;  // [bp-0x4c]
    unsigned short v28;  // [bp-0x48]
    unsigned int v29;  // [bp-0x44]
    char v30;  // [bp-0x3e]
    unsigned long long *v32;  // rdi
    unsigned long long *v33;  // rsi

    v5 = 22331038848 & *(v32);
    v7 = 22331038848 & *(v32) & *(v32);
    v8 = *(v32) * 2 * ((22331038848 & *(v32) & *(v32)) + 1253782625);
    v11 = 85311756 | *(v32);
    v12 = (22331038848 & *(v32)) + *(v32) >> ((char)(64 - (1 | 15 & (22331038848 & *(v32) & *(v32)) * (85311756 | *(v32)) + *(v32) * 2 * ((22331038848 & *(v32) & *(v32)) + 1253782625) >> 2)) & 63) | (22331038848 & *(v32)) + *(v32) << ((char)(1 | 15 & (22331038848 & *(v32) & *(v32)) * (85311756 | *(v32)) + *(v32) * 2 * ((22331038848 & *(v32) & *(v32)) + 1253782625) >> 2) & 63);
    v15 = (22331038848 & *(v32)) + 279604892 | *(v32) - 778856124;
    v20 = (*(v32) - ((22331038848 & *(v32)) + 279604892 | *(v32) - 778856124)) * 756580247295010350;
    v24 = ...;
    v25 = 1;
    while (true)
    {
        v0 = v25 < 6;
        if (!v0)
            break;
        v1 = v25 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v5;
        v0 = *(v0);
        v2 = 2 + v25;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v0 = (char *)v1 + v0;
        v2 = -1 + v25;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        *(v1) = v0;
        v1 = -1 + v25;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v5;
        v0 = *(v0);
        v0 = 63 & v0;
        v0 *= 16;
        v2 = 2 + v25;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        v1 = *(v1);
        v0 |= v1;
        v2 = 2 + v25;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v5;
        *(v1) = v0;
        v0 = 2 + v25;
        v25 = v0;
    }
    v0 = v24 | v20;
    v1 = v12 >> 49;
    v2 = v12 * 0x8000;
    v1 |= v2;
    v0 = v1 - v0;
    v1 = v7 & v5;
    v3 = v11 + v8;
    v3 >>= 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v2 = v7 & v5;
    v4 = v11 + v8;
    v4 >>= 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v0 = v1 != v0;
    if (!v0)
    {
        v29 = v5;
        v5 = *((int *)((char *)&v5 + 4));
        v6 = v29;
        v0 = *((short *)((char *)&v8 + 6));
        v10 = v8;
        v8 = v0;
        v0 = 31 & v11;
        v0 *= 8;
        v0 |= v20;
        v0 ^= *((long long *)&v5);
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v0 = v7 ^ v24;
        v20 = v0;
        v0 = 31 & v12;
        v0 *= 8;
        v0 |= v11;
        v11 = v0;
        v0 = v20 >> 63;
        v1 = v20 * 2;
        v0 |= v1;
        v12 = v0;
        v2 = v24 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v7 << ((char)v1 & 63);
        v3 = v24 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v7 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= *((long long *)&v5);
        v5 = v0;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v0 = 31 & v24;
        v0 *= 16;
        v0 |= v15;
        v15 = v0;
        v0 = 7 & v8;
        v0 *= 4;
        v0 |= v24;
        v24 = v0;
        v0 = 31 & v20;
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v30 = *((char *)&v15 + 3);
        v16 = *((char *)&v15 + 7);
        v19 = v30;
        v30 = *((char *)&v15 + 4);
        v17 = *((char *)&v15 + 5);
        v18 = v30;
        v0 = v15 + v15;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v5;
        v5 = v0;
        v0 = v8 + v24;
        v8 = v0;
        v0 = 15 & v24;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v0 = &v12;
    }
    else
    {
        v2 = 15 & v5;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v5 << ((char)v1 & 63);
        v3 = 15 & v5;
        v2 = 1 | v3;
        v1 = v5 >> ((char)v2 & 63);
        v0 |= v1;
        v15 = v0;
        v0 = 15 & v12;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v26 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 6));
        v23 = v26;
        v26 = *((short *)((char *)&v20 + 4));
        v22 = v21;
        v0 = v24 + v11;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v11;
        v27 = *((short *)((char *)&v12 + 2));
        v13 = *((short *)((char *)&v12 + 6));
        v14 = v27;
        v21 = v20;
        v20 = v26;
        v0 = v24 + v0;
        v11 = v0;
        v0 = v15 | v24;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v12;
        v12 = v0;
        v28 = v8;
        v8 = *((short *)((char *)&v8 + 6));
        v10 = *((short *)((char *)&v8 + 2));
        v9 = v28;
        v0 = 63 & *((long long *)&v20);
        v0 *= 16;
        v0 |= v24;
        v24 = v0;
        v0 = 15 & v11;
        v0 *= 4;
        v0 |= *((long long *)&v20);
        v20 = v0;
        v2 = v0 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v8 << ((char)v1 & 63);
        v5 = v0;
        v0 = &v12;
    }
    v0 = *(v0);
    v12 = v0;
    v0 = v7 + v5;
    v3 = 15 & v11;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v8 << ((char)v2 & 63);
    v4 = 15 & v11;
    v3 = 1 | v4;
    v2 = v8 >> ((char)v3 & 63);
    v1 |= v2;
    v0 *= v1;
    v3 = v15 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v12 >> ((char)v2 & 63);
    v2 = v24 + v20;
    v1 *= v2;
    v0 = (char *)v1 + v0;
    *(v33) = v0;
    return 0;
}
