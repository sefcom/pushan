extern void g_422020;

int VM_1()
{
    unsigned long v0;  // [bp-0xe8a0], Other Possible Types: unsigned long long, unsigned int, unsigned short, char
    unsigned long long v1;  // [bp-0xe898], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0xe890], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0xe888], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0xe880], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xe878], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0xe870], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0xe868]
    unsigned long long v8;  // [bp-0xe860]
    char v9;  // [bp-0xe7a8]
    unsigned long v10;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v11;  // [bp-0x97]
    char v12;  // [bp-0x96], Other Possible Types: unsigned short
    unsigned int v13;  // [bp-0x94]
    char v14;  // [bp-0x93]
    char v15;  // [bp-0x92]
    char v16;  // [bp-0x91]
    unsigned long long v17;  // [bp-0x90], Other Possible Types: unsigned long
    char v18;  // [bp-0x8e]
    char v19;  // [bp-0x8c]
    char v20;  // [bp-0x8b]
    char v21;  // [bp-0x89]
    unsigned long v22;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v23;  // [bp-0x84]
    unsigned long v24;  // [bp-0x80], Other Possible Types: unsigned long long, unsigned int
    unsigned int v25;  // [bp-0x7c]
    unsigned long v26;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    unsigned short v27;  // [bp-0x76]
    char v28;  // [bp-0x75]
    char v29;  // [bp-0x74]
    unsigned long v30;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned short
    unsigned short v31;  // [bp-0x6e]
    unsigned short v32;  // [bp-0x6c]
    unsigned short v33;  // [bp-0x6a]
    unsigned long v34;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int
    unsigned short v35;  // [bp-0x66]
    unsigned int v36;  // [bp-0x64], Other Possible Types: unsigned short
    unsigned short v37;  // [bp-0x62]
    unsigned long v38;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned short, char
    unsigned short v39;  // [bp-0x5e], Other Possible Types: char
    char v40;  // [bp-0x5d]
    unsigned short v41;  // [bp-0x5c]
    char v42;  // [bp-0x5b]
    char v43;  // [bp-0x5a]
    char v44;  // [bp-0x59]
    unsigned short v45;  // [bp-0x58]
    char v46;  // [bp-0x56]
    char v47;  // [bp-0x4c]
    unsigned int v48;  // [bp-0x4a]
    unsigned short v49;  // [bp-0x46]
    unsigned short v50;  // [bp-0x44]
    unsigned short v51;  // [bp-0x42]
    char v52;  // [bp-0x40]
    unsigned int v53;  // [bp-0x3e]
    char v54;  // [bp-0x3a]
    char v55;  // [bp-0x30]
    char v56;  // [bp-0x2f]
    unsigned short v57;  // [bp-0x2e]
    unsigned short v58;  // [bp-0x2c]
    char v59;  // [bp-0x24]
    unsigned long long *v61;  // rdi
    unsigned long long *v62;  // rsi

    memcpy(&v9, &g_422020, 0xe700);
    v0 = 260078 + *(v61);
    v0 -= 324259173171112170;
    v10 = v0;
    v2 = v0 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = *(v61) >> ((char)v1 & 63);
    v4 = v10 >> 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = *(v61) << ((char)v2 & 63);
    v0 = v1 | v0;
    v0 = 9223372037025443286 | v0;
    v17 = v0;
    v1 = v0 * v10;
    v0 = *(v61) * v1;
    v22 = v0;
    v0 = *(v61) >> 11;
    v1 = *(v61) * 0x20000000000000;
    v0 = v1 | v0;
    v24 = v0;
    v2 = v0 * 170194394;
    v2 >>= 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = *(v61) << ((char)v1 & 63);
    v4 = v24 * 170194394;
    v4 >>= 2;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = *(v61) >> ((char)v2 & 63);
    v0 = v1 | v0;
    v30 = v0;
    v1 = 348912003 + *(v61);
    v0 = 141948540 & v1;
    v34 = v0;
    v0 = *(v61) * 799936637;
    v38 = v0;
    v2 = v17 >> 1;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v24 >> ((char)v1 & 63);
    v4 = v17 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v24 << ((char)v2 & 63);
    v0 = v1 | v0;
    v26 = v0;
    v1 = 31 & v34;
    v1 *= 16;
    v0 = v1 | v34;
    v34 = v0;
    v45 = v10;
    v10 = *((short *)((char *)&v10 + 2));
    v12 = v45;
    v1 = 15 & v22;
    v1 *= 8;
    v0 = v1 | v24;
    v24 = v0;
    v2 = v30 + v10;
    v1 = 31 & v2;
    v1 *= 16;
    v0 = v1 | v38;
    v38 = v0;
    v1 = 7 & v10;
    v1 *= 4;
    v0 = v1 | v24;
    v24 = v0;
    v2 = v38 - v26;
    v1 = 7 & v2;
    v1 *= 4;
    v0 = v1 | v30;
    v30 = v0;
    v46 = *((char *)&v17 + 5);
    v20 = *((char *)&v17 + 7);
    v21 = v46;
    v46 = *((char *)&v17 + 4);
    v19 = *((char *)&v17 + 2);
    v18 = v46;
    v0 += v26;
    v4 = v38 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = v34 >> ((char)v3 & 63);
    v6 = v38 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v34 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 >>= (char)v1 & 63;
    v1 = v30 + v26;
    v6 = v38 >> 4;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v34 >> ((char)v5 & 63);
    v8 = v38 >> 4;
    v7 = 15 & v8;
    v7 = 1 | v7;
    v6 = 64 - v7;
    v5 = v34 << ((char)v6 & 63);
    v4 = v5 | v4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 <<= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v10 - v17;
    v3 = v24 + v22;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 <= v0;
    if (v0)
    {
        v4 = v26 >> 3;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v10 >> ((char)v3 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v1 = 31 & v0;
        v1 *= 16;
        v0 = v1 | v22;
        v22 = v0;
        v0 = *((short *)((char *)&v38 + 2));
        v39 = v38;
        v38 = v0;
        v2 = v38 >> 4;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v17 >> ((char)v1 & 63);
        v4 = v38 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v17 << ((char)v2 & 63);
        v0 = v1 | v0;
        v26 = v0;
        v0 = v30 + v34;
        v38 = v0;
        v0 = *((short *)((char *)&v34 + 2));
        v35 = 0;
        v37 = v0;
        v2 = v30 & v22;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
        v2 = v38 * v38;
        v1 = 15 & v2;
        v1 *= 8;
        v0 = v1 | v24;
        v1 = 15 & v10;
        v1 *= 4;
        v0 = v1 | v0;
        v24 = v0;
        v4 = v17 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v38 >> ((char)v3 & 63);
        v6 = v17 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v38 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v17;
        v17 = v0;
    }
    v3 = 15 & v17;
    v3 = 1 | v3;
    v2 = v17 >> ((char)v3 & 63);
    v5 = 15 & v17;
    v5 = 1 | v5;
    v4 = 64 - v5;
    v3 = v17 << ((char)v4 & 63);
    v2 = v3 | v2;
    v1 = 15 & v2;
    v1 *= 8;
    v0 = v1 | v30;
    v30 = v0;
    v2 = v22 + v24;
    v1 = 31 & v2;
    v1 *= 16;
    v0 = v1 | v22;
    v22 = v0;
    v1 = 7 & v34;
    v1 *= 4;
    v0 = v1 | v38;
    v38 = v0;
    v2 = v30 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 = v26 >> ((char)v1 & 63);
    v4 = v30 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v26 << ((char)v2 & 63);
    v0 = v1 | v0;
    v1 = v38 | v34;
    v0 -= v1;
    v1 = v17 + v10;
    v3 = v24 + v22;
    v3 >>= 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v0 = v1 <= v0;
    if (v0)
    {
        v4 = v30 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v38 >> ((char)v3 & 63);
        v6 = v30 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v38 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v10;
        v10 = v0;
        v2 = v38 | v0;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
        v47 = *((char *)&v26 + 3);
        v28 = *((char *)&v26 + 4);
        v29 = v47;
        v1 = 63 & v10;
        v1 *= 16;
        v0 = v1 | v34;
        v34 = v0;
        v48 = v34;
        v34 = *((int *)((char *)&v34 + 4));
        v36 = v48;
        v4 = v26 >> 3;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v24 << ((char)v3 & 63);
        v1 = 7 & v2;
        v1 *= 4;
        v0 = v1 | *((long long *)&v34);
        v34 = v0;
        v1 = 31 & v0;
        v1 *= 16;
        v0 = v1 | v17;
        v17 = v0;
        v49 = *((short *)((char *)&v34 + 2));
        v35 = *((short *)((char *)&v34 + 4));
        v36 = v49;
        v2 = v26 >> 2;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 = v34 << ((char)v1 & 63);
        v38 = v0;
        v0 = v22 - v0;
        v34 = v0;
    }
    else
    {
        v50 = *((short *)((char *)&v30 + 4));
        v32 = *((short *)((char *)&v30 + 6));
        v33 = v50;
        v51 = *((short *)((char *)&v38 + 4));
        v41 = *((short *)((char *)&v38 + 2));
        v39 = v51;
        v0 = v22 & v24;
        v26 = v0;
        v52 = *((char *)&v38 + 6);
        v43 = v39;
        v39 = v52;
        v4 = v26 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = v38 >> ((char)v3 & 63);
        v6 = v26 >> 1;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v3 = v38 << ((char)v4 & 63);
        v2 = v3 | v2;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v24;
        v24 = v0;
        v0 = v38 - v26;
        v38 = v0;
        v1 = 31 & v26;
        v1 *= 8;
        v0 = v1 | v30;
        v30 = v0;
        v1 = 7 & v10;
        v1 *= 4;
        v0 = v1 | v38;
        v38 = v0;
        v1 = 7 & v34;
        v1 *= 4;
        v0 = v1 | v30;
        v30 = v0;
        v0 += v34;
        v1 = 31 & v22;
        v1 *= 8;
        v0 = v1 | v0;
        v10 = v0;
        v53 = v10;
        v10 = *((int *)((char *)&v10 + 4));
        v13 = v53;
        v1 = 31 & v26;
        v1 *= 16;
        v0 = v1 | v38;
        v38 = v0;
        v0 = v26 + v30;
        v1 = 15 & v17;
        v1 *= 8;
        v0 = v1 | v0;
        v26 = v0;
        v54 = *((char *)&v10 + 1);
        v11 = *((char *)&v13 + 3);
        v16 = *((char *)&v13 + 2);
        v15 = v54;
        v0 = v34 - v38;
        v30 = v0;
        v0 = *((short *)((char *)&v22 + 4));
        v23 = v22;
        v22 = v0;
        v0 = v26 + v26;
        v26 = v0;
        v0 = *((short *)((char *)&v26 + 2));
        v27 = v26;
        v26 = v0;
        v1 = 31 & v22;
        v1 *= 16;
        v0 = v1 | v30;
        v30 = v0;
        v0 = *((int *)((char *)&v24 + 4));
        v25 = v24;
        v24 = v0;
        v55 = v38;
        v38 = *((char *)&v38 + 5);
        v42 = v55;
        v2 = v38 + v17;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v2 = v17 * v34;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | *((long long *)&v10);
        v10 = v0;
        v1 = 31 & v0;
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v1 = 15 & v30;
        v1 *= 4;
        v0 = v1 | v10;
        v10 = v0;
    }
    v0 = v10 * v17;
    v2 = v24 & v22;
    v2 >>= 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v1 = v10 * v17;
    v4 = v24 & v22;
    v4 >>= 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 | v0;
    v1 = v38 + v34;
    v2 = v30 ^ v26;
    v1 += v2;
    v0 = v0 < v1;
    if (v0)
    {
        v56 = *((char *)&v10 + 5);
        v14 = *((char *)&v10 + 7);
        v16 = v56;
        v56 = *((char *)&v10 + 6);
        v15 = *((char *)&v10 + 2);
        v12 = v56;
        v2 = v26 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v0 = v17 << ((char)v1 & 63);
        v4 = v26 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v1 = v17 >> ((char)v2 & 63);
        v0 = v1 | v0;
        v34 = v0;
        v57 = *((short *)((char *)&v30 + 2));
        v31 = *((short *)((char *)&v30 + 4));
        v32 = v57;
        v58 = v38;
        v38 = *((short *)((char *)&v38 + 4));
        v41 = v58;
        v2 = v17 ^ v34;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v34;
        v34 = v0;
        v1 = 7 & v10;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v2 = v22 * v26;
        v1 = 63 & v2;
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v0 = v10 * v38;
        v24 = v0;
        v2 = v0 | v30;
        v1 = 31 & v2;
        v1 *= 16;
        v0 = v1 | v17;
        v17 = v0;
        v4 = v22 >> 3;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v2 = v26 >> ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v1 = 15 & v22;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v0 = v34 + v34;
        v30 = v0;
        v1 = 7 & v10;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v1 = 63 & v24;
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v0 = v22 ^ v17;
        v10 = v0;
        v0 = *((char *)&v38 + 3);
        v40 = v38;
        v38 = v0;
        v59 = *((char *)&v38 + 7);
        v44 = *((char *)&v41 + 1);
        v42 = v59;
        v0 = v22 * v30;
        v34 = v0;
        v1 = 7 & v22;
        v1 *= 4;
        v0 = v1 | v26;
        v26 = v0;
        v1 = 31 & v34;
        v1 *= 8;
        v0 = v1 | v38;
        v38 = v0;
        v2 = v26 + v22;
        v1 = 31 & v2;
        v1 *= 8;
        v0 = v1 | v24;
        v24 = v0;
        v1 = 63 & v38;
        v1 *= 16;
        v0 = v1 | v26;
        v26 = v0;
        v30 = *((short *)((char *)&v30 + 4));
        v2 = v38 * v22;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v34;
        v34 = v0;
        v0 = v22 | v10;
        v1 = 15 & v24;
        v1 *= 4;
        v0 = v1 | v0;
        v22 = v0;
    }
    v1 = 7 & v30;
    v1 = 1 | v1;
    v0 = v26 >> ((char)v1 & 63);
    v1 = v38 + v34;
    v0 = v1 | v0;
    v1 = v17 + v10;
    v4 = v24 >> 4;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v2 = v22 << ((char)v3 & 63);
    v1 *= v2;
    v0 = v1 <= v0;
    if (v0)
    {
        v2 = v17 + v30;
        v1 = 15 & v2;
        v1 *= 4;
        v0 = v1 | v17;
        v17 = v0;
        v1 = 15 & v34;
        v1 *= 4;
        v0 = v1 | v30;
        v30 = v0;
        v2 = v38 >> 4;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v0 = v26 << ((char)v1 & 63);
        v22 = v0;
        v0 = v10 - v22;
        v38 = v0;
    }
    v0 = v26 - v30;
    v1 = v34 * v38;
    v0 -= v1;
    v1 = v24 | v22;
    v2 = v17 & v10;
    v1 += v2;
    v0 += v1;
    *(v62) = v0;
    return 0;
}
