int VM_1()
{
    unsigned long long v0;  // [bp-0x180], Other Possible Types: char, unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x78]
    unsigned short v5;  // [bp-0x76]
    unsigned short v6;  // [bp-0x74]
    unsigned long v7;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v8;  // [bp-0x6e], Other Possible Types: char
    char v9;  // [bp-0x6c], Other Possible Types: unsigned int
    unsigned short v10;  // [bp-0x6a]
    unsigned long long v11;  // [bp-0x68], Other Possible Types: unsigned long, char
    char v12;  // [bp-0x66]
    char v13;  // [bp-0x62]
    char v14;  // [bp-0x61]
    unsigned long v15;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v16;  // [bp-0x5e]
    unsigned int v17;  // [bp-0x5c]
    unsigned long v18;  // [bp-0x58], Other Possible Types: unsigned int, unsigned long long
    unsigned int v19;  // [bp-0x54]
    unsigned long long v20;  // [bp-0x50]
    unsigned long long v21;  // [bp-0x48], Other Possible Types: char
    char v22;  // [bp-0x44]
    unsigned long long v23;  // [bp-0x40]
    unsigned short v24;  // [bp-0x3e]
    unsigned short v25;  // [bp-0x3a]
    char v26;  // [bp-0x38]
    char v27;  // [bp-0x37]
    unsigned short v28;  // [bp-0x36]
    unsigned short v29;  // [bp-0x34]
    unsigned short v30;  // [bp-0x2c]
    char v31;  // [bp-0x2a]
    unsigned short v32;  // [bp-0x1c]
    unsigned int v33;  // [bp-0x16]
    unsigned short v34;  // [bp-0x12]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    v4 = *(v36) * 0x2000000000000 | *(v36) >> 15;
    v11 = (573767482 << ((char)(64 - (1 | 15 & (*(v36) * 0x2000000000000 | *(v36) >> 15))) & 63) | 573767482 >> ((char)(1 | 15 & (*(v36) * 0x2000000000000 | *(v36) >> 15)) & 63)) + (*(v36) >> 59 | *(v36) * 32);
    v18 = ...;
    v20 = *(v36) - 200953243 - ((573767482 << ((char)(64 - (1 | 15 & (*(v36) * 0x2000000000000 | *(v36) >> 15))) & 63) | 573767482 >> ((char)(1 | 15 & (*(v36) * 0x2000000000000 | *(v36) >> 15)) & 63)) + (*(v36) >> 59 | *(v36) * 32)) * 37867801116068040;
    v21 = ...;
    v23 = 1472899018 + *(v36);
    v7 = ...;
    v15 = ...;
    v26 = v21;
    v21 = *((char *)&v21 + 4);
    v22 = v26;
    v0 = ...;
    if (!v0)
    {
        v0 = v11;
        v2 = 63 & v18;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v11 = v0;
        v0 = v15;
        v2 = 15 & v7;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v15 = v0;
        v0 = v21;
        v2 = v11 - v15;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v21 = v0;
        v0 = v7;
        v2 = v7 + v18;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v7 = v0;
        v32 = *((short *)((char *)&v23 + 6));
        v25 = *((short *)((char *)&v23 + 2));
        v24 = v32;
        v0 = v23 >> 1;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v21 >> ((char)v0 & 63);
        v11 = v0;
        v0 = v4;
        v2 = 7 & v20;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v4 = v0;
        v0 = v7;
        v2 = v4 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v21 >> ((char)v2 & 63);
        v3 = v4 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v21 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v7 = v0;
    }
    else
    {
        v0 = v23;
        v2 = 63 & v15;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v23 = v0;
        v0 = v7;
        v0 = v21 & v0;
        v18 = v0;
        v0 = *((char *)&v11 + 7);
        v27 = v0;
        v0 = *((char *)&v11 + 6);
        v14 = v0;
        v0 = v27;
        v13 = v0;
        v0 = v11;
        v27 = v0;
        v0 = *((char *)&v11 + 2);
        v11 = v0;
        v0 = v27;
        v12 = v0;
        v0 = v11;
        v2 = v4 + v7;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v11 = v0;
        v0 = v18 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v18 << ((char)v0 & 63);
        v1 = v18 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v18 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v15 = v0;
        v28 = *((short *)((char *)&v4 + 2));
        v5 = *((short *)((char *)&v4 + 4));
        v6 = v28;
        v0 = v23;
        v2 = 63 & v4;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v29 = v15;
        v15 = *((short *)((char *)&v15 + 2));
        v16 = v29;
        v2 = 31 & v4;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v23 = v0;
        v30 = v7;
        v7 = *((short *)((char *)&v7 + 2));
        v8 = v30;
        v0 = v15;
        v0 = v4 & v0;
        v20 = v0;
        v0 = v8;
        v31 = v0;
        v0 = *((char *)&v7 + 4);
        v8 = v0;
        v0 = v31;
        v9 = v0;
        v1 = *((int *)((char *)&v15 + 4));
        v17 = v15;
        v15 = v1;
        v0 = v11;
        v2 = v20 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v7 >> ((char)v2 & 63);
        v3 = v20 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v7 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v11 = v0;
        v1 = *((int *)((char *)&v7 + 4));
        v9 = *((int *)&v7);
        v7 = v1;
    }
    v0 = v20;
    v2 = v11 >> 4;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v15 >> ((char)v2 & 63);
    v2 = 15 & v2;
    v1 = v2 * 4;
    v0 = v1 | v0;
    v20 = v0;
    v33 = v18;
    v18 = *((int *)((char *)&v18 + 4));
    v19 = v33;
    v34 = *((short *)((char *)&v7 + 6));
    v10 = *((short *)((char *)&v7 + 2));
    v8 = v34;
    v0 = v21;
    v0 *= v23;
    v1 = v20 | *((long long *)&v18);
    v0 += v1;
    v1 = v11 * v15;
    v2 = v4 * v7;
    v1 += v2;
    v0 += v1;
    *(v37) = v0;
    return 0;
}
