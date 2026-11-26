int VM_1()
{
    unsigned long v0;  // [bp-0x290], Other Possible Types: unsigned long long *, char *, char, unsigned long long, unsigned int, unsigned short
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, char *, unsigned long long *
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x270]
    unsigned long long v5;  // [bp-0x268]
    unsigned long long v6;  // [bp-0x88]
    char v7;  // [bp-0x85]
    char v8;  // [bp-0x81]
    unsigned long long v9;  // [bp-0x80], Other Possible Types: unsigned short
    unsigned short v10;  // [bp-0x7c]
    unsigned short v11;  // [bp-0x7a]
    unsigned long long v12;  // [bp-0x78]
    unsigned long long v13;  // [bp-0x70]
    char v14;  // [bp-0x6e]
    char v15;  // [bp-0x6d]
    unsigned long long v16;  // [bp-0x68]
    unsigned long v17;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned short
    unsigned short v18;  // [bp-0x5e]
    unsigned short v19;  // [bp-0x5a]
    unsigned long long v20;  // [bp-0x58]
    unsigned long long v21;  // [bp-0x50], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x4e]
    unsigned short v23;  // [bp-0x4c]
    unsigned short v24;  // [bp-0x4a]
    unsigned long long v25;  // [bp-0x48]
    char v26;  // [bp-0x40]
    char v27;  // [bp-0x3f]
    unsigned short v28;  // [bp-0x3e]
    unsigned short v29;  // [bp-0x3a]
    char v30;  // [bp-0x38]
    unsigned short v31;  // [bp-0x32]
    char v32;  // [bp-0x30]
    unsigned long long *v34;  // rdi
    unsigned long long *v35;  // rsi

    v6 = (427376959 | *(v34)) >> 1;
    v9 = (*(v34) << ((char)(64 - (1 | 15 & (427376959 | *(v34)) >> 5)) & 63) | *(v34) >> ((char)(1 | 15 & (427376959 | *(v34)) >> 5) & 63)) * 0x2000000000000000 | (*(v34) << ((char)(64 - (1 | 15 & (427376959 | *(v34)) >> 5)) & 63) | *(v34) >> ((char)(1 | 15 & (427376959 | *(v34)) >> 5) & 63)) >> 3;
    v12 = *(v34) * 663613161;
    v13 = ((427376959 | *(v34)) >> 1 ^ *(v34) * 663613161) + (606811085 | *(v34));
    v16 = ...;
    v17 = 418701471 >> ((char)(1 | 7 & __ROR__(*(v34) * 663613161, 5) >> 2) & 63) ^ (*(v34) << ((char)(64 - (1 | 15 & ((427376959 | *(v34)) >> 1 ^ *(v34) * 663613161) + (606811085 | *(v34)) >> 1)) & 63) | *(v34) >> ((char)(1 | 15 & ((427376959 | *(v34)) >> 1 ^ *(v34) * 663613161) + (606811085 | *(v34)) >> 1) & 63));
    v20 = ...;
    v21 = ...;
    v25 = 1;
    while (true)
    {
        v0 = v25 < 7;
        if (!v0)
            break;
        v0 = v25 * 8;
        v0 = (int)v0 + (char *)&v6;
        v3 = 1 + v25;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 * v13;
        v1 = 63 & v1;
        v1 *= 16;
        v2 = v25 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v25;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v1 = v25 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = -1 + v25;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 += v2;
        *(v0) = v1;
        v1 = -1 + v25;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v2 = -1 + v25;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v1 |= v17;
        v1 = 7 & v1;
        v1 *= 4;
        v3 = -1 + v25;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = v9 * v12;
        v17 = v1;
        v0 = v25 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 7 + v0;
        v0 = *(v0);
        v26 = v0;
        v0 = v25 * 8;
        v0 += (char *)&v6;
        v0 = *(v0);
        v1 = v25 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 7 + v1;
        *(v1) = v0;
        v1 = v25 * 8;
        v1 += (char *)&v6;
        *(v1) = v26;
        v1 = 1 + v25;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 = 2 + v0;
        v0 = *(v0);
        v27 = v0;
        v1 = 1 + v25;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v0 += 1;
        v0 = *(v0);
        v2 = 1 + v25;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 2 + v1;
        *(v1) = v0;
        v2 = 1 + v25;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = 1 + v1;
        *(v1) = v27;
        v0 = v25 * 8;
        v0 = (int)v0 + (char *)&v6;
        v2 = v25 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 = v16 + -0x1 * v2;
        v1 = 31 & v1;
        v1 *= 16;
        v2 = v25 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v25;
        v0 = v1 * 8;
        v0 = (int)v0 + (char *)&v6;
        v2 = 1 + v25;
        v1 = v2 * 8;
        v1 = (int)v1 + (char *)&v6;
        v1 = *(v1);
        v3 = v21 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        v1 = 31 & v1;
        v1 *= 8;
        v3 = 1 + v25;
        v2 = v3 * 8;
        v2 = (int)v2 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 1 + v25;
        v25 = v1;
    }
    v0 = v17 + v16;
    v3 = v21 ^ v20;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v1 = v17 + v16;
    v3 = v21 ^ v20;
    v3 >>= 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v3 = v13 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v12 >> ((char)v2 & 63);
    v5 = v9 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v6 << ((char)v3 & 63);
    v5 = v9 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v6 >> ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (!v0)
    {
        v1 = 7 & v16;
        v1 *= 4;
        v1 |= v6;
        v6 = v1;
        v31 = *((short *)((char *)&v17 + 6));
        v19 = *((short *)((char *)&v17 + 2));
        v18 = v31;
        v17 = v19;
        v3 = 7 & v20;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v21 = v1;
        v1 = 31 & v13;
        v1 *= 16;
        v1 |= v9;
        v9 = v1;
        v3 = v20 >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 = v16 << ((char)v2 & 63);
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v21;
        v21 = v1;
        v32 = *((char *)&v6 + 3);
        v7 = *((char *)&v6 + 7);
        v8 = v32;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v6;
        v6 = v1;
    }
    else
    {
        v1 = 7 & v21;
        v1 *= 4;
        v1 |= v17;
        v17 = v1;
        v1 = 31 & v20;
        v1 *= 16;
        v1 |= v13;
        v13 = v1;
        v1 = v20 - v6;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v17;
        v17 = v1;
        v1 |= v12;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        v1 &= v13;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v13;
        v13 = v1;
        v1 = 15 & v21;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v4 = 15 & v21;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 <<= (char)v2 & 63;
        v4 = 15 & v21;
        v3 = 1 | v4;
        v2 = v16 >> ((char)v3 & 63);
        v1 |= v2;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v1 = 7 & v13;
        v1 *= 4;
        v1 |= v12;
        v12 = v1;
        v28 = *((short *)((char *)&v9 + 6));
        v11 = *((short *)((char *)&v9 + 4));
        v10 = v28;
        v0 = v11;
        v11 = v9;
        v9 = v0;
        v1 = 15 & v9;
        v1 *= 8;
        v1 |= v9;
        v9 = v1;
        v29 = *((short *)((char *)&v21 + 4));
        v23 = *((short *)((char *)&v21 + 6));
        v24 = v29;
        v0 = *((short *)((char *)&v21 + 2));
        v22 = v21;
        v21 = v0;
        v30 = *((char *)&v13 + 2);
        v14 = *((char *)&v13 + 3);
        v15 = v30;
        v1 = 63 & v17;
        v1 *= 16;
        v1 |= v9;
        v9 = v1;
        v1 = 63 & v20;
        v1 *= 16;
        v1 |= v13;
        v13 = v1;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= v9;
        v9 = v1;
        v1 = v20 - *((long long *)&v21);
        v6 = v1;
        v1 = 31 & v12;
        v1 *= 8;
        v1 |= v20;
        v20 = v1;
        v1 -= v16;
        v21 = v1;
    }
    v1 = v21 & v20;
    v2 = v17 + v16;
    v1 |= v2;
    v2 = v6 * v9;
    v4 = v13 ^ v12;
    v4 >>= 1;
    v4 = 7 & v4;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    *(v35) = v1;
    return 0;
}
