int VM_1()
{
    unsigned long long v0;  // [bp-0x290], Other Possible Types: unsigned long, char, char *, unsigned short *, unsigned int, unsigned long long *
    unsigned long v1;  // [bp-0x288], Other Possible Types: unsigned long long, unsigned long long *, unsigned short, char *, unsigned short *
    unsigned long v2;  // [bp-0x280], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long v6;  // [bp-0x88], Other Possible Types: char, unsigned short
    char v7;  // [bp-0x87]
    unsigned short v8;  // [bp-0x86]
    char v9;  // [bp-0x81]
    unsigned long v10;  // [bp-0x80], Other Possible Types: unsigned short, unsigned long long
    unsigned short v11;  // [bp-0x7e]
    unsigned short v12;  // [bp-0x7c]
    unsigned short v13;  // [bp-0x7a]
    unsigned long v14;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    unsigned short v15;  // [bp-0x76]
    unsigned short v16;  // [bp-0x74]
    unsigned short v17;  // [bp-0x72]
    unsigned long long v18;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned long long v19;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v20;  // [bp-0x60], Other Possible Types: unsigned long long
    unsigned long v21;  // [bp-0x58], Other Possible Types: char
    char v22;  // [bp-0x57]
    unsigned long v23;  // [bp-0x50], Other Possible Types: unsigned long long
    unsigned short v24;  // [bp-0x48]
    unsigned long long v25;  // [bp-0x44]
    unsigned short v26;  // [bp-0x3a]
    char v27;  // [bp-0x36]
    unsigned short v28;  // [bp-0x34]
    unsigned short v29;  // [bp-0x32]
    char v30;  // [bp-0x30]
    unsigned short v31;  // [bp-0x2e]
    char v32;  // [bp-0x2a]
    unsigned long long *v34;  // rdi
    unsigned long v35;  // rsi

    v6 = *(v34) - 219970641;
    v10 = *(v34) * 8758620 * (*(v34) - 219970641);
    v14 = 906336684 ^ (*(v34) * 0x20000000000000 | *(v34) >> 11);
    v19 = *(v34) * 8 - (831202765 - (783616341 - *(v34) * 8758620 * (*(v34) - 219970641)));
    v20 = *(v34) << ((char)(1 | 7 & (129877493 & *(v34) * 8 - (831202765 - (783616341 - *(v34) * 8758620 * (*(v34) - 219970641)))) >> 1) & 63);
    v21 = 148493828 + *(v34);
    v23 = *(v34) >> ((char)(1 | 7 & *(v34) * 8 - (831202765 - (783616341 - *(v34) * 8758620 * (*(v34) - 219970641))) + 640433954) & 63);
    v24 = *((short *)((char *)&v10 + 2));
    v11 = *((short *)((char *)&v10 + 4));
    v12 = v24;
    v18 = (*(v34) * 8 - (831202765 - (783616341 - *(v34) * 8758620 * (*(v34) - 219970641)))) * (*(v34) * 8 - (831202765 - (783616341 - *(v34) * 8758620 * (*(v34) - 219970641))));
    v25 = 1;
    while (true)
    {
        v0 = v25 < 7;
        if (!v0)
            break;
        v1 = v12;
        v10 = v12;
        v12 = *((short *)((char *)&v10 + 6));
        v13 = v1;
        v3 = v20 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v3 = v25 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v3 = v20 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v4 = v25 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 |= v1;
        v3 = -1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v4 = v25 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 2 + v2;
        v1 = *(v1);
        v26 = v1;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 2 + v1;
        v4 = v25 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 6 + v1;
        *(v0) = v26;
        v4 = v25 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = 7 & v2;
        v0 = v1 * 4;
        v3 = -1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v4 = -1 + v25;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v5 = -1 + v25;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v2 = v3 + v2;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v3 = -1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v3 = -1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v2 = -1 + v25;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v3 = -1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 + v0;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 4 + v1;
        v0 = *(v0);
        v27 = v0;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 3 + v1;
        v0 = *(v0);
        v4 = v25 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = v25 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 3 + v2;
        *(v1) = v27;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v0 = 3 + v1;
        v0 = *(v0);
        v4 = v25 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v1 = 5 + v2;
        *(v1) = v0;
        v4 = 1 + v25;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = 31 & v2;
        v0 = v1 * 16;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v0 |= v1;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v6;
        *(v1) = v0;
        v0 = 1 + v25;
        v25 = v0;
    }
    v4 = v14 - v18;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v10 & v6;
    v0 = v1 << ((char)v0 & 63);
    v4 = v14 - v18;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v2 = v10 & v6;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v4 = v23 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v21 << ((char)v1 & 63);
    v4 = v23 >> 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v21 >> ((char)v2 & 63);
    v1 |= v2;
    v2 = v20 & v19;
    v1 |= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v0 = v21 | v23;
        v0 -= v20;
        v14 = v0;
        v2 = 15 & v6;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v20 << ((char)v0 & 63);
        v2 = 15 & v6;
        v1 = 1 | v2;
        v1 = v20 >> ((char)v1 & 63);
        v0 |= v1;
        v19 = v0;
        v0 = v21 & v10;
        v20 = v0;
        v1 = 31 & v23;
        v0 = v1 * 8;
        v0 |= v14;
        v14 = v0;
        v28 = v6;
        v6 = *((short *)((char *)&v6 + 2));
        v8 = v28;
        v1 = 31 & v10;
        v0 = v1 * 16;
        v0 |= v10;
        v10 = v0;
        v1 = 15 & v19;
        v0 = v1 * 4;
        v0 |= v18;
        v18 = v0;
        v2 = v21 + v21;
        v1 = 31 & v2;
        v0 = v1 * 8;
        v0 |= v18;
        v1 = 7 & v0;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v2 = v6 >> 3;
        v1 = 7 & v2;
        v0 = 1 | v1;
        v0 = v14 << ((char)v0 & 63);
        v23 = v0;
        v29 = *((short *)((char *)&v14 + 2));
        v15 = *((short *)((char *)&v14 + 6));
        v17 = v29;
        v1 = *((short *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v1;
        v0 = v19 + v6;
        v18 = v0;
        v0 -= *((long long *)&v14);
        v21 = v0;
        v2 = v6 * v0;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v21;
        v21 = v0;
        v1 = 31 & v23;
        v0 = v1 * 8;
        v0 |= v23;
        v23 = v0;
        v6 = *((char *)&v8 + 1);
        v30 = *((char *)&v6 + 1);
        v7 = *((char *)&v6 + 7);
        v9 = v30;
        v31 = v10;
        v10 = *((short *)((char *)&v10 + 2));
        v11 = v31;
        v31 = v11;
        v11 = *((short *)((char *)&v10 + 6));
        v13 = v31;
        v2 = v19 - v10;
        v1 = 31 & v2;
        v0 = v1 * 16;
        v0 |= v18;
        v18 = v0;
        v2 = v0 + v19;
        v1 = 7 & v2;
        v0 = v1 * 4;
        v0 |= v19;
        v19 = v0;
    }
    v1 = 15 & v14;
    v0 = v1 * 4;
    v0 |= v20;
    v20 = v0;
    v5 = v21 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v18 >> ((char)v2 & 63);
    v5 = v21 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v18 << ((char)v3 & 63);
    v2 |= v3;
    v1 = 15 & v2;
    v0 = v1 * 8;
    v0 |= v23;
    v23 = v0;
    v32 = v21;
    v21 = *((char *)&v21 + 1);
    v22 = v32;
    v0 = v19 * v20;
    v4 = v23 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v1 = v21 >> ((char)v1 & 63);
    v4 = v23 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = v21 << ((char)v2 & 63);
    v1 |= v2;
    v0 -= v1;
    v1 = v6 * v10;
    v5 = v18 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v14 << ((char)v2 & 63);
    v5 = v18 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v14 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 ^ v1;
    v0 |= v1;
    v1 = v35;
    *(v1) = v0;
    return 0;
}
