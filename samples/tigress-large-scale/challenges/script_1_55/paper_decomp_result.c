extern void g_413020;

int VM_1()
{
    unsigned int v0;  // [bp-0x7290], Other Possible Types: unsigned long long *, unsigned long long, unsigned long, void*, unsigned int *
    unsigned long long v1;  // [bp-0x7288], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int *
    unsigned long long v2;  // [bp-0x7280], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int *
    unsigned long long v3;  // [bp-0x7278], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x7270], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long v5;  // [bp-0x7268]
    unsigned long v6;  // [bp-0x7260]
    char v7;  // [bp-0x7198]
    unsigned long long v8;  // [bp-0x78], Other Possible Types: char, unsigned long
    char v9;  // [bp-0x74]
    unsigned long long v10;  // [bp-0x70]
    unsigned long long v11;  // [bp-0x68]
    char v12;  // [bp-0x66]
    char v13;  // [bp-0x64]
    unsigned long v14;  // [bp-0x60]
    unsigned long v15;  // [bp-0x58], Other Possible Types: unsigned int, unsigned long long
    unsigned int v16;  // [bp-0x54]
    unsigned long long v17;  // [bp-0x50]
    unsigned long v18;  // [bp-0x4b], Other Possible Types: char
    char v19;  // [bp-0x49]
    unsigned long v20;  // [bp-0x48], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x44], Other Possible Types: char
    char v22;  // [bp-0x43]
    unsigned long long v23;  // [bp-0x40], Other Possible Types: unsigned long
    void* v24;  // [bp-0x38]
    unsigned int v25;  // [bp-0x30]
    char v26;  // [bp-0x2c]
    char v27;  // [bp-0x28]
    char v28;  // [bp-0x27]
    unsigned int v29;  // [bp-0x24]
    char v30;  // [bp-0x1f]
    unsigned int v31;  // [bp-0x1c]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    memcpy(&v7, &g_413020, 28936);
    v1 = *(v33) - 47551650;
    v1 *= 0x200;
    v3 = *(v33) - 47551650;
    v2 = v3 >> 55;
    v1 = v2 | v1;
    v8 = v1;
    v1 = *(v33) * 128;
    v2 = *(v33) >> 57;
    v1 = v2 | v1;
    v1 *= 32;
    v3 = *(v33) * 128;
    v4 = *(v33) >> 57;
    v3 = v4 | v3;
    v2 = v3 >> 59;
    v1 = v2 | v1;
    v10 = v1;
    v2 = v1 | *(v33);
    v1 = 188797513 ^ v2;
    v11 = v1;
    v2 = v10 ^ v8;
    v1 = v2 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = *(v33) >> ((char)v1 & 63);
    v4 = v10 ^ v8;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = *(v33) << ((char)v3 & 63);
    v1 = v2 | v1;
    v14 = v1;
    v1 = 289405863 ^ *(v33);
    v15 = v1;
    v1 = 17570727 * v14;
    v2 = 254879602 + *(v33);
    v1 = v2 * v1;
    v17 = v1;
    v3 = v10 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = v17 << ((char)v3 & 63);
    v3 = v10 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v17 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 + 887593995;
    v3 = v14 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = *(v33) << ((char)v3 & 63);
    v3 = v14 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = *(v33) >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 * v1;
    v20 = v1;
    v1 = v10 + *(v33);
    v2 = v8 + 606078108;
    v1 = v2 + v1;
    v23 = v1;
    v24 = 0;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v2 = v24 * 8;
        v1 = v2;
        v1 += &v8;
        v0 = *(v1);
        v25 = v0;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = v24 * 8;
        v2 = v3;
        v2 += &v8;
        *(v2) = v0;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v25;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v0 = 4 + v1;
        v0 = *(v0);
        v25 = v0;
        v2 = v24 * 8;
        v1 = v2;
        v1 += &v8;
        v0 = *(v1);
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v24 * 8;
        v2 = v3;
        v2 += &v8;
        *(v2) = v25;
        v1 = v24 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = v24 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 - v20;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v26 = *((char *)&v18 + 2);
        v19 = v18;
        v18 = v26;
        v2 = 7 & v14;
        v2 *= 4;
        v1 = v2 | v8;
        v8 = v1;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v5 = 1 + v24;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v11 << ((char)v2 & 63);
        v5 = 1 + v24;
        v4 = v5 * 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v8;
        v3 = *(v3);
        v2 = v3 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v11 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v3 = 15 & v14;
        v3 = 1 | v3;
        v2 <<= (char)v3 & 63;
        v3 = 15 & v14;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v6 = 1 + v24;
        v5 = v6 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v8;
        v4 = *(v4);
        v3 = v4 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v24 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v2 = v20 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v10 >> ((char)v2 & 63);
        v4 = v20 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v10 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v24 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = 15 & v10;
        v3 = 1 | v3;
        v2 = v10 << ((char)v3 & 63);
        v3 = 15 & v10;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v10 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v8;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v8;
        v1 = *(v1);
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v8;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v1 = 1 + v24;
        v24 = v1;
    }
    v1 = 7 & v10;
    v1 = 1 | v1;
    v0 = v8 << ((char)v1 & 63);
    v1 = v14 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v11 >> ((char)v1 & 63);
    v3 = v14 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v11 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 | v0;
    v1 = v20 * v23;
    v2 = v15 - v17;
    v1 = v2 * v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v1 = v17 + v15;
        v8 = v1;
        v27 = *((char *)&v11 + 2);
        v12 = *((char *)&v11 + 4);
        v13 = v27;
        v2 = 31 & v17;
        v2 *= 16;
        v1 = v2 | v8;
        v8 = v1;
        v1 = v14 ^ v15;
        v23 = v1;
        v2 = v10 & v1;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v17;
        v17 = v1;
        v28 = *((char *)&v8 + 4);
        v9 = v8;
        v8 = v28;
        v2 = v14 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v15 >> ((char)v2 & 63);
        v4 = v14 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v15 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v8;
        v8 = v1;
        v3 = v10 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v17 << ((char)v3 & 63);
        v3 = v10 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v17 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
        v2 = v20 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v23 >> ((char)v2 & 63);
        v4 = v20 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v23 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v10;
        v29 = v20;
        v0 = *((int *)((char *)&v20 + 4));
        v20 = v0;
        v21 = v29;
        v2 = v15 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v15 >> ((char)v2 & 63);
        v4 = v15 >> 3;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v15 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        v10 = v1;
        v2 = *((long long *)&v20) * v17;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v17;
        v17 = v1;
        v2 = 15 & v14;
        v2 *= 8;
        v1 = v2 | v23;
        v23 = v1;
    }
    v2 = 15 & v14;
    v2 = 1 | v2;
    v1 = v11 << ((char)v2 & 63);
    v2 = 15 & v14;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v11 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 >> 3;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v8 * v10;
    v0 = v1 >> ((char)v0 & 63);
    v2 = v20 * v23;
    v1 = v2 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v17 + v15;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v0 < v1;
    if (v0)
    {
        v30 = *((char *)&v20 + 5);
        v22 = *((char *)&v20 + 4);
        v21 = v30;
        v2 = v20 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v15 >> ((char)v2 & 63);
        v4 = v20 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v15 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
        v31 = v15;
        v0 = *((int *)((char *)&v15 + 4));
        v15 = v0;
        v0 = v31;
        v16 = v15;
        v15 = v0;
        v2 = 31 & v17;
        v2 *= 16;
        v1 = v2 | v8;
        v8 = v1;
        v2 = v10 * v8;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 7 & v17;
        v2 *= 4;
        v1 = v2 | v23;
        v23 = v1;
    }
    v1 = v17 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v15 >> ((char)v1 & 63);
    v3 = v23 + v20;
    v2 = v3 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v14 ^ v11;
    v4 = v10 >> 4;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v8 << ((char)v4 & 63);
    v2 = v3 - v2;
    v1 = v2 - v1;
    *(v34) = v1;
    return 0;
}
