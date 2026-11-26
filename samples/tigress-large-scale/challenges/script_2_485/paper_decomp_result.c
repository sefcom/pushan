int VM_1()
{
    unsigned int v0;  // [bp-0x290], Other Possible Types: char
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x268]
    unsigned long v6;  // [bp-0x88], Other Possible Types: unsigned long long, char
    char v7;  // [bp-0x87]
    char v8;  // [bp-0x84]
    char v9;  // [bp-0x83]
    unsigned long long v10;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned long long v11;  // [bp-0x78], Other Possible Types: unsigned long
    unsigned short v12;  // [bp-0x76]
    unsigned short v13;  // [bp-0x72]
    unsigned long long v14;  // [bp-0x70], Other Possible Types: unsigned long, unsigned short
    unsigned short v15;  // [bp-0x6c]
    unsigned long long v16;  // [bp-0x68], Other Possible Types: char
    char v17;  // [bp-0x66]
    char v18;  // [bp-0x65]
    char v19;  // [bp-0x64]
    char v20;  // [bp-0x62]
    char v21;  // [bp-0x61]
    unsigned long long v22;  // [bp-0x60], Other Possible Types: unsigned short, unsigned long, char
    char v23;  // [bp-0x5e]
    unsigned short v24;  // [bp-0x5a]
    unsigned long long v25;  // [bp-0x58], Other Possible Types: unsigned int
    unsigned int v26;  // [bp-0x54]
    unsigned long long v27;  // [bp-0x50]
    unsigned short v28;  // [bp-0x48]
    char v29;  // [bp-0x46]
    char v30;  // [bp-0x45]
    unsigned short v31;  // [bp-0x40]
    unsigned short v32;  // [bp-0x32]
    unsigned long long *v34;  // rdi
    unsigned long long *v35;  // rsi

    v6 = (786839992 ^ *(v34)) * 565182216;
    v10 = ((786839992 ^ *(v34)) * 565182216 - 693006953 ^ 54110767) + (785112230 | *(v34));
    v11 = (*(v34) >> 51 | *(v34) * 0x2000) - (639926903 << ((char)(1 | 15 & ((786839992 ^ *(v34)) * 565182216 | ((786839992 ^ *(v34)) * 565182216 - 693006953 ^ 54110767) + (785112230 | *(v34))) >> 1) & 63));
    v14 = __ROR__(((786839992 ^ *(v34)) * 565182216 - 693006953 ^ 54110767) + (785112230 | *(v34)), 5) ^ *(v34);
    v16 = 1392691593 | *(v34);
    v22 = (786839992 ^ *(v34)) * 565182216 + *(v34) - ((__ROR__(((786839992 ^ *(v34)) * 565182216 - 693006953 ^ 54110767) + (785112230 | *(v34)), 5) ^ *(v34)) * (((786839992 ^ *(v34)) * 565182216 - 693006953 ^ 54110767) + (785112230 | *(v34))) + (*(v34) >> 51 | *(v34) * 0x2000) - (639926903 << ((char)(1 | 15 & ((786839992 ^ *(v34)) * 565182216 | ((786839992 ^ *(v34)) * 565182216 - 693006953 ^ 54110767) + (785112230 | *(v34))) >> 1) & 63)));
    v25 = ...;
    v27 = (54887856 | *(v34)) >> ((char)(1 | 7 & __ROR__(((786839992 ^ *(v34)) * 565182216 - 693006953 ^ 54110767) + (785112230 | *(v34)), 7) + 231515362 >> 4) & 63);
    v0 = ...;
    if (!v0)
    {
        v30 = *((char *)&v6 + 4);
        v8 = *((char *)&v6 + 5);
        v9 = v30;
        v0 = *((char *)&v16 + 4);
        v19 = v16;
        v16 = v0;
        v5 = v11 >> 1;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v3 = v16 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 8;
        v1 |= v6;
        v6 = v1;
        v31 = *((short *)((char *)&v11 + 2));
        v12 = *((short *)((char *)&v11 + 6));
        v13 = v31;
        v3 = v11 * v27;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v25;
        v25 = v1;
        v3 = v25 + v25;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v14;
        v14 = v1;
        v1 = v27 * v22;
        v16 = v1;
        v3 = v1 >> 2;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v16 << ((char)v1 & 63);
        v5 = v16 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v16 >> ((char)v3 & 63);
        v1 |= v2;
        v10 = v1;
        v2 = 15 & v14;
        v1 = v2 * 8;
        v1 |= v22;
        v22 = v1;
        v1 = v14 & v16;
        v11 = v1;
        v3 = v14 - v6;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v0 = *((char *)&v22 + 2);
        v23 = v22;
        v22 = v0;
        v3 = v22 + v1;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v1 |= v10;
        v10 = v1;
        v0 = *((int *)((char *)&v25 + 4));
        v26 = v25;
        v25 = v0;
        v2 = 31 & v1;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v2 = 31 & v6;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
        v2 = 31 & v11;
        v1 = v2 * 8;
        v1 |= v14;
        v14 = v1;
        v2 = 63 & v1;
        v1 = v2 * 16;
        v1 |= *((long long *)&v25);
        v25 = v1;
        v3 = v27 >> 1;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v1 = v14 << ((char)v1 & 63);
        v27 = v1;
        v6 = *((char *)&v6 + 1);
        v7 = *((char *)&v6 + 4);
    }
    else
    {
        v1 = v16 + v16;
        v22 = v1;
        v2 = 7 & v11;
        v1 = v2 * 4;
        v1 |= v10;
        v10 = v1;
        v28 = v22;
        v22 = *((short *)((char *)&v22 + 6));
        v24 = v28;
        v1 = v22 + v11;
        v6 = v1;
        v1 = v11 & v16;
        v27 = v1;
        v29 = *((char *)&v16 + 2);
        v17 = *((char *)&v16 + 6);
        v20 = v29;
        v29 = *((char *)&v16 + 7);
        v21 = *((char *)&v16 + 3);
        v18 = v29;
        v3 = v11 ^ v14;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v1 |= v14;
        v14 = v1;
        v2 = 15 & v16;
        v1 = v2 * 8;
        v1 |= v16;
        v16 = v1;
    }
    v2 = 31 & v6;
    v1 = v2 * 16;
    v1 |= v25;
    v25 = v1;
    v3 = v6 | v16;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v1 |= v10;
    v10 = v1;
    v32 = v14;
    v14 = *((short *)((char *)&v14 + 4));
    v15 = v32;
    v1 |= v14;
    v11 = v1;
    v3 = v6 + v25;
    v2 = 63 & v3;
    v1 = v2 * 16;
    v1 |= *((long long *)&v22);
    v22 = v1;
    v1 = v16 - v22;
    v4 = v27 + v25;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v4 = v27 + v25;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v3 = v16 - v22;
    v2 = v3 << ((char)v2 & 63);
    v1 |= v2;
    v2 = v14 | v11;
    v3 = v10 | v6;
    v2 &= v3;
    v1 = v2 - v1;
    *(v35) = v1;
    return 0;
}
