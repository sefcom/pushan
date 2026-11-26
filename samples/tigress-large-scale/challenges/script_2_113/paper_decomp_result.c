int VM_1()
{
    unsigned short v0;  // [bp-0x2a0], Other Possible Types: unsigned int, unsigned long
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long, unsigned int
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x280]
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x270]
    unsigned long long v7;  // [bp-0x268]
    unsigned long v8;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned short, unsigned int
    unsigned int v9;  // [bp-0x94]
    unsigned short v10;  // [bp-0x92]
    unsigned long long v11;  // [bp-0x90]
    char v12;  // [bp-0x8c]
    char v13;  // [bp-0x8a]
    unsigned long v14;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long long
    unsigned short v15;  // [bp-0x86]
    unsigned int v16;  // [bp-0x84], Other Possible Types: unsigned short
    unsigned long v17;  // [bp-0x80]
    unsigned short v18;  // [bp-0x7e]
    unsigned short v19;  // [bp-0x7c]
    unsigned long long v20;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v21;  // [bp-0x76]
    unsigned short v22;  // [bp-0x74]
    unsigned short v23;  // [bp-0x72]
    unsigned long long v24;  // [bp-0x70]
    unsigned long v25;  // [bp-0x68], Other Possible Types: unsigned long long, char
    char v26;  // [bp-0x65]
    char v27;  // [bp-0x63]
    unsigned long v28;  // [bp-0x60]
    unsigned int v29;  // [bp-0x58]
    char v30;  // [bp-0x54]
    char v31;  // [bp-0x53]
    unsigned int v32;  // [bp-0x50]
    unsigned short v33;  // [bp-0x4c]
    unsigned short v34;  // [bp-0x4a]
    unsigned int v35;  // [bp-0x44]
    unsigned short v36;  // [bp-0x40]
    unsigned short v37;  // [bp-0x3e]
    unsigned short v38;  // [bp-0x3c]
    unsigned long long *v40;  // rdi
    unsigned long long *v41;  // rsi

    v8 = (929160086 ^ *(v40)) >> 1;
    v11 = *(v40) >> 55 | *(v40) * 0x200;
    v14 = *(v40) * 735812508;
    v17 = *(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63) >> 51 | (*(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63)) * 0x2000;
    v20 = (*(v40) * 443837114545170744 | *(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63) >> 51 | (*(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63)) * 0x2000) + *(v40) * 816126052;
    v24 = 449443021 | *(v40);
    v25 = (*(v40) * 735812508 & *(v40)) * ((449443021 | *(v40)) & 288186836);
    v28 = *(v40) >> ((char)(64 - (1 | 15 & (929160086 ^ *(v40)) >> 3)) & 63) | *(v40) << ((char)(1 | 15 & (929160086 ^ *(v40)) >> 3) & 63);
    v0 = ((*(v40) >> 55 | *(v40) << 9) ^ (929160086 ^ *(v40)) >> 1) * *(v40) * 735812508 * (*(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63) >> 51 | *(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63) << 13) != (*(v40) >> ((char)(64 - (1 | 15 & (929160086 ^ *(v40)) >> 3)) & 63) | *(v40) << ((char)(1 | 15 & (929160086 ^ *(v40)) >> 3) & 63) | (*(v40) * 735812508 & *(v40)) * ((449443021 | *(v40)) & 288186836)) + ((603193218 * *(v40) * 735812508 | *(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63) >> 51 | *(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63) << 13) + *(v40) * 816126052 >> ((char)(64 - (1 | 15 & (449443021 | *(v40)) >> 2)) & 63) | (603193218 * *(v40) * 735812508 | *(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63) >> 51 | *(v40) >> ((char)(1 | 7 & (929160086 ^ *(v40)) >> 2) & 63) << 13) + *(v40) * 816126052 << ((char)(1 | 15 & (449443021 | *(v40)) >> 2) & 63));
    if (v0)
    {
        v5 = v14 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v8 >> ((char)v4 & 63);
        v7 = v14 >> 1;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v8 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v8;
        v8 = v1;
        v29 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v16 = v29;
        v2 = 15 & v24;
        v2 *= 4;
        v1 = v2 | *((long long *)&v14);
        v14 = v1;
    }
    else
    {
        v2 = 15 & v11;
        v2 *= 8;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v28 + v1;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v24;
        v24 = v1;
        v2 = 15 & v1;
        v2 *= 4;
        v1 = v2 | v8;
        v30 = *((char *)&v11 + 6);
        v13 = *((char *)&v11 + 4);
        v12 = v30;
        v3 = v24 * v11;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        v8 = v1;
        v1 = v11 | v17;
        v25 = v1;
        v31 = *((char *)&v25 + 3);
        v26 = *((char *)&v25 + 5);
        v27 = v31;
        v31 = v25;
        v25 = v26;
        v26 = v31;
        v1 = v25 + v17;
        v11 = v1;
        v32 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v16 = v32;
        v33 = *((short *)((char *)&v20 + 2));
        v21 = *((short *)((char *)&v20 + 4));
        v22 = v33;
        v3 = v25 + v28;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v25;
        v2 = 31 & v1;
        v2 *= 8;
        v1 = v2 | v24;
        v24 = v1;
        v2 = 15 & *((long long *)&v14);
        v2 = 1 | v2;
        v1 = v8 >> ((char)v2 & 63);
        v4 = 15 & *((long long *)&v14);
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v8 << ((char)v3 & 63);
        v1 = v2 | v1;
        v25 = v1;
        v3 = v8 >> 2;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = v8 >> ((char)v2 & 63);
        v3 = v1 - *((long long *)&v14);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v17;
        v1 = v20 + v1;
        v28 = v1;
        v3 = *((long long *)&v14) + v1;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v20;
        v20 = v1;
        v3 = v25 >> 1;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = v28 << ((char)v2 & 63);
        v17 = v1;
    }
    v1 = 7 & v28;
    v1 = 1 | v1;
    v0 = v25 << ((char)v1 & 63);
    v3 = v24 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v20 >> ((char)v2 & 63);
    v5 = v24 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v20 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 &= v1;
    v1 = v17 & v14;
    v2 = v11 | v8;
    v1 = v2 * v1;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = *((short *)((char *)&v20 + 6));
        v34 = v0;
        v0 = *((short *)((char *)&v20 + 4));
        v22 = v34;
        v34 = v20;
        v20 = v0;
        v23 = v34;
        v3 = v25 ^ v17;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v8;
        v8 = v1;
        v3 = v17 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v25 << ((char)v2 & 63);
        v5 = v17 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v25 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v2 = 15 & v20;
        v2 *= 4;
        v1 = v2 | v1;
        v1 += v14;
        v17 = v1;
        v1 = v8 & v25;
        v20 = v1;
        v4 = 7 & v14;
        v4 = 1 | v4;
        v3 = v28 >> ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v14;
        v14 = v1;
        v1 = *((int *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v1;
        v1 = v11 * v25;
        v11 = v1;
        v5 = v28 >> 4;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v3 = v24 >> ((char)v4 & 63);
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | *((long long *)&v14);
        v14 = v1;
        v3 = v25 - v8;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v24;
        v24 = v1;
        v3 = v8 * v1;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v14;
        v14 = v1;
        v5 = v25 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v20 >> ((char)v4 & 63);
        v7 = v25 >> 4;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v4 = v20 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v20;
        v20 = v1;
        v35 = *((int *)((char *)&v8 + 4));
        v9 = v8;
        v8 = v35;
    }
    v0 = *((short *)((char *)&v17 + 2));
    v36 = v0;
    v0 = *((short *)((char *)&v17 + 4));
    v18 = v0;
    v19 = v36;
    v37 = v8;
    v8 = *((short *)((char *)&v8 + 6));
    v10 = v37;
    v1 = v28 + v28;
    v28 = v1;
    v0 = *((short *)((char *)&v14 + 2));
    v38 = v0;
    v0 = *((short *)((char *)&v14 + 4));
    v15 = v0;
    v0 = v38;
    v38 = v0;
    v0 = v15;
    v16 = v0;
    v15 = v38;
    v1 = v20 * v24;
    v2 = v25 - v28;
    v1 = v2 | v1;
    v2 = v14 * v17;
    v3 = v8 - v11;
    v2 += v3;
    v1 = v2 * v1;
    *(v41) = v1;
    return 0;
}
