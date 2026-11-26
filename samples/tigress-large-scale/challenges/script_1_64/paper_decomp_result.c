extern void g_415020;

int VM_1()
{
    unsigned long v0;  // [bp-0x8530], Other Possible Types: void*, char, unsigned long long *, char *, unsigned int, unsigned short, unsigned short *, unsigned int *
    unsigned long v1;  // [bp-0x8528], Other Possible Types: unsigned long long, char *, unsigned long long *, void*, unsigned int, unsigned short *, unsigned int *
    unsigned long v2;  // [bp-0x8520], Other Possible Types: unsigned long long *, unsigned long long, void*, unsigned int
    unsigned long long v3;  // [bp-0x8518], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x8510], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0x8508], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v6;  // [bp-0x8500], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v7;  // [bp-0x84f8], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x84f0]
    unsigned long long v9;  // [bp-0x84e8]
    char v10;  // [bp-0x8438]
    unsigned long v11;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    unsigned short v12;  // [bp-0x86]
    char v13;  // [bp-0x85]
    char v14;  // [bp-0x83]
    unsigned long v15;  // [bp-0x80]
    unsigned long long v16;  // [bp-0x78]
    unsigned long v17;  // [bp-0x70]
    char v18;  // [bp-0x6e]
    char v19;  // [bp-0x6d]
    char v20;  // [bp-0x6c]
    unsigned long v21;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short
    unsigned short v22;  // [bp-0x64]
    unsigned short v23;  // [bp-0x62]
    unsigned int v24;  // [bp-0x60]
    unsigned int v25;  // [bp-0x5c]
    unsigned long long v26;  // [bp-0x58]
    unsigned int v27;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned short v28;  // [bp-0x4e]
    unsigned short v29;  // [bp-0x4c], Other Possible Types: unsigned int
    unsigned short v30;  // [bp-0x48]
    unsigned short v31;  // [bp-0x46]
    unsigned int v32;  // [bp-0x44]
    char v33;  // [bp-0x36]
    void* v34;  // [bp-0x32]
    char v35;  // [bp-0x2a]
    char v36;  // [bp-0x29]
    unsigned int v37;  // [bp-0x28]
    char v38;  // [bp-0x24]
    unsigned short v39;  // [bp-0x22]
    char v40;  // [bp-0x20]
    unsigned short v41;  // [bp-0x1e]
    char v42;  // [bp-0x1c]
    unsigned int v43;  // [bp-0x1a]
    unsigned long long *v45;  // rdi
    unsigned long long *v46;  // rsi

    memcpy(&v10, &g_415020, 33696);
    v1 = *(v45) - 986536662;
    v11 = v1;
    v1 = 176120513794476000 + *(v45);
    v15 = v1;
    v1 += v11;
    v1 |= *(v45);
    v16 = v1;
    v1 = 389556364 + v1;
    v1 = *(v45) - v1;
    v17 = v1;
    v4 = v16 >> 4;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = 167433969 >> ((char)v2 & 63);
    v1 ^= *(v45);
    v21 = v1;
    *((unsigned long long *)&v1) = v17 + *(v45);
    v7 = v21 | v11;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v16 >> ((char)v5 & 63);
    v8 = v21 | v11;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v16 << ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    *((long long *)&v1) = *((long long *)&v1) >> ((char)v2 & 63);
    v2 = v17 + *(v45);
    v8 = v21 | v11;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v5 = v16 >> ((char)v6 & 63);
    v9 = v21 | v11;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = v16 << ((char)v7 & 63);
    v5 |= v6;
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    *((unsigned long *)&v1) = *((long long *)&v1) | v2;
    *((long long *)&v24) = *((long long *)&v1);
    v1 = 1229666237 | *(v45);
    v26 = v1;
    v4 = 697380769 + v15;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v5 = 697380769 + v15;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v26 >> ((char)v3 & 63);
    v1 |= v2;
    v5 = *((long long *)&v24) >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = *(v45) >> ((char)v3 & 63);
    v6 = *((long long *)&v24) >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = *(v45) << ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 * v1;
    v27 = v1;
    *((unsigned long long *)&v0) = *((long long *)&v24) | v21;
    v6 = v27 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v26 << ((char)v4 & 63);
    v7 = v27 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v26 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 3;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    *((long long *)&v0) = *((long long *)&v0) << ((char)v1 & 63);
    *((unsigned long long *)&v1) = *((long long *)&v24) | v21;
    v7 = v27 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v26 << ((char)v5 & 63);
    v8 = v27 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v26 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    *((long long *)&v1) = *((long long *)&v1) >> ((char)v2 & 63);
    *((long long *)&v0) = *((long long *)&v0) | *((long long *)&v1);
    v1 = v11 * v15;
    v4 = v17 | v16;
    v4 >>= 2;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 != *((long long *)&v0);
    if (v0)
    {
        v30 = *((short *)((char *)&v11 + 2));
        v12 = v11;
        v11 = v30;
        v1 = 7 & v21;
        v1 *= 4;
        v1 |= v21;
        v21 = v1;
        v3 = 7 & v17;
        v2 = 1 | v3;
        v1 = v11 << ((char)v2 & 63);
        v15 = v1;
    }
    else
    {
        v1 = 7 & *((long long *)&v24);
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v1 = 31 & v17;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v1 = 31 & v15;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        *((unsigned long *)&v2) = *((long long *)&v24) * v27;
        v1 = 31 & *((long long *)&v2);
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v1 = 63 & v15;
        v1 *= 16;
        v1 |= v11;
        v11 = v1;
        v31 = *((short *)((char *)&v27 + 4));
        v29 = *((short *)((char *)&v27 + 2));
        v28 = v31;
        v32 = v24;
        v24 = (&v24)[1];
        v25 = v32;
        v1 = v26 + v27;
        v17 = v1;
        v2 = v16 * v15;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v26;
        v26 = v1;
        v1 = 31 & v16;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v5 = *((long long *)&v24) >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v27 << ((char)v3 & 63);
        v6 = *((long long *)&v24) >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v27 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
    }
    v0 = *((short *)((char *)&v21 + 6));
    v23 = v21;
    v21 = *((short *)((char *)&v21 + 4));
    v22 = v0;
    v33 = *((char *)&v17 + 3);
    v19 = *((char *)&v17 + 4);
    v20 = v33;
    v34 = 0;
    while (true)
    {
        v0 = v34 < 7;
        if (!v0)
            break;
        v35 = *((char *)&v11 + 5);
        v14 = *((char *)&v11 + 3);
        v13 = v35;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 3 + v0;
        v0 = *(v0);
        v36 = v0;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 1 + v0;
        v0 = *(v0);
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 3 + v1;
        *(v1) = v0;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 += 1;
        *(v1) = v36;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 += (char *)&v11;
        v1 = v34 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v5 = 1 + v34;
        v4 = v5 * 8;
        v4 += (char *)&v11;
        v4 = *(v4);
        v4 >>= 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v6 = 1 + v34;
        v5 = v6 * 8;
        v5 += (char *)&v11;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 += (char *)&v11;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 = v2 - v1;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 += (char *)&v11;
        v1 = v34 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v4 = *((long long *)&v24) >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v5 = *((long long *)&v24) >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 += (char *)&v11;
        v0 = *(v0);
        v37 = v0;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 += 1;
        v0 = *(v0);
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        *(v1) = v37;
        v0 = v34 * 8;
        v0 += (char *)&v11;
        v5 = v34 * 8;
        v5 += (char *)&v11;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v11 >> ((char)v3 & 63);
        v6 = v34 * 8;
        v6 += &v11;
        v6 = *(v6);
        v6 >>= 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v11 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 8;
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 += (char *)&v11;
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v38 = v20;
        v20 = *((char *)&v17 + 2);
        v18 = v38;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 += (char *)&v11;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v2 += &v11;
        v2 = *(v2);
        *((unsigned long *)&v1) = *((long long *)&v27) | v2;
        *(v0) = *((long long *)&v1);
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 += (char *)&v11;
        v0 = *(v0);
        v39 = v0;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 2 + v0;
        v0 = *(v0);
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 2 + v1;
        *(v1) = v39;
        v0 = v34 * 8;
        v0 += (char *)&v11;
        v1 = 63 & v11;
        v1 *= 16;
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = &v0[1];
        v0 = *(v0);
        v40 = v0;
        v0 = v34 * 8;
        v0 += (char *)&v11;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 += (char *)&v11;
        *(v1) = v40;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 5 + v0;
        v0 = *(v0);
        v40 = v0;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 3 + v0;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 5 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 3 + v1;
        *(v1) = v40;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 += (char *)&v11;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 += (char *)&v11;
        v1 = *(v1);
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 6 + v0;
        v0 = *(v0);
        v41 = v0;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = &v0[1];
        v0 = *(v0);
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        *(v1) = v41;
        v1 = 63 & *((long long *)&v24);
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 6 + v0;
        v0 = *(v0);
        v42 = v0;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 3 + v0;
        v0 = *(v0);
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 6 + v1;
        *(v1) = v0;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 3 + v1;
        *(v1) = v42;
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v21;
        v21 = v1;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v2 += &v11;
        v2 = *(v2);
        v6 = 1 + v34;
        v5 = v6 * 8;
        v5 += (char *)&v11;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 >>= (char)v3 & 63;
        v4 = 1 + v34;
        v3 = v4 * 8;
        v3 += (char *)&v11;
        v3 = *(v3);
        v7 = 1 + v34;
        v6 = v7 * 8;
        v6 += &v11;
        v6 = *(v6);
        v6 >>= 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v21;
        v21 = v1;
        v2 = v34 * 8;
        v2 += &v11;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v11;
        v11 = v1;
        v43 = v27;
        v27 = *((int *)((char *)&v27 + 4));
        v29 = v43;
        v1 = 2 + v34;
        v34 = v1;
    }
    v4 = *((long long *)&v27) >> 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v26 >> ((char)v2 & 63);
    v2 = *((long long *)&v24) + v21;
    v1 += v2;
    v2 = v17 + v16;
    v3 = v15 + v11;
    v2 += v3;
    v1 |= v2;
    *(v46) = v1;
    return 0;
}
