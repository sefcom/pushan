int VM_1()
{
    int tmp_2937;  // tmp #2937
    int tmp_1565;  // tmp #1565
    unsigned int v0;  // [bp-0x280]
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long, char
    unsigned long long v2;  // [bp-0x270], Other Possible Types: unsigned long, char
    unsigned long long v3;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x258]
    unsigned long long v6;  // [bp-0x250]
    unsigned long long v7;  // [bp-0x78]
    unsigned long long v8;  // [bp-0x70], Other Possible Types: unsigned long, char
    char v9;  // [bp-0x6a]
    unsigned long long v10;  // [bp-0x68]
    char v11;  // [bp-0x64]
    char v12;  // [bp-0x61]
    unsigned long long v13;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v14;  // [bp-0x58], Other Possible Types: unsigned int
    unsigned int v15;  // [bp-0x54]
    unsigned long long v16;  // [bp-0x50]
    unsigned long long v17;  // [bp-0x48]
    char v18;  // [bp-0x40]
    char v19;  // [bp-0x3f]
    char v20;  // [bp-0x3e]
    char v21;  // [bp-0x38]
    char v22;  // [bp-0x28]
    char v23;  // [bp-0x27]
    unsigned long long *v25;  // rdi
    unsigned long long *v27;  // rsi

    v7 = (*(v25) >> 55 | *(v25) * 0x200) * 0x8000000000000000 | (*(v25) >> 55 | *(v25) * 0x200) >> 1;
    v8 = ((*(v25) >> 55 | *(v25) * 0x200) * 0x8000000000000000 | (*(v25) >> 55 | *(v25) * 0x200) >> 1) * 251278313 | *(v25) * 374316805;
    v10 = ...;
    v13 = *(v25) >> ((char)(64 - (1 | 15 & (((*(v25) >> 55 | *(v25) * 0x200) * 0x8000000000000000 | (*(v25) >> 55 | *(v25) * 0x200) >> 1) * 251278313 | *(v25) * 374316805) + ((*(v25) >> 55 | *(v25) * 0x200) * 0x8000000000000000 | (*(v25) >> 55 | *(v25) * 0x200) >> 1) >> 1)) & 63) | *(v25) << ((char)(1 | 15 & (((*(v25) >> 55 | *(v25) * 0x200) * 0x8000000000000000 | (*(v25) >> 55 | *(v25) * 0x200) >> 1) * 251278313 | *(v25) * 374316805) + ((*(v25) >> 55 | *(v25) * 0x200) * 0x8000000000000000 | (*(v25) >> 55 | *(v25) * 0x200) >> 1) >> 1) & 63);
    v14 = ...;
    tmp_2937 = ...;
    v16 = ...;
    v17 = ...;
    *((unsigned long long *)&v18) = 0x49e5bd7600 + *(v25);
    tmp_1565 = ...;
    v0 = ...;
    if (v0)
    {
        v18 = (&v18)[4];
        v21 = (&v18)[1];
        v19 = (&v18)[2];
        v20 = v21;
        v2 = 31 & v7;
        v1 = v2 * 16;
        v1 |= v10;
        v10 = v1;
    }
    else
    {
        v1 = v13 + v16;
        v13 = v1;
        v3 = 7 & *((long long *)&v18);
        v2 = 1 | v3;
        *((long long *)&v2) = *((long long *)&v18) << ((char)v2 & 63);
        v2 = 15 & *((long long *)&v2);
        v1 = v2 * 4;
        v1 |= v13;
        v13 = v1;
        v1 = v14 - v10;
        v8 = v1;
        v2 = 15 & v16;
        v1 = v2 * 4;
        v1 |= v17;
        v17 = v1;
        v0 = *((int *)((char *)&v14 + 4));
        v15 = v14;
        v14 = v0;
        v2 = v13 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v8 << ((char)v1 & 63);
        v3 = v13 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v8 >> ((char)v2 & 63);
        v1 |= v2;
        v13 = v1;
        v1 = v17 ^ v8;
        v16 = v1;
        *((unsigned long long *)&v1) = v16 + v16;
        *((long long *)&v18) = *((long long *)&v1);
        v1 = v10 & v7;
        v16 = v1;
        v2 = 31 & v13;
        v1 = v2 * 16;
        v1 |= v17;
        v17 = v1;
        v22 = *((char *)&v10 + 4);
        v11 = *((char *)&v10 + 7);
        v12 = v22;
        v2 = v1 - v13;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v17;
        v17 = v1;
        v1 = *((long long *)&v14) & *((long long *)&v18);
        v14 = v1;
        v2 = 7 & v17;
        v1 = v2 * 4;
        v1 |= v7;
        v7 = v1;
        v2 = v1 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v17 << ((char)v1 & 63);
        v3 = v7 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v17 >> ((char)v2 & 63);
        v1 |= v2;
        v13 = v1;
        v1 = v14 * v14;
        v8 = v1;
        v2 = v10 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v17 << ((char)v1 & 63);
        v3 = v10 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v17 >> ((char)v2 & 63);
        v1 |= v2;
        v17 = v1;
        v23 = v8;
        v8 = *((char *)&v8 + 6);
        v9 = v23;
        v2 = v8 | v7;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v10;
        v10 = v1;
        v2 = v13 ^ *((long long *)&v18);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v2 = *((long long *)&v18) >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v7 >> ((char)v1 & 63);
        v3 = *((long long *)&v18) >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v7 << ((char)v2 & 63);
        v1 |= v2;
        v14 = v1;
        v1 = v17 - v8;
        v13 = v1;
        v3 = v14 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v10 << ((char)v2 & 63);
        v4 = v14 >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v3 = v10 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
    }
    v1 = v17 * *((long long *)&v18);
    v3 = 7 & v16;
    v2 = 1 | v3;
    v2 = v14 >> ((char)v2 & 63);
    v1 = v2 * v1;
    v4 = v13 ^ v10;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v4 = v8 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v7 << ((char)v3 & 63);
    v5 = v8 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v7 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v5 = v13 ^ v10;
    v4 = v5 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v5 = v8 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v7 << ((char)v4 & 63);
    v6 = v8 >> 2;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v7 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 << ((char)v3 & 63);
    v2 |= v3;
    v1 += v2;
    *(v27) = v1;
    return 0;
}
