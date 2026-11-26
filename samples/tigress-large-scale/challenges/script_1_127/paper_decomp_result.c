extern void g_412020;

int VM_1()
{
    unsigned long v0;  // [bp-0x6ab0], Other Possible Types: unsigned int
    unsigned long long v1;  // [bp-0x6aa8], Other Possible Types: unsigned long, unsigned int, char
    unsigned long long v2;  // [bp-0x6aa0], Other Possible Types: unsigned long, unsigned int
    unsigned long long v3;  // [bp-0x6a98], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x6a90], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x6a88]
    char v6;  // [bp-0x69b8]
    unsigned long long v7;  // [bp-0x68], Other Possible Types: unsigned long, unsigned short
    unsigned short v8;  // [bp-0x66]
    char v9;  // [bp-0x65]
    char v10;  // [bp-0x63]
    char v11;  // [bp-0x62]
    char v12;  // [bp-0x61]
    unsigned long long v13;  // [bp-0x60], Other Possible Types: unsigned long, unsigned int
    unsigned int v14;  // [bp-0x5c]
    unsigned long long v15;  // [bp-0x58], Other Possible Types: unsigned long, unsigned short, char
    char v16;  // [bp-0x57]
    char v17;  // [bp-0x56]
    char v18;  // [bp-0x55]
    char v19;  // [bp-0x54], Other Possible Types: unsigned short
    char v20;  // [bp-0x53]
    unsigned long long v21;  // [bp-0x50], Other Possible Types: unsigned long
    unsigned long long v22;  // [bp-0x48], Other Possible Types: unsigned long, unsigned short
    unsigned long long v23;  // [bp-0x40]
    char v24;  // [bp-0x3f]
    char v25;  // [bp-0x3e]
    unsigned int v26;  // [bp-0x38], Other Possible Types: unsigned long, char
    unsigned int v27;  // [bp-0x34]
    char v28;  // [bp-0x33]
    unsigned long v29;  // [bp-0x30]
    char v30;  // [bp-0x28]
    char v31;  // [bp-0x27]
    char v32;  // [bp-0x26]
    unsigned short v33;  // [bp-0x24]
    unsigned int v34;  // [bp-0x1c]
    unsigned short v35;  // [bp-0x18]
    char v36;  // [bp-0x16]
    unsigned long long *v38;  // rdi
    unsigned long long *v39;  // rsi

    memcpy(&v6, &g_412020, 26936);
    v1 = *(v38) * -417526605;
    v7 = v1;
    v3 = 15 & v1;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 = *(v38) << ((char)v2 & 63);
    v3 = 15 & v7;
    v2 = 1 | v3;
    v2 = *(v38) >> ((char)v2 & 63);
    v1 |= v2;
    v1 *= 0x20000000000000;
    v5 = 15 & v7;
    v4 = 1 | v5;
    v4 = 64 - v4;
    v3 = *(v38) << ((char)v4 & 63);
    v5 = 15 & v7;
    v4 = 1 | v5;
    v4 = *(v38) >> ((char)v4 & 63);
    v3 |= v4;
    v2 = v3 >> 11;
    v1 |= v2;
    v13 = v1;
    v4 = v13 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = 64 - v3;
    v2 = *(v38) << ((char)v3 & 63);
    v4 = v13 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v3 = *(v38) >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 - 9223372037353066989;
    v15 = v1;
    v1 |= *(v38);
    v4 = v13 + 318316401;
    v3 = v4 >> 1;
    v3 = 7 & v3;
    v2 = 1 | v3;
    v1 <<= (char)v2 & 63;
    v21 = v1;
    v1 = v15 + *(v38);
    v4 = v13 - 225361978;
    v4 = v7 * v4;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 <<= (char)v2 & 63;
    v4 = v13 - 225361978;
    v4 = v7 * v4;
    v3 = v4 >> 2;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v3 = v15 + *(v38);
    v2 = v3 >> ((char)v2 & 63);
    v1 |= v2;
    v22 = v1;
    v2 = 810634485 | v1;
    v1 = v2 & *(v38);
    v23 = v1;
    v2 = v13 | 359494454;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = *(v38) >> ((char)v1 & 63);
    v4 = v13 | 359494454;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = *(v38) << ((char)v3 & 63);
    v1 |= v2;
    v26 = v1;
    v2 = v7 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v22 >> ((char)v1 & 63);
    v4 = v7 >> 2;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v22 << ((char)v3 & 63);
    v1 |= v2;
    v1 = *(v38) - v1;
    v29 = v1;
    v1 = 7 & v26;
    v1 *= 4;
    v1 |= v7;
    v7 = v1;
    v1 = 7 & v13;
    v1 *= 4;
    v1 |= v21;
    v21 = v1;
    v2 = v7 >> 3;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v13 >> ((char)v1 & 63);
    v4 = v7 >> 3;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v13 << ((char)v3 & 63);
    v1 |= v2;
    v1 = 31 & v1;
    v1 *= 16;
    v1 |= v15;
    v15 = v1;
    v2 = v29 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v0 = v26 << ((char)v1 & 63);
    v2 = v29 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = v26 >> ((char)v1 & 63);
    v0 |= v1;
    v1 = v22 * v23;
    v0 |= v1;
    v1 = v21 + v15;
    v3 = v13 >> 4;
    v3 = 15 & v3;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v2 = v7 >> ((char)v2 & 63);
    v5 = v13 >> 4;
    v5 = 15 & v5;
    v4 = 1 | v5;
    v3 = v7 << ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 * v1;
    v0 = v1 < v0;
    if (!v0)
    {
        v1 = v7 * v21;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v13;
        v13 = v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v2 = v23 >> 4;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v7 >> ((char)v1 & 63);
        v21 = v1;
        v1 = 7 & v15;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v34 = v13;
        v13 = *((int *)((char *)&v13 + 4));
        v14 = v34;
        v35 = *((short *)((char *)&v7 + 2));
        v8 = v7;
        v7 = v35;
        v1 = 63 & v15;
        v1 *= 16;
        v1 |= v7;
        v7 = v1;
        v36 = *((char *)&v15 + 3);
        v18 = *((char *)&v15 + 1);
        v16 = v36;
        *((unsigned long long *)&v1) = v21 - v15;
        *((long long *)&v26) = *((long long *)&v1);
        v1 = v15 * v22;
        v1 = 15 & v1;
        v1 *= 8;
        v1 |= v21;
        v21 = v1;
        v2 = *((long long *)&v13) >> 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v22 >> ((char)v1 & 63);
        v4 = *((long long *)&v13) >> 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v22 << ((char)v3 & 63);
        v1 |= v2;
        v13 = v1;
        v1 = v21 * v21;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v22;
        v22 = v1;
        v1 = v23 + v23;
        v15 = v1;
        v1 = v7 - v22;
        v29 = v1;
        v1 = 7 & v22;
        v1 *= 4;
        v1 |= v22;
        v22 = v1;
        v22 = *((short *)((char *)&v22 + 6));
    }
    else
    {
        v30 = *((char *)&v23 + 1);
        v24 = *((char *)&v23 + 2);
        v25 = v30;
        v31 = v15;
        v15 = *((char *)&v15 + 2);
        v17 = v31;
        v31 = *((char *)&v15 + 4);
        v19 = *((char *)&v15 + 5);
        v20 = v31;
        v32 = *((char *)&v7 + 5);
        v10 = *((char *)&v7 + 6);
        v11 = v32;
        v32 = *((char *)&v7 + 3);
        v9 = *((char *)&v7 + 7);
        v12 = v32;
        v2 = v15 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v1 = v13 >> ((char)v1 & 63);
        v4 = v15 >> 3;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 = v13 << ((char)v3 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v7;
        v7 = v1;
        v1 = 15 & v26;
        v1 *= 8;
        v1 |= v7;
        v7 = v1;
        v2 = v22 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v22 >> ((char)v1 & 63);
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v23;
        v23 = v1;
        v1 = *((char *)&v26 + 5);
        v28 = v26;
        v26 = v1;
        v1 = v7 * v21;
        v13 = v1;
        v33 = v15;
        v15 = *((short *)&v19);
        v19 = v33;
        v1 = v7 + v22;
        v1 = 31 & v1;
        v1 *= 8;
        v1 |= v13;
        v13 = v1;
        v1 = 7 & v7;
        v1 *= 4;
        v1 |= v15;
        v15 = v1;
        v1 = v21 - v7;
        v29 = v1;
        v3 = 15 & v7;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v26 << ((char)v2 & 63);
        v3 = 15 & v7;
        v2 = 1 | v3;
        v2 = v26 >> ((char)v2 & 63);
        v1 |= v2;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v7;
        v7 = v1;
        v1 = *((int *)((char *)&v26 + 4));
        v27 = v26;
        v26 = v1;
    }
    v2 = v21 >> 1;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v1 = 64 - v1;
    v1 = v15 >> ((char)v1 & 63);
    v4 = v21 >> 1;
    v4 = 15 & v4;
    v3 = 1 | v4;
    v2 = v15 << ((char)v3 & 63);
    v1 |= v2;
    v2 = v13 | v7;
    v1 = v2 * v1;
    *((unsigned long *)&v2) = *((long long *)&v26) * v29;
    v3 = v22 - v23;
    v2 = *((long long *)&v2) + v3;
    v1 = v2 & v1;
    *(v39) = v1;
    return 0;
}
