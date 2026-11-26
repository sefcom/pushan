int VM_1()
{
    int tmp_644;  // tmp #644
    unsigned long long v0;  // [bp-0x280], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x278], Other Possible Types: unsigned long, char, unsigned long long *
    unsigned long long v2;  // [bp-0x270]
    unsigned long long v3;  // [bp-0x268]
    unsigned long long v4;  // [bp-0x260]
    unsigned long long v5;  // [bp-0x258]
    unsigned long long v6;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned short v7;  // [bp-0x74]
    unsigned short v8;  // [bp-0x72]
    unsigned long long v9;  // [bp-0x70]
    char v10;  // [bp-0x6f]
    char v11;  // [bp-0x6d]
    char v12;  // [bp-0x69]
    unsigned long long v13;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned short v14;  // [bp-0x66]
    unsigned short v15;  // [bp-0x64]
    unsigned long long v16;  // [bp-0x60], Other Possible Types: unsigned short
    unsigned short v17;  // [bp-0x5e]
    unsigned long long v18;  // [bp-0x58]
    unsigned long v19;  // [bp-0x50], Other Possible Types: char
    char v20;  // [bp-0x4d]
    unsigned long long v21;  // [bp-0x48]
    unsigned short v22;  // [bp-0x46]
    unsigned short v23;  // [bp-0x42]
    unsigned long v24;  // [bp-0x40]
    char v25;  // [bp-0x3b]
    char v26;  // [bp-0x3a]
    unsigned short v27;  // [bp-0x36]
    char v28;  // [bp-0x32]
    char v29;  // [bp-0x31]
    unsigned short v30;  // [bp-0x2a]
    unsigned short v31;  // [bp-0x28]
    unsigned long long *v33;  // rdi
    unsigned long v35;  // rsi

    v6 = 1190876962 + *(v33) - 595731339;
    v9 = 47943053 & *(v33);
    v13 = 34192294 + *(v33);
    v19 = *(v33) * (1190876962 + *(v33) - 595731339) & *(v33);
    v21 = *(v33) >> 1 >> ((char)(1 | 7 & ((*(v33) * (1190876962 + *(v33) - 595731339) & *(v33)) >> 5) + 235418966 * (34192294 + *(v33)) + *(v33) >> 3) & 63);
    v24 = *(v33) * (47943053 & *(v33)) >> ((char)(64 - (1 | 15 & 235418966 * (34192294 + *(v33)) + *(v33) + 597451622 >> 3)) & 63) | *(v33) * (47943053 & *(v33)) << ((char)(1 | 15 & 235418966 * (34192294 + *(v33)) + *(v33) + 597451622 >> 3) & 63);
    v16 = (31 & 1190876962 + *(v33) - 595731339) * 16 | 235418966 * (34192294 + *(v33)) + *(v33);
    v12 = *((char *)&v9 + 3);
    tmp_644 = *((char *)&v9 + 1);
    v1 = tmp_644;
    v11 = v1;
    v10 = 0;
    v18 = (15 & v9) * 8 | *(v33) * (1190876962 + *(v33) - 595731339);
    v0 = ...;
    if (!v0)
    {
        v1 = v24;
        v1 |= v9;
        v0 = 31 & v1;
        v0 *= 8;
        v1 = v9;
        v0 |= v1;
        v9 = v0;
        v1 = v21;
        v0 = 15 & v1;
        v0 *= 8;
        v1 = v18;
        v0 |= v1;
        v18 = v0;
        v1 = v0;
        v0 = 31 & v1;
        v0 *= 16;
        v1 = v19;
        v0 |= v1;
        v19 = v0;
        v30 = *((short *)((char *)&v6 + 4));
        v7 = *((short *)((char *)&v6 + 6));
        v8 = v30;
        v0 = *((short *)((char *)&v13 + 4));
        v31 = v0;
        v0 = *((short *)((char *)&v13 + 2));
        v15 = v0;
        v14 = v31;
        v1 = v16;
        v1 = v9 - v1;
        v0 = 7 & v1;
        v0 *= 4;
        v1 = v13;
        v0 |= v1;
        v13 = v0;
        v1 = v16;
        v1 |= v18;
        v0 = 63 & v1;
        v0 *= 16;
        v1 = v6;
        v0 |= v1;
        v6 = v0;
        v3 = v19 >> 3;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v13 >> ((char)v1 & 63);
        v1 = v13;
        v4 = v19 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v9 = v0;
        v1 = v16;
        v1 &= v6;
        v0 = 15 & v1;
        v0 *= 8;
        v1 = v13;
        v0 |= v1;
        v13 = v0;
    }
    else
    {
        v27 = *((short *)((char *)&v21 + 2));
        v22 = *((short *)((char *)&v21 + 6));
        v23 = v27;
        v1 = v6;
        v0 = 31 & v1;
        v0 *= 16;
        v1 = v16;
        v0 |= v1;
        v16 = v0;
        v1 = v9;
        v0 = 7 & v1;
        v0 *= 4;
        v1 = v6;
        v0 |= v1;
        v6 = v0;
        v0 = *((short *)((char *)&v16 + 2));
        v17 = v16;
        v16 = v0;
        v1 = v16;
        v0 = 31 & v1;
        v0 *= 8;
        v1 = v16;
        v0 |= v1;
        v16 = v0;
        v1 = *((char *)&v24 + 6);
        v28 = v1;
        v1 = *((char *)&v24 + 5);
        v26 = v1;
        v1 = v28;
        v25 = v1;
        v1 = v19;
        v1 &= v21;
        v0 = 15 & v1;
        v0 *= 8;
        v1 = v6;
        v0 |= v1;
        v6 = v0;
        v1 = *((char *)&v19 + 3);
        v29 = v1;
        v1 = v19;
        v20 = v1;
        v1 = v29;
        v19 = v1;
        v1 = v19;
        v0 = v16 & v1;
        v9 = v0;
        v3 = v21 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 >>= (char)v1 & 63;
        v1 = v9;
        v4 = v21 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v0 |= v1;
        v13 = v0;
        v1 = v19;
        v0 = 7 & v1;
        v0 *= 4;
        v1 = v24;
        v0 |= v1;
        v24 = v0;
    }
    v3 = v19 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v18 >> ((char)v1 & 63);
    v1 = v18;
    v4 = v19 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v21;
    v4 = v24 >> 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 ^ v0;
    v1 = v6;
    v1 = v9 ^ v1;
    v5 = v16 >> 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v13 << ((char)v3 & 63);
    v1 = v2 + v1;
    v0 = v1 - v0;
    v1 = v35;
    *(v1) = v0;
    return 0;
}
