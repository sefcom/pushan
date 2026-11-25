int VM_1()
{
    unsigned long long v0;  // [bp-0x2b0], Other Possible Types: unsigned long, char, unsigned long long *, unsigned short, unsigned int, char *
    unsigned long long v1;  // [bp-0x2a8], Other Possible Types: unsigned long, unsigned long long *, char *
    unsigned long v2;  // [bp-0x2a0], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x298], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x288]
    unsigned long long v6;  // [bp-0x280]
    unsigned long long v7;  // [bp-0xa8]
    unsigned long v8;  // [bp-0xa0], Other Possible Types: unsigned long long
    char v9;  // [bp-0x9d]
    char v10;  // [bp-0x99]
    unsigned long long v11;  // [bp-0x98], Other Possible Types: unsigned long
    unsigned long v12;  // [bp-0x90], Other Possible Types: unsigned long long
    unsigned long v13;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, char
    char v14;  // [bp-0x87]
    unsigned short v15;  // [bp-0x86], Other Possible Types: unsigned long
    unsigned short v16;  // [bp-0x84], Other Possible Types: char
    unsigned short v17;  // [bp-0x82], Other Possible Types: char
    char v18;  // [bp-0x81]
    unsigned long v19;  // [bp-0x80], Other Possible Types: unsigned short, unsigned long long
    unsigned short v20;  // [bp-0x7e], Other Possible Types: char
    char v21;  // [bp-0x7c], Other Possible Types: unsigned short
    char v22;  // [bp-0x7b]
    char v23;  // [bp-0x7a]
    char v24;  // [bp-0x79]
    unsigned long v25;  // [bp-0x78]
    char v26;  // [bp-0x77]
    char v27;  // [bp-0x72]
    unsigned long long v28;  // [bp-0x70], Other Possible Types: unsigned long
    char v29;  // [bp-0x5c]
    unsigned short v30;  // [bp-0x56]
    unsigned short v31;  // [bp-0x54]
    char v32;  // [bp-0x50]
    char v33;  // [bp-0x4f]
    unsigned short v34;  // [bp-0x4e]
    unsigned long long v35;  // [bp-0x48]
    char v36;  // [bp-0x40]
    char v37;  // [bp-0x3f]
    unsigned short v38;  // [bp-0x3e]
    char v39;  // [bp-0x3c]
    char v40;  // [bp-0x36]
    unsigned long long *v42;  // rdi
    unsigned long long *v43;  // rsi

    v11 = *(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32);
    v12 = *(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32) + *(v42);
    v13 = *(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32) + *(v42) >> 59 | (*(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32) + *(v42)) * 32;
    v25 = ...;
    v28 = ...;
    v7 = ...;
    v19 = *(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32) + *(v42) + (*(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32) + *(v42) >> 59 | (*(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32) + *(v42)) * 32);
    v8 = *(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32) + *(v42) + *(v42) * (*(v42) - (387780873 << ((char)(1 | 15 & (*(v42) >> 59 | *(v42) * 32) >> 4) & 63))) * (*(v42) >> 59 | *(v42) * 32);
    v0 = ...;
    if (!v0)
    {
        v0 = *((short *)((char *)&v19 + 4));
        v21 = v19;
        v19 = v0;
        v1 = 7 & v25;
        v1 *= 4;
        v0 = v1 | v11;
        v11 = v0;
        v1 = 31 & v19;
        v1 *= 8;
        v0 = v1 | v12;
        v12 = v0;
        v2 = v11 >> 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 = v11 >> ((char)v1 & 63);
        v28 = v0;
        v0 = v13 | v0;
        v8 = v0;
        v3 = 15 & v13;
        v3 = 1 | v3;
        v2 = v12 << ((char)v3 & 63);
        v4 = 15 & v13;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 = v12 >> ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v7;
        v7 = v0;
        v0 = *((char *)&v19 + 6);
        v32 = v0;
        v0 = v21;
        v23 = v0;
        v21 = v32;
        v0 = v28 + v12;
        v25 = v0;
        v0 = *((char *)&v21 + 1);
        v33 = v0;
        v0 = v23;
        v22 = v0;
        v23 = v33;
        v0 = *((char *)&v19 + 2);
        v33 = v0;
        v0 = *((char *)&v19 + 7);
        v20 = v0;
        v24 = v33;
        v2 = v12 + v13;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v7;
        v7 = v0;
        v0 = *((short *)((char *)&v13 + 4));
        v34 = v0;
        v0 = *((short *)((char *)&v13 + 2));
        v16 = v0;
        v15 = v34;
    }
    else
    {
        v2 = v12 - v25;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v19;
        v19 = v0;
        v0 = *((char *)&v25 + 6);
        v29 = v0;
        v0 = *((char *)&v25 + 1);
        v27 = v0;
        v26 = v29;
        v2 = v11 + v13;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v8;
        v8 = v0;
        v0 = v7 & v19;
        v11 = v0;
        v0 = v19 + v8;
        v19 = v0;
        v1 = 63 & v25;
        v1 *= 16;
        v0 = v1 | v28;
        v28 = v0;
        v1 = 7 & v7;
        v1 *= 4;
        v0 = v1 | v13;
        v13 = v0;
        v0 = *((short *)((char *)&v13 + 6));
        v30 = v0;
        v0 = *((short *)((char *)&v13 + 4));
        v16 = v30;
        v30 = v13;
        v13 = v0;
        v17 = v30;
        v0 = v19 | v11;
        v12 = v0;
        v31 = v19;
        v0 = *((short *)((char *)&v19 + 2));
        v19 = v0;
        v20 = v31;
    }
    v1 = 15 & v12;
    v1 *= 8;
    v0 = v1 | v12;
    v12 = v0;
    v1 = 31 & v13;
    v1 *= 8;
    v0 = v1 | v7;
    v7 = v0;
    v1 = 15 & v12;
    v1 *= 4;
    v0 = v1 | v8;
    v8 = v0;
    v35 = 1;
    while (true)
    {
        v0 = v35 < 7;
        if (!v0)
            break;
        v1 = 1 + v35;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v3 = -1 + v35;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = 1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v3 = 1 + v35;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = 1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v3 = v35 * 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v4 = v19 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 >>= (char)v3 & 63;
        v4 = v35 * 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v5 = v19 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v3 <<= (char)v4 & 63;
        v2 = v3 | v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = 1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v4 = v35 * 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v2 = v11 + v3;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v0;
        v2 = 1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = 7 + v0;
        v0 = *(v0);
        v36 = v0;
        v1 = 1 + v35;
        v1 *= 8;
        v0 = v1 + (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 += 7;
        *(v1) = v0;
        v2 = 1 + v35;
        v2 *= 8;
        v1 = v2 + (char *)&v7;
        *(v1) = v36;
        v1 = -1 + v35;
        v1 *= 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 + -0x1 * v0;
        v2 = -1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v35 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v3 = 1 + v35;
        v3 *= 8;
        v2 = (int)v3 + (char *)&v7;
        v2 = *(v2);
        v2 >>= 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 <<= (char)v1 & 63;
        v2 = v35 * 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v4 = 1 + v35;
        v4 *= 8;
        v3 = (int)v4 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v0 = v1 | v0;
        v2 = v35 * 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v1 = v35 * 8;
        v0 = (int)v1 + (char *)&v7;
        v0 = *(v0);
        v2 = 1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        v1 = *(v1);
        v0 = v1 | v0;
        v2 = 1 + v35;
        v2 *= 8;
        v1 = (int)v2 + (char *)&v7;
        *(v1) = v0;
        v0 = 1 + v35;
        v35 = v0;
    }
    v1 = 15 & v28;
    v1 = 1 | v1;
    v0 = v25 >> ((char)v1 & 63);
    v2 = 15 & v28;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 = v25 << ((char)v2 & 63);
    v0 = v1 | v0;
    v3 = v19 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v13 << ((char)v2 & 63);
    v0 = v1 + -0x1 * v0;
    v3 = v8 >> 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v7 << ((char)v2 & 63);
    v4 = v8 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v7 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v5 = v12 >> 2;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v11 >> ((char)v4 & 63);
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v4 = v8 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v7 << ((char)v3 & 63);
    v5 = v8 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v7 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v6 = v12 >> 2;
    v5 = 7 & v6;
    v5 = 1 | v5;
    v4 = v11 >> ((char)v5 & 63);
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = *((char *)&v8 + 3);
        v37 = v0;
        v0 = *((char *)&v8 + 7);
        v9 = v0;
        v10 = v37;
        v38 = v13;
        v0 = v15;
        v13 = v0;
        v15 = v38;
        v2 = v13 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v11 >> ((char)v1 & 63);
        v3 = v13 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v11 << ((char)v2 & 63);
        v0 = v1 | v0;
        v13 = v0;
        v0 = *((char *)&v13 + 1);
        v39 = v0;
        v0 = *((char *)&v13 + 7);
        v14 = v0;
        v18 = v39;
        v2 = v11 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v7 >> ((char)v1 & 63);
        v3 = v11 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v7 << ((char)v2 & 63);
        v0 = v1 | v0;
        v12 = v0;
        v2 = v11 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v8 << ((char)v1 & 63);
        v3 = v11 >> 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v8 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v8 = v0;
        v0 = v12 + v0;
        v7 = v0;
        v40 = v13;
        v0 = *((char *)&v13 + 6);
        v13 = v0;
        v17 = v40;
        v0 = *((char *)&v13 + 3);
        v16 = v0;
        v2 = v8 >> 4;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 = v12 << ((char)v1 & 63);
        v11 = v0;
        v2 = v19 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v7 >> ((char)v1 & 63);
        v3 = v19 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v1 = v7 << ((char)v2 & 63);
        v0 = v1 | v0;
        v12 = v0;
    }
    v0 = v7 - v8;
    v1 = v12 + v11;
    v0 *= v1;
    v2 = 7 & v19;
    v2 = 1 | v2;
    v1 = v13 << ((char)v2 & 63);
    v4 = v28 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v25 >> ((char)v3 & 63);
    v1 *= v2;
    v0 *= v1;
    *(v43) = v0;
    return 0;
}
