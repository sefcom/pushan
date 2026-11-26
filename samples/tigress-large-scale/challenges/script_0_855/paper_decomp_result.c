int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned long long *, unsigned short, unsigned short *, unsigned int, char *, char
    unsigned long v1;  // [bp-0x188], Other Possible Types: unsigned long long, unsigned long long *, unsigned short *, char *
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x160]
    unsigned long long v7;  // [bp-0x158]
    unsigned long long v8;  // [bp-0x88]
    char v9;  // [bp-0x87]
    char v10;  // [bp-0x86]
    char v11;  // [bp-0x84]
    char v12;  // [bp-0x82]
    char v13;  // [bp-0x81]
    unsigned long v14;  // [bp-0x80], Other Possible Types: unsigned short, unsigned long long
    unsigned short v15;  // [bp-0x7e]
    unsigned short v16;  // [bp-0x7c]
    unsigned long v17;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    unsigned short v18;  // [bp-0x72]
    unsigned long long v19;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned short v20;  // [bp-0x6e]
    unsigned short v21;  // [bp-0x6a]
    unsigned long long v22;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v23;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned short v24;  // [bp-0x5e]
    unsigned short v25;  // [bp-0x5c], Other Possible Types: unsigned int
    unsigned short v26;  // [bp-0x5a]
    unsigned long long v27;  // [bp-0x58], Other Possible Types: unsigned long
    char v28;  // [bp-0x56]
    char v29;  // [bp-0x53]
    unsigned long long v30;  // [bp-0x50], Other Possible Types: unsigned long, unsigned short
    unsigned short v31;  // [bp-0x4e]
    unsigned short v32;  // [bp-0x4a]
    unsigned long long v33;  // [bp-0x48]
    unsigned short v34;  // [bp-0x40]
    unsigned short v35;  // [bp-0x36]
    char v36;  // [bp-0x33]
    unsigned int v37;  // [bp-0x30]
    unsigned short v38;  // [bp-0x28]
    char v39;  // [bp-0x24]
    unsigned short v40;  // [bp-0x22]
    unsigned short v41;  // [bp-0x1e]
    unsigned short v42;  // [bp-0x1c]
    unsigned short v43;  // [bp-0x1a]
    char v44;  // [bp-0x16]
    unsigned long long *v46;  // rdi
    unsigned long long *v47;  // rsi

    v8 = (601317695 | *(v46)) * 0x8000000000000 | (601317695 | *(v46)) >> 13;
    v17 = -474465563 ^ *(v46) - ((601317695 | *(v46)) * 0x8000000000000 | (601317695 | *(v46)) >> 13) | 443660702 | *(v46);
    v23 = (*(v46) - 537378054) * 128;
    v30 = (*(v46) >> 7) * (429450511 | -474465563 ^ *(v46) - ((601317695 | *(v46)) * 0x8000000000000 | (601317695 | *(v46)) >> 13));
    v22 = (*(v46) >> 7) * (429450511 | -474465563 ^ *(v46) - ((601317695 | *(v46)) * 0x8000000000000 | (601317695 | *(v46)) >> 13)) * 0x2000000000000 | (*(v46) >> 7) * (429450511 | -474465563 ^ *(v46) - ((601317695 | *(v46)) * 0x8000000000000 | (601317695 | *(v46)) >> 13)) >> 15;
    v19 = *(v46) - 537378054;
    v14 = (601317695 | *(v46)) * 0x8000000000000 | (601317695 | *(v46)) >> 13 | (*(v46) - 537378054) * 128;
    v33 = 1;
    while (true)
    {
        v0 = v33 < 6;
        if (!v0)
            break;
        v2 = 2 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 16;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = 2 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 *= 0x8000000000000000;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v1 >>= 1;
        v0 |= v1;
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 4 + v0;
        v0 = *(v0);
        v34 = v0;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 2 + v0;
        v0 = *(v0);
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 4 + v1;
        *(v1) = v0;
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 += 1;
        *(v1) = v34;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v0 = 7 & v0;
        v0 *= 4;
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = 2 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 8;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v0 = v8 - v14;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = 2 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = v23 * v0;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = 2 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 8;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = 31 & v0;
        v0 *= 8;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v3 = 2 + v33;
        v2 = v3 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = 15 & v0;
        v0 *= 4;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v0 |= v1;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v1 = v33 * 8;
        v0 = v1 + (char *)&v8;
        v0 = *(v0);
        v35 = v0;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 6 + v0;
        v0 = *(v0);
        v2 = v33 * 8;
        v1 = v2 + (char *)&v8;
        *(v1) = v0;
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v8;
        v1 = 6 + v1;
        *(v1) = v35;
        v1 = v33 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = *(v0);
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v2 = -1 + v33;
        v1 = v2 * 8;
        v0 = (int)v1 + (char *)&v8;
        v0 = 7 + v0;
        v0 = *(v0);
        v3 = -1 + v33;
        v2 = v3 * 8;
        v1 = v2 + (char *)&v8;
        *(v1) = v0;
        v4 = 2 + v33;
        v3 = v4 * 8;
        v2 = (int)v3 + (char *)&v8;
        v2 = *(v2);
        v2 >>= 3;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v17 << ((char)v1 & 63);
        v2 = v33 * 8;
        v1 = (int)v2 + (char *)&v8;
        *(v1) = v0;
        v0 = 2 + v33;
        v33 = v0;
    }
    v0 = v22 + v22;
    v27 = v0;
    v0 = v19 & v8;
    v19 = v0;
    v36 = *((char *)&v8 + 4);
    v11 = *((char *)&v8 + 1);
    v9 = v36;
    v36 = *((char *)&v8 + 7);
    v13 = *((char *)&v8 + 6);
    v12 = v36;
    v0 = v14 & v8;
    v1 = v19 & v17;
    v0 = v1 ^ v0;
    v1 = v30 + v27;
    v4 = v23 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v22 << ((char)v3 & 63);
    v5 = v23 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v22 >> ((char)v4 & 63);
    v2 |= v3;
    v1 += v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v0 = v17 | v14;
        v19 = v0;
        v0 = v27 + v30;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v0 = v23 * v23;
        v30 = v0;
        v0 = 31 & v8;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
    }
    else
    {
        v0 = *((short *)((char *)&v30 + 2));
        v31 = v30;
        v30 = v0;
        v2 = v27 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v27 >> ((char)v1 & 63);
        v3 = v27 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v27 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v2 = v14 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v23 >> ((char)v1 & 63);
        v3 = v14 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v23 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v0 = v23 - v30;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v37 = v23;
        v23 = *((int *)((char *)&v23 + 4));
        v25 = v37;
        v0 = v30 * v14;
        v27 = v0;
    }
    v0 = v8 + v22;
    v0 = 15 & v0;
    v0 *= 4;
    v0 |= v14;
    v14 = v0;
    v2 = v30 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v23 >> ((char)v1 & 63);
    v3 = v30 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v23 << ((char)v2 & 63);
    v0 |= v1;
    v17 = v0;
    v0 = v8 * v14;
    v4 = v19 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v17 << ((char)v3 & 63);
    v5 = v19 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v17 >> ((char)v4 & 63);
    v2 |= v3;
    v2 >>= 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v1 = v8 * v14;
    v5 = v19 >> 1;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v17 << ((char)v4 & 63);
    v6 = v19 >> 1;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v17 >> ((char)v5 & 63);
    v3 |= v4;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v3 = v30 >> 3;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v27 >> ((char)v2 & 63);
    v4 = v30 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v27 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v23 | v22;
    v1 = v2 * v1;
    v0 = v0 == v1;
    if (!v0)
    {
        v2 = 15 & v14;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v14 << ((char)v1 & 63);
        v3 = 15 & v14;
        v2 = 1 | v3;
        v1 = v14 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v23;
        v23 = v0;
        v0 = v27 - v22;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v8;
        v8 = v0;
        v41 = v23;
        v23 = *((short *)((char *)&v23 + 2));
        v24 = v41;
        v41 = *((short *)((char *)&v23 + 6));
        v26 = *((short *)((char *)&v23 + 4));
        v25 = v41;
        v0 = v19 - v22;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = *((long long *)&v23) ^ v8;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v27;
        v27 = v0;
        v0 = 31 & v14;
        v0 *= 8;
        v0 |= v22;
        v0 = v19 - v0;
        v17 = v0;
        v42 = v14;
        v14 = *((short *)((char *)&v14 + 2));
        v15 = v42;
        v43 = *((short *)((char *)&v19 + 6));
        v21 = *((short *)((char *)&v19 + 2));
        v20 = v43;
        v0 = 31 & v30;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v0 = 31 & v27;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v2 = v30 >> 4;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = *((long long *)&v23) << ((char)v1 & 63);
        v3 = v30 >> 4;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = *((long long *)&v23) >> ((char)v2 & 63);
        v0 |= v1;
        v22 = v0;
        v0 = 15 & v8;
        v0 *= 8;
        v0 |= v27;
        v27 = v0;
        v0 = 7 & v17;
        v0 *= 4;
        v0 |= v17;
        v17 = v0;
        v0 = *((short *)((char *)&v17 + 6));
        v18 = v17;
        v17 = v0;
        v0 = 31 & v22;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = 63 & *((long long *)&v23);
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v0 = *((long long *)&v23) ^ v22;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v44 = *((char *)&v27 + 5);
        v29 = *((char *)&v27 + 2);
        v28 = v44;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = v22 | v14;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v27;
        v27 = v0;
        v0 = v19 * v8;
        v14 = v0;
        v0 = 31 & *((long long *)&v23);
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v0 = 7 & v8;
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v0 = 31 & v17;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v2 = v14 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v27 >> ((char)v1 & 63);
        v3 = v14 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v27 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v27;
        v27 = v0;
        v0 = v14 * v17;
        v0 = 15 & v0;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
    }
    else
    {
        v2 = v22 >> 2;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = v19 >> ((char)v1 & 63);
        v23 = v0;
        v2 = v30 >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v27 << ((char)v1 & 63);
        v3 = v30 >> 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v27 >> ((char)v2 & 63);
        v0 |= v1;
        v22 = v0;
        v38 = *((short *)((char *)&v30 + 2));
        v31 = *((short *)((char *)&v30 + 6));
        v32 = v38;
        v0 = 63 & v19;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v0 = 31 & v27;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v39 = *((char *)&v8 + 2);
        v10 = *((char *)&v8 + 7);
        v13 = v39;
        v0 = 7 & v27;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
        v0 = 15 & v27;
        v0 *= 8;
        v0 |= v19;
        v19 = v0;
        v40 = v23;
        v23 = *((short *)((char *)&v23 + 6));
        v26 = v40;
        v0 = v22 - v23;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v0 = 31 & v27;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v0 = 31 & v17;
        v0 *= 16;
        v0 |= v19;
        v19 = v0;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v8;
        v8 = v0;
        v0 = v30 + v17;
        v14 = v0;
        v0 = v19 * v27;
        v27 = v0;
        v0 = v17 | v14;
        v23 = v0;
        v0 = *((short *)((char *)&v14 + 4));
        v16 = v14;
        v14 = *((short *)((char *)&v14 + 2));
        v15 = v0;
    }
    v0 = v30 | v27;
    v1 = v23 | v22;
    v0 += v1;
    v1 = v8 - v14;
    v5 = v19 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v17 << ((char)v4 & 63);
    v6 = v19 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v4 = v17 >> ((char)v5 & 63);
    v3 |= v4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v2 = v8 - v14;
    v6 = v19 >> 4;
    v6 = 15 & v6;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v17 << ((char)v5 & 63);
    v7 = v19 >> 4;
    v7 = 15 & v7;
    v6 = 1 | v7;
    v5 = v17 >> ((char)v6 & 63);
    v4 |= v5;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 += v1;
    *(v47) = v0;
    return 0;
}
