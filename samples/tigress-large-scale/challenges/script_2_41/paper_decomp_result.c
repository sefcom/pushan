int VM_1()
{
    int tmp_3652;  // tmp #3652
    int tmp_4357;  // tmp #4357
    int tmp_3040;  // tmp #3040
    int tmp_3308;  // tmp #3308
    int tmp_5481;  // tmp #5481
    int tmp_5774;  // tmp #5774
    unsigned long long v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned int, unsigned short *
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, unsigned short, unsigned short *
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *, unsigned short *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x278]
    unsigned long long v6;  // [bp-0x98], Other Possible Types: unsigned long, unsigned int
    unsigned short v7;  // [bp-0x96]
    char v8;  // [bp-0x95]
    unsigned int v9;  // [bp-0x94]
    unsigned short v10;  // [bp-0x92]
    char v11;  // [bp-0x91]
    unsigned long long v12;  // [bp-0x90], Other Possible Types: unsigned long
    unsigned long long v13;  // [bp-0x88]
    unsigned long long v14;  // [bp-0x80]
    char v15;  // [bp-0x7e]
    char v16;  // [bp-0x7b]
    unsigned long long v17;  // [bp-0x78]
    unsigned short v18;  // [bp-0x76]
    unsigned short v19;  // [bp-0x72]
    unsigned long v20;  // [bp-0x70], Other Possible Types: unsigned short
    unsigned short v21;  // [bp-0x6e]
    unsigned long v22;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short
    unsigned short v23;  // [bp-0x66]
    unsigned short v24;  // [bp-0x64]
    char v25;  // [bp-0x62]
    char v26;  // [bp-0x61]
    unsigned long v27;  // [bp-0x60]
    unsigned short v28;  // [bp-0x5e]
    unsigned short v29;  // [bp-0x5a]
    unsigned int v30;  // [bp-0x54]
    unsigned short v31;  // [bp-0x50]
    unsigned short v32;  // [bp-0x4e]
    char v33;  // [bp-0x4c]
    unsigned short v34;  // [bp-0x4a]
    unsigned short v35;  // [bp-0x48]
    char v36;  // [bp-0x46]
    unsigned short v37;  // [bp-0x44]
    char v38;  // [bp-0x42]
    unsigned long long v39;  // [bp-0x3a]
    unsigned short v40;  // [bp-0x32]
    unsigned long long *v42;  // rdi
    unsigned long long v44;  // rcx
    unsigned long v48;  // rsi

    v12 = (*(v42) >> ((char)(64 - (1 | 15 & *(v42) * 32 >> 4)) & 63) | *(v42) << ((char)(1 | 15 & *(v42) * 32 >> 4) & 63)) * 1465080528;
    v13 = 1307764543 | *(v42) * 32 | *(v42) - (*(v42) >> ((char)(64 - (1 | 15 & *(v42) * 32 >> 4)) & 63) | *(v42) << ((char)(1 | 15 & *(v42) * 32 >> 4) & 63)) * 1465080528;
    v20 = ...;
    v22 = ...;
    tmp_3652 = ...;
    v27 = ...;
    v6 = ...;
    tmp_4357 = ...;
    v17 = ...;
    v30 = *((int *)((char *)&v6 + 4));
    v9 = v6;
    v6 = v30;
    tmp_3040 = ...;
    v44 = 1 | 15 & tmp_3652 >> 4;
    tmp_3308 = tmp_3040 | (1307764543 | *(v42) * 32 | *(v42) - (*(v42) >> ((char)(64 - (1 | 15 & *(v42) * 32 >> 4)) & 63) | *(v42) << ((char)(1 | 15 & *(v42) * 32 >> 4) & 63)) * 1465080528) << ((char)v44 & 63);
    v14 = tmp_3040 | (1307764543 | *(v42) * 32 | *(v42) - (*(v42) >> ((char)(64 - (1 | 15 & *(v42) * 32 >> 4)) & 63) | *(v42) << ((char)(1 | 15 & *(v42) * 32 >> 4) & 63)) * 1465080528) << ((char)v44 & 63);
    tmp_5481 = ...;
    tmp_5774 = ...;
    v0 = ...;
    if (v0)
    {
        v1 = v12 >> 1;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = *((long long *)&v6) << ((char)v0 & 63);
        v2 = v12 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = *((long long *)&v6) >> ((char)v1 & 63);
        v0 |= v1;
        v12 = v0;
        v1 = v0 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v20 >> ((char)v0 & 63);
        v2 = v12 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v20 << ((char)v1 & 63);
        v0 |= v1;
        v22 = v0;
        v31 = *((short *)((char *)&v9 + 2));
        v10 = *((short *)((char *)&v6 + 2));
        v7 = v31;
        v2 = 15 & *((long long *)&v6);
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v13 >> ((char)v1 & 63);
        v3 = 15 & *((long long *)&v6);
        v2 = 1 | v3;
        v2 = v13 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v12;
        v12 = v0;
        v1 = v13 >> 4;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v14 >> ((char)v0 & 63);
        v2 = v13 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v14 << ((char)v1 & 63);
        v0 |= v1;
        v14 = v0;
    }
    else
    {
        v32 = v20;
        v20 = *((short *)((char *)&v20 + 2));
        v21 = v32;
        v33 = *((char *)&v14 + 5);
        v16 = *((char *)&v14 + 2);
        v15 = v33;
        v34 = *((short *)((char *)&v27 + 2));
        v28 = *((short *)((char *)&v27 + 6));
        v29 = v34;
        v1 = v22 >> 1;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = v14 >> ((char)v0 & 63);
        v2 = v22 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v14 << ((char)v1 & 63);
        v0 |= v1;
        v13 = v0;
        v35 = *((short *)((char *)&v17 + 2));
        v18 = *((short *)((char *)&v17 + 6));
        v19 = v35;
        v36 = *((char *)&v22 + 7);
        v26 = *((char *)&v22 + 6);
        v25 = v36;
        v1 = v22 >> 2;
        v1 = 15 & v1;
        v0 = 1 | v1;
        v0 = 64 - v0;
        v0 = *((long long *)&v6) << ((char)v0 & 63);
        v2 = v22 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = *((long long *)&v6) >> ((char)v1 & 63);
        v0 |= v1;
        v12 = v0;
        v1 = 7 & v13;
        v0 = v1 * 4;
        v0 |= *((long long *)&v6);
        v6 = v0;
        v1 = v22 - v20;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v22;
        v22 = v0;
        v1 = v12 | v0;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v0 = v12 ^ v22;
        v12 = v0;
        v1 = v17 >> 1;
        v1 = 7 & v1;
        v0 = 1 | v1;
        v0 = v22 >> ((char)v0 & 63);
        v22 = v0;
        v1 = 63 & v6;
        v0 = v1 * 16;
        v0 |= v6;
        v6 = v0;
        v1 = *((short *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v37 = *((short *)((char *)&v22 + 2));
        v23 = v24;
        v24 = v37;
        v1 = 15 & v0;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
        v38 = *((char *)&v6 + 3);
        v8 = *((char *)&v6 + 7);
        v11 = v38;
        v0 = v27 - v20;
        v14 = v0;
        v1 = v6 + v22;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v22;
        v22 = v0;
        v1 = v14 * v13;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v6;
        v6 = v0;
    }
    v39 = 1;
    while (true)
    {
        v0 = v39 < 6;
        if (!v0)
            break;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        v4 = -1 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 += v2;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v3 = -1 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v1 = *(v2);
        v40 = v1;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = v1;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        *(v0) = v40;
        v1 = v14 - v13;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v6;
        *(v1) = v0;
        v4 = 2 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v6;
        v2 = *(v2);
        v1 = v20 + v2;
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v0 = 2 + v39;
        v39 = v0;
    }
    v0 = v27 | v22;
    v1 = v20 + v17;
    v0 ^= v1;
    v2 = v13 * v14;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = v12 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v6 >> ((char)v2 & 63);
    v4 = v12 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v6 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v3 = v13 * v14;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v12 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v6 >> ((char)v3 & 63);
    v5 = v12 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v6 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = v22 * v13;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v22;
        v22 = v0;
        v2 = v22 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v22 >> ((char)v1 & 63);
        v3 = v22 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v22 << ((char)v2 & 63);
        v1 |= v2;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v17;
        v17 = v0;
    }
    v3 = 15 & v27;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v22 << ((char)v2 & 63);
    v4 = 15 & v27;
    v3 = 1 | v4;
    v3 = v22 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> 1;
    v1 = 15 & v1;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v20 ^ v17;
    v0 = v1 << ((char)v0 & 63);
    v4 = 15 & v27;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v22 << ((char)v3 & 63);
    v5 = 15 & v27;
    v4 = 1 | v5;
    v4 = v22 >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v20 ^ v17;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v2 = v14 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v13 >> ((char)v1 & 63);
    v3 = v14 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v13 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v12 | v6;
    v1 += v2;
    v0 |= v1;
    v1 = v48;
    *(v1) = v0;
    return 0;
}
