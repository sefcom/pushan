int VM_1()
{
    int tmp_3539;  // tmp #3539
    int tmp_5941;  // tmp #5941
    int tmp_8719;  // tmp #8719
    int tmp_8969;  // tmp #8969
    int tmp_1944;  // tmp #1944
    unsigned long long *v0;  // [bp-0x2a0], Other Possible Types: unsigned int *, unsigned long, unsigned short *, unsigned long long, unsigned int, char *
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned int, unsigned short, unsigned int *, char, unsigned short *, unsigned long long *, char *
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x278], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x270], Other Possible Types: unsigned long long
    unsigned long long v7;  // [bp-0x268]
    unsigned long v8;  // [bp-0x98], Other Possible Types: unsigned int
    unsigned int v9;  // [bp-0x94]
    unsigned long long v10;  // [bp-0x90]
    unsigned long long v11;  // [bp-0x88]
    char v12;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned long
    char v13;  // [bp-0x7d]
    char v14;  // [bp-0x7b]
    unsigned long long v15;  // [bp-0x78]
    unsigned long long v16;  // [bp-0x70]
    unsigned long long v17;  // [bp-0x68]
    unsigned long v18;  // [bp-0x60]
    char v19;  // [bp-0x5b]
    char v20;  // [bp-0x5a]
    char v21;  // [bp-0x58]
    char v22;  // [bp-0x52]
    unsigned int v23;  // [bp-0x4e]
    unsigned long long v24;  // [bp-0x44]
    unsigned short v25;  // [bp-0x38]
    unsigned int v26;  // [bp-0x34]
    char v27;  // [bp-0x30]
    unsigned int v28;  // [bp-0x2c]
    unsigned long long *v30;  // rdi
    unsigned long long v33;  // rcx
    unsigned long v36;  // rsi

    v8 = *(v30) * 804411604;
    v10 = 225759938440644157 + (*(v30) * 804411604 & *(v30));
    v12 = 838851168 + *(v30);
    v21 = v12;
    v12 = *((char *)&v12 + 3);
    v13 = v21;
    tmp_3539 = *((char *)&v12 + 5);
    v1 = tmp_3539;
    v14 = v12;
    v12 = v1;
    tmp_5941 = (63 & ((31 & (*(v30) * 804411604 >> ((char)(64 - (1 | 15 & *(v30) * 804411604 >> 2)) & 63) | *(v30) * 804411604 << ((char)(1 | 15 & *(v30) * 804411604 >> 2) & 63))) * 8 | (838851168 + *(v30) | *(v30)) * 0x8000000000000000 | (838851168 + *(v30) | *(v30)) >> 1)) * 16 | v12;
    v18 = ...;
    v12 = ...;
    v15 = (31 & ((31 & (*(v30) * 804411604 >> ((char)(64 - (1 | 15 & *(v30) * 804411604 >> 2)) & 63) | *(v30) * 804411604 << ((char)(1 | 15 & *(v30) * 804411604 >> 2) & 63))) * 8 | (838851168 + *(v30) | *(v30)) * 0x8000000000000000 | (838851168 + *(v30) | *(v30)) >> 1)) * 8 | tmp_5941 - (*(v30) ^ 802002558);
    v22 = *((char *)&v12 + 5);
    v14 = v12;
    v12 = v22;
    v1 = *((int *)((char *)&v8 + 4));
    v23 = v1;
    v1 = v8;
    v9 = v1;
    v1 = v23;
    v8 = v1;
    v17 = ...;
    tmp_8719 = ...;
    v33 = ...;
    tmp_8969 = (63 & (tmp_8719 | v12 << ((char)v33 & 63))) * 16 | *(v30) ^ 802002558;
    v16 = (63 & (tmp_8719 | v12 << ((char)v33 & 63))) * 16 | *(v30) ^ 802002558;
    tmp_1944 = ...;
    v11 = ...;
    v24 = 1;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v4 = 1 + v24;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v10;
        v10 = v1;
        v1 = -1 + v24;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v4 = 1 + v24;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v3 = 1 + v24;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v3 = 1 + v24;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v6 = 1 + v24;
        v6 *= 8;
        v5 = v6;
        v5 += (char *)&v8;
        v5 = *(v5);
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 6 + v2;
        v1 = *(v1);
        v25 = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 6 + v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 2 + v1;
        v1 = v25;
        *(v0) = v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        v25 = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = v1;
        v1 = v25;
        *(v0) = v1;
        v3 = 1 + v24;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        v26 = v1;
        v2 = 1 + v24;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v3 = 1 + v24;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v24;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = v1;
        v1 = v26;
        *(v0) = v1;
        v4 = v24 * 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v5 = -1 + v24;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v17;
        v17 = v1;
        v1 = v24;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v3 = v15 | v10;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v3 = v24 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v24;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v4 = 1 + v24;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v3 = 1 + v24;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v24 * 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v12;
        v12 = v1;
        v1 = *((char *)&v18 + 5);
        v27 = v1;
        v1 = *((char *)&v18 + 6);
        v19 = v1;
        v1 = v27;
        v20 = v1;
        v1 = 1 + v24;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v4 = v24 * 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v3 = 1 + v24;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v24;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = v1;
        v3 = 1 + v24;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 3 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v1 = 2 + v24;
        v24 = v1;
    }
    v24 = 1;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v1 = v24;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v4 = -1 + v24;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v5 = -1 + v24;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 *= v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v3 = v24 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = -1 + v24;
        v4 *= 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v5 = 1 + v24;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v8;
        v4 = *(v4);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v1 = 1 + v24;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v2 = v24 * 8;
        v1 = v2;
        v1 += (char *)&v8;
        v1 = *(v1);
        v3 = -1 + v24;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v1 = v24;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v8;
        v4 = v24 * 8;
        v3 = v4;
        v3 += (char *)&v8;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v3 = v24 * 8;
        v2 = v3;
        v2 += (char *)&v8;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = v2;
        v1 = *(v1);
        v28 = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v1 = v28;
        *(v0) = v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        v28 = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = v1;
        v1 = v28;
        *(v0) = v1;
        v1 = 2 + v24;
        v24 = v1;
    }
    v1 = v36;
    v0 = v1;
    v1 = v16;
    v1 += v15;
    v5 = 15 & v18;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v17 << ((char)v4 & 63);
    v7 = 15 & v18;
    v6 = 1 | v7;
    v5 = v17 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v2 = v12 | v11;
    v3 = v10 + v8;
    v2 ^= v3;
    v1 &= v2;
    *(v0) = v1;
    return 0;
}
