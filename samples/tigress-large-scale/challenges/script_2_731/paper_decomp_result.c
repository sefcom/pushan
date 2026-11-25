int VM_1()
{
    int tmp_3441;  // tmp #3441
    unsigned long long v0;  // [bp-0x290], Other Possible Types: unsigned int, unsigned short, unsigned long
    unsigned long long v1;  // [bp-0x288], Other Possible Types: unsigned int, unsigned long
    unsigned long long v2;  // [bp-0x280], Other Possible Types: unsigned int, unsigned long
    unsigned long long v3;  // [bp-0x278], Other Possible Types: unsigned long, unsigned int
    unsigned long long v4;  // [bp-0x270], Other Possible Types: unsigned long, unsigned int
    unsigned long long v5;  // [bp-0x268], Other Possible Types: unsigned int
    unsigned long long v6;  // [bp-0x260]
    unsigned long long v7;  // [bp-0x258]
    unsigned long long v8;  // [bp-0x250]
    unsigned long long v9;  // [bp-0x88]
    unsigned int v10;  // [bp-0x80]
    unsigned int v11;  // [bp-0x7c]
    unsigned int v12;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned int v13;  // [bp-0x74]
    unsigned long long v14;  // [bp-0x70]
    unsigned int v15;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned int v16;  // [bp-0x64]
    char v17;  // [bp-0x63]
    char v18;  // [bp-0x62]
    unsigned int v19;  // [bp-0x60]
    unsigned int v20;  // [bp-0x5c]
    unsigned int v21;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    char v22;  // [bp-0x57]
    unsigned int v23;  // [bp-0x54]
    char v24;  // [bp-0x53]
    unsigned short v25;  // [bp-0x52]
    unsigned long long v26;  // [bp-0x50]
    unsigned int v27;  // [bp-0x44]
    unsigned int v28;  // [bp-0x3c]
    unsigned int v29;  // [bp-0x38]
    char v30;  // [bp-0x30]
    char v31;  // [bp-0x2f]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    v9 = 1778583650 + *(v33);
    *((unsigned long long *)&v10) = *(v33) - __ROL__(1778583650 + *(v33), 1);
    *((unsigned long long *)&v12) = *(v33) - 715109285;
    v14 = *(v33) - __ROL__(1778583650 + *(v33), 1) + *(v33) << ((char)(1 | 7 & __ROR__(1778583650 + *(v33), 1) >> 3) & 63);
    *((unsigned long long *)&v15) = *(v33) << ((char)(64 - (1 | 15 & *(v33) - __ROL__(1778583650 + *(v33), 1) >> 5)) & 63) | *(v33) >> ((char)(1 | 15 & *(v33) - __ROL__(1778583650 + *(v33), 1) >> 5) & 63);
    *((unsigned long long *)&v19) = ...;
    *((unsigned long long *)&v21) = ...;
    v26 = 92167415053252850 ^ *(v33);
    tmp_3441 = ...;
    v0 = ...;
    if (v0)
    {
        v0 = 31 & *((long long *)&v19);
        v0 *= 16;
        v0 |= *((long long *)&v12);
        v12 = v0;
        v0 = *((short *)((char *)&(&v21)[1] + 2));
        v25 = v21;
        v21 = v0;
        v0 = 15 & v26;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v3 = v12 >> 2;
        v2 = 7 & v3;
        v1 = 1 | v2;
        *((long long *)&v1) = *((long long *)&v10) >> ((char)v1 & 63);
        v0 = 7 & *((long long *)&v1);
        v0 *= 4;
        v0 |= *((long long *)&v21);
        v21 = v0;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v27 = v10;
        v0 = (&v10)[1];
        v10 = v0;
        v11 = v27;
        v0 = (&v15)[1];
        v16 = v15;
        v15 = v0;
        v1 = v26 + v14;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v28 = v19;
        v0 = (&v19)[1];
        v19 = v0;
        v0 = v28;
        v20 = v19;
        v19 = v0;
        v0 = 15 & v9;
        v0 *= 8;
        v0 |= v9;
        v9 = v0;
        v29 = v21;
        v0 = *((int *)((char *)&v21 + 4));
        v21 = v0;
        v23 = v29;
        v0 = 7 & *((long long *)&v19);
        v0 *= 4;
        v0 |= v14;
        v14 = v0;
        v0 = 31 & v12;
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v2 = 15 & v12;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v9 >> ((char)v1 & 63);
        v4 = 15 & v12;
        v3 = 1 | v4;
        v2 = v9 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v0 = *((int *)((char *)&v12 + 4));
        v13 = v12;
        v12 = v0;
    }
    v30 = *((char *)&v21 + 1);
    v22 = *((char *)&(&v21)[1] + 1);
    v24 = v30;
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    *((long long *)&v1) = *((long long *)&v12) << ((char)v2 & 63);
    v4 = v9 >> 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    *((long long *)&v2) = *((long long *)&v12) >> ((char)v2 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    v0 = 31 & *((long long *)&v1);
    v0 *= 16;
    v0 |= *((long long *)&v15);
    v15 = v0;
    v0 = 15 & *((long long *)&v21);
    v0 *= 8;
    v0 |= *((long long *)&v12);
    v12 = v0;
    v0 = 31 & *((long long *)&v19);
    v0 *= 16;
    v0 |= v14;
    v14 = v0;
    v3 = 7 & v0;
    v2 = 1 | v3;
    v1 = v12 << ((char)v2 & 63);
    v0 = 31 & v1;
    v0 *= 16;
    v0 |= v15;
    v15 = v0;
    v31 = *((char *)&v15 + 6);
    v18 = *((char *)&v15 + 5);
    v17 = v31;
    v4 = v26 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    *((long long *)&v2) = *((long long *)&v21) >> ((char)v2 & 63);
    v6 = v26 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    *((long long *)&v3) = *((long long *)&v21) << ((char)v4 & 63);
    *((long long *)&v2) = *((long long *)&v2) | *((long long *)&v3);
    v6 = *((long long *)&v19) >> 1;
    v5 = 7 & v6;
    v4 = 1 | v5;
    v3 = v15 << ((char)v4 & 63);
    v2 = *((long long *)&v2) + v3;
    v1 = 15 & v2;
    v0 = 1 | v1;
    v0 = 64 - v0;
    v5 = v14 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v12 >> ((char)v3 & 63);
    v7 = v14 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v12 << ((char)v5 & 63);
    v3 |= v4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    *((unsigned long long *)&v2) = *((long long *)&v10) | v9;
    *((long long *)&v1) = *((long long *)&v2) >> ((char)v1 & 63);
    *((long long *)&v0) = *((long long *)&v1) >> ((char)v0 & 63);
    v5 = v14 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v3 = v12 >> ((char)v3 & 63);
    v7 = v14 >> 1;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v12 << ((char)v5 & 63);
    v3 |= v4;
    v2 = 7 & v3;
    v1 = 1 | v2;
    *((unsigned long long *)&v2) = *((long long *)&v10) | v9;
    *((long long *)&v1) = *((long long *)&v2) >> ((char)v1 & 63);
    v6 = v26 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    *((long long *)&v4) = *((long long *)&v21) >> ((char)v4 & 63);
    v8 = v26 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    *((long long *)&v5) = *((long long *)&v21) << ((char)v6 & 63);
    *((long long *)&v4) = *((long long *)&v4) | *((long long *)&v5);
    v8 = *((long long *)&v19) >> 1;
    v7 = 7 & v8;
    v6 = 1 | v7;
    v5 = v15 << ((char)v6 & 63);
    v4 = *((long long *)&v4) + v5;
    v3 = 15 & v4;
    v2 = 1 | v3;
    *((long long *)&v1) = *((long long *)&v1) << ((char)v2 & 63);
    *((long long *)&v0) = *((long long *)&v0) | *((long long *)&v1);
    *(v34) = *((long long *)&v0);
    return 0;
}
