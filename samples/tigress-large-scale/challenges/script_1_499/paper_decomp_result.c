extern void g_425020;

int VM_1()
{
    unsigned long v0;  // [bp-0x10070], Other Possible Types: unsigned long long, unsigned int, char
    unsigned long long v1;  // [bp-0x10068], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x10060], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x10058], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x10050], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x10048], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x10040], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x10038]
    char v8;  // [bp-0xff78]
    unsigned long v9;  // [bp-0x98], Other Possible Types: unsigned long long, char, unsigned short
    unsigned short v10;  // [bp-0x96], Other Possible Types: char
    char v11;  // [bp-0x95]
    unsigned short v12;  // [bp-0x94], Other Possible Types: char
    unsigned short v13;  // [bp-0x92]
    unsigned long v14;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short, char
    char v15;  // [bp-0x8f]
    char v16;  // [bp-0x8e]
    char v17;  // [bp-0x89]
    unsigned long v18;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short
    unsigned short v19;  // [bp-0x86]
    unsigned short v20;  // [bp-0x82]
    unsigned long v21;  // [bp-0x80], Other Possible Types: char, unsigned short
    char v22;  // [bp-0x7f]
    unsigned short v23;  // [bp-0x7e]
    char v24;  // [bp-0x7b]
    unsigned long v25;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned int
    unsigned int v26;  // [bp-0x74]
    unsigned long v27;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int
    char v28;  // [bp-0x6f]
    unsigned int v29;  // [bp-0x6c]
    char v30;  // [bp-0x6a]
    unsigned long v31;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short, char
    char v32;  // [bp-0x67]
    unsigned short v33;  // [bp-0x66]
    char v34;  // [bp-0x64], Other Possible Types: unsigned short
    char v35;  // [bp-0x63]
    unsigned short v36;  // [bp-0x62]
    unsigned long long v37;  // [bp-0x60], Other Possible Types: unsigned long, unsigned int
    unsigned int v38;  // [bp-0x5c]
    unsigned int v39;  // [bp-0x58]
    unsigned short v40;  // [bp-0x54]
    char v41;  // [bp-0x52]
    char v42;  // [bp-0x49]
    char v43;  // [bp-0x48]
    unsigned short v44;  // [bp-0x46]
    unsigned short v45;  // [bp-0x42]
    char v46;  // [bp-0x40]
    char v47;  // [bp-0x3f]
    unsigned short v48;  // [bp-0x3e]
    unsigned short v49;  // [bp-0x3c]
    char v50;  // [bp-0x3a]
    char v51;  // [bp-0x36]
    unsigned short v52;  // [bp-0x34]
    unsigned int v53;  // [bp-0x30]
    unsigned int v54;  // [bp-0x28]
    unsigned short v55;  // [bp-0x24]
    unsigned long long *v57;  // rdi
    unsigned long long *v58;  // rsi

    memcpy(&v8, &g_425020, 65232);
    v1 = 696123166 ^ *(v57);
    v0 = -253627342 + v1;
    v9 = v0;
    v0 >>= 7;
    v0 += *(v57);
    v14 = v0;
    v0 -= 972880572;
    v2 = v9 >> 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = *(v57) >> ((char)v1 & 63);
    v0 += v1;
    v18 = v0;
    v0 = 3800561216 + *(v57);
    v21 = v0;
    v0 = v14 | *(v57);
    v3 = v9 | v21;
    v2 = v3 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v4 = v9 | v21;
    v3 = v4 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v14 | *(v57);
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v25 = v0;
    v1 = 15 & v0;
    v1 = 1 | v1;
    v0 = 8615901 << ((char)v1 & 63);
    v0 += *(v57);
    v27 = v0;
    v0 = *(v57) >> 1;
    v1 = *(v57) * 0x8000000000000000;
    v0 = v1 | v0;
    v31 = v0;
    v0 = v25 + *(v57);
    v37 = v0;
    v0 = v9 * v14;
    v3 = v21 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v18 >> ((char)v2 & 63);
    v6 = v21 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v18 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v3 = v27 >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = v25 << ((char)v2 & 63);
    v4 = v27 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v25 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = v37 ^ v31;
    v1 *= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v3 = v21 >> 3;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v2 = v21 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v25;
        v25 = v0;
        v1 = 15 & v0;
        v1 *= 8;
        v0 = v1 | v27;
        v27 = v0;
        v2 = 15 & v14;
        v2 = 1 | v2;
        v2 = v9 >> ((char)v2 & 63);
        v5 = 15 & v14;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v9 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v1 = 31 & v27;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
        v1 = 7 & v37;
        v1 = 1 | v1;
        v0 = v27 << ((char)v1 & 63);
        v21 = v0;
    }
    else
    {
        v4 = v25 >> 3;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v25 << ((char)v3 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v37;
        v37 = v0;
        v0 = v25 | v9;
        v25 = v0;
        v2 = v14 >> 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 = v27 << ((char)v1 & 63);
        v18 = v0;
        v39 = v25;
        v25 = *((int *)((char *)&v25 + 4));
        v26 = v39;
        v40 = v31;
        v31 = *((short *)((char *)&v31 + 6));
        v36 = v40;
        v41 = *((char *)&v31 + 4);
        v34 = *((char *)&v31 + 5);
        v35 = v41;
        v2 = v37 * v27;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v21;
        v21 = v0;
        v2 = v27 - v9;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 7 & *((long long *)&v25);
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v2 = 15 & v9;
        v2 = 1 | v2;
        v2 = v14 >> ((char)v2 & 63);
        v5 = 15 & v9;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v14 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v31;
        v31 = v0;
        v1 = 63 & v9;
        v1 *= 16;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 31 & *((long long *)&v25);
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v1 = 7 & v31;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v1 = v21 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v27 >> ((char)v0 & 63);
        v4 = v21 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v27 << ((char)v2 & 63);
        v0 = v1 | v0;
        v27 = v0;
        v1 = 31 & v21;
        v1 *= 8;
        v0 = v1 | *((long long *)&v25);
        v25 = v0;
        v2 = v25 * v25;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v25;
        v2 = v14 - v37;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v0;
        v25 = v0;
        v2 = v31 + v0;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v9;
        v9 = v0;
    }
    v1 = 15 & v27;
    v1 = 1 | v1;
    v0 = v25 << ((char)v1 & 63);
    v2 = 15 & v27;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v1 = v25 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v37 | v31;
    v0 -= v1;
    v3 = v21 + v18;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v14 | v9;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v14 | v9;
    v6 = v21 + v18;
    v5 = v6 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v1 != v0;
    if (v0)
    {
        v3 = v25 >> 1;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v2 = v37 >> ((char)v2 & 63);
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v9;
        v9 = v0;
        v0 = *((int *)((char *)&v25 + 4));
        v26 = v25;
        v25 = v0;
        v1 = 15 & *((long long *)&v25);
        v1 *= 8;
        v0 = v1 | v21;
        v21 = v0;
        v0 = v9 * v31;
        v27 = v0;
        v1 = *((short *)((char *)&v31 + 2));
        v33 = v31;
        v31 = v1;
    }
    v2 = v31 * v37;
    v1 = v2 >> 4;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = v25 * v27;
    v0 = v1 >> ((char)v0 & 63);
    v1 = v25 * v27;
    v5 = v31 * v37;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v14 & v9;
    v2 = v21 + v18;
    v1 = v2 | v1;
    v0 = v1 != v0;
    if (v0)
    {
        v1 = 15 & v31;
        v1 *= 8;
        v0 = v1 | v31;
        v31 = v0;
        v1 = 15 & v9;
        v1 *= 8;
        v0 = v1 | v27;
        v27 = v0;
        v1 = 15 & v37;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v2 = v37 + v9;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v31;
        v31 = v0;
        v0 = *((char *)&v21 + 1);
        v22 = v21;
        v21 = v0;
        v2 = v37 ^ v9;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v37;
        v37 = v0;
        v2 = v21 - v0;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v27;
        v1 = 31 & v9;
        v1 *= 8;
        v0 = v1 | v0;
        v27 = v0;
        v1 = 63 & v9;
        v1 *= 16;
        v0 = v1 | v31;
        v31 = v0;
        v2 = v25 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v27 << ((char)v1 & 63);
        v3 = v25 >> 3;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v27 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v42 = *((char *)&v27 + 1);
        v28 = *((char *)&v27 + 6);
        v30 = v42;
        v0 -= v9;
        v14 = v0;
        v2 = 7 & v37;
        v2 = 1 | v2;
        v2 = v27 >> ((char)v2 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v25;
        v25 = v0;
        v2 = v27 ^ v37;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v37;
        v37 = v0;
        v1 = 31 & v18;
        v1 *= 16;
        v0 = v1 | v31;
        v31 = v0;
    }
    v0 = v14 ^ v9;
    v3 = v21 + v18;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v4 = v21 + v18;
    v3 = v4 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 64 - v2;
    v2 = v14 ^ v9;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v37 | v31;
    v3 = v27 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = v25 >> ((char)v2 & 63);
    v6 = v27 >> 2;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v25 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 ^= v2;
    v0 = v0 == v1;
    if (v0)
    {
        v2 = v31 | v37;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v25;
        v25 = v0;
        v1 = 15 & v37;
        v1 *= 8;
        v0 = v1 | v27;
        v27 = v0;
        v43 = v31;
        v31 = *((char *)&v31 + 5);
        v35 = v43;
        v43 = *((char *)&v31 + 4);
        v34 = *((char *)&v31 + 1);
        v32 = v43;
        v1 = 15 & v21;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v44 = v21;
        v21 = *((short *)((char *)&v21 + 2));
        v23 = v44;
        v1 = v21 >> 2;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v31 >> ((char)v0 & 63);
        v21 = v0;
        v1 = 7 & v9;
        v1 *= 4;
        v0 = v1 | v31;
        v31 = v0;
        v1 = 7 & v9;
        v1 *= 4;
        v0 = v1 | v25;
        v25 = v0;
        v1 = 15 & v14;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
    }
    v0 = v21 | v18;
    v2 = 7 & v14;
    v2 = 1 | v2;
    v1 = v9 << ((char)v2 & 63);
    v0 += v1;
    v1 = v27 + v25;
    v2 = v31 - v37;
    v1 *= v2;
    v0 = v0 <= v1;
    if (v0)
    {
        v45 = v9;
        v9 = *((short *)((char *)&v9 + 4));
        v12 = v45;
        v46 = *((char *)&v9 + 3);
        v11 = *((char *)&v9 + 2);
        v10 = v46;
        v47 = v9;
        v9 = v12;
        v12 = v47;
        v1 = v31 >> 2;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v9 >> ((char)v0 & 63);
        v18 = v0;
        v3 = v37 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = v37 >> ((char)v2 & 63);
        v6 = v37 >> 4;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v37 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v21;
        v21 = v0;
        v48 = *((short *)&v10);
        v10 = *((short *)((char *)&v9 + 6));
        v13 = v48;
        v1 = 7 & v25;
        v1 *= 4;
        v0 = v1 | v18;
        v18 = v0;
        v0 *= v25;
        v14 = v0;
        v2 = v0 | *((long long *)&v9);
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 7 & v25;
        v1 *= 4;
        v0 = v1 | v14;
        v14 = v0;
        v49 = v18;
        v18 = *((short *)((char *)&v18 + 2));
        v19 = v49;
        v50 = *((char *)&v14 + 2);
        v16 = *((char *)&v14 + 7);
        v17 = v50;
        v0 = 15 & v18;
        v0 = 1 | v0;
        v0 = v31 >> ((char)v0 & 63);
        v3 = 15 & v18;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v31 << ((char)v2 & 63);
        v0 = v1 | v0;
        v25 = v0;
        v14 = *((short *)((char *)&v14 + 6));
        v2 = v18 * v21;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v18;
        v18 = v0;
        v1 = 63 & v27;
        v1 *= 16;
        v0 = v1 | v31;
        v31 = v0;
        v2 = v0 - v27;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | *((long long *)&v9);
        v9 = v0;
        v51 = v14;
        v14 = *((char *)&v14 + 1);
        v15 = v51;
        v52 = *((short *)((char *)&v31 + 4));
        v34 = *((short *)((char *)&v31 + 2));
        v33 = v52;
        v2 = v21 + v0;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v37;
        v37 = v0;
        v53 = v27;
        v27 = *((int *)((char *)&v27 + 4));
        v29 = v53;
    }
    else
    {
        v0 = v21 * v18;
        v25 = v0;
        v1 = v14 >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v37 >> ((char)v0 & 63);
        v4 = v14 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v37 << ((char)v2 & 63);
        v0 = v1 | v0;
        v37 = v0;
        v2 = v21 | v9;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v25;
        v25 = v0;
    }
    v0 = v9 * v14;
    v1 = v18 * v21;
    v0 -= v1;
    v4 = v37 >> 2;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v31 >> ((char)v3 & 63);
    v2 = v3 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v4 = v27 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v25 << ((char)v3 & 63);
    v5 = v27 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v25 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v27 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v25 << ((char)v3 & 63);
    v5 = v27 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v25 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v7 = v37 >> 2;
    v6 = 7 & v7;
    v6 = 1 | v6;
    v6 = v31 >> ((char)v6 & 63);
    v5 = v6 >> 4;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v1 = v2 | v1;
    v0 = v0 < v1;
    if (v0)
    {
        v0 = *((char *)&v21 + 5);
        v24 = v21;
        v21 = v0;
        v1 = 31 & v21;
        v1 *= 16;
        v0 = v1 | v9;
        v9 = v0;
        v1 = 63 & v37;
        v1 *= 16;
        v0 = v1 | v18;
        v18 = v0;
        v0 = v25 | v31;
        v37 = v0;
        v4 = v18 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v18 << ((char)v3 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v25;
        v25 = v0;
        v1 = 31 & v14;
        v1 *= 8;
        v0 = v1 | v14;
        v14 = v0;
        v54 = v37;
        v37 = *((int *)((char *)&v37 + 4));
        v38 = v54;
        v1 = v21 >> 4;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v21 >> ((char)v0 & 63);
        v4 = v21 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v21 << ((char)v2 & 63);
        v0 = v1 | v0;
        v18 = v0;
        v1 = 31 & v21;
        v1 *= 16;
        v0 = v1 | v21;
        v21 = v0;
        v1 = v14 >> 1;
        v0 = 7 & v1;
        v0 = 1 | v0;
        v0 = v25 >> ((char)v0 & 63);
        v27 = v0;
        v55 = v18;
        v18 = *((short *)((char *)&v18 + 6));
        v20 = v55;
        v2 = v27 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v18 << ((char)v1 & 63);
        v3 = v27 >> 1;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v18 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v31 = v0;
        v1 = 7 & v25;
        v1 *= 4;
        v0 = v1 | *((long long *)&v37);
        v37 = v0;
        v0 = *((int *)((char *)&v27 + 4));
        v29 = v27;
        v27 = v0;
        v0 = v21 | v18;
        v14 = v0;
        v0 = v31 * v37;
        v25 = v0;
    }
    v4 = v31 - v37;
    v3 = v4 >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v3 = v27 + v25;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 >> 2;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v1 = v21 + v18;
    v2 = v9 * v14;
    v1 ^= v2;
    v0 = v1 >> ((char)v0 & 63);
    *(v58) = v0;
    return 0;
}
