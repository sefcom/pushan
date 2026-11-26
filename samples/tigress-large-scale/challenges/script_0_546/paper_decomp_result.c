int VM_1()
{
    unsigned int v0;  // [bp-0x1a0], Other Possible Types: char, unsigned long, unsigned long long
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long, char, unsigned short
    unsigned long long v2;  // [bp-0x190], Other Possible Types: unsigned long, char
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long
    unsigned long v4;  // [bp-0x180], Other Possible Types: unsigned long long
    unsigned long long v5;  // [bp-0x178]
    unsigned long v6;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int
    unsigned short v7;  // [bp-0x96]
    unsigned int v8;  // [bp-0x94]
    unsigned short v9;  // [bp-0x92]
    unsigned long v10;  // [bp-0x90], Other Possible Types: unsigned long long, char, unsigned int
    char v11;  // [bp-0x8f]
    unsigned short v12;  // [bp-0x8e]
    unsigned int v13;  // [bp-0x8c]
    unsigned short v14;  // [bp-0x8a]
    unsigned long long v15;  // [bp-0x88], Other Possible Types: unsigned long
    char v16;  // [bp-0x85]
    char v17;  // [bp-0x83]
    char v18;  // [bp-0x82]
    char v19;  // [bp-0x81]
    unsigned long long v20;  // [bp-0x80], Other Possible Types: unsigned long
    unsigned short v21;  // [bp-0x7c]
    unsigned short v22;  // [bp-0x7a]
    unsigned long v23;  // [bp-0x78], Other Possible Types: char, unsigned long long, unsigned short
    char v24;  // [bp-0x77]
    char v25;  // [bp-0x76], Other Possible Types: unsigned short
    char v26;  // [bp-0x73]
    unsigned short v27;  // [bp-0x72], Other Possible Types: char
    char v28;  // [bp-0x71]
    unsigned long v29;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int
    unsigned int v30;  // [bp-0x6c]
    unsigned long v31;  // [bp-0x68], Other Possible Types: unsigned int, unsigned long long, unsigned short
    unsigned short v32;  // [bp-0x66]
    unsigned int v33;  // [bp-0x64]
    unsigned long v34;  // [bp-0x60], Other Possible Types: unsigned long long, unsigned int, unsigned short
    char v35;  // [bp-0x5f]
    unsigned int v36;  // [bp-0x5c]
    char v37;  // [bp-0x5b]
    char v38;  // [bp-0x58]
    char v39;  // [bp-0x57]
    char v40;  // [bp-0x54]
    char v41;  // [bp-0x4c]
    char v42;  // [bp-0x48]
    char v43;  // [bp-0x47]
    unsigned int v44;  // [bp-0x40]
    unsigned int v45;  // [bp-0x3c]
    unsigned int v46;  // [bp-0x30]
    char v47;  // [bp-0x2c]
    unsigned short v48;  // [bp-0x28]
    unsigned int v49;  // [bp-0x24]
    unsigned short v50;  // [bp-0x20]
    unsigned short v51;  // [bp-0x1e]
    unsigned int v52;  // [bp-0x1a]
    unsigned short v53;  // [bp-0x16]
    unsigned long long *v55;  // rdi
    unsigned long long *v56;  // rsi

    v6 = 2637840 | *(v55) * 140412762;
    v10 = (*(v55) >> ((char)(64 - (1 | 15 & (2637840 | *(v55) * 140412762))) & 63) | *(v55) << ((char)(1 | 15 & (2637840 | *(v55) * 140412762)) & 63)) - 0x90bf92400;
    v15 = *(v55) >> ((char)(1 | 7 & (2637840 | *(v55) * 140412762) >> 3) & 63);
    v20 = (15717562699523091874 ^ (*(v55) >> ((char)(64 - (1 | 15 & (2637840 | *(v55) * 140412762))) & 63) | *(v55) << ((char)(1 | 15 & (2637840 | *(v55) * 140412762)) & 63)) - 0x90bf92400) + (940321715 ^ *(v55));
    *((unsigned long long *)&v23) = (854287512 + *(v55)) * (2637840 | *(v55) * 140412762) * (865365144 + (*(v55) >> ((char)(1 | 7 & (2637840 | *(v55) * 140412762) >> 3) & 63)));
    v29 = ((15717562699523091874 ^ (*(v55) >> ((char)(64 - (1 | 15 & (2637840 | *(v55) * 140412762))) & 63) | *(v55) << ((char)(1 | 15 & (2637840 | *(v55) * 140412762)) & 63)) - 0x90bf92400) + (940321715 ^ *(v55)) ^ 1032317024) + *(v55) - 83039639;
    v31 = ...;
    v34 = ...;
    v0 = ...;
    if (!v0)
    {
        v1 = v29 - v6;
        v10 = v1;
        v3 = 15 & v6;
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v23);
        v23 = v1;
        v3 = v10 | v31;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v31;
        v31 = v1;
        v1 += v6;
        v15 = v1;
        v1 = v20 >> 2;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v34 >> ((char)v1 & 63);
        v20 = v1;
        v1 = v15 - v10;
        v29 = v1;
        v1 = v6 - v23;
        v34 = v1;
        v42 = v10;
        v10 = *((char *)&v10 + 1);
        v11 = v42;
        v1 = v10 - v15;
        v23 = v1;
        v3 = v34 - v10;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v20;
        v20 = v1;
        *((unsigned long *)&v1) = v23 + v10;
        *((long long *)&v23) = *((long long *)&v1);
    }
    else
    {
        v3 = 31 & *((long long *)&v23);
        v2 = v3 * 16;
        v1 = v2 | v6;
        v3 = 31 & v20;
        v2 = v3 * 16;
        v1 = v2 | v1;
        v6 = v1;
        v3 = 15 & v15;
        v2 = v3 * 4;
        v1 = v2 | v34;
        v34 = v1;
        v38 = (&v23)[7];
        v28 = (&v23)[5];
        v26 = v38;
        v39 = (&v23)[6];
        v27 = (&v23)[2];
        v25 = v39;
        v1 = v10 * *((long long *)&v23);
        v31 = v1;
        v1 = *((short *)((char *)&v31 + 2));
        v32 = v31;
        v31 = v1;
        v40 = (&v23)[1];
        v24 = v38;
        v26 = v40;
        v3 = v15 * v34;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
        *((unsigned long *)&v1) = *((long long *)&v23) * v31;
        *((long long *)&v10) = *((long long *)&v1);
        v3 = v6 ^ *((long long *)&v1);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v6;
        v1 *= *((long long *)&v10);
        v29 = v1;
        v1 = v34 * v20;
        v6 = v1;
        v3 = v15 * v15;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | *((long long *)&v10);
        v10 = v1;
        v3 = 15 & v20;
        v3 = 1 | v3;
        v3 = v31 >> ((char)v3 & 63);
        v5 = 15 & v20;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v31 << ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v6;
        v6 = v1;
        v3 = v10 - v15;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v3 = v6 + v15;
        v3 = 31 & v3;
        v2 = v3 * 8;
        v1 = v2 | v15;
        v15 = v1;
        v41 = *((char *)&v15 + 3);
        v16 = *((char *)&v15 + 6);
        v18 = v41;
        v41 = *((char *)&v15 + 5);
        v17 = v16;
        v16 = v41;
        v34 = *((short *)((char *)&v34 + 6));
        v3 = 15 & v15;
        v2 = v3 * 4;
        v1 = v2 | v20;
        v20 = v1;
    }
    v0 = v10 + v6;
    v1 = v20 | v15;
    v0 = v1 + v0;
    v1 = v34 + v31;
    v2 = 7 & v29;
    v2 = 1 | v2;
    *((long long *)&v2) = *((long long *)&v23) >> ((char)v2 & 63);
    *((unsigned long *)&v1) = *((long long *)&v2) * v1;
    v0 = *((long long *)&v1) < v0;
    if (v0)
    {
        v1 = v20 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v34 >> ((char)v1 & 63);
        v3 = v20 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v34 << ((char)v2 & 63);
        v1 = v2 | v1;
        v1 = v15 + v1;
        v31 = v1;
        v0 = *((char *)&v15 + 3);
        v43 = v0;
        v0 = *((char *)&v15 + 7);
        v16 = v0;
        v19 = v43;
        v0 = *((int *)((char *)&v34 + 4));
        v36 = v34;
        v34 = v0;
        v44 = v31;
        v0 = *((int *)((char *)&v31 + 4));
        v31 = v0;
        v0 = v44;
        v33 = v31;
        v31 = v0;
        v45 = v29;
        v0 = *((int *)((char *)&v29 + 4));
        v29 = v0;
        v30 = v45;
        v1 = *((long long *)&v31) * *((long long *)&v31);
        v23 = v1;
        v3 = v10 >> 4;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = *((long long *)&v31) << ((char)v3 & 63);
        v5 = v10 >> 4;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = *((long long *)&v31) >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | *((long long *)&v34);
        v34 = v1;
        v1 = *((long long *)&v31) >> 1;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v23 << ((char)v1 & 63);
        v3 = *((long long *)&v31) >> 1;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v23 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v6 = v1;
        v1 = *((long long *)&v29) >> 2;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v15 << ((char)v1 & 63);
        v3 = *((long long *)&v29) >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v15 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v20 = v1;
        v1 = v15 + *((long long *)&v31);
        v31 = v1;
        v3 = v1 ^ *((long long *)&v29);
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v6;
        v6 = v1;
        v1 *= v31;
        v15 = v1;
        v3 = 15 & v34;
        v2 = v3 * 4;
        v1 = v2 | v6;
        v6 = v1;
        v46 = v34;
        v0 = *((int *)((char *)&v34 + 4));
        v34 = v0;
        v36 = v46;
    }
    v1 = v34 + v20;
    v23 = v1;
    v1 = v29 * v20;
    v10 = v1;
    v1 = v20 >> 1;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v15 >> ((char)v1 & 63);
    v3 = v20 >> 1;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v15 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 >> 4;
    v0 = 7 & v0;
    v0 = 1 | v0;
    v1 = v6 - v10;
    v0 = v1 >> ((char)v0 & 63);
    v2 = v34 | v31;
    v1 = v2 >> 3;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v2 = v29 + v23;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v34 | v31;
    v3 = v4 >> 3;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v3 = v29 + v23;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 < v0;
    if (v0)
    {
        v1 = v10 & v20;
        v6 = v1;
        v0 = *((char *)&v34 + 5);
        v47 = v0;
        v0 = *((char *)&v34 + 1);
        v37 = v0;
        v35 = v47;
        v3 = 15 & v10;
        v3 = 1 | v3;
        v3 = v34 << ((char)v3 & 63);
        v5 = 15 & v10;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v34 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v31;
        v3 = 63 & v1;
        v2 = v3 * 16;
        v1 = v2 | v29;
        v29 = v1;
        v1 = v6 + v1;
        v6 = v1;
        v1 = v34 >> 1;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v29 >> ((char)v1 & 63);
        v20 = v1;
        v1 >>= 4;
        v1 = 7 & v1;
        v1 = 1 | v1;
        v1 = v6 << ((char)v1 & 63);
        v23 = v1;
        v48 = *((short *)((char *)&v23 + 2));
        v25 = *((short *)((char *)&v23 + 6));
        v27 = v48;
        v1 = v27;
        v27 = v23;
        v23 = v1;
        v1 = v29 | v20;
        v31 = v1;
        v3 = v23 >> 2;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v3 = v23 << ((char)v3 & 63);
        v5 = v23 >> 2;
        v5 = 15 & v5;
        v5 = 1 | v5;
        v4 = 64 - v5;
        v4 = v23 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v3 = 31 & v3;
        v2 = v3 * 16;
        v1 = v2 | v20;
        v20 = v1;
        v3 = v1 + v10;
        v3 = 63 & v3;
        v2 = v3 * 16;
        v1 = v2 | v6;
        v6 = v1;
        v3 = 31 & v31;
        v2 = v3 * 16;
        v1 = v2 | v34;
        v34 = v1;
        v3 = 31 & v1;
        v2 = v3 * 16;
        v1 = v2 | v10;
        v10 = v1;
        v3 = 7 & v15;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
        v49 = *((int *)((char *)&v6 + 4));
        v8 = v6;
        v6 = v49;
        v3 = *((long long *)&v6) + v20;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v29;
        v29 = v1;
        v50 = *((short *)((char *)&v10 + 2));
        v12 = *((short *)((char *)&v10 + 6));
        v14 = v50;
        v3 = v23 * *((long long *)&v6);
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v51 = *((short *)((char *)&v8 + 2));
        v9 = *((short *)((char *)&v6 + 2));
        v7 = v51;
        v3 = *((long long *)&v6) - v29;
        v3 = 15 & v3;
        v2 = v3 * 4;
        v1 = v2 | v15;
        v15 = v1;
        v3 = 31 & v23;
        v2 = v3 * 8;
        v1 = v2 | v34;
        v34 = v1;
    }
    else
    {
        v1 = v29 * v29;
        v15 = v1;
        v1 = v23 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v29 << ((char)v1 & 63);
        v3 = v23 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v29 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v23 = v1;
        v3 = v15 & v34;
        v3 = 7 & v3;
        v2 = v3 * 4;
        v1 = v2 | v10;
        v10 = v1;
        v1 = v15 * v15;
        v34 = v1;
        v1 = v23 >> 3;
        v1 = 15 & v1;
        v1 = 1 | v1;
        v1 = v6 >> ((char)v1 & 63);
        v3 = v23 >> 3;
        v3 = 15 & v3;
        v3 = 1 | v3;
        v2 = 64 - v3;
        v2 = v6 << ((char)v2 & 63);
        v1 = v2 | v1;
        v29 = v1;
        v52 = v10;
        v0 = *((int *)((char *)&v10 + 4));
        v10 = v0;
        v0 = v52;
        v13 = v10;
        v10 = v0;
        v3 = v20 * v23;
        v3 = 15 & v3;
        v2 = v3 * 8;
        v1 = v2 | v20;
        v20 = v1;
    }
    v1 = v29 * v15;
    v31 = v1;
    v3 = 63 & v6;
    v2 = v3 * 16;
    v1 = v2 | v34;
    v34 = v1;
    v3 = v23 >> 1;
    v3 = 7 & v3;
    v3 = 1 | v3;
    v3 = v1 >> ((char)v3 & 63);
    v3 = 15 & v3;
    v2 = v3 * 8;
    v1 = v2 | v29;
    v29 = v1;
    v3 = v34 & v23;
    v3 = 15 & v3;
    v2 = v3 * 8;
    v1 = v2 | v20;
    v20 = v1;
    v1 = v10 ^ v1;
    v34 = v1;
    v53 = *((short *)((char *)&v20 + 4));
    v21 = *((short *)((char *)&v20 + 6));
    v22 = v53;
    v2 = v20 & v15;
    v1 = v2 >> 2;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v2 = v6 * v10;
    v1 = v2 >> ((char)v1 & 63);
    v2 = v23 * v29;
    v3 = v31 * v34;
    v2 -= v3;
    v1 = v2 + v1;
    *(v56) = v1;
    return 0;
}
