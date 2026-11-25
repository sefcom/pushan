int VM_1()
{
    unsigned long long v0;  // [bp-0x290], Other Possible Types: char, unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, unsigned int, unsigned long long *
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x278]
    unsigned long long v4;  // [bp-0x270]
    unsigned long long v5;  // [bp-0x268]
    unsigned long long v6;  // [bp-0x260]
    unsigned long long v7;  // [bp-0x258]
    unsigned long long v8;  // [bp-0x88], Other Possible Types: unsigned long, char, unsigned int
    unsigned int v9;  // [bp-0x84]
    char v10;  // [bp-0x81]
    unsigned long long v11;  // [bp-0x80], Other Possible Types: char
    char v12;  // [bp-0x7f]
    char v13;  // [bp-0x7d]
    char v14;  // [bp-0x7c]
    char v15;  // [bp-0x7b]
    char v16;  // [bp-0x79]
    unsigned long v17;  // [bp-0x78], Other Possible Types: unsigned int, unsigned long long
    unsigned int v18;  // [bp-0x74]
    unsigned long long v19;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x6a]
    unsigned long long v21;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long long v22;  // [bp-0x60], Other Possible Types: unsigned long, unsigned int
    unsigned int v23;  // [bp-0x5c]
    unsigned long long v24;  // [bp-0x58]
    unsigned short v25;  // [bp-0x56]
    unsigned short v26;  // [bp-0x54]
    unsigned short v27;  // [bp-0x52]
    unsigned long long v28;  // [bp-0x50]
    unsigned short v29;  // [bp-0x44]
    unsigned int v30;  // [bp-0x40]
    char v31;  // [bp-0x3c]
    unsigned short v32;  // [bp-0x38]
    char v33;  // [bp-0x36]
    char v34;  // [bp-0x35]
    unsigned int v35;  // [bp-0x34]
    char v36;  // [bp-0x2c]
    char v37;  // [bp-0x2b]
    unsigned long long *v39;  // rdi
    unsigned long v40;  // rsi

    v8 = 702202109 | *(v39);
    v11 = (*(v39) >> 63 | *(v39) * 2) * 0x8000000000000000 | (*(v39) >> 63 | *(v39) * 2) >> 1;
    v17 = __ROL__(702202109 | *(v39), 11) & *(v39);
    v19 = *(v39) >> 49 | *(v39) * 0x8000;
    v21 = *(v39) * (386091259 + (__ROL__(702202109 | *(v39), 11) & *(v39)));
    v22 = (__ROL__(702202109 | *(v39), 11) & *(v39)) + *(v39);
    v24 = *(v39) * 414411839;
    v29 = v19;
    v19 = *((short *)((char *)&v19 + 6));
    v20 = v29;
    v28 = (702202109 | *(v39)) << ((char)(1 | 7 & ((__ROL__(702202109 | *(v39), 11) & *(v39)) + *(v39)) * ((__ROL__(702202109 | *(v39), 11) & *(v39)) + *(v39)) >> 1) & 63);
    v0 = ...;
    if (v0)
    {
        v0 = 63 & v28;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v30 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v18 = v30;
        v0 = 63 & v24;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v3 = *((long long *)&v17) >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 <<= (char)v1 & 63;
        v19 = v0;
        v0 = *((char *)&v11 + 5);
        v31 = v0;
        v0 = *((char *)&v11 + 3);
        v15 = v0;
        v13 = v31;
        v3 = *((long long *)&v17) >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v21 >> ((char)v1 & 63);
        v4 = *((long long *)&v17) >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v21 << ((char)v2 & 63);
        v0 |= v1;
        v28 = v0;
        v4 = v21 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v11 >> ((char)v2 & 63);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v0 = v22 + *((long long *)&v17);
    }
    else
    {
        v20 = v29;
        v0 = 15 & v17;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v32 = *((short *)((char *)&v24 + 2));
        v25 = *((short *)((char *)&v24 + 6));
        v27 = v32;
        v32 = *((short *)((char *)&v24 + 4));
        v26 = v25;
        v25 = v32;
        v1 = v8 + v22;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v2 = 15 & v17;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v17 >> ((char)v1 & 63);
        v3 = 15 & v17;
        v2 = 1 | v3;
        v1 = v17 << ((char)v2 & 63);
        v0 |= v1;
        v8 = v0;
        v4 = v21 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v28 >> ((char)v2 & 63);
        v5 = v21 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v28 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v4 = v21 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v19 << ((char)v2 & 63);
        v5 = v21 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v19 >> ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v1 = v24 - v28;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v33 = v11;
        v0 = *((char *)&v11 + 4);
        v11 = v0;
        v14 = v33;
        v0 = v11 | v24;
        v17 = v0;
        v0 = v28 | v22;
        v11 = v0;
        v3 = v8 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v28 >> ((char)v1 & 63);
        v4 = v8 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v28 << ((char)v2 & 63);
        v0 |= v1;
        v8 = v0;
        v0 = *((char *)&v11 + 1);
        v34 = v0;
        v0 = *((char *)&v11 + 5);
        v12 = v0;
        v15 = v34;
        v0 = v19 - v28;
        v21 = v0;
        v1 = v22 | v8;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v0 = v8 ^ v11;
        v22 = v0;
        v0 = v11 + v19;
        v19 = v0;
        v35 = *((int *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v35;
        v1 = *((int *)((char *)&v22 + 4));
        v23 = v22;
        v22 = v1;
        v1 = v21 | v11;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v36 = v8;
        v8 = *((char *)&v9 + 3);
        v10 = v36;
        v0 = *((char *)&v11 + 7);
        v37 = v0;
        v0 = *((char *)&v11 + 5);
        v16 = v0;
        v15 = v37;
        v0 = v11 | *((long long *)&v22);
        v11 = v0;
        v3 = *((long long *)&v8) >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = *((long long *)&v22) << ((char)v1 & 63);
        v4 = *((long long *)&v8) >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = *((long long *)&v22) >> ((char)v2 & 63);
        v0 |= v1;
        v24 = v0;
        v0 = 15 & v28;
        v0 *= 8;
        v0 |= v11;
        v11 = v0;
        v0 = 31 & v24;
        v0 *= 8;
        v0 |= *((long long *)&v22);
    }
    v22 = v0;
    v0 = v8 - v21;
    v8 = v0;
    v1 = v24 | v8;
    v0 = 31 & v1;
    v0 *= 16;
    v0 |= v28;
    v28 = v0;
    v0 = 15 & v11;
    v0 *= 8;
    v0 |= v28;
    v28 = v0;
    v0 = v19 & v17;
    v1 = v11 ^ v8;
    v0 = v1 - v0;
    v6 = v28 >> 2;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v3 = v24 << ((char)v4 & 63);
    v6 = 7 & v22;
    v5 = 1 | v6;
    v4 = v21 << ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v1 = v19 & v17;
    v2 = v11 ^ v8;
    v1 = v2 - v1;
    v7 = v28 >> 2;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 = v24 << ((char)v5 & 63);
    v7 = 7 & v22;
    v6 = 1 | v7;
    v5 = v21 << ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v40;
    *(v1) = v0;
    return 0;
}
