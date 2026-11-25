extern void g_417020;

int VM_1()
{
    char *v0;  // [bp-0x9370], Other Possible Types: unsigned long, unsigned long long *, unsigned int *, unsigned int, void*
    unsigned long v1;  // [bp-0x9368], Other Possible Types: unsigned long long, void*, char, char *, unsigned long long *, unsigned int, unsigned int *, unsigned short
    unsigned long v2;  // [bp-0x9360], Other Possible Types: void*, unsigned long long, unsigned long long *, unsigned int *
    unsigned long long v3;  // [bp-0x9358], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x9350], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x9348], Other Possible Types: void*, unsigned long
    unsigned long long v6;  // [bp-0x9340]
    char v7;  // [bp-0x9278]
    unsigned long v8;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x84]
    unsigned long long v10;  // [bp-0x80], Other Possible Types: char, unsigned long
    char v11;  // [bp-0x7f], Other Possible Types: unsigned long
    char v12;  // [bp-0x7d]
    char v13;  // [bp-0x7c]
    unsigned long v14;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v15;  // [bp-0x76]
    unsigned short v16;  // [bp-0x74]
    unsigned short v17;  // [bp-0x72]
    unsigned long long v18;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int
    unsigned int v19;  // [bp-0x6c]
    unsigned long long v20;  // [bp-0x68]
    unsigned short v21;  // [bp-0x66]
    unsigned short v22;  // [bp-0x64]
    unsigned short v23;  // [bp-0x62]
    unsigned long v24;  // [bp-0x60], Other Possible Types: char
    char v25;  // [bp-0x5f]
    char v26;  // [bp-0x5a]
    unsigned long v27;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    char v28;  // [bp-0x57]
    char v29;  // [bp-0x52]
    unsigned long long v30;  // [bp-0x50]
    char v31;  // [bp-0x4f]
    char v32;  // [bp-0x4e]
    char v33;  // [bp-0x48]
    void* v34;  // [bp-0x46]
    char v35;  // [bp-0x3e]
    char v36;  // [bp-0x3d]
    char v37;  // [bp-0x3c]
    unsigned int v38;  // [bp-0x3a]
    char v39;  // [bp-0x36]
    unsigned short v40;  // [bp-0x34]
    char v41;  // [bp-0x32]
    char v42;  // [bp-0x31]
    char v43;  // [bp-0x2f]
    unsigned short v44;  // [bp-0x2e]
    unsigned short v45;  // [bp-0x20]
    unsigned long long *v47;  // rdi
    unsigned long long *v48;  // rsi

    memcpy(&v7, &g_417020, 37344);
    v1 = 112877421 ^ *(v47);
    v1 = 70527975 | v1;
    v8 = v1;
    v1 = *(v47) * 0x8000;
    v2 = *(v47) >> 49;
    v1 = v2 | v1;
    v1 -= -485033726;
    v10 = v1;
    v1 = v8 & *(v47);
    v2 = 1065547992 * v10;
    v2 += 680513092;
    v1 *= v2;
    v14 = v1;
    v1 = *(v47) >> 5;
    v2 = *(v47) * 0x800000000000000;
    v1 = v2 | v1;
    v18 = v1;
    v1 = *(v47) >> 5;
    v2 = *(v47) * 0x800000000000000;
    v1 = v2 | v1;
    v20 = v1;
    v1 = *(v47) * 708814470;
    v3 = v18 >> 15;
    v4 = v18 * 0x2000000000000;
    v3 = v4 | v3;
    v2 = v14 * v3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v18 >> 15;
    v5 = v18 * 0x2000000000000;
    v4 = v5 | v4;
    v3 = v14 * v4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = *(v47) * 708814470;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v24 = v1;
    v1 = v20 | *(v47);
    v1 -= 0x5796c7ec00;
    v27 = v1;
    v1 = *(v47) * 696023623;
    v30 = v1;
    v33 = *((char *)&v30 + 1);
    v31 = *((char *)&v30 + 2);
    v32 = v33;
    v3 = v10 ^ v8;
    v3 = 31 & v3;
    v2 = v3 * 16;
    v1 = v2 | v8;
    v8 = v1;
    v3 = v14 ^ v18;
    v3 = 31 & v3;
    v2 = v3 * 16;
    v1 = v2 | v30;
    v30 = v1;
    v34 = 0;
    while (true)
    {
        v0 = v34 < 6;
        if (!v0)
            break;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 1 + v2;
        v1 = *(v1);
        v35 = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 1 + v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 3 + v1;
        *(v0) = v35;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 5 + v2;
        v1 = *(v1);
        v35 = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 5 + v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 2 + v1;
        *(v0) = v35;
        v1 = 2 + v34;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += &v8;
        v1 = *(v1);
        v3 = 31 & v20;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 7 + v2;
        v1 = *(v1);
        v36 = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 7 + v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 2 + v1;
        *(v0) = v36;
        v1 = 2 + v34;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += &v8;
        v1 = *(v1);
        v3 = v8 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v5 = v34 * 8;
        v4 = v5;
        v4 += &v8;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v5 = v34 * 8;
        v4 = v5;
        v4 += &v8;
        v4 = *(v4);
        v6 = v8 >> 3;
        v6 = 15 & v6;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 >>= (char)v5 & 63;
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += &v8;
        v1 = *(v1);
        v3 = v34 * 8;
        v2 = v3;
        v2 += &v8;
        v2 = *(v2);
        v1 += v2;
        v14 = v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 2 + v2;
        v1 = *(v1);
        v37 = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 2 + v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 1 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 1 + v1;
        *(v0) = v37;
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        v38 = v1;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v2 += &v8;
        v1 = *(v2);
        *(v0) = v1;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 += &v8;
        *(v1) = v38;
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v2 += &v8;
        v1 = *(v2);
        v38 = v1;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = v1;
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        *(v0) = v38;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 6 + v2;
        v1 = *(v1);
        v39 = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 6 + v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 2 + v1;
        *(v0) = v39;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 1 + v2;
        v1 = *(v1);
        v39 = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 1 + v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 3 + v1;
        *(v0) = v39;
        v40 = *((short *)((char *)&v14 + 2));
        v15 = *((short *)((char *)&v14 + 6));
        v17 = v40;
        v1 = v34 * 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = v34 * 8;
        v1 = v2;
        v1 += &v8;
        v1 = *(v1);
        v4 = 2 + v34;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v41 = v11;
        v11 = *((char *)&v11 + 3);
        v13 = v41;
        v42 = *((char *)&v27 + 1);
        v28 = *((char *)&v27 + 6);
        v29 = v42;
        v4 = 2 + v34;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v18;
        v18 = v1;
        v1 = 2 + v34;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = v34 * 8;
        v1 = v2;
        v1 += &v8;
        v1 = *(v1);
        v3 = v34 * 8;
        v2 = v3;
        v2 += &v8;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = v30 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v2 += &v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v2 += &v8;
        v2 = *(v2);
        v4 = v30 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 >>= (char)v3 & 63;
        v1 = v2 | v1;
        v14 = v1;
        v1 = *((char *)&v24 + 1);
        v25 = v24;
        v24 = v1;
        v26 = *((char *)&v24 + 5);
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 5 + v2;
        v1 = *(v1);
        v43 = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 5 + v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v34 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 3 + v1;
        *(v0) = v43;
        v1 = v34 * 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = v34 * 8;
        v1 = v2;
        v1 += &v8;
        v1 = *(v1);
        v1 >>= 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v3 = v34 * 8;
        v2 = v3;
        v2 += &v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        *(v0) = v1;
        v1 = 1 + v34;
        v34 = v1;
    }
    v44 = v8;
    v8 = *((short *)((char *)&v8 + 4));
    v9 = v44;
    v3 = 31 & v24;
    v2 = v3 * 16;
    v1 = v2 | v24;
    v24 = v1;
    v0 = v8 - v10;
    v1 = v18 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v14 << ((char)v1 & 63);
    v4 = v18 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v14 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 -= v1;
    v1 = v30 + v27;
    v1 >>= 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v24 + v20;
    v1 = v2 << ((char)v1 & 63);
    v2 = v24 + v20;
    v4 = v30 + v27;
    v4 >>= 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v0 != v1;
    if (v0)
    {
        v3 = 15 & v27;
        v2 = v3 * 4;
        v1 = v2 | v30;
        v30 = v1;
        v1 = *((short *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v1;
        v2 = v18 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v18 >> ((char)v2 & 63);
        v3 = v18 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v18 << ((char)v2 & 63);
        v1 = v2 | v1;
        v20 = v1;
        v4 = v20 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = v8 >> ((char)v4 & 63);
        v5 = v20 >> 4;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v8 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v27;
        v27 = v1;
        v3 = 7 & v10;
        v2 = v3 * 4;
        v1 = v2 | v30;
        v30 = v1;
        v1 = *((char *)&v10 + 3);
        v12 = v10;
        v10 = v1;
        v3 = v30 - v18;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v18;
        v18 = v1;
        v1 = v24 + v27;
        v27 = v1;
        v3 = v24 * v10;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v18;
        v18 = v1;
        v27 = *((short *)((char *)&v27 + 6));
        v3 = 31 & v8;
        v2 = v3 * 8;
        v1 = v2 | v10;
        v10 = v1;
        v3 = 15 & v14;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v1 = 15 & v14;
        v1 = 1 | v1;
        v1 = v10 << ((char)v1 & 63);
        v4 = 15 & v14;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v10 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v30 = v1;
        v1 = *((int *)((char *)&v18 + 4));
        v19 = v18;
        v18 = v1;
        v1 = *((long long *)&v18) + v10;
    }
    else
    {
        v45 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 4));
        v22 = *((short *)((char *)&v20 + 6));
        v23 = v45;
        v3 = 7 & v30;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v2 = v14 >> 3;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v14 >> ((char)v2 & 63);
        v24 = v1;
        v4 = v10 >> 1;
        v4 = 7 & v4;
        v4 = 1 | v4;
        v3 = v10 >> ((char)v4 & 63);
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v3 = 31 & v8;
        v2 = v3 * 8;
        v1 = v2 | v30;
        v30 = v1;
        v3 = 63 & v1;
        v2 = v3 * 16;
        v1 = v2 | v8;
        v8 = v1;
        v3 = 31 & v1;
        v2 = v3 * 16;
        v1 = v2 | v18;
    }
    v1 ^= v14;
    v2 = 7 & v10;
    v2 = 1 | v2;
    v2 = v8 << ((char)v2 & 63);
    v1 += v2;
    v2 = v30 ^ v27;
    v3 = v24 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v20 << ((char)v3 & 63);
    v2 += v3;
    v1 = v2 & v1;
    *(v48) = v1;
    return 0;
}
