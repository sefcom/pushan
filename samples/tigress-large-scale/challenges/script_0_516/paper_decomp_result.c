int VM_1()
{
    int tmp_1191;  // tmp #1191
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long v4;  // [bp-0x68], Other Possible Types: unsigned short, unsigned long long
    unsigned short v5;  // [bp-0x66]
    char v6;  // [bp-0x64]
    char v7;  // [bp-0x63]
    unsigned int v8;  // [bp-0x60], Other Possible Types: unsigned long, unsigned long long, unsigned short
    char v9;  // [bp-0x5f]
    unsigned short v10;  // [bp-0x5c], Other Possible Types: unsigned int
    char v11;  // [bp-0x59]
    unsigned long long v12;  // [bp-0x58]
    unsigned short v13;  // [bp-0x54]
    unsigned short v14;  // [bp-0x52]
    unsigned long long v15;  // [bp-0x50]
    unsigned long long v16;  // [bp-0x48]
    char v17;  // [bp-0x40], Other Possible Types: unsigned int
    unsigned int v18;  // [bp-0x3c]
    char v19;  // [bp-0x3a]
    unsigned long long v20;  // [bp-0x38]
    unsigned long v21;  // [bp-0x30], Other Possible Types: unsigned short, unsigned long long
    unsigned short v22;  // [bp-0x2c]
    unsigned short v23;  // [bp-0x2a]
    char v24;  // [bp-0x28]
    unsigned short v25;  // [bp-0x26]
    unsigned int v26;  // [bp-0x24]
    char v27;  // [bp-0x20]
    unsigned int v28;  // [bp-0x1c]
    unsigned short v29;  // [bp-0x18]
    unsigned short v30;  // [bp-0x16]
    unsigned short v31;  // [bp-0x12]
    unsigned long long *v33;  // rdi
    unsigned long v35;  // rsi

    v4 = *(v33) * 12313340 >> 1;
    v8 = *(v33) * 0x800000000000000 | *(v33) >> 5;
    v12 = 603460350 + (*(v33) * 12313340 >> 1) + (*(v33) * 0x800000000000000 | *(v33) >> 5) + *(v33);
    v16 = *(v33) >> 59 | *(v33) * 32;
    *((unsigned long long *)&v17) = (*(v33) * 0x8000000000000000 | *(v33) >> 1) - 0x74258900000;
    v21 = 126456241043783427 + ((*(v33) * 0x8000000000000000 | *(v33) >> 1) - 0x74258900000 ^ *(v33));
    v15 = (603460350 + (*(v33) * 12313340 >> 1) + (*(v33) * 0x800000000000000 | *(v33) >> 5) + *(v33)) * (126456241043783427 + ((*(v33) * 0x8000000000000000 | *(v33) >> 1) - 0x74258900000 ^ *(v33)));
    v24 = *((char *)&v8 + 7);
    v11 = *((char *)&v8 + 1);
    v9 = v24;
    v20 = (*(v33) >> 59 | *(v33) * 32) * (*(v33) >> 59 | *(v33) * 32);
    v25 = v21;
    v21 = *((short *)((char *)&v21 + 6));
    v23 = v25;
    tmp_1191 = *((short *)((char *)&v21 + 4));
    v0 = tmp_1191;
    v22 = v21;
    v21 = v0;
    v0 = *((int *)((char *)&v8 + 4));
    v26 = v0;
    v0 = v8;
    v10 = v0;
    v0 = v26;
    v8 = v0;
    v27 = (&v17)[6];
    v19 = v17;
    v17 = v27;
    v0 = ...;
    if (v0)
    {
        v0 = v4;
        v2 = *((long long *)&v8) | v12;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v4 = v0;
        v6 = *((char *)&v4 + 7);
        v0 = v20;
        v2 = 31 & v12;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v20 = v0;
    }
    else
    {
        v0 = *((int *)&(&v17)[4]);
        v28 = v0;
        v0 = *((int *)&v17);
        v18 = v0;
        v0 = v28;
        v28 = v0;
        v0 = v18;
        v17 = v0;
        v0 = v28;
        v18 = v0;
        v0 = v16;
        v2 = 15 & v16;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v16 = v0;
        v0 += *((long long *)&v17);
        v8 = v0;
        v0 = v21;
        v2 = v16 ^ v4;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v20;
        v2 = 15 & v21;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v20 = v0;
        v0 = v12;
        v2 = v16 - v8;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v4;
        v2 = 7 & v15;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v4 = v0;
        v0 = v21;
        v2 = 7 & v21;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v12;
        v2 = 31 & v12;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v4;
        v29 = v0;
        v0 = *((short *)((char *)&v4 + 2));
        v4 = v0;
        v0 = v29;
        v5 = v0;
        v0 = v21;
        v2 = 15 & v4;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v21 = v0;
        v0 = *((short *)((char *)&v12 + 6));
        v30 = v0;
        v0 = *((short *)((char *)&v12 + 4));
        v14 = v0;
        v0 = v30;
        v13 = v0;
        v0 = v12;
        v2 = 7 & v12;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v8;
        v0 += v20;
        *((unsigned long *)&v17) = v0;
        v0 = v8;
        v2 = v4 + v8;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v8 = v0;
        v7 = *((char *)&v4 + 7);
        v0 = v21;
        v0 += v8;
        v20 = v0;
        v0 = v15;
        v2 = 15 & v15;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v15 = v0;
        v0 = v8;
        v31 = v0;
        v0 = *((short *)((char *)&v8 + 4));
        v8 = v0;
        v0 = v31;
        v10 = v0;
    }
    v0 = v20;
    v0 = v21 | v0;
    v1 = v16 - *((long long *)&v17);
    v0 = v1 * v0;
    v2 = v15 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v12 >> ((char)v2 & 63);
    v3 = v15 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v12 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = 15 & *((long long *)&v8);
    v2 = 1 | v2;
    v2 = v4 >> ((char)v2 & 63);
    v3 = 15 & *((long long *)&v8);
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v4 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 << ((char)v1 & 63);
    v0 += v1;
    v1 = v35;
    *(v1) = v0;
    return 0;
}
