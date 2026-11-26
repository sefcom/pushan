int VM_1()
{
    unsigned int v0;  // [bp-0x170]
    unsigned long long v1;  // [bp-0x168], Other Possible Types: unsigned long, unsigned short
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148]
    unsigned long long v6;  // [bp-0x68], Other Possible Types: unsigned long
    unsigned long v7;  // [bp-0x60], Other Possible Types: unsigned int, unsigned long long
    unsigned int v8;  // [bp-0x5c]
    char v9;  // [bp-0x58], Other Possible Types: unsigned long long
    char v10;  // [bp-0x55]
    char v11;  // [bp-0x51]
    unsigned long long v12;  // [bp-0x50], Other Possible Types: unsigned short
    unsigned short v13;  // [bp-0x4e]
    unsigned long long v14;  // [bp-0x48]
    unsigned long long v15;  // [bp-0x40]
    unsigned short v16;  // [bp-0x3e]
    unsigned short v17;  // [bp-0x3a]
    unsigned long v18;  // [bp-0x38], Other Possible Types: unsigned short, unsigned int, unsigned long long
    unsigned int v19;  // [bp-0x34]
    unsigned short v20;  // [bp-0x32]
    unsigned long long v21;  // [bp-0x30]
    char v22;  // [bp-0x28]
    unsigned short v23;  // [bp-0x26]
    unsigned int v24;  // [bp-0x24]
    unsigned short v25;  // [bp-0x20]
    char v26;  // [bp-0x1c]
    unsigned int v27;  // [bp-0x14]
    unsigned long long *v29;  // rdi
    unsigned long long *v30;  // rsi

    v6 = 0x1d975e818000 + (304798708 | *(v29));
    v7 = *(v29) - 84938782 >> 7;
    *((unsigned long long *)&v9) = (0x1d975e818000 + (304798708 | *(v29)) ^ *(v29)) >> ((char)(1 | 7 & __ROL__(*(v29) - 84938782 >> 7, 53) >> 1) & 63);
    v12 = 482128727 << ((char)(1 | 7 & *(v29) - 84938782 >> 9) & 63) & *(v29) >> ((char)(1 | 7 & (0x1d975e818000 + (304798708 | *(v29)) ^ *(v29)) >> ((char)(1 | 7 & __ROL__(*(v29) - 84938782 >> 7, 53) >> 1) & 63)) & 63);
    v14 = 161085341 & *(v29);
    v15 = ...;
    v18 = 394547077 + *(v29);
    v21 = 528743762 | 161085341 & *(v29) | *(v29) * 503676623;
    v0 = ...;
    if (v0)
    {
        v2 = 31 & v21;
        v2 *= 16;
        v1 = v2 | v21;
        v21 = v1;
        v1 = v6 + v18;
        v6 = v1;
        v3 = v1 + v7;
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v21;
        v21 = v1;
        v22 = (&v9)[3];
        v10 = (&v9)[7];
        v11 = v22;
        v23 = *((short *)((char *)&v15 + 2));
        v16 = *((short *)((char *)&v15 + 6));
        v17 = v23;
        v3 = v12 * *((long long *)&v9);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v18;
        v18 = v1;
        v2 = 15 & v12;
        v2 *= 4;
        v1 = v2 | v15;
        v15 = v1;
        v2 = 63 & v14;
        v2 *= 16;
        v1 = v2 | v14;
        v2 = 7 & v1;
        v2 *= 4;
        v1 = v2 | v21;
        v21 = v1;
        v24 = v18;
        v18 = *((int *)((char *)&v18 + 4));
        v19 = v24;
        v25 = v12;
        v12 = *((short *)((char *)&v12 + 2));
        v13 = v25;
        v1 = *((long long *)&v9) + v12;
        v14 = v1;
        v3 = v12 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v1 = v15 << ((char)v2 & 63);
        v3 = v12 >> 4;
        v2 = 15 & v3;
        v2 = 1 | v2;
        v2 = 64 - v2;
        v2 = v15 >> ((char)v2 & 63);
        v1 = v2 | v1;
        v12 = v1;
    }
    else
    {
        v3 = v6 >> 2;
        v2 = 7 & v3;
        v2 = 1 | v2;
        v1 = v6 << ((char)v2 & 63);
        v7 = v1;
        v2 = 15 & v12;
        v2 *= 8;
        v1 = v2 | v18;
        v18 = v1;
        v2 = 63 & v12;
        v2 *= 16;
        v1 = v2 | v15;
        v15 = v1;
        v1 = v7 + v14;
        v26 = v9;
        v9 = (&v9)[3];
        v10 = v26;
        v2 = 15 & v18;
        v2 *= 4;
        v1 = v2 | v1;
        v6 = v1;
        v5 = v18 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v3 = v14 << ((char)v4 & 63);
        v2 = 31 & v3;
        v2 *= 16;
        v1 = v2 | v12;
        v12 = v1;
        v1 = *((short *)((char *)&v18 + 6));
        v20 = v18;
        v18 = v1;
        v2 = 7 & v18;
        v2 *= 4;
        v1 = v2 | v6;
        v6 = v1;
    }
    v1 = v12 | *((long long *)&v9);
    v9 = v1;
    v1 = v18 ^ v12;
    v7 = v1;
    v27 = v7;
    v7 = *((int *)((char *)&v7 + 4));
    v8 = v27;
    v3 = v14 * v15;
    v4 = v18 - v21;
    v3 = v4 | v3;
    v2 = v3 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v2 = v12 + v9;
    v3 = *((long long *)&v7) | v6;
    v2 += v3;
    v1 = v2 >> ((char)v1 & 63);
    *(v30) = v1;
    return 0;
}
