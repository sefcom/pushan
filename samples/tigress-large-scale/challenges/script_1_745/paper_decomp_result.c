extern void g_416020;

int VM_1()
{
    unsigned long v0;  // [bp-0x9020], Other Possible Types: void*, unsigned long long *, unsigned short, unsigned short *, unsigned int, unsigned long long, unsigned int *
    unsigned long long v1;  // [bp-0x9018], Other Possible Types: unsigned long, void*, unsigned short *, unsigned short, unsigned int *, unsigned long long *, char
    unsigned long long v2;  // [bp-0x9010], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned int, unsigned short
    unsigned long v3;  // [bp-0x9008], Other Possible Types: unsigned long long, unsigned long long *, void*, unsigned int
    unsigned long long v4;  // [bp-0x9000], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v5;  // [bp-0x8ff8], Other Possible Types: unsigned long, unsigned long long *, void*
    unsigned long long v6;  // [bp-0x8ff0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v7;  // [bp-0x8fe8], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x8fe0], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x8fd8]
    char v10;  // [bp-0x8f28]
    unsigned long long v11;  // [bp-0x88]
    unsigned short v12;  // [bp-0x80], Other Possible Types: unsigned long long, char
    char v13;  // [bp-0x7d]
    char v14;  // [bp-0x7b]
    char v15;  // [bp-0x79]
    unsigned long long v16;  // [bp-0x78], Other Possible Types: unsigned short
    char v17;  // [bp-0x77]
    unsigned short v18;  // [bp-0x72]
    char v19;  // [bp-0x71]
    unsigned long long v20;  // [bp-0x70]
    char v21;  // [bp-0x6f]
    char v22;  // [bp-0x69]
    unsigned long long v23;  // [bp-0x68], Other Possible Types: unsigned int
    char v24;  // [bp-0x67]
    char v25;  // [bp-0x66]
    unsigned int v26;  // [bp-0x64]
    unsigned long long v27;  // [bp-0x60]
    unsigned long long v28;  // [bp-0x58]
    char v29;  // [bp-0x57]
    char v30;  // [bp-0x56]
    char v31;  // [bp-0x55]
    char v32;  // [bp-0x54]
    unsigned long long v33;  // [bp-0x50], Other Possible Types: unsigned long
    void* v34;  // [bp-0x48], Other Possible Types: unsigned long long
    char v35;  // [bp-0x3f]
    char v36;  // [bp-0x3e]
    char v37;  // [bp-0x3d]
    char v38;  // [bp-0x3c]
    unsigned short v39;  // [bp-0x3a]
    char v40;  // [bp-0x33]
    unsigned int v41;  // [bp-0x2e]
    unsigned short v42;  // [bp-0x24]
    unsigned short v43;  // [bp-0x22]
    unsigned int v44;  // [bp-0x20]
    unsigned long long *v46;  // rdi
    unsigned long long *v47;  // rsi

    memcpy(&v10, &g_416020, 36488);
    v1 = *(v46) >> 53;
    v2 = *(v46) * 0x800;
    v1 |= v2;
    v1 -= -525924775;
    v11 = v1;
    *((unsigned long long *)&v1) = v1 - 4135294;
    *((unsigned long long *)&v1) = *((long long *)&v1) | *(v46);
    *((long long *)&v12) = *((long long *)&v1);
    v4 = *((long long *)&v1) >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v11 << ((char)v1 & 63);
    v5 = *((long long *)&v12) >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v11 >> ((char)v3 & 63);
    v1 |= v2;
    v1 &= *(v46);
    v16 = v1;
    v5 = 882250690 ^ *((long long *)&v12);
    v5 >>= 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v4 = 882250690 ^ *((long long *)&v12);
    v4 >>= 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v16 << ((char)v2 & 63);
    v1 |= v2;
    v5 = v11 >> 3;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = *(v46) >> ((char)v3 & 63);
    v1 += v2;
    v20 = v1;
    v1 = 1029442317 | *(v46);
    v23 = v1;
    v7 = v20 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v23 << ((char)v4 & 63);
    v8 = v20 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v23 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = *(v46) << ((char)v1 & 63);
    v8 = v20 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v23 << ((char)v5 & 63);
    v9 = v20 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = v23 >> ((char)v7 & 63);
    v5 |= v6;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v46) >> ((char)v3 & 63);
    v1 |= v2;
    v27 = v1;
    v4 = 608648287403841650 + *((long long *)&v12);
    v4 >>= 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = *(v46) >> 61;
    v3 = *(v46) * 8;
    v2 |= v3;
    v1 = v2 << ((char)v1 & 63);
    v2 = *(v46) >> 61;
    v3 = *(v46) * 8;
    v2 |= v3;
    v5 = 608648287403841650 + *((long long *)&v12);
    v5 >>= 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v28 = v1;
    v7 = 730307869 - v27;
    v7 >>= 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 303029957 << ((char)v5 & 63);
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v2 = 651682912 + *(v46);
    v1 = v2 << ((char)v1 & 63);
    v2 = 651682912 + *(v46);
    v8 = 730307869 - v27;
    v8 >>= 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = 303029957 << ((char)v6 & 63);
    v5 = v6 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v33 = v1;
    v34 = 1;
    while (true)
    {
        v0 = v34 < 6;
        if (!v0)
            break;
        v1 = -1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v4 = 2 + v34;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v11;
        v3 = *(v3);
        v2 = 7 & v3;
        v1 = v2 * 4;
        v3 = -1 + v34;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v1 = v33 | v27;
        *(v0) = v1;
        v1 = 1 + v34;
        v34 = v1;
    }
    v2 = 7 & v27;
    v1 = 1 | v2;
    v0 = v23 >> ((char)v1 & 63);
    v1 = v33 + v28;
    v0 -= v1;
    v1 = v16 - v20;
    *((unsigned long long *)&v2) = *((long long *)&v12) & v11;
    v1 += v2;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = v27 * v28;
        v23 = v1;
        v35 = *((char *)&v28 + 4);
        v32 = *((char *)&v28 + 2);
        v30 = v35;
        v35 = *((char *)&v28 + 3);
        v31 = *((char *)&v28 + 1);
        v29 = v35;
        v36 = *((char *)&v20 + 7);
        v22 = *((char *)&v20 + 1);
        v21 = v36;
        v2 = 15 & v20;
        v1 = v2 * 4;
        v1 |= *((long long *)&v12);
        v12 = v1;
        v37 = *((char *)&v12 + 5);
        v14 = *((char *)&v12 + 3);
        v13 = v37;
        v3 = v27 | v28;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v11;
        v11 = v1;
        v6 = v11 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = 64 - v4;
        v3 = v12 << ((char)v3 & 63);
        v7 = v11 >> 2;
        v6 = 15 & v7;
        v5 = 1 | v6;
        v4 = v12 >> ((char)v5 & 63);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v27;
        v38 = *((char *)&v16 + 1);
        v17 = *((char *)&v16 + 7);
        v19 = v38;
        *((unsigned long long *)&v1) = v28 - v1;
        *((long long *)&v12) = *((long long *)&v1);
        v39 = v16;
        v16 = *((short *)((char *)&v16 + 6));
        v18 = v39;
        v1 = v16 ^ *((long long *)&v1);
        v16 = v1;
        v12 = (&v12)[3];
        v1 = v20 - v1;
        v33 = v1;
        v1 = v11 | v23;
        v23 = v1;
        v3 = v20 - v33;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v23;
        v23 = v1;
        v1 = v20 * v11;
        v27 = v1;
        v1 = v20 + v1;
        v20 = v1;
        v1 = v27 + v28;
        v33 = v1;
        v3 = v27 + v20;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v16;
        v16 = v1;
        v3 = v1 + v28;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v1 |= v11;
        v11 = v1;
        v2 = 7 & v23;
        v1 = v2 * 4;
        v1 |= v33;
        v33 = v1;
        v1 = v16 + v28;
        v28 = v1;
        v4 = v23 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v33 >> ((char)v2 & 63);
        v27 = v1;
    }
    v34 = 0;
    while (true)
    {
        v0 = v34 < 7;
        if (!v0)
            break;
        v5 = 1 + v34;
        v4 = v5 * 8;
        v4 = (int)v4 + (char *)&v11;
        v4 = *(v4);
        v3 = v33 + v4;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v20;
        v20 = v1;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v2 = v34 * 8;
        v2 = (int)v2 + (char *)&v11;
        v2 = *(v2);
        v1 = v11 | v2;
        *(v0) = v1;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v3 = v34 * 8;
        v3 = (int)v3 + (char *)&v11;
        v3 = *(v3);
        v5 = 1 + v34;
        v4 = v5 * 8;
        v4 = (int)v4 + (char *)&v11;
        v4 = *(v4);
        v3 |= v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v5 = v34 * 8;
        v5 = (int)v5 + (char *)&v11;
        v5 = *(v5);
        v5 >>= 2;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v4 = v34 * 8;
        v4 = (int)v4 + (char *)&v11;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v2 = v34 * 8;
        v2 = (int)v2 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v40 = *((char *)&v23 + 1);
        v24 = *((char *)&v23 + 2);
        v25 = v40;
        v1 = *((char *)&(&v12)[3] + 1);
        v15 = v12;
        v12 = v1;
        v3 = v34 * 8;
        v3 = (int)v3 + (char *)&v11;
        v3 = *(v3);
        v7 = 1 + v34;
        v6 = v7 * 8;
        v6 = (int)v6 + (char *)&v11;
        v6 = *(v6);
        v6 >>= 1;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v33;
        v33 = v1;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v3 = v34 * 8;
        v3 = (int)v3 + (char *)&v11;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v3 = 1 + v34;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v3 = v34 * 8;
        v3 = (int)v3 + (char *)&v11;
        v3 = *(v3);
        v4 = v34 * 8;
        v4 = (int)v4 + (char *)&v11;
        v4 = *(v4);
        v3 += v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v2 = v34 * 8;
        v2 = (int)v2 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 4 + v0;
        v0 = *(v0);
        v41 = v0;
        v1 = 1 + v34;
        v0 = v1 * 8;
        v0 += (char *)&v11;
        v0 = *(v0);
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = 1 + v34;
        v1 = v2 * 8;
        v1 += (char *)&v11;
        *(v1) = v41;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = *(v1);
        *((unsigned long *)&v1) = *((long long *)&v12) * v1;
        *(v0) = *((long long *)&v1);
        v4 = 1 + v34;
        v3 = v4 * 8;
        v3 = (int)v3 + (char *)&v11;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 6 + v0;
        v0 = *(v0);
        v42 = v0;
        v0 = v34 * 8;
        v0 += (char *)&v11;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 += (char *)&v11;
        *(v1) = v42;
        v0 = v34 * 8;
        v0 += (char *)&v11;
        v0 = *(v0);
        v42 = v0;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 += (char *)&v11;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 2 + v1;
        *(v1) = v42;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 4 + v0;
        v0 = *(v0);
        v43 = v0;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 2 + v1;
        *(v1) = v43;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 6 + v0;
        v0 = *(v0);
        v43 = v0;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 6 + v1;
        *(v1) = v0;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = 4 + v1;
        *(v1) = v43;
        v44 = v23;
        v23 = (&v23)[1];
        v26 = v44;
        v3 = v34 * 8;
        v3 = (int)v3 + (char *)&v11;
        v3 = *(v3);
        v4 = v34 * 8;
        v4 = (int)v4 + (char *)&v11;
        v4 = *(v4);
        v3 = v4 * v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v27;
        v27 = v1;
        v0 = v34 * 8;
        v0 = (int)v0 + (char *)&v11;
        v3 = v34 * 8;
        v3 = (int)v3 + (char *)&v11;
        v3 = *(v3);
        v6 = v33 >> 4;
        v5 = 7 & v6;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v2 = v34 * 8;
        v2 = (int)v2 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v34 * 8;
        v1 = (int)v1 + (char *)&v11;
        v1 = *(v1);
        *((unsigned long long *)&v1) = v1 + v16;
        *((long long *)&v12) = *((long long *)&v1);
        v1 = 1 + v34;
        v34 = v1;
    }
    v1 = v16 - v20;
    v4 = *((long long *)&v12) >> 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v2 = v11 << ((char)v2 & 63);
    v1 = v2 * v1;
    v5 = 15 & v27;
    v4 = 1 | v5;
    v3 = 64 - v4;
    *((long long *)&v2) = *((long long *)&v23) >> ((char)v3 & 63);
    v4 = 15 & v27;
    v3 = 1 | v4;
    *((long long *)&v3) = *((long long *)&v23) << ((char)v3 & 63);
    *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
    v3 = v33 + v28;
    v2 = *((long long *)&v2) - v3;
    v1 -= v2;
    *(v47) = v1;
    return 0;
}
