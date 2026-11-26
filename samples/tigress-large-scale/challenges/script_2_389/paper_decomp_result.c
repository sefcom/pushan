int VM_1()
{
    unsigned long long v0;  // [bp-0x2b0], Other Possible Types: unsigned short, unsigned long, unsigned short *, unsigned long long *, char, char *, unsigned int
    unsigned long long v1;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned short *, char *, unsigned long long *, unsigned int
    unsigned long v2;  // [bp-0x2a0], Other Possible Types: unsigned long long, unsigned short *, char *
    unsigned long v3;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x290], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x288], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0xa8]
    unsigned long long v7;  // [bp-0xa0]
    unsigned long long v8;  // [bp-0x98], Other Possible Types: unsigned short, unsigned int, unsigned long
    unsigned short v9;  // [bp-0x94], Other Possible Types: unsigned int
    unsigned short v10;  // [bp-0x92]
    unsigned long long v11;  // [bp-0x90]
    unsigned long v12;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v13;  // [bp-0x84], Other Possible Types: char
    char v14;  // [bp-0x83]
    unsigned short v15;  // [bp-0x82]
    unsigned long long v16;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    unsigned int v17;  // [bp-0x7c]
    unsigned long v18;  // [bp-0x78], Other Possible Types: unsigned int, unsigned short
    unsigned int v19;  // [bp-0x74]
    unsigned long long v20;  // [bp-0x70]
    unsigned short v21;  // [bp-0x6e]
    unsigned short v22;  // [bp-0x6a]
    unsigned short v23;  // [bp-0x68]
    unsigned short v24;  // [bp-0x64]
    unsigned int v25;  // [bp-0x60]
    unsigned long long v26;  // [bp-0x58]
    unsigned short v27;  // [bp-0x50]
    unsigned short v28;  // [bp-0x4c]
    unsigned short v29;  // [bp-0x4a]
    char v30;  // [bp-0x46]
    char v31;  // [bp-0x3b]
    unsigned int v32;  // [bp-0x38]
    unsigned short v33;  // [bp-0x34]
    unsigned int v34;  // [bp-0x30]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    v6 = 938458103 ^ *(v36);
    v7 = __ROR__(938458103 ^ *(v36), 55) + *(v36);
    *((unsigned long long *)&v8) = *(v36) - (__ROR__(938458103 ^ *(v36), 55) + *(v36));
    v11 = *(v36) - (__ROR__(938458103 ^ *(v36), 55) + *(v36)) << ((char)(64 - (1 | 15 & ((938458103 ^ *(v36)) >> 55 | (938458103 ^ *(v36)) * 0x200) >> 2)) & 63) | *(v36) - (__ROR__(938458103 ^ *(v36), 55) + *(v36)) >> ((char)(1 | 15 & __ROR__(938458103 ^ *(v36), 55) >> 2) & 63) | 800530879 ^ *(v36);
    v12 = 963402695 | *(v36);
    v16 = *(v36) << ((char)(1 | 7 & *(v36) - (__ROR__(938458103 ^ *(v36), 55) + *(v36)) + (963402695 | *(v36))) & 63);
    v18 = 239228772 + *(v36);
    v20 = 77699945 + *(v36) - 67785924;
    v0 = ...;
    if (v0)
    {
        v23 = (&v8)[2];
        v9 = (&v8)[3];
        v10 = v23;
        v3 = v6 + v6;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v11;
        v11 = v0;
        v1 = v0 >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v11 << ((char)v0 & 63);
        v2 = v11 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v11 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v2 = 7 & v11;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v12 = v0;
        v0 = *((short *)((char *)&v12 + 4));
        v24 = v0;
        v0 = *((short *)((char *)&v12 + 6));
        v13 = v0;
        v15 = v24;
        *((unsigned long long *)&v0) = *((long long *)&v8) | v6;
        *((long long *)&v18) = *((long long *)&v0);
        v4 = v11 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v6 << ((char)v3 & 63);
        v5 = v11 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v6 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v16;
        v16 = v0;
        v25 = *((int *)&v18);
        v18 = *((int *)&(&v18)[2]);
        v19 = v25;
        v0 = v12 - v6;
        v7 = v0;
        v2 = 7 & v6;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v1 = v0 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v6 >> ((char)v0 & 63);
        v2 = v11 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v6 << ((char)v1 & 63);
        v0 = v1 | v0;
        v20 = v0;
    }
    v2 = 63 & *((long long *)&v8);
    v1 = v2 * 16;
    v0 = v1 | *((long long *)&v8);
    v8 = v0;
    v2 = 7 & v16;
    v1 = v2 * 4;
    v0 = v1 | v16;
    v16 = v0;
    v26 = 1;
    while (true)
    {
        v0 = v26 < 7;
        if (!v0)
            break;
        v4 = -1 + v26;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v6;
        v3 = *(v3);
        v5 = -1 + v26;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = (char *)v4 + v3;
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v18;
        v18 = v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v0 = *(v0);
        v27 = v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 2 + v1;
        v0 = *(v0);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v27;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v0 = *(v1);
        v27 = v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        *(v2) = v0;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        *(v1) = v27;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v0 = *(v1);
        v28 = v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 4 + v1;
        v0 = *(v0);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        *(v2) = v0;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 4 + v2;
        *(v1) = v28;
        v1 = -1 + v26;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v2 = 31 & v7;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v2 = 63 & v11;
        v1 = v2 * 16;
        v0 = v1 | v20;
        v20 = v0;
        v0 = 7 & v12;
        v0 = 1 | v0;
        v0 = v20 << ((char)v0 & 63);
        v2 = 1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v2 = 1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v0 = *(v1);
        v29 = v0;
        v2 = 1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = 1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        *(v2) = v0;
        v3 = 1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        *(v1) = v29;
        v2 = 1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        v0 = *(v0);
        v29 = v0;
        v2 = 1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v0 = *(v1);
        v3 = 1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 6 + v2;
        *(v1) = v0;
        v3 = 1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        *(v2) = v29;
        v2 = 1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = 1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 2 + v2;
        *(v1) = v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 7 + v1;
        v0 = *(v0);
        v30 = v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v6;
        v0 = *(v1);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 7 + v2;
        *(v1) = v0;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v6;
        *(v2) = v30;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 1 + v1;
        v0 = *(v0);
        v30 = v0;
        v2 = -1 + v26;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v0 = 3 + v1;
        v0 = *(v0);
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 1 + v2;
        *(v1) = v0;
        v3 = -1 + v26;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v6;
        v1 = 3 + v2;
        *(v1) = v30;
        v1 = v26 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v5 = -1 + v26;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = 7 & v4;
        v3 = 1 | v3;
        v5 = -1 + v26;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v6;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v2 = v26 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        *(v1) = v0;
        v1 = -1 + v26;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v6;
        v0 = *(v0);
        v2 = v26 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v6;
        v1 = *((long long *)v1);
        v0 = v1 | v0;
        v7 = v0;
        v0 = 2 + v26;
        v26 = v0;
    }
    v0 = v7 + v6;
    v1 = v8 - v11;
    v0 = v1 + v0;
    v1 = v16 | v12;
    v2 = v20 + v18;
    v1 *= v2;
    v0 = v1 < v0;
    if (v0)
    {
        v3 = v8 + v18;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v20;
        v20 = v0;
        v3 = v6 + v6;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v18;
        v2 = 31 & v20;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v18 = v0;
        v1 = v16 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v6 << ((char)v0 & 63);
        v2 = v16 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v6 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v7 = v0;
        v2 = 7 & v0;
        v1 = v2 * 4;
        v0 = v1 | v6;
        v6 = v0;
        v1 = *((int *)((char *)&v16 + 4));
        v17 = v16;
        v16 = v1;
        v2 = 31 & v18;
        v1 = v2 * 8;
        v0 = v1 | v6;
        v6 = v0;
        v1 = v18 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v8 >> ((char)v0 & 63);
        v2 = v18 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v8 << ((char)v1 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v2 = 31 & v18;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v12 = *((short *)((char *)&v12 + 4));
        v2 = 15 & v8;
        v1 = v2 * 8;
        v0 = v1 | v7;
        v7 = v0;
    }
    v2 = 15 & v18;
    v1 = v2 * 4;
    v0 = v1 | v6;
    v6 = v0;
    v31 = *((char *)&v12 + 5);
    v14 = *((char *)&v12 + 4);
    v13 = v31;
    v32 = v8;
    v8 = *((int *)((char *)&v8 + 4));
    v9 = v32;
    v33 = *((short *)((char *)&v20 + 2));
    v21 = *((short *)((char *)&v20 + 6));
    v22 = v33;
    v4 = v7 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v16 << ((char)v3 & 63);
    v5 = v7 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v16 >> ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v1 = v2 * 4;
    v0 = v1 | v7;
    v7 = v0;
    v34 = v18;
    v18 = *((int *)((char *)&v18 + 4));
    v19 = v34;
    v2 = v16 & v12;
    v3 = v20 | *((long long *)&v18);
    v2 = v3 + v2;
    v1 = v2 >> 4;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v6 * v7;
    v2 = v11 ^ *((long long *)&v8);
    v1 = v2 + v1;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v16 & v12;
    v4 = v20 | *((long long *)&v18);
    v3 = (char *)v4 + v3;
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v6 * v7;
    v3 = v11 ^ *((long long *)&v8);
    v2 = v3 + v2;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    *(v37) = v0;
    return 0;
}
