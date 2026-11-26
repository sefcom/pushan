int VM_1()
{
    unsigned long long v0;  // [bp-0x170], Other Possible Types: unsigned long, unsigned int
    unsigned long v1;  // [bp-0x168], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v2;  // [bp-0x160], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x158], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x150], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x148]
    unsigned long v6;  // [bp-0x68], Other Possible Types: unsigned long long
    unsigned short v7;  // [bp-0x66]
    unsigned short v8;  // [bp-0x64]
    char v9;  // [bp-0x62]
    char v10;  // [bp-0x61]
    unsigned long long v11;  // [bp-0x60]
    char v12;  // [bp-0x5d]
    char v13;  // [bp-0x5c]
    unsigned long long v14;  // [bp-0x58], Other Possible Types: unsigned short, unsigned int
    unsigned int v15;  // [bp-0x54]
    unsigned short v16;  // [bp-0x52]
    unsigned long long v17;  // [bp-0x50]
    unsigned long long v18;  // [bp-0x48]
    unsigned short v19;  // [bp-0x44]
    unsigned short v20;  // [bp-0x42]
    unsigned long long v21;  // [bp-0x40]
    unsigned long long v22;  // [bp-0x38], Other Possible Types: unsigned short
    char v23;  // [bp-0x37]
    char v24;  // [bp-0x35]
    char v25;  // [bp-0x34]
    unsigned short v26;  // [bp-0x32]
    char v27;  // [bp-0x31]
    unsigned long long v28;  // [bp-0x30]
    char v29;  // [bp-0x2f]
    char v30;  // [bp-0x2e]
    char v31;  // [bp-0x29]
    char v32;  // [bp-0x28]
    char v33;  // [bp-0x27]
    unsigned short v34;  // [bp-0x26]
    unsigned short v35;  // [bp-0x20]
    unsigned short v36;  // [bp-0x1e]
    unsigned int v37;  // [bp-0x1c]
    unsigned short v38;  // [bp-0x18]
    char v39;  // [bp-0x16]
    char v40;  // [bp-0x14]
    char v41;  // [bp-0x13]
    unsigned long long *v43;  // rdi
    unsigned long v44;  // rsi

    v14 = 27205971 + *(v43);
    v17 = *(v43) - (27205971 + *(v43));
    v18 = (*(v43) - (27205971 + *(v43)) | *(v43)) << ((char)(64 - (1 | 15 & (*(v43) * 900102027 + *(v43) - 777099350 & 27205971 + *(v43)) >> 3)) & 63) | (*(v43) - (27205971 + *(v43)) | *(v43)) >> ((char)(1 | 15 & (*(v43) * 900102027 + *(v43) - 777099350 & 27205971 + *(v43)) >> 3) & 63);
    v21 = *(v43) >> ((char)(1 | 7 & *(v43) - (27205971 + *(v43)) >> 2) & 63);
    v22 = ...;
    v28 = *(v43) << ((char)(1 | 7 & (98269139 & *(v43) * 900102027) >> 3) & 63);
    v32 = *((char *)&v28 + 2);
    v30 = *((char *)&v28 + 7);
    v31 = v32;
    v6 = *(v43) * 900102027 + *(v43) - 455705586 >> ((char)(1 | 7 & 27205971 + *(v43) >> 4) & 63);
    v11 = ...;
    v0 = ...;
    if (v0)
    {
        v33 = *((char *)&v6 + 6);
        v9 = *((char *)&v6 + 7);
        v10 = v33;
        v34 = *((short *)((char *)&v6 + 4));
        v8 = *((short *)((char *)&v6 + 2));
        v7 = v34;
    }
    else
    {
        v0 = v22 + v21;
        v11 = v0;
        v4 = v17 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v17 >> ((char)v1 & 63);
        v4 = v17 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = v17 << ((char)v2 & 63);
        v0 |= v1;
        v14 = v0;
    }
    v0 = v21 + v18;
    v1 = v28 + v22;
    v0 -= v1;
    v1 = v11 + v6;
    v4 = v17 + v14;
    v4 >>= 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    v0 = v0 < v1;
    if (v0)
    {
        v1 = v6 - v21;
        v0 = 15 & v1;
        v0 *= 8;
        v0 |= v6;
        v6 = v0;
        v0 = 31 & v21;
        v0 *= 16;
        v0 |= v21;
        v21 = v0;
        v0 = 15 & v6;
        v0 *= 8;
        v0 |= v14;
        v14 = v0;
        v35 = *((short *)((char *)&v18 + 6));
        v20 = *((short *)((char *)&v18 + 4));
        v19 = v35;
        v1 = v17 & v22;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v18;
        v18 = v0;
        v0 = 15 & v22;
        v0 *= 8;
        v0 |= v6;
        v6 = v0;
        v1 = v18 + v21;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v17;
        v17 = v0;
        v36 = v14;
        v14 = *((short *)((char *)&v14 + 6));
        v16 = v36;
        v37 = v14;
        v14 = *((int *)((char *)&v14 + 4));
        v15 = v37;
        v5 = v11 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v21 >> ((char)v2 & 63);
        v5 = v11 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v21 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= *((long long *)&v14);
        v14 = v0;
        v38 = v22;
        v22 = *((short *)((char *)&v22 + 6));
        v26 = v38;
        v0 = 31 & v6;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v39 = *((char *)&v28 + 1);
        v29 = v32;
        v31 = v39;
        v0 = 15 & v14;
        v0 *= 4;
        v0 |= v11;
        v11 = v0;
        v1 = v18 + v17;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v0 = 31 & v6;
        v0 *= 8;
        v0 |= v17;
        v17 = v0;
        v0 = 15 & v22;
        v0 *= 8;
        v0 |= v28;
        v28 = v0;
        v0 = v17 + v21;
        v22 = v0;
        v0 = v11 | v28;
        v28 = v0;
        v5 = v17 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v17 >> ((char)v2 & 63);
        v5 = v17 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v17 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v0 = 63 & v18;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
        v40 = *((char *)&v11 + 4);
        v13 = *((char *)&v11 + 3);
        v12 = v40;
        v1 = v22 + v28;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v11;
        v11 = v0;
    }
    v0 = v6 + v17;
    v6 = v0;
    v1 = v28 - v6;
    v0 = 7 & v1;
    v0 *= 4;
    v0 |= v18;
    v18 = v0;
    v41 = *((char *)&v22 + 1);
    v23 = *((char *)&v22 + 4);
    v25 = v41;
    v41 = *((char *)&v22 + 7);
    v27 = *((char *)&v22 + 3);
    v24 = v41;
    v0 = v28 | v22;
    v1 = v18 * v21;
    v0 |= v1;
    v1 = v6 - v11;
    v5 = 15 & v17;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v14 >> ((char)v3 & 63);
    v5 = 15 & v17;
    v4 = 1 | v5;
    v3 = v14 << ((char)v4 & 63);
    v2 |= v3;
    v1 *= v2;
    v0 &= v1;
    v1 = v44;
    *(v1) = v0;
    return 0;
}
