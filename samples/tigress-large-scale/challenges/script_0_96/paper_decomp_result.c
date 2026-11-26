int VM_1()
{
    int tmp_1573;  // tmp #1573
    int tmp_4866;  // tmp #4866
    int tmp_5077;  // tmp #5077
    int tmp_2560;  // tmp #2560
    int tmp_3003;  // tmp #3003
    int tmp_3380;  // tmp #3380
    int tmp_3644;  // tmp #3644
    unsigned short v0;  // [bp-0x180], Other Possible Types: unsigned long, unsigned int
    unsigned long long v1;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x168], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x78], Other Possible Types: unsigned long long
    unsigned short v8;  // [bp-0x76]
    unsigned short v9;  // [bp-0x74]
    unsigned short v10;  // [bp-0x72]
    unsigned long v11;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned long long v12;  // [bp-0x68], Other Possible Types: unsigned long, unsigned int
    unsigned int v13;  // [bp-0x64]
    unsigned long long v14;  // [bp-0x60]
    unsigned long v15;  // [bp-0x58], Other Possible Types: unsigned long long, unsigned short
    unsigned short v16;  // [bp-0x52]
    unsigned long v17;  // [bp-0x50], Other Possible Types: unsigned long long, unsigned short
    unsigned short v18;  // [bp-0x4c]
    unsigned long v19;  // [bp-0x48], Other Possible Types: unsigned short, unsigned long long
    char v20;  // [bp-0x47]
    char v21;  // [bp-0x46], Other Possible Types: unsigned short
    char v22;  // [bp-0x45]
    unsigned short v23;  // [bp-0x44]
    char v24;  // [bp-0x43]
    char v25;  // [bp-0x42], Other Possible Types: unsigned short
    char v26;  // [bp-0x41]
    unsigned long long v27;  // [bp-0x40], Other Possible Types: unsigned short
    char v28;  // [bp-0x3e], Other Possible Types: unsigned short
    char v29;  // [bp-0x3a]
    char v30;  // [bp-0x36]
    unsigned short v31;  // [bp-0x34]
    char v32;  // [bp-0x32]
    unsigned short v33;  // [bp-0x30]
    unsigned int v34;  // [bp-0x26]
    unsigned short v35;  // [bp-0x1c]
    unsigned short v36;  // [bp-0x18]
    unsigned long long *v38;  // rdi
    unsigned long long v39;  // rcx
    unsigned long long v40;  // rcx
    unsigned long long v44;  // rcx
    char v47;  // cl
    unsigned long long *v48;  // rsi

    v7 = (204297732 + *(v38)) * 532658910;
    v11 = (809838749 << ((char)(64 - (1 | 15 & __ROL__((204297732 + *(v38)) * 532658910, 55) >> 4)) & 63) | 809838749 >> ((char)(1 | 15 & __ROL__((204297732 + *(v38)) * 532658910, 55) >> 4) & 63)) + (*(v38) >> 1);
    v12 = (960458593 >> ((char)(1 | 7 & 96929750 << ((char)(1 | 7 & (204297732 + *(v38)) * 532658910 >> 2) & 63)) & 63)) + *(v38) * 32;
    v14 = ...;
    v15 = *(v38) * 0x8000000000000 | *(v38) >> 13;
    v17 = ...;
    v39 = ...;
    tmp_1573 = 589251830 << ((char)v39 & 63) | *(v38);
    v19 = 589251830 << ((char)v39 & 63) | *(v38);
    v40 = ...;
    tmp_4866 = (240522241 & *(v38)) << ((char)v40 & 63);
    v27 = (240522241 & *(v38)) << ((char)v40 & 63);
    tmp_5077 = ...;
    tmp_2560 = ...;
    tmp_3003 = tmp_1573 >> ((1 | 15 & tmp_4866 >> 1) & 63);
    v44 = 1 | 15 & (tmp_1573 << ((char)(64 - (1 | 15 & tmp_4866 >> 1)) & 63) | tmp_3003) >> 1;
    tmp_3380 = ...;
    tmp_3644 = tmp_1573 >> ((1 | 15 & tmp_4866 >> 1) & 63);
    v47 = 64 - (1 | 15 & (tmp_1573 << ((char)(64 - (1 | 15 & tmp_4866 >> 1)) & 63) | tmp_3644) >> 1);
    v0 = ...;
    if (v0)
    {
        v2 = v19 + v27;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v14;
        v14 = v1;
        v3 = v7 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v19 << ((char)v3 & 63);
        v3 = v7 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v19 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v17;
        v17 = v1;
        v2 = v19 | v1;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v7;
        v7 = v1;
        v2 = 15 & v7;
        v2 = 1 | v2;
        v2 = v19 >> ((char)v2 & 63);
        v4 = 15 & v7;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v19 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v11;
        v11 = v1;
        v1 ^= v14;
        v7 = v1;
        v2 = 7 & v27;
        v2 *= 4;
        v1 = v2 | v14;
        v14 = v1;
    }
    else
    {
        v2 = v15 + v15;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v11;
        v11 = v1;
        v2 = 7 & v17;
        v2 *= 4;
        v1 = v2 | v12;
        v12 = v1;
        v30 = *((char *)&v19 + 6);
        v25 = *((char *)&v19 + 2);
        v21 = v30;
        v2 = 15 & v17;
        v2 = 1 | v2;
        v2 = v17 >> ((char)v2 & 63);
        v4 = 15 & v17;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v17 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v14;
        v14 = v1;
        v31 = v19;
        v19 = *((short *)((char *)&v19 + 4));
        v23 = v31;
        v0 = *((short *)((char *)&v19 + 2));
        v21 = v19;
        v19 = v0;
    }
    v32 = *((char *)&v19 + 3);
    v22 = *((char *)&v19 + 1);
    v20 = v32;
    v32 = *((char *)&v19 + 7);
    v26 = *((char *)&v19 + 5);
    v24 = v32;
    v1 = v12 - v7;
    v15 = v1;
    v0 = v19 - v27;
    v1 = v17 + v1;
    v0 = v1 - v0;
    v2 = 7 & v11;
    v2 = 1 | v2;
    v1 = v7 << ((char)v2 & 63);
    v2 = v14 + v12;
    v1 = v2 & v1;
    v0 = v1 == v0;
    if (v0)
    {
        v1 = v19 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v11 >> ((char)v1 & 63);
        v3 = v19 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v11 << ((char)v3 & 63);
        v1 = v2 | v1;
        v12 = v1;
        v2 = v7 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v17 >> ((char)v2 & 63);
        v4 = v7 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v17 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v27;
        v27 = v1;
        v2 = v11 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v19 >> ((char)v2 & 63);
        v4 = v11 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v19 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v14;
        v14 = v1;
        v2 = v1 ^ v7;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v11;
        v11 = v1;
        v2 = v7 * v11;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v11;
        v11 = v1;
        v1 *= v17;
        v15 = v1;
    }
    else
    {
        v2 = v17 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v14 >> ((char)v2 & 63);
        v4 = v17 >> 2;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v14 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v17;
        v17 = v1;
        v2 = 15 & v11;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
        v33 = v27;
        v27 = *((short *)((char *)&v27 + 2));
        v28 = v33;
        v2 = 31 & v27;
        v2 *= 16;
        v1 = v2 | v27;
        v27 = v1;
        v2 = v7 - v12;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v1 *= v27;
        v12 = v1;
        v1 = v15 >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v27 >> ((char)v1 & 63);
        v3 = v15 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v27 << ((char)v3 & 63);
        v1 = v2 | v1;
        v11 = v1;
        v2 = 63 & v7;
        v2 *= 16;
        v1 = v2 | v19;
        v19 = v1;
        v0 = *((short *)((char *)&v15 + 6));
        v16 = v15;
        v15 = v0;
        v2 = v27 - v15;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v3 = 7 & v1;
        v3 = 1 | v3;
        v2 = v11 << ((char)v3 & 63);
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v1 = v17 ^ v12;
        v7 = v1;
        v29 = *((char *)&v27 + 2);
        v28 = 0;
        v1 = v17 - v11;
        v11 = v1;
        v2 = v15 + v7;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v19;
        v19 = v1;
        v34 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v13 = v34;
        v2 = v27 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v7 >> ((char)v2 & 63);
        v4 = v27 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v7 << ((char)v4 & 63);
        v2 = v3 | v2;
        v2 = 63 & v2;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v35 = *((short *)((char *)&v7 + 2));
        v8 = *((short *)((char *)&v7 + 4));
        v9 = *((short *)((char *)&v7 + 6));
        v10 = v35;
        v1 = v11 >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v11 >> ((char)v1 & 63);
        v3 = v11 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v11 << ((char)v3 & 63);
        v1 = v2 | v1;
        v17 = v1;
        v2 = 31 & v7;
        v2 *= 16;
        v1 = v2 | v7;
        v7 = v1;
        v2 = 15 & v11;
        v2 *= 4;
        v1 = v2 | v27;
        v27 = v1;
        v0 = *((short *)((char *)&v17 + 4));
        v18 = v17;
        v17 = v0;
        v2 = v17 | v7;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 31 & v17;
        v2 *= 8;
        v1 = v2 | v7;
        v7 = v1;
        v0 = *((short *)((char *)&v19 + 4));
        v23 = v19;
        v19 = v0;
        v36 = *((short *)((char *)&v19 + 6));
        v25 = v23;
        v23 = v36;
    }
    v2 = v11 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = v7 << ((char)v2 & 63);
    v2 = v11 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v7 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = 15 & v14;
    v3 = 1 | v3;
    v3 = v12 >> ((char)v3 & 63);
    v5 = 15 & v14;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v12 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v3 = 15 & v14;
    v3 = 1 | v3;
    v3 = v12 >> ((char)v3 & 63);
    v5 = 15 & v14;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v12 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v4 = v11 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = v7 << ((char)v4 & 63);
    v4 = v11 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v7 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v3 = 15 & v17;
    v3 = 1 | v3;
    v2 = v15 << ((char)v3 & 63);
    v3 = 15 & v17;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v15 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v4 = v27 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = v19 >> ((char)v4 & 63);
    v6 = v27 >> 3;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v19 << ((char)v6 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v4 = v27 >> 3;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = v19 >> ((char)v4 & 63);
    v6 = v27 >> 3;
    v6 = 15 & v6;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v19 << ((char)v6 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v5 = 15 & v17;
    v5 = 1 | v5;
    v4 = v15 << ((char)v5 & 63);
    v5 = 15 & v17;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v15 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    *(v48) = v1;
    return 0;
}
