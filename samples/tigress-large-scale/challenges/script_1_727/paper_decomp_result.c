extern void g_41c020;

int VM_1()
{
    unsigned long v0;  // [bp-0xbea0], Other Possible Types: unsigned long long *, unsigned int *, unsigned int, unsigned short *
    unsigned long long v1;  // [bp-0xbe98], Other Possible Types: unsigned long, unsigned int, unsigned short, unsigned long long *, unsigned short *, unsigned int *
    unsigned long v2;  // [bp-0xbe90], Other Possible Types: unsigned long long, unsigned long long *, unsigned int *, unsigned short *
    unsigned long v3;  // [bp-0xbe88], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0xbe80], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0xbe78], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0xbe70], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v7;  // [bp-0xbe68], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0xbe60], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0xbe58]
    char v10;  // [bp-0xbda8]
    unsigned long long v11;  // [bp-0x98], Other Possible Types: unsigned short, char
    char v12;  // [bp-0x95]
    unsigned short v13;  // [bp-0x94]
    unsigned long v14;  // [bp-0x90], Other Possible Types: unsigned long long
    unsigned long long v15;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned short v16;  // [bp-0x84]
    unsigned short v17;  // [bp-0x82]
    unsigned long v18;  // [bp-0x80], Other Possible Types: unsigned short, char, unsigned long long
    unsigned short v19;  // [bp-0x7e]
    unsigned short v20;  // [bp-0x7c]
    char v21;  // [bp-0x7b]
    char v22;  // [bp-0x7a]
    unsigned long v23;  // [bp-0x78], Other Possible Types: unsigned short
    unsigned short v24;  // [bp-0x76]
    unsigned long v25;  // [bp-0x70], Other Possible Types: unsigned long long, char
    char v26;  // [bp-0x6e]
    char v27;  // [bp-0x6d]
    char v28;  // [bp-0x6b]
    char v29;  // [bp-0x6a]
    unsigned long v30;  // [bp-0x68], Other Possible Types: unsigned long long
    char v31;  // [bp-0x67]
    char v32;  // [bp-0x66]
    char v33;  // [bp-0x65]
    char v34;  // [bp-0x63]
    unsigned long long v35;  // [bp-0x60], Other Possible Types: unsigned long, unsigned short
    unsigned short v36;  // [bp-0x5e]
    char v37;  // [bp-0x58]
    char v38;  // [bp-0x52]
    unsigned short v39;  // [bp-0x4e]
    char v40;  // [bp-0x4c]
    unsigned short v41;  // [bp-0x4a]
    char v42;  // [bp-0x48]
    unsigned short v43;  // [bp-0x44]
    unsigned short v44;  // [bp-0x3e]
    char v45;  // [bp-0x3c]
    unsigned short v46;  // [bp-0x38]
    unsigned long long v47;  // [bp-0x30]
    unsigned short v48;  // [bp-0x28]
    unsigned int v49;  // [bp-0x24]
    unsigned int v50;  // [bp-0x20]
    unsigned long long *v52;  // rdi
    unsigned long long *v53;  // rsi

    memcpy(&v10, &g_41c020, 0xbd00);
    v1 = 426517361 | *(v52);
    v1 *= 33579073;
    v11 = v1;
    v1 = 273157048 ^ *(v52);
    v14 = v1;
    v1 ^= 120763205;
    v1 |= *(v52);
    v15 = v1;
    v4 = v11 | v14;
    v4 >>= 3;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = *(v52) << ((char)v2 & 63);
    v5 = v11 | v14;
    v5 >>= 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = *(v52) >> ((char)v3 & 63);
    v1 |= v2;
    v18 = v1;
    v1 = *(v52) * 323299274;
    v2 = v15 >> 7;
    v2 += 801163277;
    v1 *= v2;
    v23 = v1;
    v1 = v15 + *(v52);
    v1 *= 128;
    v25 = v1;
    v1 = *(v52) >> 55;
    v2 = *(v52) * 0x200;
    v1 |= v2;
    v4 = v18 * 0x20000000000000;
    v5 = v18 >> 11;
    v4 |= v5;
    v4 = 336258147 - v4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v2 = *(v52) >> 55;
    v3 = *(v52) * 0x200;
    v2 |= v3;
    v5 = v18 * 0x20000000000000;
    v6 = v18 >> 11;
    v5 |= v6;
    v5 = 336258147 - v5;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 >>= (char)v3 & 63;
    v1 |= v2;
    v30 = v1;
    v2 = 886288977 * v15;
    v1 = v2 ^ *(v52);
    v35 = v1;
    v3 = v25 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v23 << ((char)v1 & 63);
    v4 = v25 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v23 >> ((char)v2 & 63);
    v0 |= v1;
    v6 = v35 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v30 << ((char)v4 & 63);
    v7 = v35 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v30 >> ((char)v5 & 63);
    v3 |= v4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 >>= (char)v1 & 63;
    v4 = v25 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = v23 << ((char)v2 & 63);
    v5 = v25 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = v23 >> ((char)v3 & 63);
    v1 |= v2;
    v7 = v35 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v30 << ((char)v5 & 63);
    v8 = v35 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v30 >> ((char)v6 & 63);
    v4 |= v5;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v0 |= v1;
    v1 = v18 & v15;
    v2 = v11 - v14;
    v1 |= v2;
    v0 = v1 < v0;
    if (!v0)
    {
        v39 = *((short *)((char *)&v15 + 6));
        v17 = *((short *)((char *)&v15 + 4));
        v16 = v39;
        v40 = *((char *)&v18 + 6);
        v22 = *((char *)&v18 + 5);
        v21 = v40;
        v41 = v18;
        v18 = *((short *)((char *)&v18 + 4));
        v20 = v41;
        v1 = *((short *)((char *)&v18 + 2));
        v19 = v18;
        v18 = v1;
        v1 = v15 * v23;
        v11 = v1;
        v42 = v25;
        v25 = *((char *)&v25 + 6);
        v29 = v42;
        v42 = *((char *)&v25 + 3);
        v27 = *((char *)&v25 + 2);
        v26 = v42;
        v1 = 15 & v25;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v18 = *((char *)&v18 + 3);
    }
    else
    {
        v37 = *((char *)&v30 + 3);
        v33 = *((char *)&v30 + 5);
        v34 = v37;
        v37 = *((char *)&v30 + 1);
        v31 = *((char *)&v30 + 2);
        v32 = v37;
        v5 = v35 >> 4;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 = v30 << ((char)v3 & 63);
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v35;
        v35 = v1;
        v1 = 15 & v30;
        v1 *= 8;
        v1 |= v15;
        v15 = v1;
        v38 = *((char *)&v25 + 5);
        v28 = *((char *)&v25 + 6);
        v29 = v38;
        v38 = *((char *)&v25 + 3);
        v27 = v28;
        v28 = v38;
    }
    v4 = v15 >> 2;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 = v18 >> ((char)v2 & 63);
    v30 = v1;
    v1 |= v35;
    v14 = v1;
    v43 = v11;
    v11 = *((short *)((char *)&v11 + 4));
    v13 = v43;
    v0 = v30 * v35;
    v1 = v25 + v23;
    v0 = v1 - v0;
    v1 = v11 * v14;
    v7 = v18 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = 64 - v5;
    v4 = v15 << ((char)v5 & 63);
    v8 = v18 >> 3;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v15 >> ((char)v6 & 63);
    v4 |= v5;
    v4 >>= 3;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v1 != v0;
    if (!v0)
    {
        v46 = v23;
        v23 = *((short *)((char *)&v23 + 6));
        v24 = v46;
        v1 = v14 | v11;
        v15 = v1;
    }
    else
    {
        v1 = v30 + v25;
        v14 = v1;
        v1 = 7 & v11;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v2 = v14 & v15;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v1 = 31 & v15;
        v1 *= 8;
        v1 |= v11;
        v11 = v1;
        v1 = 15 & v15;
        v1 *= 4;
        v1 |= v35;
        v35 = v1;
        v1 = *((short *)((char *)&v35 + 2));
        v36 = v35;
        v35 = v1;
        v1 = v35 + v14;
        v18 = v1;
        v1 = 7 & v14;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v44 = v11;
        v11 = *((short *)((char *)&v11 + 4));
        v13 = v44;
        v1 = 15 & v15;
        v1 *= 4;
        v1 |= v30;
        v30 = v1;
        v45 = v11;
        v11 = *((char *)&v11 + 3);
        v12 = v45;
        v2 = v23 + v14;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v25;
        v25 = v1;
        v1 = 7 & v18;
        v1 *= 4;
        v1 |= v35;
        v35 = v1;
        v1 = v25 + v23;
        v25 = v1;
        v4 = v11 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 <<= (char)v2 & 63;
        v15 = v1;
        v1 = 15 & v11;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v4 = v1 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v25 >> ((char)v2 & 63);
        v5 = v18 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v25 << ((char)v3 & 63);
        v1 |= v2;
        v14 = v1;
        v1 = 15 & v25;
        v1 *= 8;
        v1 |= v25;
        v25 = v1;
        v2 = v11 + v1;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v14;
        v14 = v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
    }
    v47 = 1;
    while (true)
    {
        v0 = v47 < 6;
        if (!v0)
            break;
        v3 = v47 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v4 = v14 >> 4;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 <<= (char)v2 & 63;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v5 = v14 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        v23 = v1;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v11;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v5 = -1 + v47;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v11;
        v3 = *(v3);
        v2 += v3;
        v1 = 31 & v2;
        v1 *= 8;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v7 = 2 + v47;
        v7 *= 8;
        v6 = v7;
        v5 = v6 + (char *)&v11;
        v5 = *(v5);
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 >>= (char)v3 & 63;
        v5 = -1 + v47;
        v5 *= 8;
        v4 = v5;
        v3 = v4 + (char *)&v11;
        v3 = *(v3);
        v8 = 2 + v47;
        v8 *= 8;
        v7 = v8;
        v6 = v7 + (char *)&v11;
        v6 = *(v6);
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 <<= (char)v4 & 63;
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v14;
        v14 = v1;
        v4 = 2 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v30;
        v30 = v1;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v11;
        v4 = 2 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v7 = -1 + v47;
        v7 *= 8;
        v6 = v7;
        v5 = v6 + (char *)&v11;
        v5 = *(v5);
        v5 >>= 3;
        v4 = 7 & v5;
        v3 = 1 | v4;
        v2 <<= (char)v3 & 63;
        v1 = 15 & v2;
        v1 *= 4;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v2 = v47 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v11;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 = 31 & v2;
        v1 *= 16;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 6 + v2;
        v1 = *(v1);
        v48 = v1;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 6 + v1;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = *(v2);
        *(v0) = v1;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        *(v1) = v48;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v1 = *(v2);
        v49 = v1;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = v1;
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        *(v0) = v49;
        v2 = -1 + v47;
        v2 *= 8;
        v1 = v2;
        v0 = v1 + (char *)&v11;
        v3 = v47 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v3 = -1 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = v2 + (char *)&v11;
        v1 = *(v1);
        v4 = -1 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 += v2;
        v35 = v1;
        v4 = 2 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v1 = *(v2);
        v50 = v1;
        v3 = 2 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = v1;
        v4 = 2 + v47;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v11;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = 2 + v47;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v11;
        v0 = 4 + v1;
        *(v0) = v50;
        v2 = v47 * 8;
        v1 = v2;
        v0 = v1 + (char *)&v11;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 = 15 & v2;
        v1 *= 8;
        v4 = v47 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v11;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v1 = 2 + v47;
        v47 = v1;
    }
    v1 = v35 | v30;
    v5 = v25 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v23 >> ((char)v3 & 63);
    v6 = v25 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v23 << ((char)v4 & 63);
    v2 |= v3;
    v1 += v2;
    v5 = v14 >> 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = v11 >> ((char)v3 & 63);
    v6 = v14 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v11 << ((char)v4 & 63);
    v2 |= v3;
    v7 = 15 & v18;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v5 = v15 >> ((char)v6 & 63);
    v8 = 15 & v18;
    v7 = 1 | v8;
    v6 = v15 << ((char)v7 & 63);
    v5 |= v6;
    v5 >>= 3;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 >>= (char)v3 & 63;
    v6 = v14 >> 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = v11 >> ((char)v4 & 63);
    v7 = v14 >> 3;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = v11 << ((char)v5 & 63);
    v3 |= v4;
    v8 = 15 & v18;
    v7 = 1 | v8;
    v7 = 64 - v7;
    v6 = v15 >> ((char)v7 & 63);
    v9 = 15 & v18;
    v8 = 1 | v9;
    v7 = v15 << ((char)v8 & 63);
    v6 |= v7;
    v6 >>= 3;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 <<= (char)v4 & 63;
    v2 |= v3;
    v1 += v2;
    *(v53) = v1;
    return 0;
}
