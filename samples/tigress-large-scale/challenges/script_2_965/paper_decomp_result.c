int VM_1()
{
    unsigned int v0;  // [bp-0x290]
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x278]
    unsigned long long v4;  // [bp-0x270]
    unsigned long long v5;  // [bp-0x268]
    unsigned long long v6;  // [bp-0x88]
    unsigned long long v7;  // [bp-0x80], Other Possible Types: char
    unsigned short v8;  // [bp-0x7e], Other Possible Types: char
    unsigned short v9;  // [bp-0x7c]
    unsigned long long v10;  // [bp-0x78]
    unsigned short v11;  // [bp-0x74]
    unsigned short v12;  // [bp-0x72]
    unsigned long long v13;  // [bp-0x70]
    unsigned long v14;  // [bp-0x68], Other Possible Types: unsigned long long
    char v15;  // [bp-0x67]
    char v16;  // [bp-0x66]
    char v17;  // [bp-0x65]
    char v18;  // [bp-0x62]
    unsigned long long v19;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned short v20;  // [bp-0x5e]
    unsigned int v21;  // [bp-0x5c], Other Possible Types: unsigned short
    unsigned long long v22;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned short v23;  // [bp-0x56], Other Possible Types: char
    unsigned short v24;  // [bp-0x52], Other Possible Types: char
    unsigned long v25;  // [bp-0x50], Other Possible Types: unsigned long long, unsigned int
    unsigned int v26;  // [bp-0x4c]
    unsigned short v27;  // [bp-0x48]
    unsigned short v28;  // [bp-0x46]
    char v29;  // [bp-0x3e]
    char v30;  // [bp-0x32]
    unsigned short v31;  // [bp-0x2a]
    unsigned short v32;  // [bp-0x28]
    char v33;  // [bp-0x26]
    char v34;  // [bp-0x25]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    v7 = *(v36) >> ((char)(64 - (1 | 15 & (503032469 & (808268667 + *(v36)) * 472126915) >> 1)) & 63) | *(v36) << ((char)(1 | 15 & (503032469 & (808268667 + *(v36)) * 472126915) >> 1) & 63);
    v10 = *(v36) * 10831538 * ((*(v36) >> ((char)(64 - (1 | 15 & (503032469 & (808268667 + *(v36)) * 472126915) >> 1)) & 63) | *(v36) << ((char)(1 | 15 & (503032469 & (808268667 + *(v36)) * 472126915) >> 1) & 63)) - 643879629);
    v13 = *(v36) * 885446320;
    v19 = *(v36) * 16140901064602507558;
    v22 = *(v36) * 16140901064602507558 | *(v36);
    v25 = 188968866 + *(v36);
    v27 = *((short *)((char *)&v7 + 2));
    v8 = *((short *)((char *)&v7 + 4));
    v9 = v27;
    v28 = *((short *)((char *)&v22 + 6));
    v24 = *((short *)((char *)&v22 + 2));
    v23 = v28;
    v6 = *(v36) * (1031665014 >> ((char)(1 | 7 & *(v36) * 885446320 >> 2) & 63)) + *(v36) * 885446320;
    v0 = ...;
    if (v0)
    {
        v2 = 31 & v13;
        v1 = v2 * 8;
        v1 |= v25;
        v25 = v1;
        v29 = v7;
        v7 = v8;
        v8 = v29;
        v1 = v7 + v19;
        v14 = v1;
        v4 = v7 >> 1;
        v4 = 7 & v4;
        v3 = 1 | v4;
        v2 = v6 >> ((char)v3 & 63);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v19;
        v19 = v1;
        v1 = v25 + v14;
        v22 = v1;
        v3 = v6 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v19 >> ((char)v2 & 63);
        v19 = v1;
        v2 = 15 & v22;
        v1 = v2 * 4;
        v1 |= v6;
        v6 = v1;
        v1 = *((int *)((char *)&v25 + 4));
        v26 = v25;
        v25 = v1;
        v4 = v13 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v14 >> ((char)v2 & 63);
        v3 = v13 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v14 << ((char)v2 & 63);
        v1 |= v2;
        v10 = v1;
        v1 = v14 & v22;
        v7 = v1;
        v2 = v22 | v19;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v3 = v13 >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v7 >> ((char)v2 & 63);
        v19 = v1;
        v1 = *((long long *)&v25) - v10;
        v14 = v1;
        v2 = v1 + v13;
        v2 = 15 & v2;
        v1 = v2 * 8;
    }
    else
    {
        v30 = v23;
        v23 = v24;
        v24 = v30;
        v1 = *((int *)((char *)&v19 + 4));
        v21 = v19;
        v19 = v1;
        v31 = *((short *)((char *)&v19 + 2));
        v20 = v21;
        v21 = v31;
        v1 = v6 | *((long long *)&v19);
        v25 = v1;
        v3 = v22 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v6 >> ((char)v2 & 63);
        v19 = v1;
        v2 = 15 & v6;
        v1 = v2 * 4;
        v1 |= v13;
        v13 = v1;
        v2 = 31 & v22;
        v1 = v2 * 8;
        v1 |= v10;
        v10 = v1;
        v1 = v22 ^ v1;
        v14 = v1;
        v32 = *((short *)((char *)&v10 + 6));
        v12 = *((short *)((char *)&v10 + 4));
        v11 = v32;
        v2 = 7 & v7;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v2 = v7 + v25;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v2 = v10 ^ v22;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v19;
        v19 = v1;
        v33 = *((char *)&v14 + 3);
        v17 = *((char *)&v14 + 2);
        v16 = v33;
        v1 += v25;
        v22 = v1;
        v34 = *((char *)&v14 + 6);
        v18 = *((char *)&v14 + 1);
        v15 = v34;
        v2 = 15 & v7;
        v1 = v2 * 4;
        v1 |= v19;
        v19 = v1;
        v2 = v14 - v1;
        v2 = 63 & v2;
        v1 = v2 * 16;
    }
    v1 |= v10;
    v10 = v1;
    v2 = v13 + v10;
    v2 >>= 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v4 = v7 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v6 << ((char)v2 & 63);
    v5 = v7 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v6 >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v2 = v22 * v25;
    v3 = v19 & v14;
    v2 ^= v3;
    v1 -= v2;
    *(v37) = v1;
    return 0;
}
