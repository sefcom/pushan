int VM_1()
{
    unsigned long long v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned int, unsigned long long *, void*, char
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *, void*, unsigned short
    unsigned long v2;  // [bp-0x290], Other Possible Types: unsigned long long, void*, unsigned long long *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long, void*
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x278]
    unsigned long v6;  // [bp-0x270]
    unsigned long long v7;  // [bp-0x268]
    unsigned long v8;  // [bp-0x98], Other Possible Types: unsigned short, unsigned int
    unsigned short v9;  // [bp-0x96]
    unsigned int v10;  // [bp-0x94]
    unsigned long long v11;  // [bp-0x90], Other Possible Types: char
    char v12;  // [bp-0x8d]
    unsigned long v13;  // [bp-0x88], Other Possible Types: char, unsigned long long, unsigned short
    char v14;  // [bp-0x86]
    char v15;  // [bp-0x81]
    unsigned long v16;  // [bp-0x80], Other Possible Types: unsigned int, unsigned long long, unsigned short
    char v17;  // [bp-0x7e]
    char v18;  // [bp-0x7d]
    char v19;  // [bp-0x7c], Other Possible Types: unsigned int
    char v20;  // [bp-0x7b]
    char v21;  // [bp-0x7a], Other Possible Types: unsigned short
    unsigned long long v22;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0x74]
    unsigned int v24;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned int v25;  // [bp-0x6c]
    unsigned long long v26;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v27;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v28;  // [bp-0x5a]
    unsigned int v29;  // [bp-0x58]
    unsigned int v30;  // [bp-0x54]
    unsigned int v31;  // [bp-0x4c]
    unsigned short v32;  // [bp-0x48]
    char v33;  // [bp-0x46]
    char v34;  // [bp-0x45]
    char v35;  // [bp-0x43]
    char v36;  // [bp-0x42]
    unsigned short v37;  // [bp-0x40]
    unsigned int v38;  // [bp-0x3c]
    unsigned short v39;  // [bp-0x38]
    void* v40;  // [bp-0x30]
    unsigned long long *v42;  // rdi
    unsigned long long *v43;  // rsi

    v8 = 305542063 | *(v42);
    v11 = ((305542063 | *(v42)) >> 7) + *(v42);
    v27 = *(v42) - ((*(v42) * 0x800000000000000 | *(v42) >> 5) << ((char)(64 - (1 | 15 & 516907482 - (((305542063 | *(v42)) >> 7) + *(v42)) >> 1)) & 63) | (*(v42) * 0x800000000000000 | *(v42) >> 5) >> ((char)(1 | 15 & 516907482 - (((305542063 | *(v42)) >> 7) + *(v42)) >> 1) & 63));
    v24 = ((305542063 | *(v42)) ^ *(v42)) * 2 << ((char)(1 | 7 & ((305542063 | *(v42)) ^ *(v42)) * 2 >> 3) & 63);
    v29 = *((int *)((char *)&v24 + 4));
    v25 = v24;
    v24 = v29;
    *((unsigned long long *)&v16) = ...;
    v22 = (31 & ((*(v42) * 0x800000000000000 | *(v42) >> 5) << ((char)(64 - (1 | 15 & 516907482 - (((305542063 | *(v42)) >> 7) + *(v42)) >> 1)) & 63) | (*(v42) * 0x800000000000000 | *(v42) >> 5) >> ((char)(1 | 15 & 516907482 - (((305542063 | *(v42)) >> 7) + *(v42)) >> 1) & 63))) * 16 | 140435980 * (((305542063 | *(v42)) >> 7) + *(v42) + 259039444) | ((305542063 | *(v42)) ^ *(v42)) * 2 | *(v42);
    v26 = ...;
    v13 = (63 & ((305542063 | *(v42)) >> 7) + *(v42)) * 16 | ((305542063 | *(v42)) ^ *(v42)) * 2;
    v0 = ...;
    if (v0)
    {
        v30 = v25;
        v25 = v29;
        v24 = v30;
        v0 = v11 >> 1;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v26 >> ((char)v0 & 63);
        v16 = v0;
        v0 = v13;
        v1 = v8 ^ v11;
        v1 = 15 & v1;
        v1 *= 8;
        v0 = v1 | v0;
        v13 = v0;
        v0 = *((long long *)&v24);
        v1 = v27 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v11 = v0;
        v13 = *((short *)((char *)&v13 + 4));
        v0 = *((int *)((char *)&v16 + 4));
        v31 = v0;
        v0 = v16;
        v19 = v0;
        v0 = v31;
        v16 = v0;
    }
    v32 = v16;
    v16 = *((short *)((char *)&(&v16)[1] + 2));
    v21 = v32;
    v33 = v11;
    v11 = *((char *)&v11 + 3);
    v12 = v33;
    v34 = v21;
    v21 = (&v16)[1];
    v19 = *((char *)&v16 + 2);
    v17 = v34;
    v1 = v27 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v26 >> ((char)v1 & 63);
    v4 = v27 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v26 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 >> 2;
    v0 = 15 & v0;
    v0 = 1 | v0;
    v1 = *((long long *)&v24) >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v22 >> ((char)v1 & 63);
    v0 = v1 >> ((char)v0 & 63);
    v1 = *((long long *)&v24) >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v22 >> ((char)v1 & 63);
    v4 = v27 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = v26 >> ((char)v4 & 63);
    v7 = v27 >> 1;
    v7 = 15 & v7;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v5 = v26 << ((char)v6 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v11 ^ v8;
    v2 = v13 - *((long long *)&v16);
    v1 -= v2;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = 31 & v11;
        v1 *= 8;
        v0 = v1 | v13;
        v13 = v0;
        v1 = *((long long *)&v24) & v0;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v11;
        v11 = v0;
        v1 = v0 + v13;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v27;
        v27 = v0;
        v0 = *((long long *)&v24) >> 2;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v8 >> ((char)v0 & 63);
        v26 = v0;
        v35 = v13;
        v13 = *((char *)&v13 + 7);
        v15 = v35;
        v0 = *((char *)&v13 + 2);
        v14 = v13;
        v13 = v0;
        v2 = v27 >> 2;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v22 << ((char)v2 & 63);
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v0 = v27 + v11;
        v11 = v0;
        v0 = *((long long *)&v24) + v27;
        v16 = v0;
        v1 = v8 - v13;
        v1 = 15 & v1;
        v1 *= 4;
        v0 = v1 | v26;
        v26 = v0;
    }
    else
    {
        v2 = v11 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = *((long long *)&v24) << ((char)v2 & 63);
        v3 = v11 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = *((long long *)&v24) >> ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v11;
        v11 = v0;
        v36 = *((char *)&v16 + 3);
        v18 = v19;
        v17 = *((char *)&v16 + 1);
        v19 = *((char *)&(&v16)[1] + 1);
        v20 = v36;
    }
    v1 = v16 >> 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v13 >> ((char)v1 & 63);
    v0 = v1 >> 2;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v11 >> 3;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v8 >> ((char)v1 & 63);
    v0 = v1 >> ((char)v0 & 63);
    v1 = v27 + v26;
    v2 = *((long long *)&v24) | v22;
    v1 += v2;
    v0 = v0 == v1;
    if (v0)
    {
        v1 = 15 & *((long long *)&v24);
        v1 *= 4;
        v0 = v1 | v13;
        v13 = v0;
        v37 = v22;
        v22 = *((short *)((char *)&v22 + 4));
        v23 = v37;
        v0 = 15 & v13;
        v0 = 1 | v0;
        v0 = v13 >> ((char)v0 & 63);
        v3 = 15 & v13;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v13 << ((char)v2 & 63);
        v0 = v1 | v0;
        v16 = v0;
        v38 = v8;
        v8 = *((int *)((char *)&v8 + 4));
        v10 = v38;
        v1 = 7 & v0;
        v1 *= 4;
        v0 = v1 | *((long long *)&v8);
        v8 = v0;
        v39 = *((short *)((char *)&v8 + 6));
        v8 = *((short *)((char *)&v8 + 2));
        v9 = v39;
        v1 = *((short *)((char *)&v27 + 6));
        v28 = v27;
        v27 = v1;
        v1 = 31 & *((long long *)&v24);
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v1 = 15 & v0;
        v1 *= 8;
        v0 = v1 | v11;
        v11 = v0;
    }
    v40 = 0;
    while (true)
    {
        v0 = v40 < 7;
        if (!v0)
            break;
        v2 = 1 + v40;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v0 = *(v0);
        v3 = v40 * 8;
        v2 = v3;
        v1 = v2 + &v8;
        v1 = *(v1);
        v1 = 31 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v3 = 1 + v40;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + &v8;
        *(v1) = v0;
        v2 = v40 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v0 = *(v0);
        v3 = 1 + v40;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + &v8;
        v1 = *(v1);
        v0 -= v1;
        v3 = v40 * 8;
        v2 = v3;
        v1 = v2 + &v8;
        *(v1) = v0;
        v3 = 1 + v40;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + &v8;
        v1 = *(v1);
        v0 = v27 + v1;
        v3 = 1 + v40;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + &v8;
        *(v1) = v0;
        v2 = 1 + v40;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v8;
        v0 = *(v0);
        v3 = 1 + v40;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + &v8;
        v1 = *(v1);
        v4 = 1 + v40;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        v2 = *(v2);
        v1 *= v2;
        v1 = 63 & v1;
        v1 *= 16;
        v0 = v1 | v0;
        v3 = 1 + v40;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + &v8;
        *(v1) = v0;
        v0 = v8 - *((long long *)&v24);
        v13 = v0;
        v0 = 1 + v40;
        v40 = v0;
    }
    v0 = v8 * v11;
    v2 = 15 & v16;
    v2 = 1 | v2;
    v2 = v13 >> ((char)v2 & 63);
    v5 = 15 & v16;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v13 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 >> 4;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = 7 & *((long long *)&v24);
    v2 = 1 | v2;
    v1 = v22 << ((char)v2 & 63);
    v2 = v26 - v27;
    v1 = v2 & v1;
    v0 *= v1;
    *(v43) = v0;
    return 0;
}
