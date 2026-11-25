extern void g_420020;

int VM_1()
{
    unsigned int v0;  // [bp-0xdaf0], Other Possible Types: unsigned long, unsigned long long *, unsigned int *, unsigned long long, unsigned short, void*
    unsigned long v1;  // [bp-0xdae8], Other Possible Types: unsigned long long, unsigned int *, void*, unsigned long long *
    unsigned long v2;  // [bp-0xdae0], Other Possible Types: unsigned long long, void*, unsigned int *, unsigned long long *
    unsigned long long v3;  // [bp-0xdad8], Other Possible Types: unsigned long, void*
    unsigned long long v4;  // [bp-0xdad0], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v5;  // [bp-0xdac8], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0xdac0], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0xdab8], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0xdab0]
    char v9;  // [bp-0xd9f8]
    unsigned long v10;  // [bp-0xa8], Other Possible Types: unsigned int, char, unsigned short
    unsigned int v11;  // [bp-0xa4]
    char v12;  // [bp-0xa3]
    char v13;  // [bp-0xa2]
    char v14;  // [bp-0xa1]
    unsigned long v15;  // [bp-0xa0]
    unsigned long v16;  // [bp-0x98], Other Possible Types: unsigned short
    unsigned short v17;  // [bp-0x96]
    char v18;  // [bp-0x95]
    char v19;  // [bp-0x91]
    unsigned long long v20;  // [bp-0x90], Other Possible Types: unsigned long
    unsigned long v21;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned int, unsigned short
    char v22;  // [bp-0x85]
    unsigned int v23;  // [bp-0x84], Other Possible Types: unsigned short
    unsigned short v24;  // [bp-0x82]
    unsigned long v25;  // [bp-0x80], Other Possible Types: char, unsigned long long
    char v26;  // [bp-0x7f]
    char v27;  // [bp-0x7c]
    unsigned long long v28;  // [bp-0x78], Other Possible Types: unsigned long, char, unsigned int
    char v29;  // [bp-0x77]
    unsigned short v30;  // [bp-0x76]
    char v31;  // [bp-0x75]
    unsigned short v32;  // [bp-0x74], Other Possible Types: char, unsigned int
    unsigned short v33;  // [bp-0x72], Other Possible Types: char
    char v34;  // [bp-0x71]
    unsigned long v35;  // [bp-0x70]
    char v36;  // [bp-0x68]
    unsigned short v37;  // [bp-0x66]
    unsigned short v38;  // [bp-0x5a]
    unsigned int v39;  // [bp-0x54]
    char v40;  // [bp-0x48]
    void* v41;  // [bp-0x46]
    unsigned int v42;  // [bp-0x3c]
    char v43;  // [bp-0x38]
    unsigned int v44;  // [bp-0x36]
    char v45;  // [bp-0x2c]
    unsigned int v46;  // [bp-0x2a]
    unsigned int v47;  // [bp-0x24]
    char v48;  // [bp-0x1b]
    unsigned long long *v50;  // rdi
    unsigned long long *v51;  // rsi

    memcpy(&v9, &g_420020, 55608);
    v1 = *(v50) * 1880713380;
    v10 = v1;
    v4 = 83106874 + v10;
    v4 >>= 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 804228411 >> ((char)v3 & 63);
    v5 = 83106874 + v10;
    v5 >>= 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = 804228411 << ((char)v3 & 63);
    v2 = v3 | v2;
    v2 >>= 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = 235421854 + *(v50);
    v1 = v2 << ((char)v1 & 63);
    v15 = v1;
    v1 = *(v50) - 328908405;
    v16 = v1;
    v2 = v10 + 17653916;
    v1 = v2 + *(v50);
    v20 = v1;
    v1 ^= *(v50);
    v21 = v1;
    v1 = v15 | *(v50);
    v25 = v1;
    v1 = *(v50) * 8;
    v28 = v1;
    v1 = *(v50) * v10;
    v35 = v1;
    v1 ^= v28;
    v15 = v1;
    v36 = *((char *)&v28 + 3);
    v31 = *((char *)&v28 + 6);
    v33 = v36;
    v36 = *((char *)&v28 + 7);
    v34 = *((char *)&v28 + 1);
    v29 = v36;
    v1 = v25 + v21;
    v0 = v1 * 2;
    v1 = v25 + v21;
    v1 >>= 63;
    v0 = v1 | v0;
    v3 = v15 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v10 >> ((char)v2 & 63);
    v3 = v20 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v16 << ((char)v2 & 63);
    v6 = v20 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v16 >> ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 | v1;
    v0 = v1 <= v0;
    if (!v0)
    {
        v0 = *((short *)((char *)&v21 + 4));
        v23 = v21;
        v21 = *((short *)((char *)&v21 + 6));
        v24 = v0;
        v4 = v15 | v21;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v3 = 31 & v10;
        v2 = v3 * 16;
        v1 = v2 | v25;
        v25 = v1;
        v3 = v28 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v15 >> ((char)v2 & 63);
        v4 = v28 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v15 << ((char)v2 & 63);
        v1 = v2 | v1;
        v16 = v1;
        v38 = *((short *)&v33);
        v33 = *((short *)((char *)&v28 + 4));
        v32 = v38;
        v10 = *((short *)((char *)&v10 + 6));
        v5 = v25 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v28 << ((char)v4 & 63);
        v8 = v25 >> 3;
        v7 = 15 & v8;
        v7 = 1 | v7;
        v6 = 64 - v7;
        v5 = v28 >> ((char)v6 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v28;
        v28 = v1;
        v2 = v20 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v25 << ((char)v1 & 63);
        v5 = v20 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v25 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v35 = v1;
        v3 = v1 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v21 >> ((char)v2 & 63);
        v4 = v35 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v21 << ((char)v2 & 63);
        v1 = v2 | v1;
        v20 = v1;
    }
    else
    {
        v37 = *((short *)((char *)&v28 + 4));
        v32 = *((short *)&v33);
        v33 = v37;
        v37 = *((short *)((char *)&v28 + 2));
        v30 = v32;
        v32 = v37;
        v3 = 31 & v20;
        v2 = v3 * 16;
        v1 = v2 | v28;
        v28 = v1;
        v2 = v25 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v21 << ((char)v1 & 63);
        v5 = v25 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v21 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v15 = v1;
        v2 = v21 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v28 << ((char)v1 & 63);
        v5 = v21 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v2 = v28 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v3 = 63 & v20;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v16 = v1;
        v1 ^= v15;
        v22 = *((char *)&v21 + 7);
        v4 = v25 | v28;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v10 = v1;
    }
    v0 = v25 + v21;
    v1 = v35 & v28;
    v0 = v1 | v0;
    v2 = v20 + v16;
    v2 >>= 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v10 * v15;
    v1 = v2 << ((char)v1 & 63);
    v2 = v10 * v15;
    v5 = v20 + v16;
    v5 >>= 1;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v4 = v35 + v28;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v28;
        v28 = v1;
        v5 = v15 >> 1;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v35 << ((char)v4 & 63);
        v3 = 15 & v4;
        v2 = v3 * 8;
    }
    else
    {
        v4 = v10 | v21;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v10 = v1;
        v3 = 63 & v21;
        v2 = v3 * 16;
        v1 = v2 | v21;
        v21 = v1;
        v3 = 63 & v20;
        v2 = v3 * 16;
        v1 = v2 | v28;
        v28 = v1;
        v39 = v21;
        v21 = *((int *)((char *)&v21 + 4));
        v23 = v39;
        v3 = 31 & v1;
        v2 = v3 * 16;
        v1 = v2 | v15;
        v15 = v1;
        v1 = v25 * v1;
        v35 = v1;
        v1 = v10 - *((long long *)&v21);
        v16 = v1;
        v3 = 31 & v15;
        v2 = v3 * 16;
        v1 = v2 | v25;
        v25 = v1;
        v0 = *((short *)((char *)&v16 + 2));
        v17 = v16;
        v16 = v0;
        v40 = *((char *)&v17 + 1);
        v18 = *((char *)&v16 + 7);
        v19 = v40;
        v3 = 15 & v1;
        v2 = v3 * 4;
        v1 = v2 | v16;
        v16 = v1;
        v4 = v10 ^ v15;
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v28;
        v28 = v1;
        v6 = v25 >> 1;
        v5 = 7 & v6;
        v5 = 1 | v5;
        v4 = v35 >> ((char)v5 & 63);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v21);
        v3 = 7 & v20;
        v2 = v3 * 4;
        v1 = v2 | v1;
        v21 = v1;
        v5 = 15 & v10;
        v5 = 1 | v5;
        v4 = v25 >> ((char)v5 & 63);
        v6 = 15 & v10;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v25 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 4;
    }
    v1 = v2 | v20;
    v20 = v1;
    v41 = 0;
    while (true)
    {
        v0 = v41 < 6;
        if (!v0)
            break;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v10;
        v1 = *(v1);
        v6 = 2 + v41;
        v5 = v6 * 8;
        v4 = v5;
        v4 += (char *)&v10;
        v4 = *(v4);
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v42 = v0;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v10;
        v0 = *(v1);
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v42;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v10;
        v0 = *(v1);
        v42 = v0;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v0;
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v42;
        v43 = (&v28)[7];
        v34 = (&v28)[4];
        v32 = v43;
        v2 = 2 + v41;
        v1 = v2 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = 2 + v41;
        v2 = v3 * 8;
        v1 = v2;
        v1 += &v10;
        v1 = *(v1);
        v7 = 2 + v41;
        v6 = v7 * 8;
        v5 = v6;
        v5 += &v10;
        v5 = *(v5);
        v4 = v5 ^ v15;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v10;
        v1 = *(v1);
        v4 = 2 + v41;
        v3 = v4 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 | v1;
        v35 = v1;
        v1 = v41 * 8;
        v0 = v1;
        v0 += (char *)&v10;
        v3 = v41 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        v2 = *(v2);
        v1 = v2 + v21;
        *(v0) = v1;
        v2 = v41 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v10;
        v0 = 4 + v1;
        v0 = *(v0);
        v44 = v0;
        v2 = v41 * 8;
        v1 = v2;
        v1 += &v10;
        v0 = *(v1);
        v3 = v41 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v10;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = v41 * 8;
        v2 = v3;
        v2 += (char *)&v10;
        *(v2) = v44;
        v1 = 1 + v41;
        v41 = v1;
    }
    v1 = v35 & *((long long *)&v28);
    v1 >>= 2;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v2 = v25 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v21 << ((char)v1 & 63);
    v5 = v25 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v21 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 << ((char)v0 & 63);
    v2 = v25 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v21 << ((char)v1 & 63);
    v5 = v25 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 = v21 >> ((char)v3 & 63);
    v1 = v2 | v1;
    v4 = v35 & *((long long *)&v28);
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v15 + v10;
    v2 = v20 ^ v16;
    v1 = v2 + v1;
    v0 = v1 != v0;
    if (v0)
    {
        v3 = 31 & v15;
        v2 = v3 * 16;
        v1 = v2 | v35;
        v35 = v1;
        v1 = v16 + v21;
        *((unsigned long *)&v25) = v1;
    }
    else
    {
        v0 = *((int *)&(&v28)[4]);
        v32 = *((int *)&v28);
        v28 = v0;
        v6 = v10 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = v10 >> ((char)v5 & 63);
        v7 = v10 >> 1;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v5 = 64 - v6;
        v5 = v10 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
        v4 = v25 ^ *((long long *)&v28);
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v25;
        v3 = 63 & v21;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v25 = v1;
        v3 = v1 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v16 >> ((char)v2 & 63);
        v4 = v25 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v16 << ((char)v2 & 63);
        v1 = v2 | v1;
        v10 = v1;
        v1 = v10 + v10;
        *((unsigned long *)&v25) = v1;
        v45 = (&v25)[1];
        v26 = (&v25)[4];
        v27 = v45;
        v46 = v10;
        v10 = *((int *)((char *)&v10 + 4));
        v11 = v46;
        v4 = v15 + v15;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v4 = *((long long *)&v25) - v16;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v21;
        v21 = v1;
        v1 = v15 * *((long long *)&v25);
        v35 = v1;
        v3 = 15 & v20;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v10);
        v10 = v1;
        v47 = v21;
        v21 = *((int *)((char *)&v21 + 4));
        v23 = v47;
        v5 = *((long long *)&v28) >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = *((long long *)&v28) << ((char)v4 & 63);
        v8 = *((long long *)&v28) >> 4;
        v7 = 15 & v8;
        v7 = 1 | v7;
        v6 = 64 - v7;
        v5 = *((long long *)&v28) >> ((char)v6 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
        v4 = v35 * v15;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v16;
        v4 = v35 - v1;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v10 + *((long long *)&v21);
        v16 = v1;
    }
    v48 = *((char *)&v10 + 6);
    v13 = v10;
    v10 = v48;
    v48 = *((char *)&v10 + 7);
    v14 = *((char *)&v10 + 5);
    v12 = v48;
    v2 = *((long long *)&v25) >> 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v21 << ((char)v1 & 63);
    v28 = v1;
    v2 = v16 - v20;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v15 | v10;
    v1 = v2 << ((char)v1 & 63);
    v2 = v15 | v10;
    v5 = v16 - v20;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 >>= (char)v3 & 63;
    v1 = v2 | v1;
    v2 = v25 + v21;
    v4 = v35 >> 2;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v28 << ((char)v3 & 63);
    v2 -= v3;
    v1 = v2 | v1;
    *(v51) = v1;
    return 0;
}
