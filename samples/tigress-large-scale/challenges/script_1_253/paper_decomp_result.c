extern void g_418020;

int VM_1()
{
    unsigned long v0;  // [bp-0x9c30], Other Possible Types: unsigned long long *, unsigned short *, unsigned int *, char *, unsigned int, unsigned long long
    unsigned long long v1;  // [bp-0x9c28], Other Possible Types: unsigned long, unsigned short *, unsigned short, unsigned int, unsigned int *, char *, char, unsigned long long *
    unsigned long v2;  // [bp-0x9c20], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x9c18], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x9c10], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x9c08], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x9c00], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x9bf8]
    unsigned long long v8;  // [bp-0x9bf0], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x9be8]
    unsigned long long v10;  // [bp-0x9be0]
    char v11;  // [bp-0x9b38]
    unsigned long long v12;  // [bp-0x88], Other Possible Types: unsigned int
    unsigned int v13;  // [bp-0x84]
    unsigned long long v14;  // [bp-0x80]
    unsigned short v15;  // [bp-0x7e]
    unsigned short v16;  // [bp-0x7a]
    unsigned int v17;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned long, unsigned short
    unsigned short v18;  // [bp-0x74], Other Possible Types: unsigned int
    char v19;  // [bp-0x72]
    char v20;  // [bp-0x71]
    unsigned long long v21;  // [bp-0x70]
    unsigned long long v22;  // [bp-0x68]
    unsigned long long v23;  // [bp-0x60]
    char v24;  // [bp-0x5c]
    char v25;  // [bp-0x5b]
    char v26;  // [bp-0x5a]
    unsigned long long v27;  // [bp-0x58]
    char v28;  // [bp-0x57]
    char v29;  // [bp-0x56]
    char v30;  // [bp-0x55]
    char v31;  // [bp-0x53]
    char v32;  // [bp-0x51]
    unsigned long long v33;  // [bp-0x50]
    unsigned long long v34;  // [bp-0x48]
    char v35;  // [bp-0x40]
    unsigned int v36;  // [bp-0x3e]
    unsigned short v37;  // [bp-0x3a]
    char v38;  // [bp-0x38]
    unsigned int v39;  // [bp-0x36]
    unsigned short v40;  // [bp-0x32]
    char v41;  // [bp-0x30]
    unsigned short v42;  // [bp-0x2e]
    unsigned short v43;  // [bp-0x2c]
    unsigned int v44;  // [bp-0x28]
    unsigned short v45;  // [bp-0x24]
    char v46;  // [bp-0x1e]
    char v47;  // [bp-0x1d]
    unsigned long long *v49;  // rdi
    unsigned long long *v50;  // rsi

    memcpy(&v11, &g_418020, 39584);
    v2 = *(v49) * 0x80000000000000;
    v3 = *(v49) >> 9;
    v2 |= v3;
    v1 = v2 - 16321045049592446586;
    v12 = v1;
    v1 = *(v49) * 491090098;
    v14 = v1;
    v1 = 1013627990 + v1;
    v1 ^= *(v49);
    v17 = v1;
    v3 = 15 & v12;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = *(v49) << ((char)v2 & 63);
    v3 = 15 & v12;
    v2 = 1 | v3;
    v2 = *(v49) >> ((char)v2 & 63);
    v1 |= v2;
    v21 = v1;
    v1 = v17 + *(v49);
    v22 = v1;
    v1 = 338795657 + *(v49);
    v23 = v1;
    v1 = *(v49) * 634500228;
    v27 = v1;
    v4 = v1 + 238334094;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v49) >> ((char)v1 & 63);
    v6 = v27 + 238334094;
    v5 = v6 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v49) << ((char)v3 & 63);
    v1 |= v2;
    v33 = v1;
    v34 = 1;
    while (true)
    {
        v0 = v34 < 7;
        if (!v0)
            break;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 += 1;
        v1 = *(v1);
        v35 = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 1 + v0;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = v1 + (char *)&v12;
        *(v0) = v35;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v36 = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = v1 + (char *)&v12;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 4 + v0;
        *(v0) = v36;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 = 2 + v1;
        v1 = *(v1);
        v37 = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 2 + v0;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = v1 + (char *)&v12;
        *(v0) = v37;
        v3 = 1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 += 3;
        v1 = *(v1);
        v38 = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 3 + v0;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 = 2 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 2 + v0;
        *(v0) = v38;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = v2 + (char *)&v12;
        v1 = *(v1);
        v39 = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = v1 + (char *)&v12;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 += 1;
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 4 + v0;
        *(v0) = v39;
        v2 = 1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 = 2 + v1;
        v1 = *(v1);
        v40 = v1;
        v1 = 1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 2 + v0;
        v2 = 1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 = &v1[1];
        v1 = *(v1);
        *(v0) = v1;
        v1 = 1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 4 + v0;
        *(v0) = v40;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v4 = 1 + v34;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v12;
        v3 = *(v3);
        v2 ^= v3;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v22;
        v22 = v1;
        v41 = *((char *)&v27 + 2);
        v29 = *((char *)&v27 + 1);
        v28 = v41;
        v30 = *((char *)&v27 + 5);
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 = 6 + v1;
        v1 = *(v1);
        v42 = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 6 + v0;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 = &v1[1];
        v1 = *(v1);
        *(v0) = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v0 = 4 + v0;
        *(v0) = v42;
        v1 = 1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v4 = 1 + v34;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v12;
        v3 = *(v3);
        v2 = v3 - v27;
        v1 = 31 & v2;
        v1 *= 8;
        v3 = 1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v2 = 1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 = *(v1);
        v3 = -1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 = v2 - v1;
        *(v0) = v1;
        v1 = 31 & v27;
        v1 *= 16;
        v1 |= v12;
        v12 = v1;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 = v2 - v17;
        v14 = v1;
        v1 = 1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v3 = v34 * 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v3 = 1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v12;
        v1 = 31 & v23;
        v1 *= 16;
        v3 = v34 * 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v12;
        v1 = *(v1);
        v3 = 1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = v34 * 8;
        v0 = (int)v1 + (char *)&v12;
        v4 = v33 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v2 = v14 >> ((char)v2 & 63);
        v6 = v33 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v14 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 4;
        v3 = v34 * 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v3 = v34 * 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v4 = 1 + v34;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v12;
        v3 = *(v3);
        v2 = v3 + -0x1 * v2;
        v1 = 31 & v2;
        v1 *= 16;
        v3 = 1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v34;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v12;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v4 = 1 + v34;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v12;
        v3 = *(v3);
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 8;
        v3 = 1 + v34;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v12;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v34;
        v34 = v1;
    }
    v3 = v21 | v17;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v1 = v14 + v12;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v14 + v12;
    v5 = v21 | v17;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v3 = v33 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v27 >> ((char)v1 & 63);
    v5 = v33 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v27 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v23 | v22;
    v1 |= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = 63 & v14;
        v1 *= 16;
        v1 |= v21;
        v21 = v1;
        v1 = 15 & v33;
        v1 *= 4;
        v1 |= v33;
        v33 = v1;
        v43 = *((short *)((char *)&v14 + 6));
        v16 = *((short *)((char *)&v14 + 2));
        v15 = v43;
        v3 = v21 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v23 >> ((char)v1 & 63);
        v5 = v21 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v23 << ((char)v3 & 63);
        v1 |= v2;
        v12 = v1;
        v44 = *((int *)((char *)&v12 + 4));
        v13 = v12;
        v12 = v44;
        v1 = 31 & v22;
        v1 *= 8;
        v1 |= *((long long *)&v12);
        v12 = v1;
        v2 = v27 | v14;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        v5 = v21 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v12 << ((char)v3 & 63);
        v5 = v21 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = v12 >> ((char)v3 & 63);
        v2 |= v3;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v27;
        v27 = v1;
        v1 = 7 & v17;
        v1 *= 4;
        v1 |= v12;
        v12 = v1;
        v4 = v33 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v33 << ((char)v2 & 63);
        v17 = v1;
        v45 = v17;
        v17 = *((short *)((char *)&v17 + 4));
        v18 = v45;
        v19 = *((char *)&v17 + 7);
        v20 = *((char *)&v18 + 1);
    }
    else
    {
        v2 = v23 + v27;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v12;
        v12 = v1;
        v46 = *((char *)&v27 + 7);
        v32 = *((char *)&v27 + 5);
        v31 = v46;
        v1 = v23 * v22;
        v14 = v1;
        v47 = *((char *)&v23 + 6);
        v26 = *((char *)&v23 + 4);
        v24 = *((char *)&v23 + 5);
        v25 = v47;
        v1 = v12 * v23;
        v17 = v1;
        v3 = 7 & v12;
        v2 = 1 | v3;
        v1 = v22 << ((char)v2 & 63);
        v33 = v1;
        v1 = *((int *)((char *)&v17 + 4));
        v18 = v17;
        v17 = v1;
        v2 = v21 + v21;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v1 = 63 & *((long long *)&v17);
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v1 = *((long long *)&v17) ^ v12;
        v12 = v1;
        v2 = v21 & v22;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
        v1 = 63 & v14;
        v1 *= 16;
        v1 |= v27;
        v27 = v1;
    }
    v4 = v21 + *((long long *)&v17);
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v12 * v14;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v12 * v14;
    v6 = v21 + *((long long *)&v17);
    v5 = v6 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v5 = v22 - v23;
    v8 = v33 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v6 = v27 >> ((char)v6 & 63);
    v10 = v33 >> 4;
    v9 = 15 & v10;
    v8 = 1 | v9;
    v7 = v27 << ((char)v8 & 63);
    v6 |= v7;
    v5 *= v6;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v5 = v22 - v23;
    v8 = v33 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v6 = v27 >> ((char)v6 & 63);
    v10 = v33 >> 4;
    v9 = 15 & v10;
    v8 = 1 | v9;
    v7 = v27 << ((char)v8 & 63);
    v6 |= v7;
    v5 *= v6;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v6 = v21 + *((long long *)&v17);
    v5 = v6 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v4 = v12 * v14;
    v3 = v4 >> ((char)v3 & 63);
    v4 = v12 * v14;
    v8 = v21 + *((long long *)&v17);
    v7 = v8 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 <<= (char)v5 & 63;
    v3 |= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v50) = v1;
    return 0;
}
