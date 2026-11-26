int VM_1()
{
    int tmp_1841;  // tmp #1841
    unsigned int v0;  // [bp-0x290]
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, char
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x270]
    unsigned long long v5;  // [bp-0x268], Other Possible Types: char
    unsigned long long v6;  // [bp-0x260]
    unsigned long long v7;  // [bp-0x258]
    unsigned long v8;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v9;  // [bp-0x86]
    unsigned long v10;  // [bp-0x80]
    unsigned long long v11;  // [bp-0x78], Other Possible Types: unsigned long
    char v12;  // [bp-0x77]
    char v13;  // [bp-0x75]
    char v14;  // [bp-0x73]
    char v15;  // [bp-0x71]
    unsigned long long v16;  // [bp-0x70]
    unsigned short v17;  // [bp-0x6e], Other Possible Types: char
    unsigned short v18;  // [bp-0x6c]
    char v19;  // [bp-0x6b]
    char v20;  // [bp-0x6a]
    char v21;  // [bp-0x69]
    unsigned long long v22;  // [bp-0x68], Other Possible Types: unsigned long, unsigned int
    unsigned int v23;  // [bp-0x64]
    unsigned long long v24;  // [bp-0x60]
    char v25;  // [bp-0x58]
    unsigned long v26;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned short v27;  // [bp-0x4c]
    unsigned short v28;  // [bp-0x4a]
    unsigned short v29;  // [bp-0x40]
    char v30;  // [bp-0x3e]
    char v31;  // [bp-0x3b]
    unsigned short v32;  // [bp-0x3a]
    unsigned short v33;  // [bp-0x34]
    unsigned int v34;  // [bp-0x30]
    unsigned long long *v36;  // rdi
    unsigned long long v37;  // rcx
    unsigned long long *v38;  // rsi

    v8 = 1377818681 + (653286266 ^ *(v36));
    v10 = 521976370 + (*(v36) >> ((char)(64 - (1 | 15 & 1377818681 + (653286266 ^ *(v36)))) & 63) | *(v36) << ((char)(1 | 15 & 1377818681 + (653286266 ^ *(v36))) & 63));
    v11 = ...;
    v16 = ...;
    v22 = *(v36) * (765850830 - (521976370 + (*(v36) >> ((char)(64 - (1 | 15 & 1377818681 + (653286266 ^ *(v36)))) & 63) | *(v36) << ((char)(1 | 15 & 1377818681 + (653286266 ^ *(v36))) & 63))));
    v24 = *(v36) - 562491362;
    v37 = ...;
    tmp_1841 = ...;
    *((unsigned long long *)&v25) = ...;
    v26 = (tmp_1841 << ((char)(1 | 7 & 1377818681 + (653286266 ^ *(v36)) >> 3) & 63)) + *(v36) - 562491362 + (*(v36) * 0x80000000000000 | *(v36) >> 9);
    v0 = ...;
    if (v0)
    {
        v29 = v8;
        v8 = *((short *)((char *)&v8 + 2));
        v9 = v29;
        v5 = v26 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v24 >> ((char)v2 & 63);
        v5 = v26 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v24 << ((char)v3 & 63);
        v1 |= v2;
        v16 = v1;
        v1 = v11 & v24;
        v26 = v1;
        v1 = 31 & v8;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v30 = *((char *)&v11 + 7);
        v15 = *((char *)&v11 + 1);
        v12 = v30;
        v30 = *((char *)&v11 + 5);
        v14 = *((char *)&v11 + 3);
        v13 = v30;
        *((unsigned long *)&v1) = v1 - v10;
        *((long long *)&v25) = *((long long *)&v1);
        v2 = v24 | v8;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v24;
        v24 = v1;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v1 = 7 & v8;
        v1 *= 4;
        v1 |= v11;
        v11 = v1;
        v25 = (&v25)[7];
        v31 = *((char *)&v16 + 2);
        v17 = *((char *)&v16 + 6);
        v20 = v31;
        v31 = *((char *)&v16 + 5);
        v19 = *((char *)&v16 + 7);
        v21 = v31;
        v4 = 15 & v26;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v26 >> ((char)v2 & 63);
        v4 = 15 & v26;
        v3 = 1 | v4;
        v2 = v26 << ((char)v3 & 63);
        v1 |= v2;
        v22 = v1;
        v32 = *((short *)((char *)&v16 + 4));
        v18 = *((short *)((char *)&v16 + 2));
        v17 = v32;
        v2 = v16 + v8;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v1 = v10 + v11;
        v26 = v1;
        v1 = 31 & v24;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v3 = 7 & v16;
        v2 = 1 | v3;
        v1 = v8 << ((char)v2 & 63);
        v11 = v1;
        v33 = *((short *)((char *)&v26 + 4));
        v27 = *((short *)((char *)&v26 + 6));
        v28 = v33;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v1 = 7 & v16;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v1 = v26 - v22;
        v10 = v1;
    }
    v1 = v11 + v10;
    v8 = v1;
    v34 = v22;
    v22 = *((int *)((char *)&v22 + 4));
    v23 = v34;
    v1 = v24 | *((long long *)&v22);
    v7 = 7 & v26;
    v6 = 1 | v7;
    *((long long *)&v5) = *((long long *)&v25) << ((char)v6 & 63);
    v5 = *((long long *)&v5) >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v2 = v24 | *((long long *)&v22);
    v7 = 7 & v26;
    v6 = 1 | v7;
    *((long long *)&v5) = *((long long *)&v25) << ((char)v6 & 63);
    v5 = *((long long *)&v5) >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v4 = 7 & v16;
    v3 = 1 | v4;
    v2 = v11 << ((char)v3 & 63);
    v3 = v8 - v10;
    v2 += v3;
    v1 = v2 * v1;
    *(v38) = v1;
    return 0;
}
