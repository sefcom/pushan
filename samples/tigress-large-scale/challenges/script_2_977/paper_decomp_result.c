int VM_1()
{
    unsigned int v0;  // [bp-0x2a0]
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x278], Other Possible Types: unsigned long long
    unsigned long long v6;  // [bp-0x270]
    unsigned long long v7;  // [bp-0x268]
    unsigned long v8;  // [bp-0x98], Other Possible Types: unsigned long long
    unsigned long v9;  // [bp-0x90]
    unsigned long v10;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, char
    unsigned long v11;  // [bp-0x80], Other Possible Types: unsigned long long, char, unsigned short
    char v12;  // [bp-0x7f]
    unsigned short v13;  // [bp-0x7e]
    unsigned short v14;  // [bp-0x7a]
    unsigned long v15;  // [bp-0x78], Other Possible Types: unsigned long long
    char v16;  // [bp-0x77]
    char v17;  // [bp-0x74]
    unsigned long long v18;  // [bp-0x70], Other Possible Types: unsigned int
    unsigned int v19;  // [bp-0x6c]
    unsigned long long v20;  // [bp-0x68], Other Possible Types: unsigned int, unsigned long, unsigned short
    unsigned short v21;  // [bp-0x66]
    unsigned int v22;  // [bp-0x64], Other Possible Types: unsigned short
    unsigned long v23;  // [bp-0x60], Other Possible Types: char
    char v24;  // [bp-0x4e]
    unsigned short v25;  // [bp-0x4c]
    unsigned int v26;  // [bp-0x48]
    unsigned short v27;  // [bp-0x44]
    unsigned short v28;  // [bp-0x40]
    unsigned short v29;  // [bp-0x3e]
    unsigned int v30;  // [bp-0x38]
    char v31;  // [bp-0x34]
    unsigned long long *v33;  // rdi
    unsigned long long *v34;  // rsi

    v8 = *(v33) * 0x20000000000000 | *(v33) >> 11;
    v9 = __ROL__(*(v33) * 0x20000000000000 | *(v33) >> 11, 57) + 938311872 + (*(v33) >> 49 | *(v33) * 0x8000);
    v10 = *(v33) << ((char)(1 | 7 & (*(v33) * 0x20000000000000 | *(v33) >> 11)) & 63);
    v11 = (*(v33) << ((char)(1 | 7 & (*(v33) * 0x20000000000000 | *(v33) >> 11)) & 63) | *(v33)) << ((char)(1 | 7 & (__ROL__(*(v33) * 0x20000000000000 | *(v33) >> 11, 57) + 938311872 + (*(v33) >> 49 | *(v33) * 0x8000) | *(v33) * 0x20000000000000 | *(v33) >> 11) + 61847889 >> 3) & 63);
    v15 = ((*(v33) * 0x20000000000000 | *(v33) >> 11) & 730972202) + ((*(v33) << ((char)(1 | 7 & (*(v33) * 0x20000000000000 | *(v33) >> 11)) & 63) | *(v33)) << ((char)(1 | 7 & (__ROL__(*(v33) * 0x20000000000000 | *(v33) >> 11, 57) + 938311872 + (*(v33) >> 49 | *(v33) * 0x8000) | *(v33) * 0x20000000000000 | *(v33) >> 11) + 61847889 >> 3) & 63) | *(v33));
    v18 = (__ROL__(*(v33) * 0x20000000000000 | *(v33) >> 11, 57) + 938311872 + (*(v33) >> 49 | *(v33) * 0x8000) + *(v33)) * (4507628 + ((*(v33) << ((char)(1 | 7 & (*(v33) * 0x20000000000000 | *(v33) >> 11)) & 63) | *(v33)) << ((char)(1 | 7 & (__ROL__(*(v33) * 0x20000000000000 | *(v33) >> 11, 57) + 938311872 + (*(v33) >> 49 | *(v33) * 0x8000) | *(v33) * 0x20000000000000 | *(v33) >> 11) + 61847889 >> 3) & 63)));
    v20 = 637871679 & *(v33);
    v23 = 14031764064 | *(v33);
    v0 = ...;
    if (v0)
    {
        v0 = v20;
        v22 = 0;
        v20 = v0;
        v3 = 15 & *((long long *)&v20);
        v2 = v3 * 8;
        v1 = v2 | v10;
        v10 = v1;
        v1 = v11 - v18;
        v15 = v1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = *((long long *)&v20) >> ((char)v1 & 63);
        v3 = 15 & v15;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = *((long long *)&v20) << ((char)v2 & 63);
        v1 = v2 | v1;
        v11 = v1;
        v3 = 15 & v1;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v24 = v11;
        v11 = *((char *)&v11 + 1);
        v12 = v24;
        v3 = 15 & v11;
        v2 = v3 * 4;
        v1 = v2 | v1;
        v10 = v1;
        v1 = v11 * v11;
        v9 = v1;
        v23 = *((char *)&v23 + 5);
    }
    else
    {
        v25 = v20;
        v20 = 0;
        v22 = *((short *)((char *)&v20 + 2));
        v21 = v25;
        v5 = v8 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v10 << ((char)v4 & 63);
        v7 = v8 >> 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v10 >> ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v26 = v18;
        v18 = *((int *)((char *)&v18 + 4));
        v19 = v26;
        v4 = v11 ^ v1;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v8;
        v8 = v1;
        v27 = v20;
        v20 = *((short *)((char *)&v20 + 4));
        v22 = v27;
        v4 = v10 & v20;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v11;
        v11 = v1;
        v5 = v8 >> 2;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v9 << ((char)v4 & 63);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v10;
        v10 = v1;
        v3 = 31 & v20;
        v2 = v3 * 16;
        v1 = v2 | v23;
        v23 = v1;
        v2 = v11 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v15 << ((char)v1 & 63);
        v4 = v11 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v15 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v20 = v1;
        v10 = *((short *)((char *)&v10 + 6));
        v5 = v8 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v15 >> ((char)v4 & 63);
        v7 = v8 >> 4;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v15 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v4 = v23 * v20;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
        v4 = v15 ^ *((long long *)&v18);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v8;
        v8 = v1;
        v2 = *((long long *)&v18) >> 1;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v8 << ((char)v1 & 63);
        v9 = v1;
        v28 = *((short *)((char *)&v11 + 6));
        v14 = *((short *)((char *)&v11 + 2));
        v13 = v11;
        v11 = v28;
        v29 = v14;
        v14 = v13;
        v13 = v29;
        v1 &= v23;
        v15 = v1;
        v10 = *((char *)&v10 + 4);
        v3 = 15 & v8;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v18);
        v18 = v1;
        v3 = 7 & v15;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v3 = 31 & v8;
        v2 = v3 * 16;
        v1 = v2 | v11;
        v11 = v1;
        v30 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v22 = v30;
    }
    v31 = *((char *)&v15 + 4);
    v17 = *((char *)&v15 + 1);
    v16 = v31;
    v1 = v15 - *((long long *)&v20);
    v20 = v1;
    v3 = 31 & v11;
    v2 = v3 * 8;
    v1 = v2 | v15;
    v15 = v1;
    v3 = v11 ^ v10;
    v2 = v3 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v9 | v8;
    v1 = v2 >> ((char)v1 & 63);
    v5 = v11 ^ v10;
    v4 = v5 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v9 | v8;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v18 + v15;
    v3 = v23 + v20;
    v2 -= v3;
    v1 = v2 ^ v1;
    *(v34) = v1;
    return 0;
}
