int VM_1()
{
    int tmp_4353;  // tmp #4353
    int tmp_4656;  // tmp #4656
    int tmp_3125;  // tmp #3125
    unsigned short v0;  // [bp-0x1a0], Other Possible Types: unsigned int, char, unsigned long, unsigned long long *
    int tmp_3288;  // tmp #3288
    unsigned long long v1;  // [bp-0x198], Other Possible Types: unsigned long
    unsigned long v2;  // [bp-0x190], Other Possible Types: unsigned long long
    unsigned long long v3;  // [bp-0x188], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x180], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x178], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x170], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x168]
    unsigned long long v8;  // [bp-0x160]
    unsigned long long v9;  // [bp-0x158]
    unsigned long v10;  // [bp-0x98], Other Possible Types: unsigned long long, char, unsigned short
    char v11;  // [bp-0x97]
    char v12;  // [bp-0x96]
    char v13;  // [bp-0x93]
    unsigned short v14;  // [bp-0x92]
    char v15;  // [bp-0x91]
    unsigned long v16;  // [bp-0x90], Other Possible Types: unsigned long long, char, unsigned int
    unsigned int v17;  // [bp-0x8c]
    unsigned long v18;  // [bp-0x88], Other Possible Types: unsigned long long, unsigned short, unsigned int
    char v19;  // [bp-0x87]
    unsigned short v20;  // [bp-0x86]
    char v21;  // [bp-0x85]
    unsigned short v22;  // [bp-0x84], Other Possible Types: unsigned int
    char v23;  // [bp-0x83]
    char v24;  // [bp-0x82], Other Possible Types: unsigned short
    unsigned long long v25;  // [bp-0x80], Other Possible Types: unsigned long, char
    char v26;  // [bp-0x7c], Other Possible Types: unsigned short
    unsigned short v27;  // [bp-0x7a]
    unsigned long v28;  // [bp-0x78], Other Possible Types: unsigned long long, char, unsigned short
    char v29;  // [bp-0x73]
    unsigned long long v30;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned short v31;  // [bp-0x6e]
    unsigned short v32;  // [bp-0x6c]
    unsigned long v33;  // [bp-0x68], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned short v34;  // [bp-0x66]
    unsigned int v35;  // [bp-0x64]
    unsigned long v36;  // [bp-0x60], Other Possible Types: unsigned int, unsigned long long, unsigned short
    unsigned short v37;  // [bp-0x5e]
    unsigned int v38;  // [bp-0x5c]
    unsigned short v39;  // [bp-0x5a]
    unsigned short v40;  // [bp-0x58]
    char v41;  // [bp-0x56]
    unsigned short v42;  // [bp-0x54]
    char v43;  // [bp-0x52]
    unsigned int v44;  // [bp-0x4c]
    char v45;  // [bp-0x48]
    unsigned int v46;  // [bp-0x46]
    unsigned short v47;  // [bp-0x42]
    unsigned int v48;  // [bp-0x40]
    unsigned int v49;  // [bp-0x3c]
    unsigned short v50;  // [bp-0x38]
    unsigned short v51;  // [bp-0x34]
    unsigned int v52;  // [bp-0x30]
    unsigned int v53;  // [bp-0x2c]
    unsigned short v54;  // [bp-0x26]
    unsigned short v55;  // [bp-0x24]
    char v56;  // [bp-0x22]
    unsigned short v57;  // [bp-0x1a]
    char v58;  // [bp-0x18]
    unsigned short v59;  // [bp-0x16]
    unsigned long long *v61;  // rdi
    unsigned long v65;  // rsi

    v10 = *(v61) >> 63 | *(v61) * 2;
    v25 = *(v61) << ((char)(1 | 7 & (*(v61) >> 63 | *(v61) * 2) >> 1) & 63);
    v28 = ...;
    v30 = ...;
    v33 = ...;
    v40 = *((short *)((char *)&v30 + 2));
    v31 = *((short *)((char *)&v30 + 4));
    v32 = v40;
    tmp_4353 = ...;
    v36 = ...;
    tmp_4656 = ...;
    v30 = ...;
    v16 = ...;
    v18 = (31 & *(v61) * 142872693) * 8 | *(v61) * 142872693;
    v41 = v10;
    v10 = *((char *)&v10 + 5);
    v13 = v41;
    tmp_3125 = *((char *)&v10 + 2);
    v0 = tmp_3125;
    v41 = v0;
    tmp_3288 = *((char *)&v10 + 7);
    v0 = tmp_3288;
    v12 = v0;
    v15 = v41;
    v0 = ...;
    if (v0)
    {
        v5 = v36 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v30 >> ((char)v3 & 63);
        v6 = v36 >> 2;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v30 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v1 = v36 | v33;
        v25 = v1;
        v2 = v36 + v36;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
        v0 = v33;
        v42 = v0;
        v0 = *((short *)((char *)&v33 + 2));
        v33 = v0;
        v0 = v42;
        v34 = v0;
        v1 = 31 & v33;
        v1 *= 8;
        v1 |= v36;
        v36 = v1;
        v4 = v1 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v33 << ((char)v2 & 63);
        v5 = v36 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v33 >> ((char)v3 & 63);
        v1 |= v2;
        v16 = v1;
        v0 = *((char *)&v25 + 4);
        v43 = v0;
        v0 = v25;
        v26 = v0;
        v0 = v43;
        v25 = v0;
        v1 = 7 & v30;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v2 = v25 ^ v30;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v25;
        v25 = v1;
        v2 = v33 | v10;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v1 = v28 + v10;
        v28 = v1;
        v1 = 31 & v16;
        v1 *= 8;
        v1 |= v33;
        v33 = v1;
        v0 = *((int *)((char *)&v36 + 4));
        v44 = v0;
        v0 = v36;
        v38 = v0;
        v0 = v44;
        v44 = v0;
        v0 = v38;
        v36 = v0;
        v0 = v44;
        v38 = v0;
        v1 = 63 & v28;
        v1 *= 16;
        v1 |= *((long long *)&v36);
        v36 = v1;
        v2 = v25 - v10;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v36;
        v36 = v1;
        v2 = v18 - v33;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v10;
        v10 = v1;
    }
    else
    {
        v2 = v33 * v10;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v30;
        v30 = v1;
        v4 = 15 & v18;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v18 >> ((char)v3 & 63);
        v5 = 15 & v18;
        v4 = 1 | v5;
        v3 = v18 << ((char)v4 & 63);
        v2 |= v3;
        v1 = 15 & v2;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v4 = v18 >> 1;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v10 << ((char)v2 & 63);
        v18 = v1;
        v0 = v10;
        v45 = v0;
        v0 = *((char *)&v10 + 1);
        v10 = v0;
        v0 = v45;
        v11 = v0;
        v2 = v10 - v33;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v28;
        v28 = v1;
        v1 = 63 & v10;
        v1 *= 16;
        v1 |= v16;
        v16 = v1;
        v0 = *((int *)((char *)&v36 + 4));
        v46 = v0;
        v0 = v36;
        v38 = v0;
        v0 = v46;
        v36 = v0;
        v0 = *((short *)((char *)&v18 + 6));
        v47 = v0;
        v0 = *((short *)((char *)&v18 + 2));
        v24 = v0;
        v0 = v47;
        v20 = v0;
        v0 = v18;
        v47 = v0;
        v0 = *((short *)((char *)&v18 + 4));
        v18 = v0;
        v0 = v47;
        v22 = v0;
        v1 = 15 & v28;
        v1 *= 4;
        v1 |= *((long long *)&v18);
        v18 = v1;
        v2 = v16 * v16;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v1 = 15 & v30;
        v1 *= 4;
        v1 |= v28;
        v28 = v1;
        v2 = v33 * v33;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v0 = v36;
        v48 = v0;
        v0 = v38;
        v36 = v0;
        v0 = v48;
        v48 = v0;
        v0 = v36;
        v38 = v0;
        v0 = v48;
        v36 = v0;
        v2 = v33 * v18;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v1 = 15 & v1;
        v1 *= 4;
        v1 |= v16;
        v16 = v1;
        v1 = 31 & v30;
        v1 *= 16;
        v1 |= v25;
        v25 = v1;
        v2 = v16 + v30;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v18;
        v18 = v1;
        v0 = v18;
        v49 = v0;
        v0 = *((int *)((char *)&v18 + 4));
        v18 = v0;
        v0 = v49;
        v22 = v0;
        v1 = 31 & v28;
        v1 *= 8;
        v1 |= v28;
        v28 = v1;
        v4 = v1 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v10 >> ((char)v2 & 63);
        v5 = v28 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v10 << ((char)v3 & 63);
        v1 |= v2;
        v33 = v1;
        v0 = *((short *)((char *)&v18 + 2));
        v50 = v0;
        v0 = v18;
        v20 = v0;
        v0 = v50;
        v18 = v0;
    }
    v2 = v25 * v10;
    v1 = 15 & v2;
    v1 *= 8;
    v1 |= v30;
    v30 = v1;
    v5 = v33 >> 2;
    v4 = 7 & v5;
    v3 = 1 | v4;
    v2 = v16 >> ((char)v3 & 63);
    v1 = 31 & v2;
    v1 *= 16;
    v1 |= v25;
    v25 = v1;
    v1 = 15 & v36;
    v1 *= 8;
    v1 |= v36;
    v36 = v1;
    v0 = v1;
    v0 = v33 - v0;
    v1 = v28 - v30;
    v0 ^= v1;
    v1 = v16 + v10;
    v4 = v18 - v25;
    v4 >>= 1;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v2 = 64 - v2;
    v1 >>= (char)v2 & 63;
    v2 = v16 + v10;
    v5 = v18 - v25;
    v5 >>= 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 <<= (char)v3 & 63;
    v1 |= v2;
    v0 = v0 < v1;
    if (v0)
    {
        v4 = v25 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 = v33 >> ((char)v2 & 63);
        v5 = v25 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v33 << ((char)v3 & 63);
        v1 |= v2;
        v18 = v1;
        v1 = v30 * v30;
        v28 = v1;
        v0 = *((short *)((char *)&v36 + 6));
        v51 = v0;
        v0 = *((short *)((char *)&v36 + 2));
        v39 = v0;
        v0 = v51;
        v37 = v0;
        v0 = v33;
        v52 = v0;
        v0 = *((int *)((char *)&v33 + 4));
        v33 = v0;
        v0 = v52;
        v52 = v0;
        v0 = v33;
        v35 = v0;
        v0 = v52;
        v33 = v0;
        v1 = 7 & v1;
        v1 *= 4;
        v1 |= *((long long *)&v33);
        v33 = v1;
        v0 = v16;
        v53 = v0;
        v0 = *((int *)((char *)&v16 + 4));
        v16 = v0;
        v0 = v53;
        v17 = v0;
        v0 = v28;
        v28 = v0;
        v0 = v18;
        v54 = v0;
        v0 = *((short *)((char *)&v18 + 4));
        v18 = v0;
        v0 = v54;
        v22 = v0;
        v4 = v18 >> 3;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = *((long long *)&v16) >> ((char)v2 & 63);
        v25 = v1;
        v5 = v18 >> 4;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v3 = 64 - v3;
        v2 = v18 << ((char)v3 & 63);
        v6 = v18 >> 4;
        v5 = 15 & v6;
        v4 = 1 | v5;
        v3 = v18 >> ((char)v4 & 63);
        v2 |= v3;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v30;
        v30 = v1;
        v1 = 63 & v1;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
    }
    v1 = 7 & v33;
    v1 *= 4;
    v1 |= v28;
    v28 = v1;
    v1 = 7 & v10;
    v1 *= 4;
    v1 |= v28;
    v28 = v1;
    v0 = v1;
    v0 = v30 + v0;
    v1 = v36 + v33;
    v0 = v1 + v0;
    v1 = v16 + v10;
    v2 = v25 + v18;
    v1 = v2 + v1;
    v0 = v1 == v0;
    if (v0)
    {
        v2 = v30 - v25;
        v1 = 31 & v2;
        v1 *= 8;
        v1 |= v16;
        v16 = v1;
        v0 = *((short *)((char *)&v25 + 6));
        v55 = v0;
        v0 = *((short *)((char *)&v25 + 4));
        v27 = v0;
        v0 = v55;
        v26 = v0;
        v0 = *((char *)&v18 + 5);
        v56 = v0;
        v0 = *((char *)&v18 + 1);
        v23 = v0;
        v0 = v56;
        v19 = v0;
        v0 = *((char *)&v18 + 6);
        v56 = v0;
        v0 = *((char *)&v18 + 3);
        v24 = v0;
        v0 = v56;
        v21 = v0;
        v2 = v18 | v25;
        v1 = 31 & v2;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
        v1 = 31 & v1;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v1 = 15 & v36;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v1 = v36 & v18;
        v30 = v1;
        v1 = 31 & v36;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v1 = 31 & v16;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
        v0 = *((short *)((char *)&v10 + 6));
        v57 = v0;
        v0 = v10;
        v14 = v0;
        v0 = v57;
        v10 = v0;
        v2 = v28 * v25;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v33;
        v33 = v1;
        v0 = v28;
        v58 = v0;
        v0 = *((char *)&v28 + 5);
        v28 = v0;
        v0 = v58;
        v29 = v0;
        v4 = v36 >> 3;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v5 = v36 >> 3;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v33 << ((char)v3 & 63);
        v1 |= v2;
        v16 = v1;
        v1 = 31 & v28;
        v1 *= 8;
        v1 |= v25;
        v25 = v1;
        v0 = *((short *)((char *)&v18 + 4));
        v59 = v0;
        v0 = *((short *)((char *)&v18 + 2));
        v22 = v0;
        v0 = v59;
        v20 = v0;
        v1 = 15 & v16;
        v1 *= 4;
        v1 |= v25;
        v25 = v1;
        v2 = v36 - v1;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v36;
        v36 = v1;
        v2 = v33 | v30;
        v1 = 7 & v2;
        v1 *= 4;
        v1 |= v10;
        v10 = v1;
        v2 = v33 ^ v36;
        v1 = 63 & v2;
        v1 *= 16;
        v1 |= v25;
        v25 = v1;
        v2 = v16 & v36;
        v1 = 15 & v2;
        v1 *= 4;
        v1 |= v30;
        v30 = v1;
        v1 = 31 & v10;
        v1 *= 16;
        v1 |= v18;
        v18 = v1;
        v1 = 15 & v36;
        v1 *= 4;
        v1 |= v36;
        v36 = v1;
        v0 = *((short *)((char *)&v36 + 6));
        v36 = v0;
        v0 = *((char *)&v16 + 2);
        v16 = v0;
    }
    v0 = v65;
    v1 = v25 | v18;
    v2 = v16 + v10;
    v1 = v2 * v1;
    v7 = v30 >> 2;
    v6 = 7 & v7;
    v5 = 1 | v6;
    v4 = v28 << ((char)v5 & 63);
    v8 = v36 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = 64 - v6;
    v5 = v33 << ((char)v6 & 63);
    v9 = v36 >> 2;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = v33 >> ((char)v7 & 63);
    v5 |= v6;
    v4 = v5 + v4;
    v4 >>= 1;
    v3 = 7 & v4;
    v2 = 1 | v3;
    v1 >>= (char)v2 & 63;
    *(v0) = v1;
    return 0;
}
