extern void g_418020;

int VM_1()
{
    unsigned long long *v0;  // [bp-0x9a00], Other Possible Types: unsigned int *, unsigned short, unsigned long, unsigned int, unsigned short *
    unsigned long long v1;  // [bp-0x99f8], Other Possible Types: unsigned long, unsigned int, void*, unsigned int *, unsigned long long *, unsigned short *
    unsigned long long v2;  // [bp-0x99f0], Other Possible Types: unsigned long, void*, unsigned long long *, unsigned int *, unsigned short *
    unsigned long long v3;  // [bp-0x99e8], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v4;  // [bp-0x99e0], Other Possible Types: unsigned long, void*, unsigned long long *
    unsigned long long v5;  // [bp-0x99d8], Other Possible Types: unsigned long, void*
    unsigned long long v6;  // [bp-0x99d0], Other Possible Types: unsigned long, void*
    unsigned long long v7;  // [bp-0x99c8], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x99c0], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x99b8]
    char v10;  // [bp-0x9908]
    unsigned long v11;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    unsigned short v12;  // [bp-0x82]
    unsigned long long v13;  // [bp-0x80], Other Possible Types: unsigned long
    char v14;  // [bp-0x7b]
    char v15;  // [bp-0x7a]
    unsigned long v16;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned int
    unsigned int v17;  // [bp-0x74]
    unsigned long long v18;  // [bp-0x70], Other Possible Types: unsigned long
    char v19;  // [bp-0x6f]
    char v20;  // [bp-0x6b]
    unsigned long long v21;  // [bp-0x68], Other Possible Types: unsigned long, unsigned short
    unsigned short v22;  // [bp-0x66]
    unsigned long long v23;  // [bp-0x60], Other Possible Types: unsigned long
    char v24;  // [bp-0x5e]
    char v25;  // [bp-0x5d]
    char v26;  // [bp-0x5b]
    char v27;  // [bp-0x59]
    unsigned long long v28;  // [bp-0x58], Other Possible Types: unsigned long
    unsigned long v29;  // [bp-0x50], Other Possible Types: unsigned long long, unsigned short, char, unsigned int
    unsigned short v30;  // [bp-0x4e], Other Possible Types: char
    unsigned int v31;  // [bp-0x4c]
    char v32;  // [bp-0x4b]
    unsigned short v33;  // [bp-0x4a], Other Possible Types: char
    char v34;  // [bp-0x49]
    unsigned int v35;  // [bp-0x48]
    unsigned short v36;  // [bp-0x44]
    void* v37;  // [bp-0x3c]
    unsigned short v38;  // [bp-0x34]
    unsigned int v39;  // [bp-0x30]
    unsigned int v40;  // [bp-0x28]
    char v41;  // [bp-0x24]
    char v42;  // [bp-0x23]
    unsigned short v43;  // [bp-0x1e]
    char v44;  // [bp-0x1c]
    char v45;  // [bp-0x1b]
    char v46;  // [bp-0x1a]
    unsigned long long *v48;  // rdi
    unsigned long long *v49;  // rsi

    memcpy(&v10, &g_418020, 39016);
    v2 = 553014808 ^ *(v48);
    v1 = v2 * 0x8000000000000000;
    v3 = 553014808 ^ *(v48);
    v2 = v3 >> 1;
    v1 |= v2;
    v11 = v1;
    v1 = *(v48) - 38567770;
    v13 = v1;
    v4 = v1 + 913541977;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v11 + *(v48);
    v1 = v2 << ((char)v1 & 63);
    v5 = v13 + 913541977;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v11 + *(v48);
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v16 = v1;
    v1 = 1017317725 + v11;
    v2 = v13 + *(v48);
    v1 |= v2;
    v18 = v1;
    v1 = *(v48) * 0x80000000000000;
    v2 = *(v48) >> 9;
    v1 |= v2;
    v21 = v1;
    v4 = v18 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = 777933616 << ((char)v2 & 63);
    v5 = v18 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 777933616 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 + v16;
    v2 = v21 + *(v48);
    v1 = v2 - v1;
    v23 = v1;
    v4 = v11 + v21;
    v3 = v4 >> 4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v1 = *(v48) << ((char)v1 & 63);
    v28 = v1;
    v4 = v28 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = *(v48) >> ((char)v2 & 63);
    v5 = v28 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = *(v48) << ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 * 0x800000000000000;
    v5 = v28 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = *(v48) >> ((char)v3 & 63);
    v6 = v28 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = *(v48) << ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 5;
    v1 |= v2;
    v29 = v1;
    v35 = *((int *)((char *)&v16 + 4));
    v17 = v16;
    v16 = v35;
    v36 = *((short *)((char *)&v29 + 6));
    v33 = *((short *)((char *)&v29 + 2));
    v30 = v36;
    v36 = v29;
    v29 = v33;
    v33 = v36;
    v37 = 0;
    while (true)
    {
        v0 = v37 < 7;
        if (!v0)
            break;
        v2 = v37 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = v37 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v4 = v37 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v37 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v5 = 1 + v37;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v6 = v37 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v4 = v37 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = 1 + v37;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        v0 = *(v0);
        v38 = v0;
        v3 = 1 + v37;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        v0 = *(v1);
        v4 = 1 + v37;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 1 + v37;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + &v11;
        *(v2) = v38;
        v4 = v37 * 8;
        v3 = v4;
        v2 = v3 + &v11;
        v1 = *(v2);
        v39 = v1;
        v3 = v37 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = v1;
        v4 = v37 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v37 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        *(v0) = v39;
        v4 = v37 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        v39 = v1;
        v3 = v37 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        v4 = v37 * 8;
        v3 = v4;
        v2 = v3 + &v11;
        v1 = *(v2);
        *(v0) = v1;
        v3 = v37 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        *(v1) = v39;
        v5 = *((long long *)&v16) >> 1;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v6 = 1 + v37;
        v6 *= 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v11;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v11;
        v11 = v1;
        v2 = v37 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v3 = v37 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v1 = *(v1);
        v4 = 1 + v37;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 *= v2;
        *(v0) = v1;
        v2 = 1 + v37;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v11;
        v2 = 15 & v29;
        v1 = v2 * 8;
        v4 = 1 + v37;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v5 = 1 + v37;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v11;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= *((long long *)&v16);
        v16 = v1;
        v1 = 2 + v37;
        v37 = v1;
    }
    v3 = v13 + v28;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v1 |= v28;
    v28 = v1;
    v2 = 7 & v29;
    v1 = v2 * 4;
    v1 |= v23;
    v23 = v1;
    v0 = v18 + v16;
    v3 = v13 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v11 >> ((char)v1 & 63);
    v4 = v13 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v11 << ((char)v2 & 63);
    v1 |= v2;
    v0 |= v1;
    v4 = v29 ^ v28;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v23 ^ v21;
    v1 = v2 << ((char)v1 & 63);
    v5 = v29 ^ v28;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v23 ^ v21;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v29 | v13;
        v21 = v1;
        v2 = 15 & v11;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v3 = v21 + v11;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        v1 = v28 - v23;
        v29 = v1;
        v2 = 31 & v13;
        v1 = v2 * 16;
        v1 |= v23;
        v23 = v1;
        v3 = v13 | v28;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v2 = 7 & v11;
        v1 = v2 * 4;
        v1 |= v13;
        v13 = v1;
        v2 = 31 & v23;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v40 = v29;
        v29 = *((int *)((char *)&v29 + 4));
        v31 = v40;
        v3 = v13 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v21 << ((char)v1 & 63);
        v4 = v13 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v21 >> ((char)v2 & 63);
        v1 |= v2;
        v23 = v1;
        v41 = *((char *)&v31 + 3);
        v34 = *((char *)&v31 + 2);
        v33 = v41;
        v41 = *((char *)&v29 + 2);
        v30 = *((char *)&v31 + 1);
        v32 = v41;
        v42 = *((char *)&v23 + 5);
        v26 = *((char *)&v23 + 7);
        v27 = v42;
        v1 = v23 + v18;
        v21 = v1;
        v2 = 63 & v13;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v3 = v13 + v18;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= *((long long *)&v29);
        v29 = v1;
        v4 = 7 & v18;
        v3 = 1 | v4;
        v3 = v1 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v29;
        v29 = v1;
        v29 = *((char *)&v29 + 6);
    }
    else
    {
        v5 = v29 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v3 = v11 << ((char)v3 & 63);
        v6 = v29 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v4 = v11 >> ((char)v4 & 63);
        v3 |= v4;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v18;
        v18 = v1;
        v1 = v23 + v21;
        v29 = v1;
        v3 = v13 ^ v23;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v29;
        v29 = v1;
        v2 = 15 & v11;
        v1 = v2 * 4;
        v1 |= v16;
        v16 = v1;
        v3 = v1 + v29;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v13;
        v13 = v1;
        v0 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v0;
        v3 = v11 | v21;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v2 = 31 & v16;
        v1 = v2 * 16;
        v1 |= v28;
        v28 = v1;
        v43 = *((short *)((char *)&v11 + 6));
        v12 = v11;
        v11 = v43;
        v43 = v11;
        v11 = v12;
        v12 = v43;
        v1 = v16 - v23;
        v23 = v1;
        v44 = *((char *)&v13 + 5);
        v14 = *((char *)&v13 + 6);
        v15 = v44;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v1 |= v18;
        v18 = v1;
        v45 = *((char *)&v18 + 1);
        v19 = *((char *)&v18 + 5);
        v20 = v45;
        v2 = 31 & v11;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v46 = *((char *)&v23 + 2);
        v24 = *((char *)&v23 + 3);
        v25 = v46;
        v1 = v18 - v13;
        v18 = v1;
        v4 = 7 & v13;
        v3 = 1 | v4;
        v3 = v23 << ((char)v3 & 63);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
    }
    v5 = v21 >> 4;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v3 = v21 << ((char)v3 & 63);
    v2 = 7 & v3;
    v1 = v2 * 4;
    v1 |= v18;
    v18 = v1;
    v6 = v28 - v29;
    v5 = v6 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v6 = v23 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v4 = v21 >> ((char)v4 & 63);
    v7 = v23 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v21 << ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> ((char)v3 & 63);
    v7 = v28 - v29;
    v6 = v7 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v7 = v23 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v5 = v21 >> ((char)v5 & 63);
    v8 = v23 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = v21 << ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 << ((char)v4 & 63);
    v3 |= v4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v18 + v16;
    v3 = v13 + v11;
    v2 &= v3;
    v1 = v2 << ((char)v1 & 63);
    v7 = v28 - v29;
    v6 = v7 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v7 = v23 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v5 = v21 >> ((char)v5 & 63);
    v8 = v23 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = v21 << ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> ((char)v4 & 63);
    v8 = v28 - v29;
    v7 = v8 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v8 = v23 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v6 = v21 >> ((char)v6 & 63);
    v9 = v23 >> 2;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v7 = v21 << ((char)v7 & 63);
    v6 |= v7;
    v5 = v6 << ((char)v5 & 63);
    v4 |= v5;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v18 + v16;
    v4 = v13 + v11;
    v3 &= v4;
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    *(v49) = v1;
    return 0;
}
