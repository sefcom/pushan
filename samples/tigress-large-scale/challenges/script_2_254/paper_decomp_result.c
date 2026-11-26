int VM_1()
{
    unsigned long long *v0;  // [bp-0x290], Other Possible Types: unsigned int, unsigned int *, unsigned long
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long, unsigned long long *, unsigned int *, char
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v4;  // [bp-0x270], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v5;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long v6;  // [bp-0x88], Other Possible Types: unsigned int, char
    unsigned int v7;  // [bp-0x84]
    unsigned long v8;  // [bp-0x80]
    char v9;  // [bp-0x7f]
    char v10;  // [bp-0x7b]
    char v11;  // [bp-0x78]
    char v12;  // [bp-0x77]
    char v13;  // [bp-0x75]
    unsigned long long v14;  // [bp-0x70]
    char v15;  // [bp-0x6f]
    char v16;  // [bp-0x6c]
    char v17;  // [bp-0x69]
    unsigned long v18;  // [bp-0x68]
    unsigned short v19;  // [bp-0x66]
    unsigned short v20;  // [bp-0x62]
    unsigned long long v21;  // [bp-0x60], Other Possible Types: char, unsigned long
    char v22;  // [bp-0x5f]
    char v23;  // [bp-0x5c]
    unsigned long v24;  // [bp-0x58]
    unsigned long long v25;  // [bp-0x50]
    char v26;  // [bp-0x48]
    char v27;  // [bp-0x42]
    unsigned short v28;  // [bp-0x40]
    unsigned long long v29;  // [bp-0x3c]
    unsigned int v30;  // [bp-0x34]
    char v31;  // [bp-0x30]
    char v32;  // [bp-0x2f]
    unsigned int v33;  // [bp-0x2c]
    unsigned long long *v35;  // rdi
    unsigned long v37;  // rsi

    v6 = 1073740540 | *(v35) - 310118174;
    v8 = (1073740540 | *(v35) - 310118174) * 2 + *(v35);
    *((unsigned long long *)&v11) = 600282890 + (1073740540 | *(v35) - 310118174) * 2 + *(v35) & *(v35) * (1073740540 | *(v35) - 310118174);
    v18 = *(v35) * 128;
    v24 = (*(v35) - 715084472) * 430661604 & *(v35);
    v25 = __ROR__(1073740540 | *(v35) - 310118174, 5) & (*(v35) * 0x2000000000000000 | *(v35) >> 3);
    v21 = (7 & (1073740540 | *(v35) - 310118174) * 2 + *(v35)) * 4 | *(v35) >> ((char)(1 | 7 & *(v35) - 715084472 >> 1) & 63) >> ((char)(64 - (1 | 15 & __ROL__((1073740540 | *(v35) - 310118174) * 2 + *(v35), 7))) & 63) | *(v35) >> ((char)(1 | 7 & *(v35) - 715084472 >> 1) & 63) << ((char)(1 | 15 & __ROL__((1073740540 | *(v35) - 310118174) * 2 + *(v35), 7)) & 63);
    v14 = ...;
    v26 = *((char *)&v8 + 5);
    v10 = *((char *)&v8 + 1);
    v9 = v26;
    v0 = ...;
    if (v0)
    {
        v27 = *((char *)&v14 + 4);
        v16 = *((char *)&v14 + 1);
        v15 = *((char *)&v14 + 7);
        v17 = v27;
        *((unsigned long *)&v1) = *((long long *)&v11) | v24;
        *((long long *)&v6) = *((long long *)&v1);
        v2 = v24 + v14;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v2 = *((long long *)&v6) + v18;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        v1 += v8;
        v18 = v1;
        v2 = 31 & v1;
        v1 = v2 * 8;
        v1 |= v25;
        v21 = *((char *)&v21 + 7);
        v1 = v14 + v1;
        v25 = v1;
        v2 = 15 & v14;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v24 << ((char)v1 & 63);
        v3 = 15 & v14;
        v2 = 1 | v3;
        v2 = v24 >> ((char)v2 & 63);
        v1 |= v2;
        v6 = v1;
    }
    v28 = *((short *)((char *)&v18 + 6));
    v20 = *((short *)((char *)&v18 + 2));
    v19 = v28;
    v29 = 1;
    while (true)
    {
        v0 = v29 < 6;
        if (!v0)
            break;
        v1 = v29 * 8;
        v0 = v1 + (char *)&v6;
        v3 = 2 + v29;
        v3 *= 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v2 = v14 ^ v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = -1 + v29;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v4 = -1 + v29;
        v4 *= 8;
        v3 = v4 + (char *)&v6;
        v3 = *(v3);
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v29 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = (char *)v2 + v1;
        v21 = v1;
        v1 = 2 + v29;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v2 = -1 + v29;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v3 = -1 + v29;
        v3 *= 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 = (char *)v2 + v1;
        *(v0) = v1;
        v1 = v29 * 8;
        v0 = v1 + (char *)&v6;
        v2 = v29 * 8;
        v1 = v2 + (char *)&v6;
        v1 = *(v1);
        v1 = v6 + v1;
        *(v0) = v1;
        v1 = v29 * 8;
        v0 = v1 + (char *)&v6;
        v5 = 2 + v29;
        v5 *= 8;
        v4 = v5 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 >> 2;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v2 = v14 >> ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v30 = *((int *)((char *)&v6 + 4));
        v7 = v6;
        v6 = v30;
        v31 = *((char *)&v21 + 1);
        v22 = *((char *)&v21 + 4);
        v23 = v31;
        v3 = v29 * 8;
        v2 = v3 + (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v21;
        v21 = v1;
        v32 = (&v11)[1];
        v12 = (&v11)[3];
        v13 = v32;
        v1 = -1 + v29;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v6;
        v0 = 4 + v0;
        v0 = *(v0);
        v33 = v0;
        v1 = -1 + v29;
        v1 *= 8;
        v0 = v1 + (char *)&v6;
        v0 = *(v0);
        v2 = -1 + v29;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v6;
        v1 = 4 + v1;
        *(v1) = v0;
        v2 = -1 + v29;
        v2 *= 8;
        v1 = v2 + (char *)&v6;
        *(v1) = v33;
        v1 = 2 + v29;
        v29 = v1;
    }
    v0 = v37;
    v4 = 7 & v25;
    v3 = 1 | v4;
    v3 = v24 >> ((char)v3 & 63);
    v4 = v21 ^ v18;
    v3 = v4 - v3;
    v2 = v3 >> 4;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v2 = v14 & *((long long *)&v11);
    v3 = v6 * v8;
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v5 = 7 & v25;
    v4 = 1 | v5;
    v4 = v24 >> ((char)v4 & 63);
    v5 = v21 ^ v18;
    v4 = v5 - v4;
    v3 = v4 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v14 & *((long long *)&v11);
    v4 = v6 * v8;
    v3 |= v4;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    *(v0) = v1;
    return 0;
}
