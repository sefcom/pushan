extern void g_419020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xa6d0], Other Possible Types: unsigned long, unsigned int, unsigned short
    unsigned long long v1;  // [bp-0xa6c8], Other Possible Types: unsigned long, char, unsigned int
    unsigned long long v2;  // [bp-0xa6c0], Other Possible Types: unsigned long, char
    unsigned long long v3;  // [bp-0xa6b8], Other Possible Types: unsigned long, char
    unsigned long long v4;  // [bp-0xa6b0], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xa6a8]
    unsigned long long v6;  // [bp-0xa6a0]
    char v7;  // [bp-0xa5d8]
    unsigned long v8;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v9;  // [bp-0x86]
    unsigned int v10;  // [bp-0x84], Other Possible Types: unsigned short
    unsigned long long v11;  // [bp-0x80], Other Possible Types: unsigned int
    unsigned short v12;  // [bp-0x7c], Other Possible Types: unsigned int
    unsigned short v13;  // [bp-0x7a]
    unsigned long v14;  // [bp-0x78]
    unsigned long v15;  // [bp-0x70]
    char v16;  // [bp-0x6f]
    char v17;  // [bp-0x6e]
    unsigned long long v18;  // [bp-0x68], Other Possible Types: unsigned long
    char v19;  // [bp-0x64]
    char v20;  // [bp-0x61]
    unsigned long long v21;  // [bp-0x60], Other Possible Types: char, unsigned short, unsigned long
    char v22;  // [bp-0x5f]
    unsigned short v23;  // [bp-0x5e], Other Possible Types: char
    char v24;  // [bp-0x5c], Other Possible Types: unsigned short
    char v25;  // [bp-0x5a]
    char v26;  // [bp-0x59]
    unsigned long long v27;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned short v28;  // [bp-0x56]
    unsigned short v29;  // [bp-0x54]
    unsigned long long v30;  // [bp-0x50], Other Possible Types: unsigned short, unsigned long
    unsigned short v31;  // [bp-0x4e]
    unsigned short v32;  // [bp-0x4a]
    char v33;  // [bp-0x40]
    unsigned short v34;  // [bp-0x3e]
    unsigned short v35;  // [bp-0x3c]
    char v36;  // [bp-0x34]
    unsigned short v37;  // [bp-0x30]
    unsigned int v38;  // [bp-0x2a]
    unsigned short v39;  // [bp-0x26]
    char v40;  // [bp-0x1e]
    char v41;  // [bp-0x1d]
    unsigned short v42;  // [bp-0x18]
    unsigned long long *v44;  // rdi
    unsigned long long *v45;  // rsi

    memcpy(&v7, &g_419020, 42296);
    v2 = *(v44) * 102720231;
    v1 = 270534696 + v2;
    v8 = v1;
    v1 = *(v44) * 128;
    v11 = v1;
    v1 ^= 926976622;
    v2 = *(v44) - 62541935;
    v1 = v2 - v1;
    v14 = v1;
    v1 = *(v44) * 114255061;
    v2 = 1023894936 + v8;
    v2 += v11;
    v1 = v2 ^ v1;
    v15 = v1;
    v2 = v8 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v44) >> ((char)v1 & 63);
    v3 = v8 >> 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = *(v44) << ((char)v2 & 63);
    v1 |= v2;
    v18 = v1;
    v1 = 1064456774 + v14;
    v2 = *(v44) * 0x8000000000000;
    v3 = *(v44) >> 13;
    v2 |= v3;
    *((unsigned long long *)&v1) = v1 + v2;
    *((long long *)&v21) = *((long long *)&v1);
    v2 = *(v44) * 0x200000000000000;
    v3 = *(v44) >> 7;
    v2 |= v3;
    v1 = 507617437 | v2;
    v27 = v1;
    v3 = v14 * v18;
    v3 += 460867505;
    v2 = v3 >> 4;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v2 = *(v44) >> 1;
    v1 = v2 << ((char)v1 & 63);
    v30 = v1;
    v0 = v15 | v14;
    v1 = v8 - v11;
    v0 += v1;
    v1 = v30 + v27;
    *((unsigned long long *)&v2) = *((long long *)&v21) | v18;
    v1 += v2;
    v0 = v1 < v0;
    if (v0)
    {
        v2 = 7 & v8;
        v1 = v2 * 4;
        v1 |= v27;
        v27 = v1;
        v1 = v27 * v27;
        v8 = v1;
        v2 = *((long long *)&v21) + *((long long *)&v21);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v15;
        v15 = v1;
    }
    v2 = v14 - v15;
    v1 = v2 >> 2;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v8 >> 1;
    v0 = v1 << ((char)v0 & 63);
    v2 = v27 - v30;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = *((long long *)&v21) >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v18 >> ((char)v2 & 63);
    v4 = *((long long *)&v21) >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v18 << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v3 = v27 - v30;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = *((long long *)&v21) >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v18 >> ((char)v3 & 63);
    v5 = *((long long *)&v21) >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v18 << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = *((int *)((char *)&v11 + 4));
        v12 = v11;
        v11 = v1;
        v33 = (&v21)[4];
        v24 = (&v21)[6];
        v25 = v33;
        v33 = (&v21)[1];
        v22 = (&v21)[2];
        v23 = v33;
        v2 = v15 | *((long long *)&v21);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= *((long long *)&v11);
        v11 = v1;
        v34 = v8;
        v8 = *((short *)((char *)&v8 + 4));
        v10 = v34;
        v34 = *((short *)((char *)&v8 + 2));
        v9 = v8;
        v8 = v34;
        v2 = 15 & v18;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v1 = v15 ^ v8;
        v8 = v1;
        v3 = 15 & v14;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v15 << ((char)v2 & 63);
        v4 = 15 & v14;
        v3 = 1 | v4;
        v3 = v15 >> ((char)v3 & 63);
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v35 = *((short *)((char *)&v27 + 2));
        v28 = *((short *)((char *)&v27 + 4));
        v29 = v35;
        v2 = 31 & v1;
        v1 = v2 * 16;
        v1 |= v27;
        v27 = v1;
        v2 = v30 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v27 >> ((char)v1 & 63);
        v3 = v30 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v27 << ((char)v2 & 63);
        v1 |= v2;
        v27 = v1;
        v36 = v25;
        v25 = (&v21)[7];
        v26 = v36;
        v2 = v18 * v15;
        v2 = 63 & v2;
        v1 = v2 * 16;
        v1 |= v27;
        v27 = v1;
    }
    v2 = v15 + v14;
    v1 = v2 >> 2;
    v1 = 7 & v1;
    v0 = 1 | v1;
    v1 = v11 + v8;
    v0 = v1 << ((char)v0 & 63);
    v3 = v30 ^ v27;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    *((unsigned long long *)&v2) = *((long long *)&v21) & v18;
    *((long long *)&v1) = *((long long *)&v2) >> ((char)v1 & 63);
    v4 = v30 ^ v27;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    *((unsigned long long *)&v3) = *((long long *)&v21) & v18;
    *((long long *)&v2) = *((long long *)&v3) << ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    v0 = *((long long *)&v1) < v0;
    if (v0)
    {
        v2 = v27 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v8 >> ((char)v1 & 63);
        v3 = v27 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v8 << ((char)v2 & 63);
        v1 |= v2;
        v30 = v1;
        v37 = *((short *)&v21);
        v21 = *((short *)&(&v21)[2]);
        v23 = *((short *)&(&v21)[4]);
        v24 = v37;
        v2 = 31 & v11;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v1 = v14 * *((long long *)&v21);
        v21 = v1;
        v2 = 7 & v27;
        v1 = v2 * 4;
        v1 |= v30;
        v30 = v1;
        v2 = v18 + v15;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
    }
    else
    {
        v2 = 31 & v8;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v38 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v10 = v38;
        v3 = v14 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v11 << ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 8;
        v1 |= *((long long *)&v8);
        v8 = v1;
        v2 = 31 & v11;
        v1 = v2 * 8;
        v1 |= v8;
        v8 = v1;
        v39 = *((short *)((char *)&v11 + 4));
        v12 = *((short *)((char *)&v11 + 6));
        v13 = v39;
        v2 = v30 + *((long long *)&v21);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v2 = 15 & v30;
        v1 = v2 * 4;
        v1 |= v15;
        v15 = v1;
        v2 = 31 & v11;
        v1 = v2 * 16;
        v1 |= v27;
        v27 = v1;
        v40 = *((char *)&v18 + 7);
        v20 = *((char *)&v18 + 4);
        v19 = v40;
        v41 = *((char *)&v15 + 1);
        v16 = *((char *)&v15 + 2);
        v17 = v41;
        v2 = *((long long *)&v21) >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v8 >> ((char)v1 & 63);
        v3 = *((long long *)&v21) >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v8 << ((char)v2 & 63);
        v1 |= v2;
        v11 = v1;
        v2 = *((long long *)&v21) + *((long long *)&v21);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v27;
        v27 = v1;
        v42 = v30;
        v30 = *((short *)((char *)&v30 + 2));
        v31 = v42;
        v0 = *((short *)((char *)&v30 + 6));
        v32 = v30;
        v30 = v0;
        v1 = v18 ^ *((long long *)&v21);
        v8 = v1;
        v2 = v30 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v18 << ((char)v1 & 63);
        v3 = v30 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = v18 >> ((char)v2 & 63);
        v1 |= v2;
        v14 = v1;
        v2 = v15 + v1;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v2 = 15 & v15;
        v1 = v2 * 8;
        v1 |= v30;
        v30 = v1;
        v2 = 31 & v14;
        v1 = v2 * 16;
        v1 |= v18;
        v18 = v1;
        v2 = v11 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        *((long long *)&v1) = *((long long *)&v21) >> ((char)v1 & 63);
        v3 = v11 >> 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        *((long long *)&v2) = *((long long *)&v21) << ((char)v2 & 63);
        *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
        *((long long *)&v21) = *((long long *)&v1);
        v2 = 7 & v27;
        v1 = v2 * 4;
        v1 |= *((long long *)&v21);
        v21 = v1;
        v1 = v14 + v14;
        v27 = v1;
    }
    v4 = v30 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v27 << ((char)v3 & 63);
    v5 = v30 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v27 >> ((char)v4 & 63);
    v3 |= v4;
    v4 = v21 | v18;
    v3 |= v4;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v3 = v15 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v14 << ((char)v2 & 63);
    v4 = v15 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = v14 >> ((char)v3 & 63);
    v2 |= v3;
    v3 = v8 * v11;
    v2 = v3 * v2;
    v1 = v2 << ((char)v1 & 63);
    v5 = v30 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v27 << ((char)v4 & 63);
    v6 = v30 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = v27 >> ((char)v5 & 63);
    v4 |= v5;
    v5 = v21 | v18;
    v4 |= v5;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v4 = v15 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v14 << ((char)v3 & 63);
    v5 = v15 >> 2;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = v14 >> ((char)v4 & 63);
    v3 |= v4;
    v4 = v8 * v11;
    v3 = v4 * v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v45) = v1;
    return 0;
}
