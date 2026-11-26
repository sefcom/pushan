int VM_1()
{
    unsigned long long v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned short, unsigned int
    unsigned long long v1;  // [bp-0x298], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x280]
    unsigned long long v5;  // [bp-0x278]
    unsigned long long v6;  // [bp-0x98], Other Possible Types: char
    char v7;  // [bp-0x97]
    unsigned long long v8;  // [bp-0x90], Other Possible Types: unsigned short, unsigned long
    unsigned short v9;  // [bp-0x8e]
    unsigned short v10;  // [bp-0x8c]
    unsigned short v11;  // [bp-0x8a]
    unsigned long long v12;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long, unsigned short
    unsigned short v13;  // [bp-0x86]
    char v14;  // [bp-0x85]
    unsigned short v15;  // [bp-0x84], Other Possible Types: char, unsigned int
    char v16;  // [bp-0x83]
    unsigned short v17;  // [bp-0x82]
    char v18;  // [bp-0x81]
    unsigned long long v19;  // [bp-0x80], Other Possible Types: unsigned long
    char v20;  // [bp-0x7f]
    char v21;  // [bp-0x7e]
    char v22;  // [bp-0x7c]
    char v23;  // [bp-0x79]
    unsigned long long v24;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned int v25;  // [bp-0x74]
    unsigned long long v26;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned long long v27;  // [bp-0x68]
    unsigned long long v28;  // [bp-0x60], Other Possible Types: unsigned long
    char v29;  // [bp-0x54]
    char v30;  // [bp-0x53]
    unsigned short v31;  // [bp-0x50]
    unsigned int v32;  // [bp-0x4c]
    char v33;  // [bp-0x48]
    unsigned short v34;  // [bp-0x46]
    char v35;  // [bp-0x44]
    unsigned short v36;  // [bp-0x3e]
    unsigned short v37;  // [bp-0x3c]
    unsigned long long *v39;  // rdi
    unsigned long long *v40;  // rsi

    v6 = *(v39) >> 49 | *(v39) * 0x8000;
    v8 = -516273734 + (*(v39) >> 49 | *(v39) * 0x8000) + *(v39);
    v12 = *(v39) * (-516273734 + (*(v39) >> 49 | *(v39) * 0x8000) + *(v39)) * 32;
    v19 = *(v39) * 0x8000000000000000 | *(v39) >> 1;
    v24 = 469145349 + *(v39) >> 55 | (469145349 + *(v39)) * 0x200;
    v26 = ((*(v39) >> 49 | *(v39) * 0x8000) >> ((char)(64 - (1 | 15 & -516273734 + (*(v39) >> 49 | *(v39) * 0x8000) + *(v39) >> 1)) & 63) | (*(v39) >> 49 | *(v39) * 0x8000) << ((char)(1 | 15 & -516273734 + (*(v39) >> 49 | *(v39) * 0x8000) + *(v39) >> 1) & 63)) + (*(v39) * 0x8000000000000000 | *(v39) >> 1) + (469145349 + *(v39) >> 55 | (469145349 + *(v39)) * 0x200) + *(v39);
    v27 = 4262657047306204177 | *(v39);
    v28 = ...;
    v0 = ...;
    if (v0)
    {
        v29 = *((char *)&v12 + 7);
        v18 = *((char *)&v12 + 3);
        v14 = v29;
        v29 = *((char *)&v12 + 5);
        v16 = v18;
        v18 = v29;
        v30 = v14;
        v14 = *((char *)&v12 + 4);
        v15 = v30;
        v0 = 15 & v27;
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v0 = v12;
        v12 = v0;
        v2 = v19 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v28 >> ((char)v1 & 63);
        v3 = v19 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v28 << ((char)v2 & 63);
        v0 |= v1;
        v8 = v0;
        v0 = 63 & v6;
        v0 *= 16;
        v0 |= v28;
        v28 = v0;
    }
    else
    {
        v0 = v24 + v8;
        v0 = 31 & v0;
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v31 = v8;
        v0 = *((short *)((char *)&v8 + 6));
        v8 = v0;
        v11 = v31;
        v0 = 15 & v27;
        v0 *= 4;
        v0 |= v6;
        v6 = v0;
        v0 = 15 & v12;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v0 = v12 + v19;
        v26 = v0;
        v2 = 15 & v6;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 <<= (char)v1 & 63;
        v3 = 15 & v6;
        v2 = 1 | v3;
        v1 = v26 >> ((char)v2 & 63);
        v0 |= v1;
        v0 = 63 & v0;
        v0 *= 16;
        v0 |= v28;
        v28 = v0;
        v32 = v24;
        v0 = *((int *)((char *)&v24 + 4));
        v24 = v0;
        v25 = v32;
        v33 = *((char *)&v19 + 7);
        v23 = *((char *)&v19 + 4);
        v22 = v33;
        v33 = *((char *)&v19 + 1);
        v20 = *((char *)&v19 + 2);
        v21 = v33;
        v0 = v12 | v27;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v2 = v12 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v0 = *((long long *)&v24) >> ((char)v1 & 63);
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v28;
        v28 = v0;
        v0 = 7 & v6;
        v0 *= 4;
        v0 |= v19;
        v19 = v0;
        v2 = 7 & v27;
        v1 = 1 | v2;
        v0 = v28 >> ((char)v1 & 63);
        v6 = v0;
        v0 = v26 - v19;
        v24 = v0;
        v0 = 31 & v12;
        v0 *= 16;
        v0 |= v27;
        v27 = v0;
        v0 = *((short *)((char *)&v12 + 4));
        v15 = v12;
        v12 = v0;
        v0 = *((short *)((char *)&v12 + 6));
        v34 = v0;
        v0 = v15;
        v17 = v0;
        v15 = v34;
        v35 = *((char *)&v6 + 1);
        v7 = v6;
        v6 = v35;
        v0 = *((int *)&v15);
        v15 = v12;
        v12 = v0;
        v0 = *((long long *)&v12) * v19;
        v12 = v0;
        v0 = v24 ^ v26;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v0 += v28;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v28;
        v28 = v0;
        v0 = v19 + v6;
        v0 = 31 & v0;
        v0 *= 16;
        v0 |= v26;
        v26 = v0;
        v2 = v27 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v0 = v12 >> ((char)v1 & 63);
        v3 = v27 >> 1;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v1 = v12 << ((char)v2 & 63);
        v0 |= v1;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v0 = v6 + v8;
        v0 = 7 & v0;
        v0 *= 4;
        v0 |= v8;
        v8 = v0;
        v0 = v12 | v19;
        v6 = v0;
    }
    v0 = 31 & v6;
    v0 *= 8;
    v0 |= v24;
    v24 = v0;
    v0 = 31 & v8;
    v0 *= 8;
    v0 |= v24;
    v24 = v0;
    v0 = 63 & v26;
    v0 *= 16;
    v0 |= v28;
    v28 = v0;
    v2 = v12 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v27 >> ((char)v1 & 63);
    v3 = v12 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 = v27 << ((char)v2 & 63);
    v0 |= v1;
    v12 = v0;
    v2 = v27 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v28 << ((char)v1 & 63);
    v0 = 15 & v0;
    v0 *= 4;
    v0 |= v12;
    v12 = v0;
    v0 = *((short *)((char *)&v8 + 4));
    v36 = v0;
    v0 = *((short *)((char *)&v8 + 2));
    v10 = v0;
    v9 = v36;
    v0 = v27 & v6;
    v0 = 15 & v0;
    v0 *= 4;
    v0 |= v6;
    v6 = v0;
    v0 = *((short *)((char *)&v12 + 6));
    v37 = v0;
    v0 = *((short *)((char *)&v12 + 2));
    v17 = v0;
    v13 = v37;
    v2 = v26 >> 1;
    v2 = 7 & v2;
    v1 = 1 | v2;
    v0 = v24 << ((char)v1 & 63);
    v2 = v28 + v27;
    v2 >>= 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 <<= (char)v1 & 63;
    v3 = v26 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 = v24 << ((char)v2 & 63);
    v3 = v28 + v27;
    v3 >>= 1;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 |= v1;
    v3 = v19 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v12 << ((char)v2 & 63);
    v4 = v19 >> 4;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v12 >> ((char)v3 & 63);
    v1 |= v2;
    v4 = v8 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v6 << ((char)v3 & 63);
    v5 = v8 >> 3;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v6 >> ((char)v4 & 63);
    v2 |= v3;
    v1 |= v2;
    v0 = v1 - v0;
    *(v40) = v0;
    return 0;
}
