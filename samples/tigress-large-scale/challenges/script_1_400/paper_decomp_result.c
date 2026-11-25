extern void g_40f020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x5850], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x5848], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x5840], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x5838], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x5830], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x5828], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0x5820], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x5818]
    unsigned long long v8;  // [bp-0x5810]
    char v9;  // [bp-0x5758]
    unsigned long v10;  // [bp-0x68], Other Possible Types: unsigned short, unsigned int
    unsigned short v11;  // [bp-0x66]
    unsigned int v12;  // [bp-0x64]
    unsigned short v13;  // [bp-0x62]
    unsigned long long v14;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned long long v15;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long v16;  // [bp-0x50]
    unsigned long long v17;  // [bp-0x48], Other Possible Types: unsigned long
    char v18;  // [bp-0x42]
    char v19;  // [bp-0x41]
    unsigned long v20;  // [bp-0x40], Other Possible Types: unsigned long long
    unsigned long v21;  // [bp-0x38], Other Possible Types: unsigned long long
    char v22;  // [bp-0x36]
    char v23;  // [bp-0x32]
    unsigned long long v24;  // [bp-0x30]
    unsigned short v25;  // [bp-0x24]
    char v26;  // [bp-0x22]
    char v27;  // [bp-0x21]
    unsigned int v28;  // [bp-0x20]
    unsigned long long *v30;  // rdi
    unsigned long long *v31;  // rsi

    memcpy(&v9, &g_40f020, 22240);
    v0 = *(v30) * 0x200000000000000;
    v1 = *(v30) >> 7;
    v0 |= v1;
    v0 *= 0xe8f9df600;
    v10 = v0;
    v0 = *(v30) * 0x200000000000000;
    v1 = *(v30) >> 7;
    v0 |= v1;
    v0 *= 128;
    v14 = v0;
    v0 = v10 | v0;
    v0 += *(v30);
    v15 = v0;
    v0 = *(v30) * 1029555857;
    v16 = v0;
    v0 = *(v30) * v0;
    v17 = v0;
    v0 = v15 | *(v30);
    v20 = v0;
    v4 = v0 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 1036360981 << ((char)v2 & 63);
    v0 = v1 + 964934584;
    v1 = 281347900 + *(v30);
    v0 |= v1;
    v21 = v0;
    v3 = v17 | v20;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v0 = v16 << ((char)v1 & 63);
    v1 = *(v30) - v14;
    v0 += v1;
    v24 = v0;
    v0 = 31 & v0;
    v0 *= 16;
    v0 |= v20;
    v20 = v0;
    v1 = v0 + v16;
    v0 = 7 & v1;
    v0 *= 4;
    v0 |= v20;
    v20 = v0;
    v1 = v0 + v17;
    v0 = 31 & v1;
    v0 *= 8;
    v0 |= v17;
    v17 = v0;
    v1 = v24 * v0;
    v0 = 31 & v1;
    v0 *= 8;
    v0 |= v15;
    v15 = v0;
    v1 = v17 ^ v14;
    v0 = 15 & v1;
    v0 *= 4;
    v0 |= v14;
    v14 = v0;
    v25 = v10;
    v10 = *((short *)((char *)&v10 + 6));
    v13 = v25;
    v0 = 31 & v10;
    v0 *= 16;
    v0 |= v14;
    v14 = v0;
    v0 += v10;
    v5 = v16 | v15;
    v4 = v5 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v4 = v16 | v15;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v14 + v10;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v4 = v24 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v21 >> ((char)v1 & 63);
    v5 = v24 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v21 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v20 + v17;
    v1 += v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v0 = 7 & v24;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v0 = 31 & v16;
        v0 *= 16;
        v0 |= v20;
        v20 = v0;
        v3 = v10 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v10 >> ((char)v1 & 63);
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v14;
        v14 = v0;
        v1 = v24 + v10;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v21;
        v21 = v0;
    }
    else
    {
        v26 = *((char *)&v17 + 7);
        v19 = *((char *)&v17 + 6);
        v18 = v26;
        v5 = v24 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v17 << ((char)v2 & 63);
        v4 = v24 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v17 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v27 = *((char *)&v21 + 2);
        v22 = *((char *)&v21 + 6);
        v23 = v27;
        v0 = v16 | v14;
        v20 = v0;
        v1 = v16 - v21;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v0 = v21 * v15;
        v15 = v0;
        v1 = v20 | v14;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v24;
        v24 = v0;
        v28 = v10;
        v10 = *((int *)((char *)&v10 + 4));
        v12 = v28;
        v1 = v21 | *((long long *)&v10);
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v1 = *((long long *)&v10) + v15;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v24;
        v24 = v0;
        v1 = v14 * v14;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= *((long long *)&v10);
        v10 = v0;
        v0 = 31 & v17;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v11 = *((short *)((char *)&v10 + 6));
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = v24 | v21;
        v24 = v0;
        v0 = v21 ^ v17;
        v16 = v0;
    }
    v4 = v20 & v17;
    v7 = 7 & v24;
    v6 = 1 | v7;
    v5 = v21 << ((char)v6 & 63);
    v4 *= v5;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v4 = v16 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v15 >> ((char)v1 & 63);
    v5 = v16 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v15 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v10 - v14;
    v1 += v2;
    v0 = v1 >> ((char)v0 & 63);
    v4 = v16 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v15 >> ((char)v1 & 63);
    v5 = v16 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v15 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v10 - v14;
    v1 += v2;
    v5 = v20 & v17;
    v8 = 7 & v24;
    v7 = 1 | v8;
    v6 = v21 << ((char)v7 & 63);
    v5 *= v6;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    *(v31) = v0;
    return 0;
}
