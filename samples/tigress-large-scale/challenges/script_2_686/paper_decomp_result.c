int VM_1()
{
    int tmp_4884;  // tmp #4884
    unsigned long long v0;  // [bp-0x2a0], Other Possible Types: unsigned short, unsigned long, char, unsigned int
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x288]
    unsigned long long v4;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned short v5;  // [bp-0x96]
    unsigned short v6;  // [bp-0x94]
    unsigned long v7;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v8;  // [bp-0x8d]
    unsigned int v9;  // [bp-0x8c], Other Possible Types: unsigned short
    char v10;  // [bp-0x8b]
    unsigned long long v11;  // [bp-0x88]
    unsigned long long v12;  // [bp-0x80], Other Possible Types: unsigned long, unsigned short
    char v13;  // [bp-0x7d]
    unsigned short v14;  // [bp-0x7c]
    char v15;  // [bp-0x7b]
    unsigned long long v16;  // [bp-0x78]
    unsigned short v17;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned short v18;  // [bp-0x6e]
    char v19;  // [bp-0x6c], Other Possible Types: unsigned short
    unsigned short v20;  // [bp-0x6a]
    unsigned long v21;  // [bp-0x68], Other Possible Types: unsigned short
    char v22;  // [bp-0x66]
    unsigned short v23;  // [bp-0x64]
    unsigned short v24;  // [bp-0x62], Other Possible Types: char
    unsigned long long v25;  // [bp-0x60]
    unsigned short v26;  // [bp-0x54]
    char v27;  // [bp-0x52]
    unsigned short v28;  // [bp-0x50]
    char v29;  // [bp-0x4e]
    unsigned short v30;  // [bp-0x4c]
    unsigned short v31;  // [bp-0x4a]
    char v32;  // [bp-0x46]
    unsigned short v33;  // [bp-0x40]
    unsigned short v34;  // [bp-0x3e]
    unsigned short v35;  // [bp-0x3c]
    unsigned int v36;  // [bp-0x36]
    unsigned long long *v38;  // rdi
    unsigned long long *v40;  // rsi

    v4 = 1157853548 | *(v38);
    v7 = ((1157853548 | *(v38)) ^ *(v38)) >> 5;
    v11 = *(v38) >> 61 | *(v38) * 8;
    v16 = *(v38) >> ((char)(64 - (1 | 15 & (1157853548 | *(v38)) >> 3)) & 63) | *(v38) << ((char)(1 | 15 & (1157853548 | *(v38)) >> 3) & 63);
    v17 = 229282693 | *(v38);
    v21 = ((1157853548 | *(v38)) ^ *(v38)) >> 5 | *(v38);
    v25 = *(v38) + 981095598;
    v12 = (63 & (229282693 | *(v38)) * (*(v38) + 981095598)) * 16 | *(v38) >> 53 | *(v38) * 0x800;
    v26 = *((short *)((char *)&v21 + 6));
    v24 = *((short *)((char *)&v21 + 4));
    v23 = v26;
    tmp_4884 = v21;
    v0 = tmp_4884;
    v21 = v24;
    v24 = v0;
    v0 = ...;
    if (v0)
    {
        v0 = v16;
        v2 = 31 & v17;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v16 = v0;
        v0 = v21 + v0;
        v11 = v0;
        v0 = v7;
        v0 = v25 + v0;
        v21 = v0;
        v0 = v16;
        v2 = 15 & v11;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v16 = v0;
        v0 = *((char *)&v12 + 3);
        v27 = v0;
        v0 = *((char *)&v12 + 5);
        v13 = v0;
        v0 = v27;
        v15 = v0;
        v0 = v12;
        v28 = v0;
        v0 = *((short *)((char *)&v12 + 4));
        v12 = v0;
        v0 = v28;
        v14 = v0;
        v0 = v21;
        v0 -= v11;
        v2 = v11 + v16;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v4 = v0;
        v0 = *((char *)&v7 + 5);
        v29 = v0;
        v0 = *((char *)&v7 + 3);
        v10 = v0;
        v0 = v29;
        v8 = v0;
        v0 = v4 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v16 << ((char)v0 & 63);
        v2 = v4 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v16 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v25 = v0;
    }
    v0 = v16;
    v0 -= v17;
    v1 = v21 - v25;
    v0 = v1 | v0;
    v1 = v7 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v4 << ((char)v1 & 63);
    v3 = v7 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v4 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v12 | v11;
    v1 *= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v17;
        v30 = v0;
        v0 = *((short *)((char *)&v17 + 6));
        v17 = v0;
        v0 = v30;
        v20 = v0;
        v0 = *((short *)((char *)&v17 + 4));
        v30 = v0;
        v0 = v17;
        v19 = v0;
        v0 = v30;
        v17 = v0;
        v0 = v7;
        v31 = v0;
        v0 = *((short *)((char *)&v7 + 4));
        v7 = v0;
        v0 = v31;
        v9 = v0;
        v0 = v7;
        v2 = v7 + v7;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v7 = v0;
        v0 = v11;
        v2 = 15 & v11;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v11 = v0;
        v0 = v12;
        v2 = 15 & v11;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v12 = v0;
        v0 = v16 >> 2;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v17 << ((char)v0 & 63);
        v2 = v16 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v17 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v16 = v0;
    }
    else
    {
        v0 = v17;
        v2 = v11 >> 1;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v2 = v21 >> ((char)v2 & 63);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v17 = v0;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v21 << ((char)v0 & 63);
        v4 = v0;
        v0 = v17 >> 3;
        v0 = 7 & v0;
        v0 = 1 | v0;
        v0 = v11 << ((char)v0 & 63);
        v25 = v0;
        v0 = v17;
        v2 = v4 | v21;
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v17 = v0;
        v0 = v11;
        v2 = v11 + v21;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v11 = v0;
        v0 = *((char *)&v21 + 2);
        v32 = v0;
        v0 = *((char *)&v21 + 6);
        v22 = v0;
        v0 = v32;
        v24 = v0;
        v0 = *((short *)((char *)&v4 + 2));
        v33 = v0;
        v0 = *((short *)((char *)&v4 + 4));
        v5 = v0;
        v0 = v33;
        v6 = v0;
        v0 = v25;
        v2 = 15 & v11;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v25 = v0;
        v0 = v4;
        v2 = v7 + v7;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v4 = v0;
        v0 = v21;
        v2 = 63 & v25;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v21 = v0;
        v0 = *((short *)((char *)&v17 + 6));
        v34 = v0;
        v0 = v17;
        v20 = v0;
        v0 = v34;
        v17 = v0;
        v0 = v20;
        v35 = v0;
        v0 = *((short *)((char *)&v17 + 2));
        v20 = v0;
        v0 = v35;
        v18 = v0;
        v0 = *((char *)&v20 + 1);
        v19 = v0;
        v0 = v25;
        v2 = v11 + v11;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v25 = v0;
        v0 = v7;
        v2 = 31 & v25;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v7 = v0;
        v0 = v11;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v11 << ((char)v0 & 63);
        v2 = 15 & v11;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v11 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v0 = *((int *)((char *)&v7 + 4));
        v36 = v0;
        v0 = v7;
        v9 = v0;
        v0 = v36;
        v36 = v0;
        v0 = v9;
        v7 = v0;
        v0 = v36;
        v9 = v0;
    }
    v0 = v4;
    v0 *= v7;
    v1 = v12 | v11;
    v0 = v1 & v0;
    v1 = *((long long *)&v17) >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v16 >> ((char)v1 & 63);
    v3 = *((long long *)&v17) >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v16 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v25 | v21;
    v1 -= v2;
    v0 -= v1;
    *(v40) = v0;
    return 0;
}
