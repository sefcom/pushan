int VM_1()
{
    int tmp_3394;  // tmp #3394
    int tmp_2237;  // tmp #2237
    int tmp_4478;  // tmp #4478
    int tmp_4733;  // tmp #4733
    unsigned int v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned long long
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x270]
    unsigned long long v7;  // [bp-0x98]
    unsigned long long v8;  // [bp-0x90]
    char v9;  // [bp-0x8d]
    char v10;  // [bp-0x8c]
    char v11;  // [bp-0x8b]
    char v12;  // [bp-0x89]
    unsigned long long v13;  // [bp-0x88]
    unsigned long long v14;  // [bp-0x80]
    char v15;  // [bp-0x7d]
    char v16;  // [bp-0x7c]
    unsigned long long v17;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0x76]
    unsigned short v19;  // [bp-0x74]
    unsigned short v20;  // [bp-0x72]
    unsigned long long v21;  // [bp-0x70]
    unsigned short v22;  // [bp-0x6e]
    unsigned short v23;  // [bp-0x6a]
    unsigned long long v24;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v25;  // [bp-0x60], Other Possible Types: char
    char v26;  // [bp-0x58]
    unsigned short v27;  // [bp-0x56]
    char v28;  // [bp-0x48]
    unsigned short v29;  // [bp-0x46]
    unsigned short v30;  // [bp-0x44]
    char v31;  // [bp-0x40]
    unsigned long long *v33;  // rdi
    char v37;  // cl
    unsigned long long *v38;  // rsi

    v7 = (*(v33) >> 57 | *(v33) * 128) * 0x2000000000000000 | (*(v33) >> 57 | *(v33) * 128) >> 3;
    v13 = ((*(v33) >> 57 | *(v33) * 128) * 0x2000000000000000 | (*(v33) >> 57 | *(v33) * 128) >> 3) * 2 + (*(v33) >> ((char)(64 - (1 | 15 & (1111984254 | *(v33) * ((*(v33) >> 57 | *(v33) * 128) * 0x2000000000000000 | (*(v33) >> 57 | *(v33) * 128) >> 3)) >> 4)) & 63) | *(v33) << ((char)(1 | 15 & (1111984254 | *(v33) * ((*(v33) >> 57 | *(v33) * 128) * 0x2000000000000000 | (*(v33) >> 57 | *(v33) * 128) >> 3)) >> 4) & 63));
    v17 = (*(v33) >> 49 | *(v33) * 0x8000) * 0x2000000000000000 | (*(v33) >> 49 | *(v33) * 0x8000) >> 3;
    tmp_3394 = ...;
    v21 = ...;
    tmp_2237 = ...;
    v25 = ...;
    v14 = ...;
    v24 = ...;
    v8 = ...;
    tmp_4478 = ...;
    tmp_4733 = ...;
    v37 = ...;
    v0 = tmp_3394 + ((*(v33) >> 49 | *(v33) * 0x8000) * 0x2000000000000000 | (*(v33) >> 49 | *(v33) * 0x8000) >> 3) >> (v37 & 63) < tmp_4733;
    if (v0)
    {
        v2 = 31 & v7;
        v1 = v2 * 16;
        v1 |= v7;
        v7 = v1;
        v3 = v25 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v7 >> ((char)v1 & 63);
        v4 = v25 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v7 << ((char)v2 & 63);
        v1 |= v2;
        v21 = v1;
        v26 = *((char *)&v8 + 7);
        v12 = *((char *)&v8 + 4);
        v10 = v26;
        v1 = v24 + v14;
        v7 = v1;
        v4 = 7 & v14;
        v3 = 1 | v4;
        v3 = v1 >> ((char)v3 & 63);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v8;
        v8 = v1;
        v5 = v7 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v13 >> ((char)v3 & 63);
        v6 = v7 >> 1;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v13 << ((char)v4 & 63);
        v3 |= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v17;
        v17 = v1;
    }
    v27 = *((short *)((char *)&v21 + 6));
    v23 = *((short *)((char *)&v21 + 2));
    v22 = v27;
    v2 = 31 & v17;
    v1 = v2 * 8;
    v1 |= v17;
    v17 = v1;
    v3 = v14 + v14;
    v2 = 31 & v3;
    v1 = v2 * 8;
    v1 |= v8;
    v8 = v1;
    v3 = v17 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v17 << ((char)v1 & 63);
    v4 = v17 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v17 >> ((char)v2 & 63);
    v1 |= v2;
    v14 = v1;
    v0 = v1 | v13;
    v1 = v8 + v7;
    v0 = v1 - v0;
    v4 = v25 | v24;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = 15 & v21;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v17 << ((char)v2 & 63);
    v4 = 15 & v21;
    v3 = 1 | v4;
    v3 = v17 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v5 = v25 | v24;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v4 = 15 & v21;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v17 << ((char)v3 & 63);
    v5 = 15 & v21;
    v4 = 1 | v5;
    v4 = v17 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v28 = *((char *)&v8 + 5);
        v11 = *((char *)&v8 + 4);
        v10 = v28;
        v28 = *((char *)&v8 + 3);
        v9 = v11;
        v11 = v28;
        v29 = *((short *)((char *)&v17 + 2));
        v18 = *((short *)((char *)&v17 + 4));
        v19 = v17;
        v17 = v29;
        v30 = v19;
        v19 = *((short *)((char *)&v17 + 6));
        v20 = v30;
        v3 = v13 * v24;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v2 = 7 & v8;
        v1 = v2 * 4;
        v1 |= v24;
        v24 = v1;
        v2 = 15 & v13;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v2 = 15 & v8;
        v1 = v2 * 8;
        v1 |= v13;
        v13 = v1;
        v3 = *((long long *)&v17) - v14;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v24;
        v24 = v1;
        v3 = v14 + v13;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v4 = 15 & v7;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v7 << ((char)v3 & 63);
        v5 = 15 & v7;
        v4 = 1 | v5;
        v4 = v7 >> ((char)v4 & 63);
        v3 |= v4;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v7;
        v7 = v1;
        v2 = 15 & v25;
        v1 = v2 * 4;
        v1 |= v25;
        v25 = v1;
        v3 = v21 | *((long long *)&v17);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v24;
        v24 = v1;
        v25 = *((char *)&v25 + 3);
        v31 = *((char *)&v14 + 4);
        v16 = *((char *)&v14 + 3);
        v15 = v31;
        v1 = v14 + v14;
        v8 = v1;
        v1 &= v24;
        v17 = v1;
    }
    v1 = v14 | v13;
    v2 = v8 + v7;
    v1 |= v2;
    v5 = v25 + v24;
    v4 = v5 >> 2;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v4 = 15 & v21;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v17 << ((char)v3 & 63);
    v5 = 15 & v21;
    v4 = 1 | v5;
    v4 = v17 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 + v1;
    *(v38) = v1;
    return 0;
}
