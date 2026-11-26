extern void g_41a020;

int VM_1()
{
    unsigned long v0;  // [bp-0xab50], Other Possible Types: unsigned int, char, unsigned long long
    unsigned long v1;  // [bp-0xab48], Other Possible Types: unsigned long long, unsigned short
    unsigned long long v2;  // [bp-0xab40], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0xab38], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0xab30], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xab28], Other Possible Types: unsigned long
    char v6;  // [bp-0xaa58]
    unsigned long v7;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int, unsigned short, char
    char v8;  // [bp-0x95]
    unsigned int v9;  // [bp-0x94]
    char v10;  // [bp-0x91]
    unsigned long v11;  // [bp-0x90], Other Possible Types: char
    char v12;  // [bp-0x8f]
    char v13;  // [bp-0x8c]
    unsigned long v14;  // [bp-0x88], Other Possible Types: unsigned int, unsigned short, unsigned long long
    unsigned short v15;  // [bp-0x86]
    unsigned short v16;  // [bp-0x84], Other Possible Types: unsigned int
    char v17;  // [bp-0x82]
    char v18;  // [bp-0x81]
    unsigned long long v19;  // [bp-0x80]
    unsigned long v20;  // [bp-0x78]
    unsigned long v21;  // [bp-0x70], Other Possible Types: unsigned long long
    char v22;  // [bp-0x6f]
    char v23;  // [bp-0x6e]
    char v24;  // [bp-0x6d]
    unsigned short v25;  // [bp-0x6c], Other Possible Types: char
    char v26;  // [bp-0x6b]
    unsigned short v27;  // [bp-0x6a]
    char v28;  // [bp-0x69]
    unsigned long v29;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned short
    unsigned short v30;  // [bp-0x66]
    unsigned short v31;  // [bp-0x64]
    char v32;  // [bp-0x63]
    char v33;  // [bp-0x62]
    unsigned long v34;  // [bp-0x60], Other Possible Types: char
    char v35;  // [bp-0x5f]
    char v36;  // [bp-0x5d]
    char v37;  // [bp-0x5a]
    unsigned short v38;  // [bp-0x58]
    char v39;  // [bp-0x4f]
    char v40;  // [bp-0x4e]
    char v41;  // [bp-0x4c]
    unsigned short v42;  // [bp-0x4a]
    char v43;  // [bp-0x3c]
    unsigned short v44;  // [bp-0x3a]
    char v45;  // [bp-0x2c]
    char v46;  // [bp-0x2b]
    unsigned short v47;  // [bp-0x20]
    unsigned long long *v49;  // rdi
    unsigned long long *v50;  // rsi

    memcpy(&v6, &g_41a020, 43432);
    v1 = *(v49) * 128;
    v1 = 2568310957 & v1;
    v7 = v1;
    v1 += *(v49);
    v11 = v1;
    v2 = 92721855 - v7;
    v1 = v2 + *(v49);
    v14 = v1;
    v2 = 15 & v1;
    v2 = 1 | v2;
    v1 = v7 << ((char)v2 & 63);
    v2 = 1028767549 & *(v49);
    v1 = v2 * v1;
    v19 = v1;
    v2 = v11 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v1 = *(v49) << ((char)v2 & 63);
    v2 = v11 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *(v49) >> ((char)v2 & 63);
    v1 = v2 | v1;
    v2 = 383465021 + v14;
    v1 = v2 + v1;
    v20 = v1;
    v1 = 3635209864 | *(v49);
    v21 = v1;
    v1 = 283843443 + *(v49);
    v2 = v7 - v19;
    v1 = v2 + v1;
    v29 = v1;
    v1 = *(v49) * v21;
    v3 = v19 >> 5;
    v2 = v3 | 892982037;
    v1 = v2 & v1;
    v34 = v1;
    v38 = *((short *)((char *)&v29 + 2));
    v30 = v29;
    v29 = v38;
    v0 = v14 * 2;
    v1 = v14 >> 63;
    v0 = v1 | v0;
    v1 = v11 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v7 >> ((char)v1 & 63);
    v3 = v11 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v2 = v7 << ((char)v3 & 63);
    v1 = v2 | v1;
    v0 = v1 - v0;
    v1 = v34 & v29;
    v2 = v21 + v20;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v10 = v7;
        v7 = *((char *)&v7 + 3);
        v8 = 0;
        v39 = *((char *)&v34 + 1);
        v35 = *((char *)&v34 + 6);
        v37 = v39;
        v0 = *((char *)&v34 + 3);
        v36 = v34;
        v34 = v0;
        v3 = v29 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = v20 << ((char)v3 & 63);
        v3 = v29 >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v3 = v20 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 15 & v2;
        v2 *= 4;
        v1 = v2 | v7;
        v7 = v1;
        v40 = *((char *)&v21 + 2);
        v23 = *((char *)&v21 + 1);
        v22 = v40;
        v40 = *((char *)&v21 + 5);
        v26 = *((char *)&v21 + 4);
        v25 = v40;
        v11 = *((char *)&v11 + 1);
        v1 = v14 + v21;
        v19 = v1;
        v1 = v7 - v29;
        v21 = v1;
        v1 = v14 & v34;
        v20 = v1;
        v41 = *((char *)&v21 + 7);
        v28 = *((char *)&v21 + 3);
        v24 = v41;
        v2 = v29 | v14;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v34;
        v34 = v1;
        v2 = 7 & v20;
        v2 *= 4;
        v1 = v2 | v29;
        v29 = v1;
        v42 = *((short *)((char *)&v21 + 6));
        v27 = *((short *)((char *)&v21 + 4));
        v25 = v42;
        v2 = v29 + v21;
        v2 = 7 & v2;
        v2 *= 4;
        v1 = v2 | v29;
        v29 = v1;
        v12 = *((char *)&v11 + 3);
    }
    else
    {
        v2 = v34 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v34 << ((char)v2 & 63);
        v2 = v34 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v34 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v11 = v1;
        v9 = v7;
        v7 = 0;
        v43 = *((char *)&v29 + 6);
        v33 = *((char *)&v29 + 5);
        v32 = v43;
        v1 = *((short *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v1;
        v44 = *((short *)((char *)&v14 + 2));
        v15 = v16;
        v16 = v44;
        v2 = 7 & v21;
        v2 *= 4;
        v1 = v2 | *((long long *)&v7);
        v7 = v1;
        v2 = 15 & v34;
        v2 *= 4;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v29 + v29;
        v21 = v1;
        v2 = v29 & v7;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v34;
        v34 = v1;
        v1 = v21 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v11 >> ((char)v1 & 63);
        v3 = v21 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v11 << ((char)v3 & 63);
        v1 = v2 | v1;
        v7 = v1;
    }
    v2 = v11 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v34 >> ((char)v2 & 63);
    v4 = v11 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v34 << ((char)v4 & 63);
    v2 = v3 | v2;
    v2 = 63 & v2;
    v2 *= 16;
    v1 = v2 | v7;
    v7 = v1;
    v0 = v21 + v20;
    v1 = v34 | v29;
    v0 = v1 | v0;
    v1 = v19 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v14 >> ((char)v1 & 63);
    v2 = v11 + v7;
    v1 = v2 - v1;
    v0 = v1 != v0;
    if (v0)
    {
        v2 = 31 & v20;
        v2 *= 8;
        v1 = v2 | v21;
        v21 = v1;
        v2 = 15 & v7;
        v2 *= 8;
        v1 = v2 | v14;
        v14 = v1;
        v0 = *((int *)((char *)&v14 + 4));
        v16 = v14;
        v14 = v0;
        v2 = *((long long *)&v14) | v7;
        v2 = 31 & v2;
        v2 *= 16;
        v1 = v2 | v19;
        v19 = v1;
        v45 = *((char *)&v11 + 4);
        v13 = *((char *)&v11 + 1);
        v12 = v45;
        v46 = *((char *)&v16 + 2);
        v17 = *((char *)&v16 + 3);
        v18 = v46;
        v2 = v29 >> 4;
        v2 = 7 & v2;
        v2 = 1 | v2;
        v1 = v34 << ((char)v2 & 63);
        v20 = v1;
        v1 = v21 - *((long long *)&v14);
        v14 = v1;
        v2 = 15 & v21;
        v2 *= 8;
        v1 = v2 | v11;
        v11 = v1;
        v2 = v20 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v20 << ((char)v2 & 63);
        v2 = v20 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v20 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v34 = v1;
        v47 = *((short *)((char *)&v29 + 2));
        v30 = *((short *)((char *)&v29 + 4));
        v31 = v47;
        v2 = 7 & v14;
        v2 *= 4;
        v1 = v2 | v21;
        v21 = v1;
        v2 = v11 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = v21 << ((char)v2 & 63);
        v2 = v11 >> 3;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v21 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v7 = v1;
        v2 = v11 + v19;
        v2 = 15 & v2;
        v2 *= 8;
        v1 = v2 | v29;
        v29 = v1;
        v7 = *((short *)((char *)&v7 + 6));
    }
    v2 = v11 >> 2;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v1 = v7 << ((char)v2 & 63);
    v2 = v19 >> 1;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v14 >> ((char)v2 & 63);
    v4 = v19 >> 1;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 = v14 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = v2 | v1;
    v3 = 15 & v21;
    v3 = 1 | v3;
    v2 = v20 << ((char)v3 & 63);
    v3 = 15 & v21;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = v20 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v4 = v34 >> 2;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v29 << ((char)v4 & 63);
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 <<= (char)v3 & 63;
    v4 = v34 >> 2;
    v4 = 7 & v4;
    v4 = 1 | v4;
    v3 = v29 << ((char)v4 & 63);
    v3 = 15 & v3;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v5 = 15 & v21;
    v5 = 1 | v5;
    v4 = v20 << ((char)v5 & 63);
    v5 = 15 & v21;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v20 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 >> ((char)v3 & 63);
    v2 = v3 | v2;
    v1 = v2 + v1;
    *(v50) = v1;
    return 0;
}
