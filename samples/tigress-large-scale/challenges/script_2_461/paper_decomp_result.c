int VM_1()
{
    unsigned long v0;  // [bp-0x2a0], Other Possible Types: unsigned long long *, char *, unsigned int, unsigned int *, unsigned short
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, void*, char, char *, unsigned int, unsigned int *, unsigned long long *
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long, void*
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long *v6;  // [bp-0x270], Other Possible Types: unsigned long long, unsigned long, void*
    void* v7;  // [bp-0x268]
    unsigned long long v8;  // [bp-0x98]
    unsigned long long v9;  // [bp-0x90], Other Possible Types: unsigned long
    unsigned long long v10;  // [bp-0x88]
    unsigned long v11;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short
    unsigned short v12;  // [bp-0x7e]
    char v13;  // [bp-0x7d]
    unsigned short v14;  // [bp-0x7c]
    unsigned short v15;  // [bp-0x7a]
    char v16;  // [bp-0x79]
    unsigned long v17;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned short v18;  // [bp-0x74]
    unsigned short v19;  // [bp-0x72]
    unsigned long long v20;  // [bp-0x70]
    char v21;  // [bp-0x6f]
    char v22;  // [bp-0x6d]
    char v23;  // [bp-0x6c]
    unsigned long long v24;  // [bp-0x68]
    unsigned long v25;  // [bp-0x60], Other Possible Types: unsigned int, unsigned long long
    char v26;  // [bp-0x5e]
    char v27;  // [bp-0x5d]
    unsigned int v28;  // [bp-0x5c]
    char v29;  // [bp-0x5b]
    char v30;  // [bp-0x5a]
    char v31;  // [bp-0x57]
    char v32;  // [bp-0x55]
    char v33;  // [bp-0x54]
    unsigned short v34;  // [bp-0x52]
    void* v35;  // [bp-0x50]
    char v36;  // [bp-0x48]
    unsigned int v37;  // [bp-0x46]
    char v38;  // [bp-0x42]
    char v39;  // [bp-0x41]
    unsigned short v40;  // [bp-0x40]
    unsigned long long *v42;  // rdi
    unsigned long long *v44;  // rsi

    v8 = 236877599 ^ *(v42);
    v9 = __ROL__(236877599 ^ *(v42), 13) + 116335459 + 62304753 + *(v42);
    v10 = *(v42) * (236877599 ^ *(v42)) >> ((char)(1 | 7 & 0x70eebbe200 + __ROL__(236877599 ^ *(v42), 13) + 116335459 + 62304753 + *(v42) >> 1) & 63);
    v11 = ...;
    v17 = 481568374 + *(v42);
    v20 = *(v42) >> ((char)(64 - (1 | 15 & (481568374 + *(v42)) * 835816180 >> 4)) & 63) | *(v42) << ((char)(1 | 15 & (481568374 + *(v42)) * 835816180 >> 4) & 63);
    v24 = 1014907991 - (236877599 ^ *(v42)) & *(v42);
    v25 = *(v42) >> 3;
    v0 = ...;
    if (v0)
    {
        v1 = v9 + v9;
        v9 = v1;
        v31 = *((char *)&v11 + 3);
        v13 = *((char *)&v11 + 7);
        v16 = v31;
        v1 = v25 & v11;
        v17 = v1;
    }
    else
    {
        v2 = v25 & v20;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v25;
        v25 = v1;
        v2 = v1 + v10;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v20;
        v20 = v1;
        v1 = 31 & v25;
        v1 *= 16;
        v1 |= v17;
        v17 = v1;
        v1 = v20 | v10;
        v11 = v1;
        v5 = v1 >> 2;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v8 << ((char)v3 & 63);
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v8;
        v8 = v1;
        v2 = v17 * v11;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v25;
        v25 = v1;
        v2 = v24 + v10;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v10;
        v10 = v1;
        v4 = 15 & v25;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v2 = v8 >> ((char)v2 & 63);
        v5 = 15 & v25;
        v4 = 1 | v5;
        v3 = v8 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v24;
        v24 = v1;
        v1 = v8 + v10;
        v11 = v1;
        v5 = v10 >> 4;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v20 << ((char)v3 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v32 = *((char *)&v25 + 6);
        v30 = *((char *)&v25 + 3);
        v27 = v32;
        v1 = 31 & v25;
        v1 *= 8;
        v1 |= v10;
        v10 = v1;
        v33 = *((char *)&v25 + 2);
        v26 = *((char *)&v25 + 5);
        v29 = v33;
        v1 = 15 & v11;
        v1 *= 4;
        v1 |= v24;
        v24 = v1;
        v2 = v17 * v8;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v17;
        v17 = v1;
        v1 = v8 * v24;
        v8 = v1;
        v4 = 7 & v20;
        v3 = 1 | v4;
        v2 = v11 << ((char)v3 & 63);
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v1 = v10 & v25;
        v9 = v1;
        v34 = *((short *)((char *)&v11 + 4));
        v14 = *((short *)((char *)&v11 + 6));
        v15 = v34;
        v0 = *((short *)((char *)&v11 + 2));
        v12 = v11;
        v11 = v0;
    }
    v35 = 0;
    while (true)
    {
        v0 = v35 < 7;
        if (!v0)
            break;
        v4 = v35 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 * v17;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v3 = 1 + v35;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 5 + v1;
        v1 = *(v1);
        v36 = v1;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 += 5;
        v3 = 1 + v35;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        *(v0) = v36;
        v2 = v35 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v37 = v1;
        v1 = v35 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v2 = v35 * 8;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v35 * 8;
        v0 = v1 + (char *)&v8;
        *(v0) = v37;
        v1 = v35 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = 1 + v35;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v7 = v35 * 8;
        v6 = (int)v7 + (char *)&v8;
        v6 = *(v6);
        v5 = v6 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v6 = v35 * 8;
        v5 = (int)v6 + (char *)&v8;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v5 = 1 + v35;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v2 = v35 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        v1 = *(v1);
        v38 = v1;
        v1 = v35 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v2 = v35 * 8;
        v1 = v2 + (char *)&v8;
        v1 = *(v1);
        *(v0) = v1;
        v1 = v35 * 8;
        v0 = v1 + (char *)&v8;
        *(v0) = v38;
        v2 = v35 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 += v11;
        v10 = v1;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v2 |= v20;
        v1 = 15 & v2;
        v1 *= 4;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v35 * 8;
        v0 = (int)v1 + (char *)&v8;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = v8 | v2;
        *(v0) = v1;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 63 & v2;
        v1 *= 16;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v35;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v3 = v35 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 8;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v35 * 8;
        v0 = (int)v1 + (char *)&v8;
        v4 = 1 + v35;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v5 = 1 + v35;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 += (char *)v3;
        v1 = 31 & v2;
        v1 *= 8;
        v3 = v35 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v35;
        v35 = v1;
    }
    v3 = v10 - v11;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v9 + v8;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v9 + v8;
    v4 = v10 - v11;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v3 = 7 & v25;
    v2 = 1 | v3;
    v1 = v24 << ((char)v2 & 63);
    v2 = v17 * v20;
    v1 += v2;
    v0 = v0 == v1;
    if (v0)
    {
        v39 = *((char *)&v20 + 3);
        v22 = *((char *)&v20 + 4);
        v23 = v39;
        v39 = *((char *)&v20 + 1);
        v21 = v22;
        v22 = v39;
        v40 = *((short *)((char *)&v17 + 4));
        v18 = *((short *)((char *)&v17 + 6));
        v19 = v40;
        v4 = v24 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v8 >> ((char)v1 & 63);
        v5 = v24 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v8 << ((char)v3 & 63);
        v1 |= v2;
        v10 = v1;
        v1 = *((int *)((char *)&v25 + 4));
        v28 = v25;
        v25 = v1;
        v1 = v17 + v24;
        v9 = v1;
        v2 = *((long long *)&v25) - v10;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v20;
        v20 = v1;
        v3 = 7 & v10;
        v2 = 1 | v3;
        v1 = v17 << ((char)v2 & 63);
        v11 = v1;
        v5 = v17 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v20 << ((char)v2 & 63);
        v4 = v17 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v20 >> ((char)v2 & 63);
        v1 |= v2;
        v8 = v1;
    }
    v5 = v10 * v11;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v9 & v8;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v9 & v8;
    v6 = v10 * v11;
    v5 = v6 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v2 = v25 & v24;
    v3 = v17 * v20;
    v2 |= v3;
    v1 -= v2;
    *(v44) = v1;
    return 0;
}
