extern void g_413020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x76c0], Other Possible Types: unsigned long, unsigned int, unsigned short *, unsigned long long *
    unsigned long v1;  // [bp-0x76b8], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, unsigned short, unsigned short *
    unsigned long long v2;  // [bp-0x76b0], Other Possible Types: unsigned long, unsigned long long *, unsigned int
    unsigned long long v3;  // [bp-0x76a8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x76a0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x7698], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v6;  // [bp-0x7690], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x7688], Other Possible Types: unsigned long long
    char v8;  // [bp-0x75c8]
    unsigned long v9;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned long long v10;  // [bp-0x70], Other Possible Types: char, unsigned short
    unsigned short v11;  // [bp-0x6e]
    unsigned short v12;  // [bp-0x6c]
    unsigned short v13;  // [bp-0x6a]
    char v14;  // [bp-0x69]
    unsigned long long v15;  // [bp-0x68]
    unsigned long long v16;  // [bp-0x60]
    unsigned short v17;  // [bp-0x5e]
    unsigned short v18;  // [bp-0x5c]
    unsigned int v19;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned long
    unsigned int v20;  // [bp-0x54]
    unsigned long long v21;  // [bp-0x50]
    unsigned long long v22;  // [bp-0x48]
    unsigned long long v23;  // [bp-0x40]
    char v24;  // [bp-0x3f]
    char v25;  // [bp-0x3c]
    unsigned long long v26;  // [bp-0x38]
    unsigned short v27;  // [bp-0x30]
    char v28;  // [bp-0x2c]
    char v29;  // [bp-0x2b]
    unsigned short v30;  // [bp-0x2a]
    unsigned short v31;  // [bp-0x28]
    unsigned short v32;  // [bp-0x24]
    unsigned int v33;  // [bp-0x20]
    unsigned short v34;  // [bp-0x1c]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    memcpy(&v8, &g_413020, 30008);
    v1 = *(v36) * 826171298;
    v0 = 269778796 | v1;
    v9 = v0;
    v0 = 104814755 & *(v36);
    v10 = v0;
    v0 = *(v36) >> 59;
    v1 = *(v36) * 32;
    v0 |= v1;
    v15 = v0;
    v2 = v0 >> 4;
    v1 = 7 & v2;
    v0 = 1 | v1;
    v0 = *(v36) >> ((char)v0 & 63);
    v16 = v0;
    *((unsigned long long *)&v0) = *(v36) - v10;
    v4 = v15 + 236187573;
    v4 ^= v16;
    v3 = v4 >> 2;
    v2 = 7 & v3;
    v1 = 1 | v2;
    *((long long *)&v0) = *((long long *)&v0) << ((char)v1 & 63);
    *((long long *)&v19) = *((long long *)&v0);
    v0 = 207787239 ^ v9;
    v1 = 240091297 + *(v36);
    v0 += v1;
    v21 = v0;
    v0 = v10 | *(v36);
    v0 *= 0x8000000000000;
    v2 = v10 | *(v36);
    v1 = v2 >> 13;
    v0 |= v1;
    v22 = v0;
    v3 = v0 >> 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = *(v36) >> ((char)v0 & 63);
    v4 = v22 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = *(v36) << ((char)v2 & 63);
    v0 |= v1;
    v7 = v21 >> 2;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v5 = v16 >> ((char)v5 & 63);
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v6 = v21 >> 2;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v4 = v16 >> ((char)v4 & 63);
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v5 = v22 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = *(v36) >> ((char)v2 & 63);
    v6 = v22 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = *(v36) << ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v23 = v0;
    v26 = 1;
    while (true)
    {
        v0 = v26 < 6;
        if (!v0)
            break;
        v6 = -1 + v26;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v23 >> ((char)v0 & 63);
        v7 = -1 + v26;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v23 << ((char)v2 & 63);
        v0 |= v1;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 8;
        v3 = -1 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v6 = 2 + v26;
        v5 = v6 * 8;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v21 >> ((char)v1 & 63);
        v7 = 2 + v26;
        v6 = v7 * 8;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v21 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v21;
        v21 = v0;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 = 15 & v1;
        v0 *= 8;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v3 = -1 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 4 + v1;
        v1 = *(v1);
        v27 = v1;
        v2 = -1 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 += 2;
        v3 = -1 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = 6 + v1;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = 6 + v0;
        *(v0) = v27;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v4 = 15 & v15;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v3 = 15 & v15;
        v2 = 1 | v3;
        v5 = 2 + v26;
        v4 = v5 * 8;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = v26 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v4 = -1 + v26;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 &= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = 2 + v26;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v0 |= v22;
        v3 = -1 + v26;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v0 = 2 + v26;
        v26 = v0;
    }
    *((unsigned long long *)&v0) = *((long long *)&v19) * v21;
    v5 = v23 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 = v22 << ((char)v2 & 63);
    v4 = v23 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v22 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = *((long long *)&v0) - v1;
    v4 = v16 ^ v15;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = v10 + v9;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v10 + v9;
    v5 = v16 ^ v15;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 < v1;
    if (!v0)
    {
        v1 = *((long long *)&v19) + v16;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v34 = *((short *)((char *)&v16 + 2));
        v17 = *((short *)((char *)&v16 + 4));
        v18 = v34;
        *((unsigned long long *)&v0) = *((long long *)&v19) * v0;
        v9 = *((long long *)&v0);
        v1 = v15 + v10;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
    }
    else
    {
        v1 = v23 + *((long long *)&v19);
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v4 = v16 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v9 >> ((char)v1 & 63);
        v5 = v16 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v9 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v3 = v16 >> 4;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v10 >> ((char)v0 & 63);
        v4 = v16 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v10 << ((char)v2 & 63);
        v0 |= v1;
        v15 = v0;
        v0 = v23 + v23;
        v19 = v0;
        v0 = 15 & v22;
        v0 *= 4;
        v0 |= v10;
        v10 = v0;
        v0 = 31 & v9;
        v0 *= 16;
        v0 |= v9;
        v9 = v0;
        v3 = v10 >> 3;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v23 << ((char)v1 & 63);
        v21 = v0;
        v0 = 7 & v23;
        v0 *= 4;
        v0 |= v16;
        v16 = v0;
        v0 = 63 & v19;
        v0 *= 16;
        v0 |= v22;
        v22 = v0;
        v4 = v10 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v15 >> ((char)v1 & 63);
        v5 = v10 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v15 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v15;
        v15 = v0;
        v1 = v22 * v23;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v21;
        v21 = v0;
        v1 = v16 ^ v9;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v21;
        v28 = v10;
        v10 = *((char *)&v10 + 7);
        v14 = v28;
        v29 = *((char *)&v23 + 1);
        v24 = *((char *)&v23 + 4);
        v25 = v29;
        v30 = *((short *)((char *)&v16 + 2));
        v17 = *((short *)((char *)&v16 + 4));
        v18 = v30;
        v31 = *((short *)((char *)&v10 + 2));
        v11 = *((short *)((char *)&v10 + 6));
        v13 = v31;
        v32 = v10;
        v10 = *((short *)((char *)&v10 + 4));
        v12 = v32;
        v0 = v23 | v0;
        v19 = v0;
        v0 = v15 + v16;
        v21 = v0;
        v33 = v19;
        v19 = *((int *)((char *)&v19 + 4));
        v20 = v33;
        v0 = 31 & *((long long *)&v10);
        v0 *= 8;
        v0 |= *((long long *)&v10);
        v10 = v0;
        v3 = 15 & v0;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v16 << ((char)v1 & 63);
        v2 = 15 & v10;
        v1 = 1 | v2;
        v1 = v16 >> ((char)v1 & 63);
        v0 |= v1;
        v23 = v0;
    }
    v0 = v23 + v22;
    v4 = v21 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    *((long long *)&v1) = *((long long *)&v19) >> ((char)v1 & 63);
    v5 = v21 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    *((long long *)&v2) = *((long long *)&v19) << ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    v0 += v1;
    v1 = v15 * v16;
    v2 = v9 - v10;
    v1 += v2;
    v0 &= v1;
    *(v37) = v0;
    return 0;
}
