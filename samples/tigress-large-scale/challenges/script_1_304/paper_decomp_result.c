extern void g_419020;

int VM_1()
{
    unsigned int v0;  // [bp-0xa380], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v1;  // [bp-0xa378], Other Possible Types: unsigned long, unsigned int, unsigned long long *, unsigned short
    unsigned long long v2;  // [bp-0xa370], Other Possible Types: unsigned long, unsigned int
    unsigned long long v3;  // [bp-0xa368], Other Possible Types: unsigned long, unsigned int, unsigned long long *
    unsigned long long v4;  // [bp-0xa360], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xa358], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0xa350], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0xa348], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0xa340]
    char v9;  // [bp-0xa288]
    unsigned long long v10;  // [bp-0x98], Other Possible Types: unsigned long, unsigned int
    unsigned int v11;  // [bp-0x94]
    unsigned long long v12;  // [bp-0x90], Other Possible Types: unsigned long
    unsigned int v13;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    char v14;  // [bp-0x84], Other Possible Types: unsigned int
    unsigned short v15;  // [bp-0x82]
    char v16;  // [bp-0x81]
    unsigned long v17;  // [bp-0x80], Other Possible Types: unsigned short
    unsigned short v18;  // [bp-0x7e], Other Possible Types: char
    char v19;  // [bp-0x7d]
    char v20;  // [bp-0x7c]
    unsigned short v21;  // [bp-0x7a]
    char v22;  // [bp-0x79]
    unsigned int v23;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned long
    unsigned int v24;  // [bp-0x74]
    unsigned long long v25;  // [bp-0x70], Other Possible Types: unsigned long, unsigned int
    char v26;  // [bp-0x6d]
    unsigned int v27;  // [bp-0x6c]
    char v28;  // [bp-0x6b]
    unsigned long v29;  // [bp-0x68], Other Possible Types: unsigned long long
    char v30;  // [bp-0x65]
    char v31;  // [bp-0x63]
    unsigned long v32;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int
    unsigned int v33;  // [bp-0x5c]
    char v34;  // [bp-0x5b]
    char v35;  // [bp-0x5a]
    char v36;  // [bp-0x58]
    char v37;  // [bp-0x53]
    unsigned int v38;  // [bp-0x50]
    unsigned int v39;  // [bp-0x4c]
    unsigned int v40;  // [bp-0x44]
    char v41;  // [bp-0x34]
    char v42;  // [bp-0x33]
    unsigned short v43;  // [bp-0x32]
    char v44;  // [bp-0x2c]
    unsigned long long v45;  // [bp-0x26]
    unsigned long long *v47;  // rdi
    unsigned long long *v48;  // rsi

    memcpy(&v9, &g_419020, 41440);
    v2 = *(v47) >> 5;
    v1 = 7470655696 + v2;
    v10 = v1;
    v1 &= *(v47);
    v12 = v1;
    *((unsigned long long *)&v1) = *(v47) - v1;
    *((long long *)&v13) = *((long long *)&v1);
    v1 = v10 * v12;
    v1 = *(v47) * v1;
    v17 = v1;
    *((unsigned long long *)&v2) = *((long long *)&v13) * v10;
    *((unsigned long long *)&v1) = *((long long *)&v2) | *(v47);
    *((long long *)&v23) = *((long long *)&v1);
    *((unsigned long long *)&v1) = *((long long *)&v1) | v10;
    v2 = *(v47) * 307036783;
    v1 = v2 * *((long long *)&v1);
    v32 = v1;
    v36 = *((char *)&v17 + 3);
    v19 = *((char *)&v17 + 2);
    v18 = v36;
    v36 = *((char *)&v17 + 7);
    v22 = *((char *)&v17 + 4);
    v20 = v36;
    v1 = *((long long *)&v13) + *((long long *)&v13);
    v25 = v1;
    v3 = v1 - *((long long *)&v23);
    v2 = 31 & v3;
    v2 *= 8;
    v1 = v2 | v17;
    v17 = v1;
    v3 = *((long long *)&v23) >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = v32 >> ((char)v2 & 63);
    v29 = v1;
    v0 = v25 + *((long long *)&v23);
    v2 = v32 + v1;
    v2 >>= 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v25 + *((long long *)&v23);
    v3 = v32 + v29;
    v3 >>= 4;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v3 = v17 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    *((long long *)&v1) = *((long long *)&v13) >> ((char)v2 & 63);
    v4 = v17 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    *((long long *)&v2) = *((long long *)&v13) << ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v2) | *((long long *)&v1);
    v4 = v12 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v10 >> ((char)v3 & 63);
    v5 = v12 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v10 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 - *((long long *)&v1);
    v0 = v1 <= v0;
    if (!v0)
    {
        v1 = v29 + *((long long *)&v23);
        v32 = v1;
        v0 = (&v23)[1];
        v24 = v23;
        v23 = v0;
        v3 = v17 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v12 << ((char)v2 & 63);
        v4 = v17 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v12 >> ((char)v3 & 63);
    }
    else
    {
        v1 = v29 + v12;
        v32 = v1;
        v2 = 15 & *((long long *)&v23);
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v37 = *((char *)&(&v13)[1] + 3);
        v16 = (&v13)[1];
        v14 = v37;
        v38 = v32;
        v32 = *((int *)((char *)&v32 + 4));
        v33 = v38;
        v39 = v13;
        v13 = (&v13)[1];
        v14 = v39;
        v3 = *((long long *)&v13) >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = *((long long *)&v32) << ((char)v2 & 63);
        v4 = *((long long *)&v13) >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = *((long long *)&v32) >> ((char)v3 & 63);
    }
    v1 = v2 | v1;
    v25 = v1;
    *((unsigned long *)&v3) = *((long long *)&v13) ^ v17;
    v2 = 31 & *((long long *)&v3);
    v2 *= 8;
    v1 = v2 | v12;
    v12 = v1;
    v0 = v25 + *((long long *)&v23);
    v4 = v32 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v29 >> ((char)v3 & 63);
    v5 = v32 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v29 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v25 + *((long long *)&v23);
    v5 = v32 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = v29 >> ((char)v4 & 63);
    v6 = v32 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v29 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v17 ^ *((long long *)&v13);
    v2 = v12 + v10;
    v1 = v2 * v1;
    v0 = v1 <= v0;
    if (v0)
    {
        v3 = *((long long *)&v23) + v12;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | *((long long *)&v23);
        v23 = v1;
        v40 = *((int *)((char *)&v10 + 4));
        v11 = v10;
        v10 = v40;
        v2 = 15 & *((long long *)&v13);
        v2 *= 8;
        v1 = v2 | v32;
        v32 = v1;
        v2 = 15 & v1;
        v2 *= 4;
        v1 = v2 | v29;
        v29 = v1;
        v1 = *((short *)((char *)&(&v13)[1] + 2));
        v15 = v13;
        v13 = v1;
        v0 = *((int *)((char *)&v25 + 4));
        v27 = v25;
        v25 = v0;
        v5 = v29 >> 1;
        v4 = 7 & v5;
        v4 = 1 | v4;
        *((long long *)&v3) = *((long long *)&v13) >> ((char)v4 & 63);
        v2 = 7 & *((long long *)&v3);
        v2 *= 4;
        v1 = v2 | v23;
        v23 = v1;
        v1 = *((long long *)&v10) + *((long long *)&v10);
        v12 = v1;
        v2 = 31 & v29;
        v2 *= 16;
        v1 = v2 | v23;
        v23 = v1;
        v0 = *((int *)((char *)&v23 + 4));
        v24 = v23;
        v23 = v0;
        v41 = *((char *)&v32 + 6);
        v35 = *((char *)&v32 + 5);
        v34 = v41;
        v2 = 63 & *((long long *)&v23);
        v2 *= 16;
        v1 = v2 | v12;
        v12 = v1;
        v2 = 7 & v29;
        v2 *= 4;
        v1 = v2 | *((long long *)&v25);
        v25 = v1;
        v1 = *((long long *)&v10) | v12;
        v12 = v1;
        *((unsigned long long *)&v3) = *((long long *)&v13) * v32;
        v2 = 31 & *((long long *)&v3);
        v2 *= 8;
        v1 = v2 | v25;
        v25 = v1;
        v1 = v32 + *((long long *)&v23);
        v2 = 15 & v12;
        v2 *= 8;
        v1 = v2 | v1;
        v32 = v1;
        v42 = *((char *)&v29 + 3);
        v30 = *((char *)&v29 + 5);
        v31 = v42;
        v1 = *((short *)((char *)&v17 + 6));
        v21 = v17;
        v17 = v1;
        v43 = *((short *)((char *)&v17 + 2));
        v18 = v21;
        v21 = v43;
        v2 = 7 & v32;
        v2 = 1 | v2;
        v1 = *((long long *)&v10) << ((char)v2 & 63);
        v23 = v1;
        v0 = *((int *)((char *)&v23 + 4));
        v24 = v23;
        v23 = v0;
        v2 = 31 & *((long long *)&v10);
        v2 *= 16;
        v1 = v2 | *((long long *)&v13);
        v13 = v1;
        v3 = *((long long *)&v10) + v12;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v29;
        v29 = v1;
    }
    else
    {
        v44 = *((char *)&v25 + 3);
        v26 = *((char *)&v25 + 5);
        v28 = v44;
        v1 = v29 + *((long long *)&v23);
        v13 = v1;
        v5 = *((long long *)&v23) >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v12 << ((char)v4 & 63);
        v6 = *((long long *)&v23) >> 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v12 >> ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v10;
        v10 = v1;
        v2 = 15 & v25;
        v2 *= 4;
        v1 = v2 | v12;
        v12 = v1;
        v1 &= v25;
        v25 = v1;
        v3 = v32 & v1;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v10;
        v10 = v1;
        v3 = v13 - v1;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v25;
        v2 = 31 & v29;
        v2 *= 16;
        v1 = v2 | v1;
        v25 = v1;
        v1 = v29 | v1;
        *((unsigned long *)&v23) = v1;
    }
    v45 = 1;
    while (true)
    {
        v0 = v45 < 7;
        if (!v0)
            break;
        v3 = -1 + v45;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v4 = -1 + v45;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v2 = 63 & v25;
        v2 *= 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = -1 + v45;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v4 = -1 + v45;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v6 = -1 + v45;
        v5 = v6 * 8;
        v4 = v5;
        v3 = v4 + (char *)&v10;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = 1 + v45;
        v2 = v3 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v10;
        v4 = -1 + v45;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v10;
        v1 = *(v1);
        v1 = v10 * v1;
        *(v0) = v1;
        v1 = v17 + v17;
        v29 = v1;
        v1 = 1 + v45;
        v45 = v1;
    }
    v1 = v25 & *((long long *)&v23);
    v5 = v32 >> 3;
    v4 = 7 & v5;
    v4 = 1 | v4;
    v3 = v29 << ((char)v4 & 63);
    v3 >>= 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 <<= (char)v2 & 63;
    v2 = v12 + v10;
    v6 = v17 >> 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v13 >> ((char)v5 & 63);
    v7 = v17 >> 1;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v6 = 64 - v6;
    v5 = v13 << ((char)v6 & 63);
    v4 = v5 | v4;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 >>= (char)v3 & 63;
    v3 = v12 + v10;
    v7 = v17 >> 1;
    v6 = 15 & v7;
    v6 = 1 | v6;
    v5 = v13 >> ((char)v6 & 63);
    v8 = v17 >> 1;
    v7 = 15 & v8;
    v7 = 1 | v7;
    v7 = 64 - v7;
    v6 = v13 << ((char)v7 & 63);
    v5 = v6 | v5;
    v5 >>= 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v1 += v2;
    *(v48) = v1;
    return 0;
}
