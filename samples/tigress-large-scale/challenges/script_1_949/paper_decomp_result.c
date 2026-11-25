extern void g_419020;

int VM_1()
{
    unsigned int v0;  // [bp-0xa120], Other Possible Types: unsigned long long, unsigned long
    unsigned long long v1;  // [bp-0xa118], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0xa110], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0xa108]
    unsigned long long v4;  // [bp-0xa100], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xa0f8]
    unsigned long long v6;  // [bp-0xa0f0]
    unsigned long long v7;  // [bp-0xa0e8]
    char v8;  // [bp-0xa028]
    unsigned long long v9;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned long v10;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned short
    char v11;  // [bp-0x7e], Other Possible Types: unsigned short
    char v12;  // [bp-0x79]
    unsigned long long v13;  // [bp-0x78]
    char v14;  // [bp-0x76]
    char v15;  // [bp-0x73]
    char v16;  // [bp-0x72]
    char v17;  // [bp-0x71]
    unsigned long long v18;  // [bp-0x70], Other Possible Types: unsigned long, char
    char v19;  // [bp-0x6f]
    char v20;  // [bp-0x6e]
    unsigned long long v21;  // [bp-0x68], Other Possible Types: unsigned long, char
    char v22;  // [bp-0x67]
    unsigned short v23;  // [bp-0x66]
    char v24;  // [bp-0x65]
    char v25;  // [bp-0x64]
    char v26;  // [bp-0x62], Other Possible Types: unsigned short
    unsigned long long v27;  // [bp-0x60], Other Possible Types: unsigned int, unsigned short
    unsigned short v28;  // [bp-0x5e]
    unsigned int v29;  // [bp-0x5c]
    char v30;  // [bp-0x5a]
    char v31;  // [bp-0x59]
    unsigned long long v32;  // [bp-0x58], Other Possible Types: unsigned long
    char v33;  // [bp-0x57]
    unsigned short v34;  // [bp-0x56]
    char v35;  // [bp-0x54]
    char v36;  // [bp-0x52], Other Possible Types: unsigned short
    char v37;  // [bp-0x51]
    unsigned int v38;  // [bp-0x50], Other Possible Types: unsigned long, unsigned short
    unsigned short v39;  // [bp-0x4e]
    unsigned short v40;  // [bp-0x4c], Other Possible Types: unsigned int
    unsigned short v41;  // [bp-0x4a]
    char v42;  // [bp-0x48]
    unsigned short v43;  // [bp-0x46]
    char v44;  // [bp-0x44]
    unsigned short v45;  // [bp-0x42]
    unsigned short v46;  // [bp-0x40]
    unsigned short v47;  // [bp-0x3e]
    char v48;  // [bp-0x3a]
    char v49;  // [bp-0x38]
    char v50;  // [bp-0x32]
    char v51;  // [bp-0x2a]
    char v52;  // [bp-0x29]
    char v53;  // [bp-0x24]
    unsigned long long *v55;  // rdi
    unsigned long long *v56;  // rsi

    memcpy(&v8, &g_419020, 40840);
    v1 = 267700223 + *(v55);
    v1 *= 315480800;
    v9 = v1;
    v2 = v1 * 128;
    v1 = *(v55) * v2;
    v10 = v1;
    v1 = 1024457073 + *(v55);
    v2 = v10 | v9;
    v1 = v2 + v1;
    v13 = v1;
    v1 = v10 & *(v55);
    v1 *= 2;
    v18 = v1;
    v2 = v9 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v55) >> ((char)v1 & 63);
    v4 = v9 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = *(v55) << ((char)v3 & 63);
    v1 |= v2;
    v21 = v1;
    v1 = 949840869 | *(v55);
    v27 = v1;
    v1 = v18 | *(v55);
    v32 = v1;
    v1 = v21 ^ *(v55);
    v3 = 7 & v13;
    v2 = 1 | v3;
    v2 = v10 >> ((char)v2 & 63);
    v1 = v2 + v1;
    v38 = v1;
    v1 = 15 & v13;
    v1 *= 8;
    v1 |= v9;
    v9 = v1;
    v42 = *((char *)&v21 + 1);
    v22 = *((char *)&v21 + 3);
    v24 = v21;
    v21 = v42;
    v0 = v13 * 2;
    v1 >>= 63;
    v2 = v9 * 2;
    v1 |= v2;
    v0 = v1 - v0;
    v1 = v21 - v27;
    v2 = v32 * v38;
    v1 = v2 + v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v27 + v9;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v10;
        v10 = v1;
        v3 = v38 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v18 << ((char)v2 & 63);
        v3 = v38 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v18 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v27;
        v27 = v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v21;
        v21 = v1;
        v1 = v32 + v10;
        v18 = v1;
        v43 = *((short *)((char *)&v21 + 6));
        v26 = *((short *)((char *)&v21 + 2));
        v23 = v43;
        v44 = *((char *)&v32 + 1);
        v33 = *((char *)&v32 + 4);
        v35 = v44;
        v44 = *((char *)&v32 + 7);
        v37 = *((char *)&v32 + 6);
        v36 = v44;
        v3 = v21 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v27 << ((char)v2 & 63);
        v3 = v21 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v27 >> ((char)v2 & 63);
        v1 |= v2;
        v9 = v1;
        v1 = v38 - v1;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v18;
        v18 = v1;
        v2 = v1 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v21 >> ((char)v1 & 63);
        v4 = v18 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v21 << ((char)v3 & 63);
        v1 |= v2;
        v27 = v1;
        v1 = v10 + v32;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v32;
        v32 = v1;
        v45 = v27;
        v27 = *((short *)((char *)&v27 + 2));
        v28 = v45;
        v1 = v27 ^ v38;
        v21 = v1;
        v1 = *((short *)((char *)&v38 + 4));
        v40 = v38;
        v38 = v1;
        v46 = *((short *)((char *)&v38 + 6));
        v41 = *((short *)((char *)&v38 + 2));
        v39 = v46;
        v47 = *((short *)((char *)&v32 + 6));
        v36 = *((short *)((char *)&v32 + 2));
        v34 = v47;
        v1 = v13 + *((long long *)&v38);
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v32;
        v32 = v1;
        v1 = v27 | v21;
        v10 = v1;
        v1 = 31 & v9;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        v1 = *((short *)((char *)&v10 + 2));
        v11 = v10;
        v10 = v1;
        v1 = *((long long *)&v38) & v27;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v9;
        v9 = v1;
        v48 = *((char *)&v21 + 6);
        v26 = *((char *)&v21 + 4);
        v25 = v48;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v32;
        v32 = v1;
        v1 = v13 & v27;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v21;
        v21 = v1;
        v1 = v10 + v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v32;
        v32 = v1;
        v1 = v9 - v27;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v21;
        v21 = v1;
    }
    else
    {
        v49 = *((char *)&v10 + 2);
        v11 = *((char *)&v10 + 7);
        v12 = v49;
        v1 = v13 * v13;
        v18 = v1;
        v1 = v21 + v10;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v13;
        v13 = v1;
        v1 = 31 & v9;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v0 = *((int *)((char *)&v27 + 4));
        v29 = v27;
        v27 = v0;
        v50 = *((char *)&v18 + 2);
        v20 = *((char *)&v18 + 1);
        v19 = v18;
        v18 = v50;
        v0 = *((int *)((char *)&v38 + 4));
        v40 = v38;
        v38 = v0;
        v51 = *((char *)&v29 + 2);
        v30 = *((char *)&v29 + 3);
        v31 = v51;
        v1 = v18 * v10;
        v10 = v1;
        v1 = v13 + v9;
        v32 = v1;
        v52 = *((char *)&v13 + 5);
        v15 = *((char *)&v13 + 6);
        v16 = v52;
        v1 = v9 - v21;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v53 = *((char *)&v13 + 7);
        v17 = *((char *)&v13 + 2);
        v14 = v53;
        v1 = *((long long *)&v27) - v32;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v10;
        v10 = v1;
        v3 = v18 >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = *((long long *)&v38) << ((char)v2 & 63);
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v13;
        v13 = v1;
        v1 = v18 + v32;
        v21 = v1;
        v1 = *((long long *)&v27) * v32;
        v32 = v1;
        v1 -= v21;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v1 = 15 & v32;
        v1 *= 4;
        v1 |= v13;
        v13 = v1;
        v1 = 31 & *((long long *)&v27);
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
    }
    v3 = v18 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v13 >> ((char)v2 & 63);
    v5 = v18 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v13 << ((char)v4 & 63);
    v2 |= v3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v10 + v9;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v10 + v9;
    v5 = v18 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v13 >> ((char)v4 & 63);
    v7 = v18 >> 1;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v13 << ((char)v6 & 63);
    v4 |= v5;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v4 = *((long long *)&v38) | v32;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v3 = v21 * *((long long *)&v27);
    v2 = v3 >> ((char)v2 & 63);
    v3 = v21 * *((long long *)&v27);
    v6 = *((long long *)&v38) | v32;
    v5 = v6 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 <<= (char)v4 & 63;
    v2 |= v3;
    v1 = v2 + v1;
    *(v56) = v1;
    return 0;
}
