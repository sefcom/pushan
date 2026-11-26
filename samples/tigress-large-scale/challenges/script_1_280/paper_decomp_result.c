extern void g_41b020;

int VM_1()
{
    unsigned long long v0;  // [bp-0xb380], Other Possible Types: unsigned int, char, char *, unsigned long, unsigned long long *
    unsigned long long v1;  // [bp-0xb378], Other Possible Types: unsigned long, unsigned long long *, char *, unsigned short
    unsigned long long v2;  // [bp-0xb370], Other Possible Types: unsigned long, char *
    unsigned long long v3;  // [bp-0xb368], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v4;  // [bp-0xb360], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xb358], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0xb350], Other Possible Types: unsigned long
    char v7;  // [bp-0xb288]
    unsigned long long v8;  // [bp-0x98]
    char v9;  // [bp-0x95]
    char v10;  // [bp-0x94]
    char v11;  // [bp-0x93]
    char v12;  // [bp-0x91]
    unsigned long v13;  // [bp-0x90], Other Possible Types: unsigned long long, unsigned short
    unsigned short v14;  // [bp-0x8c]
    unsigned short v15;  // [bp-0x8a]
    unsigned long long v16;  // [bp-0x88], Other Possible Types: unsigned short
    unsigned short v17;  // [bp-0x86]
    unsigned short v18;  // [bp-0x84]
    unsigned short v19;  // [bp-0x82]
    unsigned long long v20;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    unsigned int v21;  // [bp-0x7c]
    unsigned long v22;  // [bp-0x78], Other Possible Types: unsigned long long, unsigned short
    unsigned int v23;  // [bp-0x74], Other Possible Types: unsigned short
    unsigned short v24;  // [bp-0x72]
    unsigned long v25;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned long v26;  // [bp-0x68], Other Possible Types: char, unsigned short, unsigned long long
    char v27;  // [bp-0x67]
    unsigned short v28;  // [bp-0x66]
    char v29;  // [bp-0x65]
    unsigned short v30;  // [bp-0x64], Other Possible Types: char
    char v31;  // [bp-0x62]
    unsigned long v32;  // [bp-0x60], Other Possible Types: char
    char v33;  // [bp-0x5f]
    char v34;  // [bp-0x5e]
    char v35;  // [bp-0x5c]
    unsigned int v36;  // [bp-0x54]
    char v37;  // [bp-0x50]
    char v38;  // [bp-0x4a]
    unsigned short v39;  // [bp-0x46]
    char v40;  // [bp-0x44]
    unsigned short v41;  // [bp-0x42]
    unsigned short v42;  // [bp-0x3c]
    unsigned short v43;  // [bp-0x3a]
    unsigned short v44;  // [bp-0x38]
    char v45;  // [bp-0x31]
    unsigned short v46;  // [bp-0x30]
    char v47;  // [bp-0x2e]
    unsigned long long v48;  // [bp-0x2a]
    char v49;  // [bp-0x20]
    unsigned long long *v51;  // rdi
    unsigned long long *v52;  // rsi

    memcpy(&v7, &g_41b020, 45536);
    v2 = *(v51) - 450062899;
    v1 = v2 * 9223372037249692734;
    v8 = v1;
    v1 ^= *(v51);
    v1 = 0x17408b578000 + v1;
    v13 = v1;
    v1 = 799006804 | *(v51);
    v1 *= 2;
    v16 = v1;
    v2 = *(v51) * 66910761;
    v1 = v2 >> 13;
    v2 = *(v51) * 66910761;
    v2 *= 0x8000000000000;
    v1 = v2 | v1;
    v20 = v1;
    v2 = *(v51) * 1043630838;
    v1 = 1198421626 & v2;
    v22 = v1;
    v4 = v20 >> 1;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = 222496153 >> ((char)v3 & 63);
    v2 = v3 >> 2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v8 + *(v51);
    v1 = v2 >> ((char)v1 & 63);
    v25 = v1;
    v1 = 449626423 + *(v51);
    v26 = v1;
    v3 = v13 + 378358480;
    v2 = v3 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = *(v51) - 516856875;
    v1 = v2 >> ((char)v1 & 63);
    v32 = v1;
    v23 = 0;
    v36 = v20;
    v20 = *((int *)((char *)&v20 + 4));
    v21 = v36;
    v1 = v25 & v26;
    v13 = v1;
    v0 = v8 * v1;
    v1 = v16 - *((long long *)&v20);
    v0 = v1 | v0;
    v2 = 7 & v32;
    v2 = 1 | v2;
    v1 = v26 << ((char)v2 & 63);
    v2 = v25 & v22;
    v1 &= v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v41 = v13;
        v13 = *((short *)((char *)&v13 + 6));
        v15 = v41;
        v1 = *((short *)((char *)&v13 + 4));
        v14 = v13;
        v13 = v1;
        v3 = v22 - v13;
    }
    else
    {
        v2 = 7 & v13;
        v2 *= 4;
        v1 = v2 | v13;
        v13 = v1;
        v2 = 31 & v22;
        v2 *= 8;
        v1 = v2 | *((long long *)&v20);
        v20 = v1;
        v2 = 31 & v8;
        v2 *= 8;
        v1 = v2 | v26;
        v26 = v1;
        v3 = v13 * v25;
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v32;
        v32 = v1;
        v2 = 31 & v1;
        v2 *= 16;
        v1 = v2 | v16;
        v16 = v1;
        v37 = *((char *)&v26 + 4);
        v30 = *((char *)&v26 + 6);
        v31 = v37;
        v2 = v20 >> 1;
        v1 = 7 & v2;
        v1 = 1 | v1;
        v1 = v8 >> ((char)v1 & 63);
        v13 = v1;
        v1 = v26 * v26;
        v22 = v1;
        v1 += v16;
        v25 = v1;
        v4 = v8 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v25 >> ((char)v3 & 63);
        v6 = v8 >> 2;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v25 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v26;
        v26 = v1;
        v38 = *((char *)&v32 + 2);
        v34 = *((char *)&v32 + 1);
        v33 = v38;
        v38 = v32;
        v32 = *((char *)&v32 + 4);
        v35 = v38;
        v3 = v8 | v16;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v1 += v20;
        v16 = v1;
        v26 = *((short *)((char *)&v26 + 4));
        v5 = v25 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v32 << ((char)v4 & 63);
        v5 = v25 >> 1;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v32 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v8;
        v8 = v1;
        v39 = *((short *)((char *)&v16 + 4));
        v18 = *((short *)((char *)&v16 + 2));
        v17 = v39;
        v2 = 63 & v16;
        v2 *= 16;
        v1 = v2 | v22;
        v5 = v20 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v25 << ((char)v4 & 63);
        v5 = v20 >> 2;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v25 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v1;
        v22 = v1;
        v40 = *((char *)&v8 + 5);
        v11 = *((char *)&v8 + 3);
        v9 = v40;
        v4 = v16 >> 4;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v8 >> ((char)v3 & 63);
    }
    v2 = 15 & v3;
    v2 *= 8;
    v1 = v2 | v20;
    v20 = v1;
    v0 = v8 * v13;
    v2 = v1 + v16;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v0 <<= (char)v1 & 63;
    v2 = v20 + v16;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = v8 * v13;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 | v0;
    v1 = v26 - v32;
    v2 = v22 - v25;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (v0)
    {
        v5 = v22 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v26 << ((char)v4 & 63);
        v5 = v22 >> 3;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v26 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v20;
        v20 = v1;
        v2 = 31 & v8;
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v3 = 7 & v22;
        v3 = 1 | v3;
        v3 = v8 >> ((char)v3 & 63);
        v2 = 15 & v3;
        v2 *= 8;
        v1 = v2 | v32;
        v32 = v1;
        v42 = *((short *)((char *)&v22 + 4));
        v23 = *((short *)((char *)&v22 + 6));
        v24 = v42;
        v43 = *((short *)((char *)&v26 + 4));
        v30 = *((short *)((char *)&v26 + 2));
        v28 = v43;
        v2 = 15 & v16;
        v2 *= 8;
        v1 = v2 | v22;
        v22 = v1;
        v4 = v25 >> 1;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v3 = v26 >> ((char)v3 & 63);
        v2 = 63 & v3;
        v2 *= 16;
        v1 = v2 | v13;
        v13 = v1;
        v4 = v8 >> 2;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v13 >> ((char)v3 & 63);
        v6 = v8 >> 2;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v13 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v25;
        v25 = v1;
        v44 = *((short *)((char *)&v13 + 6));
        v15 = *((short *)((char *)&v13 + 4));
        v14 = v44;
        v2 = 31 & v32;
        v2 *= 16;
        v1 = v2 | v20;
        v20 = v1;
        v2 = 15 & v8;
        v2 *= 4;
        v1 = v2 | v8;
        v8 = v1;
        v4 = 15 & v13;
        v4 = 1 | v4;
        v3 = v25 << ((char)v4 & 63);
        v4 = 15 & v13;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v25 >> ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v20;
        v20 = v1;
        v1 = v13 + v1;
        v16 = v1;
        v3 = v32 | v22;
        v2 = 31 & v3;
        v2 *= 8;
        v1 = v2 | v13;
        v13 = v1;
        v3 = v20 - v32;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v25;
        v25 = v1;
        v4 = v20 >> 3;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v13 >> ((char)v3 & 63);
        v6 = v20 >> 3;
        v5 = 15 & v6;
        v5 = 1 | v5;
        v5 = 64 - v5;
        v4 = v13 << ((char)v5 & 63);
        v3 = v4 | v3;
        v2 = 7 & v3;
        v2 *= 4;
        v1 = v2 | v22;
        v22 = v1;
        v22 = *((short *)((char *)&v22 + 6));
    }
    v1 = v32 + v32;
    v26 = v1;
    v45 = *((char *)&v8 + 7);
    v12 = *((char *)&v8 + 4);
    v10 = v45;
    v3 = v8 * v13;
    v2 = 31 & v3;
    v2 *= 16;
    v1 = v2 | v25;
    v3 = v26 | v13;
    v2 = 31 & v3;
    v2 *= 16;
    v1 = v2 | v1;
    v25 = v1;
    v1 = *((short *)((char *)&v16 + 2));
    v17 = v16;
    v16 = v1;
    v46 = *((short *)((char *)&v16 + 6));
    v19 = v17;
    v17 = v46;
    v47 = *((char *)&v26 + 6);
    v31 = *((char *)&v26 + 3);
    v29 = v47;
    v0 = *((char *)&v26 + 1);
    v27 = v26;
    v26 = v0;
    v48 = 1;
    while (true)
    {
        v0 = v48 < 6;
        if (!v0)
            break;
        v3 = -1 + v48;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v8;
        v4 = -1 + v48;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v1 = *(v1);
        v6 = 2 + v48;
        v5 = v6 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v8;
        v3 = *(v3);
        v2 = 15 & v3;
        v2 *= 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v4 = 2 + v48;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v8;
        v0 = 7 + v1;
        v0 = *(v0);
        v49 = v0;
        v4 = 2 + v48;
        v3 = v4 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v8;
        v0 = *(v1);
        v5 = 2 + v48;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v8;
        v1 = 7 + v2;
        *(v1) = v0;
        v5 = 2 + v48;
        v4 = v5 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v8;
        *(v2) = v49;
        v1 = 2 + v48;
        v48 = v1;
    }
    v4 = v32 | v26;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v4 = v25 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v22 >> ((char)v3 & 63);
    v6 = v25 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v22 << ((char)v5 & 63);
    v3 = v4 | v3;
    v2 = v3 >> ((char)v2 & 63);
    v4 = v25 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v22 >> ((char)v3 & 63);
    v6 = v25 >> 3;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v4 = v22 << ((char)v5 & 63);
    v3 = v4 | v3;
    v6 = v32 | v26;
    v5 = v6 >> 2;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v3 <<= (char)v4 & 63;
    v2 = v3 | v2;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v6 = v20 >> 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v4 = v16 << ((char)v5 & 63);
    v6 = v20 >> 1;
    v5 = 15 & v6;
    v5 = 1 | v5;
    v5 = 64 - v5;
    v5 = v16 >> ((char)v5 & 63);
    v4 = v5 | v4;
    v3 = v4 >> 2;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v3 = v13 + v8;
    v2 = v3 >> ((char)v2 & 63);
    v1 = v2 >> ((char)v1 & 63);
    *(v52) = v1;
    return 0;
}
