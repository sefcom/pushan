int VM_1()
{
    void* v0;  // [bp-0x290], Other Possible Types: unsigned long long *, unsigned long, unsigned int, unsigned short *, char *, char
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, void*, unsigned short *, char *, unsigned short, unsigned long long *
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long *, void*, unsigned long long
    unsigned long v3;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x268], Other Possible Types: unsigned long long *, void*
    unsigned long v6;  // [bp-0x260], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v7;  // [bp-0x258]
    unsigned long long v8;  // [bp-0x88]
    unsigned short v9;  // [bp-0x86]
    unsigned short v10;  // [bp-0x84]
    unsigned short v11;  // [bp-0x82]
    unsigned long long v12;  // [bp-0x80]
    unsigned short v13;  // [bp-0x7e], Other Possible Types: char
    unsigned short v14;  // [bp-0x7c]
    char v15;  // [bp-0x79]
    unsigned long long v16;  // [bp-0x78]
    unsigned short v17;  // [bp-0x76]
    unsigned short v18;  // [bp-0x74]
    unsigned long long v19;  // [bp-0x70]
    char v20;  // [bp-0x6c]
    char v21;  // [bp-0x69]
    unsigned long long v22;  // [bp-0x68], Other Possible Types: unsigned int
    unsigned int v23;  // [bp-0x64]
    unsigned long v24;  // [bp-0x60]
    unsigned long long v25;  // [bp-0x58]
    unsigned long long v26;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned short v27;  // [bp-0x4e]
    unsigned short v28;  // [bp-0x4c]
    void* v29;  // [bp-0x48]
    char v30;  // [bp-0x40]
    unsigned short v31;  // [bp-0x3e]
    char v32;  // [bp-0x3c]
    unsigned short v33;  // [bp-0x3a]
    char v34;  // [bp-0x38]
    unsigned int v35;  // [bp-0x36]
    unsigned short v36;  // [bp-0x32]
    unsigned short v37;  // [bp-0x30]
    unsigned short v38;  // [bp-0x28]
    unsigned long long *v40;  // rdi
    unsigned long long *v41;  // rsi

    v16 = *(v40) >> 61 | *(v40) * 8;
    v22 = __ROL__(*(v40) >> 61 | *(v40) * 8, 15) + *(v40) * 8;
    v24 = 1034227530 >> ((char)(1 | 7 & (60395301 - (507654254 | *(v40)) | *(v40)) + 653428457 >> 1) & 63) & (1064571806 ^ *(v40)) + *(v40);
    v25 = (__ROL__(__ROL__(*(v40) >> 61 | *(v40) * 8, 15) + *(v40) * 8, 15) | 713286616) & (1034227530 >> ((char)(1 | 7 & (60395301 - (507654254 | *(v40)) | *(v40)) + 653428457 >> 1) & 63) & (1064571806 ^ *(v40)) + *(v40) | *(v40));
    v26 = *(v40) * (60395301 - (507654254 | *(v40)) | *(v40));
    v8 = 1034227530 >> ((char)(1 | 7 & (60395301 - (507654254 | *(v40)) | *(v40)) + 653428457 >> 1) & 63) & (1064571806 ^ *(v40)) + *(v40) | *(v40) * (60395301 - (507654254 | *(v40)) | *(v40));
    v19 = (__ROL__(__ROL__(*(v40) >> 61 | *(v40) * 8, 15) + *(v40) * 8, 15) | 713286616) & (1034227530 >> ((char)(1 | 7 & (60395301 - (507654254 | *(v40)) | *(v40)) + 653428457 >> 1) & 63) & (1064571806 ^ *(v40)) + *(v40) | *(v40)) ^ (*(v40) >> 61 | *(v40) * 8);
    v12 = (1034227530 >> ((char)(1 | 7 & (60395301 - (507654254 | *(v40)) | *(v40)) + 653428457 >> 1) & 63) & (1064571806 ^ *(v40)) + *(v40) | *(v40) * (60395301 - (507654254 | *(v40)) | *(v40))) * (1034227530 >> ((char)(1 | 7 & (60395301 - (507654254 | *(v40)) | *(v40)) + 653428457 >> 1) & 63) & (1064571806 ^ *(v40)) + *(v40));
    v29 = 0;
    while (true)
    {
        v0 = v29 < 7;
        if (!v0)
            break;
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v19 * v2;
        v12 = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 63 & v2;
        v1 *= 16;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 8;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v8;
        v1 = 15 & v26;
        v1 *= 4;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v26;
        v26 = v1;
        v2 = v22 + v22;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v26;
        v26 = v1;
        v0 = v29 * 8;
        v0 += &v8;
        v0 = *(v0);
        v30 = v0;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 7;
        v0 = *(v0);
        v1 = v29 * 8;
        v1 += &v8;
        *(v1) = v0;
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 7 + v1;
        *(v1) = v30;
        v31 = *((short *)((char *)&v12 + 2));
        v13 = *((short *)((char *)&v12 + 4));
        v14 = v31;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v8;
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 4;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v19 + v19;
        v25 = v1;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v6 = 1 + v29;
        v6 *= 8;
        v6 = (int)v6 + (char *)&v8;
        v6 = *(v6);
        v6 >>= 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v3 = v29 * 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v6 = 1 + v29;
        v6 *= 8;
        v6 = (int)v6 + (char *)&v8;
        v6 = *(v6);
        v6 >>= 3;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v2 = 1 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v6 = 1 + v29;
        v6 *= 8;
        v6 = (int)v6 + (char *)&v8;
        v6 = *(v6);
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v3 = 1 + v29;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v6 = 1 + v29;
        v6 *= 8;
        v6 = (int)v6 + (char *)&v8;
        v6 = *(v6);
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v1 = 1 + v29;
        v29 = v1;
    }
    v1 = v19 ^ v22;
    v22 = v1;
    v32 = *((char *)&v12 + 7);
    v15 = *((char *)&v12 + 2);
    v13 = v32;
    v1 = 7 & v12;
    v1 *= 4;
    v1 |= v26;
    v26 = v1;
    v29 = 0;
    while (true)
    {
        v0 = v29 < 6;
        if (!v0)
            break;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v8;
        v5 = v29 * 8;
        v5 = (int)v5 + (char *)&v8;
        v5 = *(v5);
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v25 << ((char)v3 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 31 & v22;
        v1 *= 8;
        v1 |= v25;
        v25 = v1;
        v2 = 2 + v29;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v25;
        v25 = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v8;
        v3 = 2 + v29;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v19 ^ v3;
        v1 = 31 & v2;
        v1 *= 8;
        v2 = v29 * 8;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v33 = v1;
        v0 = v29 * 8;
        v0 = (int)v0 + (char *)&v8;
        v0 += 2;
        v1 = v29 * 8;
        v1 += &v8;
        v1 = *(v1);
        *(v0) = v1;
        v0 = v29 * 8;
        v0 += &v8;
        *(v0) = v33;
        v1 = v29 * 8;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v1 &= v26;
        v22 = v1;
        v1 = 2 + v29;
        v29 = v1;
    }
    v0 = v24 | v22;
    v1 = v25 - v26;
    v0 -= v1;
    v1 = v12 & v8;
    v6 = v19 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v16 << ((char)v3 & 63);
    v6 = v19 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v16 >> ((char)v4 & 63);
    v2 |= v3;
    v1 -= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = v22 | v26;
        v12 = v1;
        v34 = *((char *)&v19 + 4);
        v20 = *((char *)&v19 + 7);
        v21 = v34;
        v35 = v22;
        v22 = *((int *)((char *)&v22 + 4));
        v23 = v35;
        v1 = 15 & v12;
        v1 *= 4;
        v1 |= *((long long *)&v22);
        v22 = v1;
        v1 = 31 & v16;
        v1 *= 8;
        v1 |= v19;
        v19 = v1;
        v1 = v8 * v26;
        v16 = v1;
        v36 = *((short *)((char *)&v26 + 4));
        v28 = *((short *)((char *)&v26 + 2));
        v27 = v36;
        v37 = *((short *)((char *)&v16 + 2));
        v17 = *((short *)((char *)&v16 + 4));
        v18 = v37;
        v1 = v26 & v16;
        v24 = v1;
    }
    v4 = v19 >> 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v19 >> ((char)v2 & 63);
    v8 = v1;
    v38 = *((short *)((char *)&v8 + 6));
    v11 = *((short *)((char *)&v8 + 2));
    v9 = v38;
    v38 = *((short *)((char *)&v8 + 4));
    v10 = v11;
    v11 = v38;
    v1 = v12 + v8;
    v7 = 7 & v19;
    v6 = 1 | v7;
    v5 = v16 >> ((char)v6 & 63);
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v2 = v12 + v8;
    v7 = 7 & v19;
    v6 = 1 | v7;
    v5 = v16 >> ((char)v6 & 63);
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v2 = v26 + v25;
    v7 = v24 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v3 = v22 << ((char)v4 & 63);
    v7 = v24 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v22 >> ((char)v5 & 63);
    v3 |= v4;
    v2 ^= v3;
    v1 = v2 + v1;
    *(v41) = v1;
    return 0;
}
