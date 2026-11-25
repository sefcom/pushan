int VM_1()
{
    unsigned long long v0;  // [bp-0x2b0], Other Possible Types: unsigned long, unsigned short *, unsigned long long *, unsigned int, char *, void*
    unsigned long long v1;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *, unsigned short, unsigned short *, char, void*, char *
    unsigned long v2;  // [bp-0x2a0], Other Possible Types: unsigned long long, void*, char *, unsigned short *
    unsigned long v3;  // [bp-0x298], Other Possible Types: void*, unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x290], Other Possible Types: void*, unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x288], Other Possible Types: void*, unsigned long long
    unsigned long v6;  // [bp-0x280], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x278]
    unsigned long long v8;  // [bp-0xa8]
    unsigned long long v9;  // [bp-0xa0], Other Possible Types: char
    char v10;  // [bp-0x9c]
    char v11;  // [bp-0x99]
    unsigned long long v12;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long long v13;  // [bp-0x90]
    unsigned short v14;  // [bp-0x8e]
    unsigned short v15;  // [bp-0x8c]
    unsigned short v16;  // [bp-0x8a]
    unsigned long long v17;  // [bp-0x88], Other Possible Types: unsigned long long *, unsigned int
    unsigned short v18;  // [bp-0x86]
    unsigned short v19;  // [bp-0x84], Other Possible Types: unsigned int
    unsigned long long v20;  // [bp-0x80]
    char v21;  // [bp-0x7e]
    char v22;  // [bp-0x7d]
    char v23;  // [bp-0x7a]
    unsigned long v24;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    char v25;  // [bp-0x77]
    unsigned short v26;  // [bp-0x74]
    char v27;  // [bp-0x73]
    unsigned short v28;  // [bp-0x72]
    unsigned long long v29;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned short v30;  // [bp-0x68]
    char v31;  // [bp-0x66]
    unsigned short v32;  // [bp-0x64]
    unsigned short v33;  // [bp-0x62]
    unsigned int v34;  // [bp-0x60]
    unsigned short v35;  // [bp-0x5c]
    char v36;  // [bp-0x5a]
    char v37;  // [bp-0x59]
    void* v38;  // [bp-0x4e]
    unsigned short v39;  // [bp-0x40]
    char v40;  // [bp-0x3e]
    unsigned short v41;  // [bp-0x3c]
    char v42;  // [bp-0x3a]
    unsigned short v43;  // [bp-0x38]
    unsigned long long *v45;  // rdi
    unsigned long long *v46;  // rsi

    v8 = 32986250 | *(v45);
    v9 = (32986250 | *(v45)) + *(v45) >> 7;
    v12 = *(v45) - ((32986250 | *(v45)) + *(v45) >> 7) >> ((char)(64 - (1 | 15 & (391904426 ^ (32986250 | *(v45))) >> 1)) & 63) | *(v45) - ((32986250 | *(v45)) + *(v45) >> 7) << ((char)(1 | 15 & (391904426 ^ (32986250 | *(v45))) >> 1) & 63);
    v13 = ...;
    v17 = *(v45) - 354984417;
    v20 = ...;
    v24 = 722352171 | *(v45);
    v29 = *(v45) - ((32986250 | *(v45)) + *(v45) >> 7) >> ((char)(64 - (1 | 15 & 700667242 - ((32986250 | *(v45)) >> 59 | (32986250 | *(v45)) * 32) >> 1)) & 63) | *(v45) - ((32986250 | *(v45)) + *(v45) >> 7) << ((char)(1 | 15 & 700667242 - __ROR__(32986250 | *(v45), 59) >> 1) & 63);
    v0 = ...;
    if (!v0)
    {
        v0 = v9 + v17;
        v24 = v0;
        v0 = v9 + v17;
        v1 = v0 >> 1;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v9 << ((char)v0 & 63);
        v13 = v0;
        v2 = 31 & v0;
        v1 = v2 * 8;
        v0 = v1 | v12;
        v12 = v0;
        v2 = 63 & v0;
        v1 = v2 * 16;
        v0 = v1 | v24;
        v24 = v0;
    }
    else
    {
        v2 = 7 & v24;
        v1 = v2 * 4;
        v0 = v1 | v12;
        v12 = v0;
        v5 = v9 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v8 >> ((char)v4 & 63);
        v5 = v9 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v8 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v24;
        v24 = v0;
        v30 = *((short *)((char *)&v13 + 4));
        v15 = *((short *)((char *)&v13 + 2));
        v31 = *((char *)&v24 + 5);
        v27 = *((char *)&v24 + 1);
        v25 = v31;
        v32 = v24;
        v24 = *((short *)((char *)&v24 + 6));
        v28 = *((short *)((char *)&v24 + 4));
        v26 = v32;
        v33 = *((short *)((char *)&v13 + 6));
        v16 = v30;
        v14 = v33;
        v34 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v19 = v34;
        v35 = *((short *)((char *)&v17 + 2));
        v18 = v19;
        v19 = v35;
        v36 = *((char *)&v20 + 2);
        v21 = *((char *)&v20 + 3);
        v22 = *((char *)&v20 + 6);
        v23 = v36;
        v2 = 15 & *((long long *)&v17);
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v17);
        v17 = v0;
        v3 = v20 + v24;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v3 = v24 | v12;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v20;
        v20 = v0;
        v2 = 15 & v0;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v0 *= v17;
        v29 = v0;
        v37 = *((char *)&v9 + 7);
        v11 = *((char *)&v9 + 4);
        v10 = v9;
        v9 = v37;
        v1 = v17 >> 3;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v20 << ((char)v0 & 63);
        v12 = v0;
        v3 = v8 * v0;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v13;
        v13 = v0;
        v3 = v12 & v0;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v9;
        v9 = v0;
    }
    v38 = 0;
    while (true)
    {
        v0 = v38 < 7;
        if (!v0)
            break;
        v3 = 1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v5 = v38 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v6 = 1 + v38;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v3 = v20 - v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v17;
        v17 = v0;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 = v12 & v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v3 = 1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v5 = v38 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 2 + v2;
        v1 = *(v1);
        v39 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 2 + v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        *(v0) = v39;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + &v8;
        v1 = *(v2);
        v39 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 2 + v1;
        *(v0) = v39;
        v2 = v38 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v5 = v38 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 = v1 | v24;
        v29 = v0;
        v0 = 2 + v38;
        v38 = v0;
    }
    v4 = v9 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v12 << ((char)v3 & 63);
    v6 = v9 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v12 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 7 & v3;
    v1 = v2 * 4;
    v0 = v1 | v8;
    v8 = v0;
    v3 = v9 + v24;
    v2 = 7 & v3;
    v1 = v2 * 4;
    v0 = v1 | v24;
    v24 = v0;
    v38 = 0;
    while (true)
    {
        v0 = v38 < 7;
        if (!v0)
            break;
        v2 = v38 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v5 = v38 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v3 = 1 + v38;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v6 = 1 + v38;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        v40 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 1 + v1;
        *(v0) = v40;
        v5 = 1 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        v41 = v1;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v5 = 1 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 6 + v1;
        *(v0) = v41;
        v4 = v38 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 1 + v2;
        v1 = *(v1);
        v42 = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 1 + v1;
        v4 = v38 * 8;
        v3 = v4;
        v2 = v3 + &v8;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v38 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = v1;
        *(v0) = v42;
        v5 = 1 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 4 + v2;
        v1 = *(v1);
        v43 = v1;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 4 + v1;
        v5 = 1 + v38;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 6 + v1;
        *(v0) = v43;
        v7 = 1 + v38;
        v6 = v7 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v8;
        v4 = *(v4);
        v3 = v20 ^ v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v29;
        v29 = v0;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 >>= 4;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v4 = 1 + v38;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v17 = v0;
        v0 = 1 + v38;
        v38 = v0;
    }
    v0 = v9 + v8;
    v2 = 7 & v13;
    v2 = 1 | v2;
    v1 = v12 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v2 = v29 | v24;
    v3 = v20 ^ v17;
    v2 = v3 - v2;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v2 = v29 | v24;
    v3 = v20 ^ v17;
    v2 = v3 - v2;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v9 + v8;
    v4 = 7 & v13;
    v4 = 1 | v4;
    v3 = v12 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    *(v46) = v0;
    return 0;
}
