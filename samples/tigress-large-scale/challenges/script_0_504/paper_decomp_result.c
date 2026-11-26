int VM_1()
{
    unsigned long long *v0;  // [bp-0x190], Other Possible Types: unsigned long, char *, unsigned short, unsigned int, unsigned short *, unsigned long long
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *, char, char *, unsigned short *
    unsigned long long v2;  // [bp-0x180], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v3;  // [bp-0x178], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v4;  // [bp-0x170], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v6;  // [bp-0x160], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v7;  // [bp-0x158], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v8;  // [bp-0x150]
    unsigned long long v9;  // [bp-0x88]
    char v10;  // [bp-0x84]
    char v11;  // [bp-0x83]
    unsigned long v12;  // [bp-0x80], Other Possible Types: unsigned long long, char
    char v13;  // [bp-0x7f]
    unsigned long v14;  // [bp-0x78], Other Possible Types: char, unsigned int
    char v15;  // [bp-0x77]
    char v16;  // [bp-0x75]
    char v17;  // [bp-0x74], Other Possible Types: unsigned int
    char v18;  // [bp-0x73]
    char v19;  // [bp-0x71]
    unsigned int v20;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned int v21;  // [bp-0x6c]
    unsigned long long v22;  // [bp-0x68], Other Possible Types: unsigned long, unsigned short
    char v23;  // [bp-0x67]
    unsigned short v24;  // [bp-0x66]
    char v25;  // [bp-0x64], Other Possible Types: unsigned short
    unsigned short v26;  // [bp-0x62]
    unsigned long long v27;  // [bp-0x60], Other Possible Types: unsigned short, unsigned long
    unsigned short v28;  // [bp-0x5e]
    unsigned short v29;  // [bp-0x5c]
    unsigned short v30;  // [bp-0x5a]
    unsigned long v31;  // [bp-0x58], Other Possible Types: unsigned short, unsigned long long
    unsigned short v32;  // [bp-0x56]
    unsigned short v33;  // [bp-0x54]
    unsigned short v34;  // [bp-0x52]
    unsigned long long v35;  // [bp-0x50], Other Possible Types: char
    char v36;  // [bp-0x4b]
    char v37;  // [bp-0x42]
    char v38;  // [bp-0x41]
    char v39;  // [bp-0x40]
    unsigned int v40;  // [bp-0x38]
    unsigned short v41;  // [bp-0x30]
    unsigned short v42;  // [bp-0x2e]
    char v43;  // [bp-0x28]
    unsigned long long v44;  // [bp-0x26]
    char v45;  // [bp-0x1e]
    unsigned short v46;  // [bp-0x1c]
    char v47;  // [bp-0x1a]
    char v48;  // [bp-0x19]
    unsigned short v49;  // [bp-0x18]
    unsigned long long *v51;  // rdi
    unsigned long long *v52;  // rsi

    v9 = 24823920979771247 + *(v51) * 1066875835;
    v12 = 81552922 + *(v51);
    v14 = 999379952 | *(v51);
    *((unsigned long long *)&v20) = (*(v51) * 1066875835 + 24823921002589349 ^ 47772527) + *(v51) * 128;
    v22 = (*(v51) * 0x2000000000000 | *(v51) >> 15) >> ((char)(1 | 7 & 24823920979771247 + *(v51) * 1066875835 >> ((char)(1 | 7 & (81552922 + *(v51) & 823988948) >> 4) & 63)) & 63);
    v27 = 472208288 ^ *(v51);
    v31 = 535427174 + *(v51);
    v35 = (81552922 + *(v51)) * ((*(v51) * 1066875835 + 24823921002589349 ^ 47772527) + *(v51) * 128) + (*(v51) >> 49 | *(v51) * 0x8000);
    v0 = ...;
    if (v0)
    {
        v3 = 63 & v22;
        v2 = v3 * 16;
        v1 = v2 | *((long long *)&v20);
        v20 = v1;
        v4 = v22 | v12;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v35;
        v35 = v1;
        v3 = v1 >> 4;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = v20 >> ((char)v2 & 63);
        v20 = v1;
        v5 = v27 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v35 << ((char)v4 & 63);
        v7 = v27 >> 2;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v6 = 64 - v6;
        v5 = v35 >> ((char)v6 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v22;
        v22 = v1;
        v2 = v27 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = v27 << ((char)v1 & 63);
        v4 = v27 >> 1;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = 64 - v3;
        v2 = v27 >> ((char)v3 & 63);
        v1 = v2 | v1;
        v35 = v1;
        v37 = *((char *)&v22 + 1);
        v23 = *((char *)&v22 + 4);
        v25 = v37;
        v5 = v35 >> 4;
        v4 = 7 & v5;
        v4 = 1 | v4;
        v4 = v35 << ((char)v4 & 63);
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v9;
        v9 = v1;
        v38 = *((char *)&v14 + 5);
        v18 = *((char *)&v14 + 7);
        v19 = v38;
        v38 = *((char *)&v14 + 1);
        v15 = *((char *)&v14 + 4);
        v17 = v38;
        v39 = v19;
        v19 = *((char *)&v14 + 3);
        v16 = v39;
        v39 = v14;
        v14 = v15;
        v15 = v39;
        v0 = *((int *)((char *)&v14 + 4));
        v17 = v14;
        v14 = v0;
        v40 = v20;
        v20 = *((int *)((char *)&v20 + 4));
        v21 = v40;
        v3 = 31 & v22;
        v2 = v3 * 8;
        v1 = v2 | v22;
        v22 = v1;
        v6 = *((long long *)&v20) >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 = v31 >> ((char)v5 & 63);
        v6 = *((long long *)&v20) >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v5 = v31 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v9;
        v9 = v1;
    }
    v4 = v35 + v9;
    v3 = 7 & v4;
    v2 = v3 * 4;
    v1 = v2 | v9;
    v9 = v1;
    v3 = 15 & *((long long *)&v20);
    v2 = v3 * 8;
    v1 = v2 | v31;
    v31 = v1;
    v41 = v22;
    v22 = *((short *)((char *)&v22 + 2));
    v24 = v41;
    v41 = *((short *)((char *)&v22 + 6));
    v26 = *((short *)((char *)&v22 + 4));
    v25 = v41;
    v1 = *((long long *)&v20) + v14;
    v27 = v1;
    v42 = *((short *)((char *)&v27 + 4));
    v29 = *((short *)((char *)&v27 + 6));
    v30 = v42;
    v4 = v27 & v9;
    v3 = 63 & v4;
    v2 = v3 * 16;
    v1 = v2 | v27;
    v27 = v1;
    v1 = *((long long *)&v22) & *((long long *)&v20);
    v12 = v1;
    v1 = *((char *)&v12 + 1);
    v13 = v12;
    v12 = v1;
    v0 = *((short *)((char *)&v27 + 2));
    v28 = v27;
    v27 = v0;
    v1 = *((long long *)&v22) ^ v35;
    v9 = v1;
    v43 = *((char *)&v9 + 5);
    v11 = *((char *)&v9 + 4);
    v10 = v43;
    v44 = 1;
    while (true)
    {
        v0 = v44 < 6;
        if (!v0)
            break;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 7 + v2;
        v1 = *(v1);
        v45 = v1;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 7 + v1;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 1 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 1 + v1;
        *(v0) = v45;
        v2 = -1 + v44;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v46 = v0;
        v2 = -1 + v44;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        v0 = *(v0);
        v3 = -1 + v44;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v3 = -1 + v44;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        *(v1) = v46;
        v1 = 2 + v44;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = v31 >> 4;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        *(v0) = v1;
        v1 = v44 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v5 = v44 * 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v4 = v31 + -0x1 * v4;
        v3 = 63 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = -1 + v44;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v6 = v27 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v4 >>= (char)v5 & 63;
        v6 = v27 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v7 = -1 + v44;
        v7 *= 8;
        v6 = v7;
        v6 = (int)v6 + (char *)&v9;
        v6 = *(v6);
        v5 = v6 << ((char)v5 & 63);
        v4 = v5 | v4;
        v3 = 31 & v4;
        v2 = v3 * 8;
        v1 = v2 | v31;
        v31 = v1;
        v1 = 2 + v44;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v5 = -1 + v44;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v6 = v44 * 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 2 + v2;
        v1 = *(v1);
        v47 = v1;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 2 + v1;
        v3 = v44 * 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v0 = 6 + v1;
        *(v0) = v47;
        v1 = v44 * 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v5 = -1 + v44;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v48 = v35;
        v35 = *((char *)&v35 + 5);
        v36 = v48;
        v6 = -1 + v44;
        v6 *= 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v5 >>= 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = v35 << ((char)v4 & 63);
        v8 = -1 + v44;
        v8 *= 8;
        v7 = v8;
        v7 = (int)v7 + (char *)&v9;
        v7 = *(v7);
        v7 >>= 4;
        v6 = 15 & v7;
        v6 = 1 | v6;
        v6 = 64 - v6;
        v5 = v35 >> ((char)v6 & 63);
        v4 = v5 | v4;
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v1 = -1 + v44;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = -1 + v44;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v5 = -1 + v44;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v6 = 2 + v44;
        v6 *= 8;
        v5 = v6;
        v5 = (int)v5 + (char *)&v9;
        v5 = *(v5);
        v4 *= v5;
        v3 = 31 & v4;
        v2 = v3 * 16;
        v1 = v2 | v1;
        *(v0) = v1;
        v5 = -1 + v44;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 4;
        v1 = v2 | v12;
        v12 = v1;
        v49 = *((short *)((char *)&v31 + 2));
        v32 = *((short *)((char *)&v31 + 6));
        v34 = v49;
        v49 = v31;
        v31 = *((short *)((char *)&v31 + 4));
        v33 = v49;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v4 = 2 + v44;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 >>= (char)v2 & 63;
        v4 = 2 + v44;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v3 >>= 2;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v4 = 2 + v44;
        v4 *= 8;
        v3 = v4;
        v3 = (int)v3 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 = v2 | v1;
        v35 = v1;
        v1 = 2 + v44;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = v44 * 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v3 = -1 + v44;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 + v1;
        *(v0) = v1;
        v1 = 2 + v44;
        v1 *= 8;
        v0 = v1;
        v0 = (int)v0 + (char *)&v9;
        v2 = 2 + v44;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v9;
        v1 = *(v1);
        v5 = 2 + v44;
        v5 *= 8;
        v4 = v5;
        v4 = (int)v4 + (char *)&v9;
        v4 = *(v4);
        v3 = 15 & v4;
        v2 = v3 * 8;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v44;
        v44 = v1;
    }
    v2 = v31 * v35;
    v2 >>= 1;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v27 + *((long long *)&v22);
    v1 = v2 << ((char)v1 & 63);
    v2 = *((long long *)&v20) + v14;
    v3 = v12 & v9;
    v2 ^= v3;
    v1 ^= v2;
    *(v52) = v1;
    return 0;
}
