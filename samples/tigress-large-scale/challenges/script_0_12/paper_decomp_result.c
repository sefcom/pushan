int VM_1()
{
    char *v0;  // [bp-0x190], Other Possible Types: char, unsigned long long *, unsigned short *, unsigned int *, unsigned int, unsigned long
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, char *, unsigned short, unsigned int, unsigned long long *, unsigned int *, unsigned short *, void*
    unsigned long v2;  // [bp-0x180], Other Possible Types: void*, unsigned long long *, unsigned long long, unsigned int, unsigned int *, unsigned short *
    void* v3;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long, unsigned int
    void* v4;  // [bp-0x170], Other Possible Types: unsigned long, unsigned long long
    unsigned long long v5;  // [bp-0x168]
    unsigned long long v6;  // [bp-0x160]
    unsigned long long v7;  // [bp-0x88]
    unsigned long long v8;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned int v9;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned short v10;  // [bp-0x74], Other Possible Types: unsigned int
    unsigned short v11;  // [bp-0x72]
    unsigned short v12;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned short v13;  // [bp-0x6e]
    unsigned short v14;  // [bp-0x6c]
    unsigned short v15;  // [bp-0x6a]
    unsigned long long v16;  // [bp-0x68]
    char v17;  // [bp-0x66]
    char v18;  // [bp-0x61]
    unsigned long v19;  // [bp-0x60], Other Possible Types: unsigned long long
    char v20;  // [bp-0x5e]
    char v21;  // [bp-0x5d]
    char v22;  // [bp-0x5a]
    char v23;  // [bp-0x59]
    unsigned long long v24;  // [bp-0x58], Other Possible Types: unsigned int, unsigned long
    unsigned long v25;  // [bp-0x50], Other Possible Types: unsigned long long
    char v26;  // [bp-0x4c]
    char v27;  // [bp-0x4a]
    char v28;  // [bp-0x48]
    void* v29;  // [bp-0x46]
    char v30;  // [bp-0x3e]
    char v31;  // [bp-0x3d]
    char v32;  // [bp-0x3c]
    unsigned int v33;  // [bp-0x3a]
    unsigned short v34;  // [bp-0x36]
    unsigned short v35;  // [bp-0x34]
    unsigned int v36;  // [bp-0x30]
    unsigned short v37;  // [bp-0x28]
    char v38;  // [bp-0x26]
    unsigned int v39;  // [bp-0x22]
    char v40;  // [bp-0x1e]
    unsigned short v41;  // [bp-0x1c]
    unsigned long long *v43;  // rdi
    char v44;  // cl
    unsigned long long *v45;  // rsi

    v7 = *(v43) * 500893638 >> 7;
    v8 = 12700259642509854 + (*(v43) >> ((char)(64 - (1 | 15 & *(v43) * 500893638 >> 8)) & 63) | *(v43) << ((char)(1 | 15 & *(v43) * 500893638 >> 8) & 63));
    *((unsigned long long *)&v9) = ...;
    v12 = (353113477 & *(v43)) * 128;
    v44 = ...;
    v16 = *(v43) >> 3 << (v44 & 63);
    v19 = 12700259642509854 + (*(v43) >> ((char)(64 - (1 | 15 & *(v43) * 500893638 >> 8)) & 63) | *(v43) << ((char)(1 | 15 & *(v43) * 500893638 >> 8) & 63)) & *(v43);
    *((unsigned long long *)&v24) = *(v43) * (12700259642509854 + (*(v43) >> ((char)(64 - (1 | 15 & *(v43) * 500893638 >> 8)) & 63) | *(v43) << ((char)(1 | 15 & *(v43) * 500893638 >> 8) & 63))) * 2;
    v25 = ...;
    v0 = ...;
    if (v0)
    {
        v28 = *((char *)&v25 + 4);
        v26 = *((char *)&v25 + 6);
        v27 = v28;
        v1 = *((long long *)&v9) + *((long long *)&v24);
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v19;
        v19 = v1;
    }
    v29 = 0;
    while (true)
    {
        v0 = v29 < 7;
        if (!v0)
            break;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 6 + v1;
        v0 = *(v0);
        v30 = v0;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 1 + v1;
        v0 = *(v0);
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 6 + v2;
        *(v1) = v0;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 1 + v2;
        *(v1) = v30;
        v2 = 1 + v29;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v12 | v2;
        *(v0) = v1;
        v3 = 1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 |= *((long long *)&v24);
        v19 = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 5 + v1;
        v0 = *(v0);
        v31 = v0;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 1 + v1;
        v0 = *(v0);
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 5 + v2;
        *(v1) = v0;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 1 + v2;
        *(v1) = v31;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v31 = v0;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 5 + v1;
        v0 = *(v0);
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 5 + v2;
        *(v1) = v31;
        v4 = 1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = (char *)v2 + v8;
        *((unsigned long *)&v24) = v1;
        v2 = 1 + v29;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 63 & v1;
        v1 *= 16;
        v4 = 1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 2 + v1;
        v0 = *(v0);
        v32 = v0;
        v3 = 1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 3 + v1;
        v0 = *(v0);
        v4 = 1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = 1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 3 + v2;
        *(v1) = v32;
        v4 = v29 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v1 = *(v2);
        v33 = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = v1;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v33;
        v4 = v29 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v1 = *(v2);
        v34 = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = v1;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 2 + v1;
        *(v0) = v34;
        v2 = 1 + v29;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 + v19;
        v1 = 7 & v1;
        v1 *= 4;
        v4 = 1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v29 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v1 = *(v2);
        v35 = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = v1;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 6 + v1;
        *(v0) = v35;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        v35 = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 2 + v1;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v35;
        v2 = v29 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v1 = 63 & v7;
        v1 *= 16;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = 1 + v29;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v1 = 63 & v7;
        v1 *= 16;
        v4 = 1 + v29;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = v29 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v1 = *(v2);
        v36 = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = v1;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        *(v0) = v36;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v1 = 4 + v2;
        v1 = *(v1);
        v36 = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v0 = 4 + v1;
        v4 = v29 * 8;
        v3 = v4;
        v2 = v3 + &v7;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v29 * 8;
        v2 = v3;
        v1 = v2 + &v7;
        *(v1) = v36;
        v2 = v29 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v7;
        v3 = 1 + v29;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v4 = v29 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v29;
        v29 = v1;
    }
    v1 = *((long long *)&v24) - v16;
    v1 = 15 & v1;
    v1 *= 4;
    v1 |= v8;
    v8 = v1;
    v1 = 31 & *((long long *)&v9);
    v1 *= 8;
    v1 |= v16;
    v16 = v1;
    v0 = *((long long *)&v24) - v25;
    v4 = v19 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v3 = v19 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = v16 >> ((char)v2 & 63);
    v1 |= v2;
    v0 |= v1;
    v1 = *((long long *)&v9) >> 63;
    *((long long *)&v2) = *((long long *)&v9) * 2;
    v1 |= *((long long *)&v2);
    v3 = 7 & v8;
    v2 = 1 | v3;
    v2 = v7 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v1 != v0;
    if (!v0)
    {
        v15 = v12;
        v12 = 0;
        v41 = *((short *)((char *)&v12 + 4));
        v14 = *((short *)((char *)&v12 + 2));
        v13 = v41;
        v1 = v16 ^ *((long long *)&v9);
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v1 = v19 - v1;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= *((long long *)&v24);
    }
    else
    {
        v1 = *((long long *)&v9) + *((long long *)&v9);
        *((unsigned long *)&v12) = v1;
        v1 = *((long long *)&v24) - v16;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= *((long long *)&v9);
        v9 = v1;
        v1 = 15 & v25;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v3 = v19 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v8 << ((char)v2 & 63);
        v16 = v1;
        v37 = *((short *)((char *)&v9 + 4));
        v10 = *((short *)((char *)&v9 + 6));
        v11 = v37;
        v1 = 31 & v19;
        v1 *= 16;
        v1 |= v25;
        v25 = v1;
        v38 = *((char *)&v16 + 7);
        v18 = *((char *)&v16 + 2);
        v17 = v38;
        v39 = v9;
        v9 = *((int *)&v10);
        v10 = v39;
        v1 = v7 + v7;
        v24 = v1;
        v1 = v25 * v25;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v24;
        v24 = v1;
        v1 = *((long long *)&v12) + v25;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v25;
        v25 = v1;
        v1 = 15 & v16;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v40 = *((char *)&v19 + 6);
        v22 = *((char *)&v19 + 3);
        v21 = v40;
        v40 = *((char *)&v19 + 7);
        v23 = *((char *)&v19 + 2);
        v20 = v40;
        v1 = *((long long *)&v9) | *((long long *)&v12);
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v24;
        v24 = v1;
        v4 = 15 & v7;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v3 = 15 & v7;
        v2 = 1 | v3;
        v2 = v24 >> ((char)v2 & 63);
        v1 |= v2;
    }
    v24 = v1;
    v3 = v8 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v7 >> ((char)v1 & 63);
    v4 = v8 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v7 << ((char)v3 & 63);
    v1 |= v2;
    v4 = *((long long *)&v12) >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v9) >> ((char)v2 & 63);
    v5 = *((long long *)&v12) >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    *((long long *)&v3) = *((long long *)&v9) << ((char)v4 & 63);
    *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
    v1 = *((long long *)&v2) + v1;
    v4 = v16 * v19;
    v6 = v25 >> 1;
    v6 = 7 & v6;
    v5 = 1 | v6;
    v5 = v24 >> ((char)v5 & 63);
    v4 = v5 & v4;
    v3 = v4 >> 4;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    *(v45) = v1;
    return 0;
}
