int VM_1()
{
    unsigned int v0;  // [bp-0x2b0], Other Possible Types: char, unsigned long, unsigned long long *, char *, unsigned long long, unsigned short *, unsigned int *
    unsigned long v1;  // [bp-0x2a8], Other Possible Types: unsigned long long, void*, char *, unsigned long long *, unsigned int *, unsigned short, unsigned short *
    unsigned long long v2;  // [bp-0x2a0], Other Possible Types: unsigned long, void*, unsigned long long *, char *, unsigned int *
    unsigned long v3;  // [bp-0x298], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v4;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *, void*
    unsigned long v5;  // [bp-0x288], Other Possible Types: void*
    unsigned long v6;  // [bp-0x280]
    unsigned long v7;  // [bp-0xa8], Other Possible Types: unsigned short, unsigned long long
    unsigned short v8;  // [bp-0xa2]
    unsigned int v9;  // [bp-0xa0], Other Possible Types: unsigned long long
    unsigned int v10;  // [bp-0x9c]
    unsigned long long v11;  // [bp-0x98]
    unsigned long v12;  // [bp-0x90], Other Possible Types: unsigned int, unsigned long long
    char v13;  // [bp-0x8e]
    unsigned int v14;  // [bp-0x8c]
    char v15;  // [bp-0x8a]
    unsigned long v16;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v17;  // [bp-0x86]
    unsigned short v18;  // [bp-0x84]
    unsigned long v19;  // [bp-0x80]
    unsigned long long v20;  // [bp-0x78]
    char v21;  // [bp-0x76]
    char v22;  // [bp-0x74]
    unsigned long long v23;  // [bp-0x70]
    void* v24;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned short v25;  // [bp-0x60]
    unsigned int v26;  // [bp-0x5c]
    unsigned int v27;  // [bp-0x58]
    char v28;  // [bp-0x54]
    char v29;  // [bp-0x4e]
    char v30;  // [bp-0x4d]
    unsigned short v31;  // [bp-0x4c]
    char v32;  // [bp-0x48]
    unsigned short v33;  // [bp-0x42]
    unsigned short v34;  // [bp-0x40]
    char v35;  // [bp-0x3e]
    unsigned int v36;  // [bp-0x34]
    unsigned long long *v38;  // rdi
    char v39;  // cl
    unsigned long long *v40;  // rsi

    v7 = 482874103 & *(v38);
    v9 = *(v38) << ((char)(64 - (1 | 15 & ((482874103 & *(v38)) * 0x800000000000000 | (482874103 & *(v38)) >> 5) >> 2)) & 63) | *(v38) >> ((char)(1 | 15 & __ROL__(482874103 & *(v38), 59) >> 2) & 63);
    v39 = 1 | 15 & (*(v38) << ((char)(64 - (1 | 15 & ((482874103 & *(v38)) * 0x800000000000000 | (482874103 & *(v38)) >> 5) >> 2)) & 63) | *(v38) >> ((char)(1 | 15 & __ROL__(482874103 & *(v38), 59) >> 2) & 63)) >> 1;
    v11 = ((482874103 & *(v38)) << (v39 & 63)) + *(v38);
    v12 = 812996681 ^ *(v38);
    v16 = (((482874103 & *(v38)) << (v39 & 63)) + *(v38) | 524741961) + *(v38);
    v19 = (812996681 ^ *(v38)) * (482874103 & *(v38)) + *(v38);
    v20 = *(v38) << ((char)(1 | 7 & 482874103 & *(v38)) & 63);
    v23 = *(v38) << ((char)(1 | 7 & 757990247 + (482874103 & *(v38))) & 63);
    v24 = 0;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v2 = 15 & v23;
        v2 *= 8;
        v1 = v2 | v11;
        v11 = v1;
        v25 = v16;
        v16 = *((short *)((char *)&v16 + 2));
        v17 = v25;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v26 = v0;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v0 = *(v1);
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        *(v2) = v26;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v27 = v0;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v0 = *(v1);
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        *(v2) = v27;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 6 + v1;
        v0 = *(v0);
        v28 = v0;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 7 + v1;
        v0 = *(v0);
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 7 + v2;
        *(v1) = v28;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 4 + v1;
        v0 = *(v0);
        v28 = v0;
        v2 = v24 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v0 = *(v1);
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v24 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        *(v2) = v28;
        v3 = v24 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v5 = 1 + v24;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v3 & v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v12;
        v12 = v1;
        v0 = *((int *)((char *)&v12 + 4));
        v14 = v12;
        v12 = v0;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 7 + v1;
        v0 = *(v0);
        v29 = v0;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 7 + v2;
        *(v1) = v0;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        *(v1) = v29;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v0 = *(v0);
        v30 = v0;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v0 = *(v1);
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        *(v1) = v0;
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        *(v2) = v30;
        v5 = v24 * 8;
        v4 = v5;
        v4 += &v7;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v11 << ((char)v3 & 63);
        v5 = v24 * 8;
        v4 = v5;
        v4 += &v7;
        v4 = *(v4);
        v3 = v4 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v11 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v11;
        v11 = v1;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v2 = v24 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v5 = 1 + v24;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v5 = 1 + v24;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v4 = v24 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v3 >> ((char)v2 & 63);
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v5 = 1 + v24;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v19 + v3;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        v31 = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v3 = v24 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v24 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 6 + v1;
        *(v0) = v31;
        v7 = *((short *)((char *)&v7 + 6));
        v1 = 1 + v24;
        v24 = v1;
    }
    v1 = v20 * v23;
    v0 = v1 >> 4;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v16 * v19;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v12 | v11;
    v2 = v7 - v9;
    v1 ^= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v32 = *((char *)&v12 + 2);
        v13 = *((char *)&v12 + 6);
        v15 = v32;
        v1 = v12 >> 4;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v7 >> ((char)v1 & 63);
        v3 = v12 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v7 << ((char)v3 & 63);
        v1 = v2 | v1;
        v12 = v1;
        v2 = v19 + v11;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v19;
        v2 = v7 >> 2;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 <<= (char)v2 & 63;
        v23 = v1;
        v2 = 15 & v1;
        v2 *= 8;
        v1 = v2 | v7;
        v7 = v1;
        v1 = *((short *)((char *)&v16 + 4));
        v18 = v16;
        v16 = v1;
        v33 = *((short *)((char *)&v16 + 2));
        v17 = v18;
        v18 = v33;
        v34 = v7;
        v7 = *((short *)((char *)&v7 + 6));
        v8 = v34;
        v1 = v16 | v12;
        v19 = v1;
        v35 = *((char *)&v20 + 4);
        v22 = *((char *)&v20 + 2);
        v21 = v35;
        v0 = *((int *)((char *)&v12 + 4));
        v14 = v12;
        v12 = v0;
        v2 = 7 & v20;
        v2 *= 4;
        v1 = v2 | v7;
        v7 = v1;
    }
    v0 = v23 | v20;
    v2 = v19 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v16 << ((char)v2 & 63);
    v2 = v19 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v16 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 += v1;
    v1 = 15 & v12;
    v1 = 1 | v1;
    v1 = v11 >> ((char)v1 & 63);
    v3 = 15 & v12;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v11 << ((char)v3 & 63);
    v1 = v2 | v1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v9 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v7 >> ((char)v2 & 63);
    v4 = v9 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v7 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 <= v0;
    if (v0)
    {
        v2 = 31 & v9;
        v2 *= 8;
        v1 = v2 | v7;
        v7 = v1;
        v2 = 63 & v23;
        v2 *= 16;
        v1 = v2 | v9;
        v9 = v1;
        v2 = 31 & v11;
        v2 *= 8;
        v1 = v2 | v16;
        v16 = v1;
    }
    v24 = 1;
    while (true)
    {
        v0 = v24 < 7;
        if (!v0)
            break;
        v1 = v24 * 8;
        v0 = v1;
        v0 += &v7;
        v2 = v24 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v6 = -1 + v24;
        v5 = v6 * 8;
        v4 = v5;
        v4 += &v7;
        v4 = *(v4);
        v3 = v4 >> 1;
        v3 = 7 & v3;
        v3 = 1 | v3;
        v2 = v20 << ((char)v3 & 63);
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v3 = v24 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v16 + v2;
        *(v0) = v1;
        v2 = -1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v3 = -1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v4 = 1 + v24;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = v24 * 8;
        v0 = v1;
        v0 += &v7;
        v2 = v24 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v3 = v24 * 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v36 = v9;
        v9 = (&v9)[1];
        v10 = v36;
        v2 = 1 + v24;
        v1 = v2 * 8;
        v0 = v1;
        v0 += &v7;
        v3 = 1 + v24;
        v2 = v3 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v5 = -1 + v24;
        v4 = v5 * 8;
        v3 = v4;
        v3 += (char *)&v7;
        v3 = *(v3);
        v2 = v12 ^ v3;
        v2 = 31 & v2;
        v2 *= 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 2 + v24;
        v24 = v1;
    }
    v1 = v20 - v23;
    v2 = v19 | v16;
    v1 += v2;
    v2 = v12 | v11;
    v4 = *((long long *)&v9) >> 3;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v7 << ((char)v4 & 63);
    v2 ^= v3;
    v1 += v2;
    *(v40) = v1;
    return 0;
}
