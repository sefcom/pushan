int VM_1()
{
    unsigned int v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned long long, char
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x258], Other Possible Types: unsigned long
    unsigned long long v10;  // [bp-0x98], Other Possible Types: unsigned long
    char v11;  // [bp-0x96]
    char v12;  // [bp-0x95]
    unsigned long v13;  // [bp-0x90]
    char v14;  // [bp-0x8f]
    char v15;  // [bp-0x8e]
    unsigned long v16;  // [bp-0x88], Other Possible Types: char, unsigned long long
    char v17;  // [bp-0x87]
    unsigned long v18;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    unsigned short v19;  // [bp-0x7e]
    unsigned int v20;  // [bp-0x7c]
    unsigned short v21;  // [bp-0x7a]
    unsigned long v22;  // [bp-0x78]
    char v23;  // [bp-0x75]
    char v24;  // [bp-0x72]
    unsigned long long v25;  // [bp-0x70]
    unsigned short v26;  // [bp-0x6e]
    unsigned short v27;  // [bp-0x6c]
    unsigned int v28;  // [bp-0x68], Other Possible Types: unsigned long, char
    unsigned short v29;  // [bp-0x66]
    unsigned int v30;  // [bp-0x64], Other Possible Types: char, unsigned short
    unsigned long v31;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v32;  // [bp-0x5e]
    unsigned short v33;  // [bp-0x5c]
    unsigned short v34;  // [bp-0x5a]
    unsigned short v35;  // [bp-0x56]
    char v36;  // [bp-0x54]
    unsigned short v37;  // [bp-0x52]
    char v38;  // [bp-0x50]
    char v39;  // [bp-0x4f]
    unsigned short v40;  // [bp-0x4e]
    char v41;  // [bp-0x4c]
    unsigned int v42;  // [bp-0x4a]
    unsigned int v43;  // [bp-0x44]
    unsigned short v44;  // [bp-0x34]
    unsigned short v45;  // [bp-0x30]
    unsigned long long *v47;  // rdi
    unsigned long long *v48;  // rsi

    v10 = *(v47) >> 49 | *(v47) * 0x8000;
    v13 = (923034313 | *(v47) >> 49 | *(v47) * 0x8000) + *(v47);
    v16 = (*(v47) >> 49 | *(v47) * 0x8000) + *(v47) >> ((char)(64 - (1 | 15 & ((923034313 | *(v47) >> 49 | *(v47) * 0x8000) + *(v47)) * 696731013 >> 1)) & 63) | (*(v47) >> 49 | *(v47) * 0x8000) + *(v47) << ((char)(1 | 15 & ((923034313 | *(v47) >> 49 | *(v47) * 0x8000) + *(v47)) * 696731013 >> 1) & 63);
    v18 = 9223372037173405276 ^ *(v47) * 143143707;
    v22 = *(v47) - 929585309;
    v25 = ...;
    v28 = (9223372037173405276 ^ *(v47) * 143143707 | *(v47)) * (275463878 & (923034313 | *(v47) >> 49 | *(v47) * 0x8000) + *(v47));
    v31 = *(v47) >> 61 | *(v47) * 8;
    v0 = ...;
    if (v0)
    {
        v3 = v18 + v31;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v25;
        v25 = v1;
        v2 = 63 & v10;
        v1 = v2 * 16;
        v1 |= v25;
        v25 = v1;
        v35 = *((short *)((char *)&v28 + 2));
        v29 = *((short *)((char *)&v28 + 4));
        v30 = v35;
        v36 = *((char *)&v22 + 6);
        v24 = *((char *)&v22 + 3);
        v23 = v36;
        v2 = 7 & v22;
        v1 = v2 * 4;
        v1 |= v25;
        v25 = v1;
        v1 = v18 + v10;
        v16 = v1;
        v2 = 31 & v28;
        v1 = v2 * 16;
        v1 |= v13;
        v13 = v1;
        v37 = *((short *)((char *)&v18 + 6));
        v21 = *((short *)((char *)&v18 + 2));
        v19 = v37;
        v2 = 63 & v16;
        v1 = v2 * 16;
        v1 |= v31;
        v31 = v1;
        v38 = *((char *)&v10 + 3);
        v12 = *((char *)&v10 + 2);
        v11 = v38;
    }
    v3 = v16 - v18;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v5 = v13 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v10 >> ((char)v2 & 63);
    v4 = v13 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v10 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 << ((char)v0 & 63);
    v5 = v13 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v10 >> ((char)v2 & 63);
    v4 = v13 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v10 << ((char)v2 & 63);
    v1 |= v2;
    v4 = v16 - v18;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v1 = v28 * v31;
    v2 = v25 + v22;
    v1 |= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v1 = v31 * v13;
        v13 = v1;
        v39 = *((char *)&v13 + 2);
        v15 = *((char *)&v13 + 1);
        v14 = v39;
        v2 = 15 & v13;
        v1 = v2 * 8;
        v1 |= v10;
        v10 = v1;
        v5 = v31 >> 4;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v31 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v25;
        v25 = v1;
        v40 = v31;
        v31 = *((short *)((char *)&v31 + 6));
        v34 = *((short *)((char *)&v31 + 2));
        v32 = v40;
    }
    v3 = v18 - v13;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v1 |= v25;
    v25 = v1;
    v41 = v16;
    v16 = *((char *)&v16 + 1);
    v17 = v41;
    v3 = v16 + v10;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v1 |= v16;
    v16 = v1;
    v3 = v25 - v28;
    v2 = 63 & v3;
    v1 = v2 * 16;
    v1 |= v18;
    v18 = v1;
    v42 = v18;
    v18 = *((int *)((char *)&v18 + 4));
    v20 = v42;
    v43 = v28;
    v28 = *((int *)((char *)&v28 + 4));
    v30 = v43;
    v3 = v18 + v31;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v1 |= v25;
    v25 = v1;
    v5 = v13 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = *((long long *)&v28) >> ((char)v2 & 63);
    v4 = v13 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = *((long long *)&v28) << ((char)v2 & 63);
    v1 |= v2;
    v22 = v1;
    v0 = v13 + v10;
    v1 = *((long long *)&v18) + v16;
    v0 -= v1;
    v1 = v31 + *((long long *)&v28);
    v5 = v25 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v22 << ((char)v2 & 63);
    v6 = v25 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v22 >> ((char)v4 & 63);
    v2 |= v3;
    v1 += v2;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = v16 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = *((long long *)&v18) << ((char)v1 & 63);
        v25 = v1;
        v3 = v1 + v10;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v10;
        v10 = v1;
    }
    else
    {
        v1 = *((long long *)&v18) * v10;
        v22 = v1;
        v3 = v10 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v31 << ((char)v1 & 63);
        v10 = v1;
        v0 = v43;
        v30 = v28;
        v28 = v0;
        v1 = v22 & v13;
        v18 = v1;
        v3 = v22 + v10;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v13;
        v13 = v1;
        v1 = (&v31)[1];
        v32 = v31;
        v31 = v1;
        v44 = (&v31)[3];
        v34 = *((short *)((char *)&v31 + 4));
        v33 = v44;
    }
    v45 = *((short *)((char *)&v25 + 2));
    v26 = *((short *)((char *)&v25 + 4));
    v27 = v45;
    v0 = v30;
    v30 = v28;
    v28 = v0;
    v1 = v18 | v16;
    v2 = v13 ^ v10;
    v1 |= v2;
    v5 = v25 ^ v22;
    v9 = v31 + *((long long *)&v28);
    v9 >>= 1;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v5 >>= (char)v6 & 63;
    v8 = v31 + *((long long *)&v28);
    v8 >>= 1;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v7 = v25 ^ v22;
    v6 = v7 << ((char)v6 & 63);
    v5 |= v6;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = v25 ^ v22;
    v8 = v31 + *((long long *)&v28);
    v8 >>= 1;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 >>= (char)v5 & 63;
    v7 = v31 + *((long long *)&v28);
    v7 >>= 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v6 = v25 ^ v22;
    v5 = v6 << ((char)v5 & 63);
    v4 |= v5;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v18 | v16;
    v4 = v13 ^ v10;
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v48) = v1;
    return 0;
}
