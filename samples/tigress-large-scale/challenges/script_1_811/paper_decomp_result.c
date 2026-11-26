extern void g_415020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x8780], Other Possible Types: unsigned long, unsigned long long *, char *, unsigned int
    unsigned long long v1;  // [bp-0x8778], Other Possible Types: unsigned long, char, unsigned long long *, char *
    unsigned long long v2;  // [bp-0x8770], Other Possible Types: unsigned long, char *, unsigned long long *
    unsigned long long v3;  // [bp-0x8768], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v4;  // [bp-0x8760], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x8758], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x8750], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v7;  // [bp-0x8748], Other Possible Types: unsigned long long
    char v8;  // [bp-0x8688]
    unsigned long long v9;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned int v10;  // [bp-0x74]
    unsigned long long v11;  // [bp-0x70], Other Possible Types: unsigned long
    char v12;  // [bp-0x6f]
    char v13;  // [bp-0x6d]
    char v14;  // [bp-0x6b]
    char v15;  // [bp-0x6a]
    unsigned long long v16;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v17;  // [bp-0x60], Other Possible Types: unsigned int
    unsigned int v18;  // [bp-0x5c]
    unsigned long v19;  // [bp-0x58], Other Possible Types: unsigned long long, char
    char v20;  // [bp-0x55]
    char v21;  // [bp-0x54]
    char v22;  // [bp-0x53]
    unsigned long long v23;  // [bp-0x50], Other Possible Types: unsigned long, unsigned short
    unsigned short v24;  // [bp-0x4c]
    unsigned short v25;  // [bp-0x4a]
    unsigned long v26;  // [bp-0x48], Other Possible Types: unsigned long long, char
    char v27;  // [bp-0x47]
    char v28;  // [bp-0x46]
    char v29;  // [bp-0x45]
    char v30;  // [bp-0x44]
    char v31;  // [bp-0x43]
    unsigned long long v32;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned short v33;  // [bp-0x3e]
    unsigned short v34;  // [bp-0x3c]
    unsigned short v35;  // [bp-0x3a]
    unsigned long long v36;  // [bp-0x38]
    char v37;  // [bp-0x30]
    char v38;  // [bp-0x2f]
    char v39;  // [bp-0x2e]
    unsigned int v40;  // [bp-0x2a]
    unsigned short v41;  // [bp-0x26]
    char v42;  // [bp-0x24]
    unsigned short v43;  // [bp-0x22]
    char v44;  // [bp-0x20]
    unsigned int v45;  // [bp-0x16]
    char v46;  // [bp-0x12]
    unsigned long long *v48;  // rdi
    unsigned long long *v49;  // rsi

    memcpy(&v8, &g_415020, 0x8600);
    v0 = 234442347 & *(v48);
    v9 = v0;
    v0 = 16414242 & *(v48);
    v0 -= 7373700;
    v11 = v0;
    v0 >>= 11;
    v1 = v11 * 0x20000000000000;
    v0 = v1 | v0;
    v1 = *(v48) * 512573081;
    v0 += v1;
    v16 = v0;
    v0 = v9 | *(v48);
    v1 = v16 + 832398263;
    v0 = v1 | v0;
    v17 = v0;
    v0 = *(v48) - v9;
    v19 = v0;
    v0 = 521182697 - v11;
    v1 = 348861809 + *(v48);
    v0 += v1;
    v23 = v0;
    v1 = v17 * v16;
    v0 = v1 ^ *(v48);
    v26 = v0;
    v0 = 497755643 + *(v48);
    v0 -= 1063609294;
    v32 = v0;
    v3 = v9 & v26;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v0 = v1 | v19;
    v19 = v0;
    v3 = v26 * v0;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v0 = v1 | v23;
    v23 = v0;
    v2 = 15 & v32;
    v1 = v2 * 4;
    v0 = v1 | v11;
    v11 = v0;
    v36 = 1;
    while (true)
    {
        v0 = v36 < 6;
        if (!v0)
            break;
        v3 = -1 + v36;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v2 >>= 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v9 >> ((char)v1 & 63);
        v4 = -1 + v36;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v9 << ((char)v1 & 63);
        v0 = v1 | v0;
        v2 = v36 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v1 = v9 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v11 << ((char)v0 & 63);
        v4 = v9 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v11 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v2 = 2 + v36;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v1 = 2 + v36;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v4 = 2 + v36;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = 2 + v36;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v1 = -1 + v36;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v4 = 2 + v36;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = -1 + v36;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v1 = v36 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v5 = 2 + v36;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = v16 + v4;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = v36 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v3 = -1 + v36;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 2 + v2;
        v1 = *(v1);
        v37 = v1;
        v2 = -1 + v36;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 2 + v1;
        v3 = -1 + v36;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = -1 + v36;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        *(v0) = v37;
        v4 = 2 + v36;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v5 = 2 + v36;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 += v4;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v9;
        v9 = v0;
        v1 = -1 + v36;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v0 = *(v0);
        v4 = -1 + v36;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v6 = -1 + v36;
        v6 *= 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 >>= (char)v4 & 63;
        v7 = -1 + v36;
        v7 *= 8;
        v6 = v7;
        v6 = (int)v6 + (char *)&v9;
        v6 = *(v6);
        v6 >>= 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v6 = -1 + v36;
        v6 *= 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = -1 + v36;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        *(v1) = v0;
        v3 = v36 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 1 + v2;
        v1 = *(v1);
        v38 = v1;
        v2 = v36 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 1 + v1;
        v3 = v36 * 8;
        v2 = v3;
        v2 += (char *)&v9;
        v1 = *(v2);
        *(v0) = v1;
        v2 = v36 * 8;
        v1 = v2;
        v1 += (char *)&v9;
        *(v1) = v38;
        v0 = 2 + v36;
        v36 = v0;
    }
    v0 = v9 - v23;
    v16 = v0;
    v39 = *((char *)&v19 + 5);
    v22 = *((char *)&v19 + 4);
    v21 = v39;
    v1 = *((char *)&v19 + 3);
    v20 = v19;
    v19 = v1;
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v9 << ((char)v3 & 63);
    v7 = v9 >> 3;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = 64 - v6;
    v4 = v9 >> ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v1 = v2 * 8;
    v0 = v1 | v32;
    v32 = v0;
    v1 = v19 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v19 << ((char)v0 & 63);
    v4 = v19 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v19 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v19 = v0;
    v1 = v23 >> 4;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v19 << ((char)v0 & 63);
    v4 = v23 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v19 >> ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = 15 & v32;
    v1 = 1 | v1;
    v1 = v26 << ((char)v1 & 63);
    v4 = 15 & v32;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v26 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 ^ v0;
    v3 = v11 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v9 >> ((char)v2 & 63);
    v4 = v11 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v9 << ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = 15 & v17;
    v3 = 1 | v3;
    v2 = v16 >> ((char)v3 & 63);
    v4 = 15 & v17;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v16 << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = v11 ^ v9;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v16;
        v16 = v0;
        v40 = *((int *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v40;
        v2 = 31 & v11;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
        v2 = 7 & v11;
        v1 = v2 * 4;
        v0 = v1 | *((long long *)&v9);
        v9 = v0;
        v0 = v32 ^ v16;
        v41 = *((short *)((char *)&v32 + 6));
        v35 = *((short *)((char *)&v32 + 4));
        v34 = v41;
        v41 = *((short *)((char *)&v32 + 2));
        v33 = v35;
        v35 = v41;
        v3 = v0 * v32;
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v26;
        v26 = v0;
        v0 = v19 & v11;
        v23 = v0;
        v42 = *((char *)&v26 + 5);
        v31 = *((char *)&v26 + 3);
        v29 = v42;
        v42 = *((char *)&v26 + 1);
        v27 = *((char *)&v26 + 2);
        v28 = v42;
        v43 = *((short *)((char *)&v23 + 6));
        v25 = *((short *)((char *)&v23 + 4));
        v24 = v43;
        v43 = v23;
        v23 = v25;
        v25 = v43;
        v2 = 31 & v11;
        v1 = v2 * 8;
        v0 = v1 | v9;
        v9 = v0;
        v2 = 7 & v9;
        v1 = v2 * 4;
        v0 = v1 | v19;
        v19 = v0;
        v44 = *((char *)&v11 + 3);
        v13 = *((char *)&v11 + 6);
        v15 = v44;
        v44 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 5);
        v14 = v44;
        v3 = v32 * v19;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v19;
        v19 = v0;
        v1 = v32 >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v32 << ((char)v0 & 63);
        v4 = v32 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v32 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v32 = v0;
        v0 = v11 * v23;
        v9 = v0;
        v45 = v17;
        v17 = *((int *)((char *)&v17 + 4));
        v18 = v45;
        v46 = v26;
        v26 = v31;
        v31 = v46;
        v1 = *((char *)&v26 + 4);
        v30 = v26;
        v26 = v1;
        v0 = v9 * *((long long *)&v17);
        v23 = v0;
        v2 = 15 & v26;
        v1 = v2 * 8;
        v0 = v1 | v9;
        v9 = v0;
        v0 = *((long long *)&v17) ^ v26;
        v16 = v0;
        v2 = v0 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v19 >> ((char)v1 & 63);
        v3 = v16 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v19 << ((char)v1 & 63);
        v0 = v1 | v0;
        v26 = v0;
    }
    v0 = v32 + v26;
    v1 = v23 + v19;
    v0 &= v1;
    v2 = v16 * v17;
    v2 >>= 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v9 * v11;
    v1 = v2 << ((char)v1 & 63);
    v0 += v1;
    *(v49) = v0;
    return 0;
}
