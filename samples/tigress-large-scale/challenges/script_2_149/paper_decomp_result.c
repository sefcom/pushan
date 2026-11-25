int VM_1()
{
    unsigned long long v0;  // [bp-0x2a0], Other Possible Types: unsigned long, char, unsigned int
    unsigned long v1;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x288], Other Possible Types: unsigned long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long long v5;  // [bp-0x278], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x270], Other Possible Types: unsigned long
    unsigned long long v7;  // [bp-0x268], Other Possible Types: unsigned long
    unsigned long long v8;  // [bp-0x260], Other Possible Types: unsigned long
    unsigned long long v9;  // [bp-0x258]
    unsigned long long v10;  // [bp-0x250]
    unsigned long long v11;  // [bp-0x248]
    unsigned long v12;  // [bp-0x98], Other Possible Types: unsigned long long, unsigned int, unsigned short
    unsigned int v13;  // [bp-0x94], Other Possible Types: unsigned short
    unsigned short v14;  // [bp-0x92]
    unsigned long v15;  // [bp-0x90]
    char v16;  // [bp-0x8f]
    char v17;  // [bp-0x89]
    unsigned long v18;  // [bp-0x88], Other Possible Types: unsigned long long, char
    unsigned short v19;  // [bp-0x86]
    unsigned short v20;  // [bp-0x84]
    char v21;  // [bp-0x83]
    unsigned long long v22;  // [bp-0x80], Other Possible Types: unsigned long, unsigned int
    char v23;  // [bp-0x7f]
    unsigned int v24;  // [bp-0x7c]
    char v25;  // [bp-0x7b]
    unsigned long v26;  // [bp-0x78], Other Possible Types: unsigned short, unsigned long long
    unsigned short v27;  // [bp-0x76]
    unsigned short v28;  // [bp-0x74]
    unsigned long v29;  // [bp-0x70], Other Possible Types: unsigned long long
    unsigned long v30;  // [bp-0x68], Other Possible Types: unsigned long long
    char v31;  // [bp-0x67]
    char v32;  // [bp-0x64]
    unsigned long long v33;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned short v34;  // [bp-0x5e]
    unsigned short v35;  // [bp-0x5c]
    unsigned short v36;  // [bp-0x5a]
    unsigned short v37;  // [bp-0x4e]
    char v38;  // [bp-0x4c]
    char v39;  // [bp-0x48]
    unsigned short v40;  // [bp-0x44]
    unsigned short v41;  // [bp-0x42]
    unsigned short v42;  // [bp-0x40]
    unsigned int v43;  // [bp-0x3c]
    unsigned short v44;  // [bp-0x36]
    unsigned long long *v46;  // rdi
    unsigned long long *v47;  // rsi

    v12 = 1073582020 & *(v46);
    v15 = *(v46) * (1073582020 & *(v46));
    v18 = 481002290 + *(v46) << ((char)(1 | 7 & 311343477 + (1073582020 & *(v46))) & 63);
    v22 = 585517583 & *(v46);
    v29 = 481002290 + *(v46) << ((char)(1 | 7 & 311343477 + (1073582020 & *(v46))) & 63) & *(v46);
    v30 = *(v46) * (585517583 & *(v46));
    v33 = (*(v46) * (1073582020 & *(v46)) | 1073582020 & *(v46)) + *(v46) * (585517583 & *(v46)) + (*(v46) >> ((char)(64 - (1 | 15 & (585517583 & *(v46)) >> 1)) & 63) | *(v46) << ((char)(1 | 15 & (585517583 & *(v46)) >> 1) & 63)) + *(v46);
    v0 = ...;
    if (v0)
    {
        v0 = v33 * v30;
        v26 = v0;
    }
    else
    {
        v0 = v33 + v15;
        v18 = v0;
        v5 = v29 >> 2;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = 64 - v3;
        v1 = v29 << ((char)v2 & 63);
        v4 = v29 >> 2;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v2 = v29 >> ((char)v2 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v30;
        v30 = v0;
        v0 = 15 & v22;
        v0 *= 8;
        v0 |= v12;
        v12 = v0;
        v4 = v30 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v30 >> ((char)v1 & 63);
        v5 = v30 >> 1;
        v4 = 15 & v5;
        v3 = 1 | v4;
        v2 = v30 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v18;
        v18 = v0;
        v1 = v12 >> 1;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v15;
        v15 = v0;
        v0 = v29 & v22;
        v26 = v0;
        v0 = v33 + v0;
        v30 = v0;
        v3 = v12 >> 4;
        v2 = 7 & v3;
        v1 = 1 | v2;
        v0 = v15 << ((char)v1 & 63);
        v15 = v0;
    }
    v0 = v29 | v26;
    v1 = v33 | v30;
    v0 -= v1;
    v3 = v18 - v22;
    v2 = 7 & v3;
    v1 = 1 | v2;
    v6 = v15 >> 1;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 = v12 << ((char)v3 & 63);
    v5 = v15 >> 1;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v3 = v12 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 = v1 < v0;
    if (!v0)
    {
        v0 = 15 & v22;
        v0 *= 8;
        v0 |= v26;
        v26 = v0;
        v40 = *((short *)((char *)&v33 + 6));
        v36 = *((short *)((char *)&v33 + 2));
        v34 = v40;
        v40 = *((short *)((char *)&v33 + 4));
        v35 = v36;
        v36 = v40;
        v41 = *((short *)((char *)&v18 + 2));
        v19 = *((short *)((char *)&v18 + 4));
        v20 = v41;
        v0 = 31 & v12;
        v0 *= 8;
        v0 |= v22;
        v22 = v0;
        v42 = *((short *)((char *)&v26 + 4));
        v28 = *((short *)((char *)&v26 + 2));
        v27 = v42;
        v43 = v12;
        v12 = *((int *)((char *)&v12 + 4));
        v13 = v43;
        v0 = 63 & v30;
        v0 *= 16;
        v0 |= *((long long *)&v12);
        v12 = v0;
        v0 = 31 & v26;
        v0 *= 16;
        v0 |= v33;
        v33 = v0;
        v1 = v18 | v29;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v1 = v18 * v15;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v3 = 15 & v12;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v30 >> ((char)v1 & 63);
        v4 = 15 & v12;
        v3 = 1 | v4;
        v2 = v30 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v29;
        v29 = v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 = v29 * v33;
        v15 = v0;
        v0 = v18 + v0;
        v26 = v0;
        v0 = *((char *)&v22 + 1);
        v23 = 0;
        v25 = v0;
        v1 = v22 + v30;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v18;
        v18 = v0;
        v0 = 15 & v0;
        v0 *= 4;
        v0 |= v30;
        v30 = v0;
        v0 = 7 & v15;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v44 = v26;
        v26 = *((short *)((char *)&v26 + 4));
        v28 = v44;
        v1 = *((short *)((char *)&v26 + 2));
        v27 = v26;
        v26 = v1;
        v0 = v18 | v22;
        v33 = v0;
        v0 = v22 * v0;
        v22 = v0;
        v0 = v15 | v30;
        v29 = v0;
        v0 = v26 + v33;
        v18 = v0;
    }
    else
    {
        v4 = v18 >> 1;
        v3 = 15 & v4;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v0 = v30 << ((char)v1 & 63);
        v3 = v18 >> 1;
        v2 = 15 & v3;
        v1 = 1 | v2;
        v1 = v30 >> ((char)v1 & 63);
        v0 |= v1;
        v22 = v0;
        v0 = 7 & v15;
        v0 *= 4;
        v0 |= v12;
        v12 = v0;
        v0 = 63 & v15;
        v0 *= 16;
        v0 |= v33;
        v33 = v0;
        v3 = 15 & v26;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v15 >> ((char)v1 & 63);
        v4 = 15 & v26;
        v3 = 1 | v4;
        v2 = v15 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v29;
        v29 = v0;
        v0 = 15 & v33;
        v0 *= 8;
        v0 |= v30;
        v30 = v0;
        v0 = 7 & v29;
        v0 *= 4;
        v0 |= v22;
        v22 = v0;
        v0 -= v15;
        v33 = v0;
        v0 = 31 & v15;
        v0 *= 8;
        v0 |= v18;
        v18 = v0;
        v1 = *((int *)((char *)&v22 + 4));
        v24 = v22;
        v22 = v1;
        v1 = v30 + v12;
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v29;
        v29 = v0;
        v37 = *((short *)((char *)&v12 + 4));
        v13 = v12;
        v12 = *((short *)((char *)&v12 + 6));
        v14 = v37;
        v0 = *((char *)&v30 + 1);
        v38 = v0;
        v0 = *((char *)&v30 + 4);
        v31 = v0;
        v32 = v38;
        v0 = *((char *)&v15 + 1);
        v39 = v0;
        v0 = *((char *)&v15 + 7);
        v16 = v0;
        v17 = v39;
        v1 = v18 | *((long long *)&v22);
        v0 = 63 & v1;
        v0 *= 16;
        v0 |= v33;
        v33 = v0;
        v0 = *((char *)&v18 + 5);
        v21 = v18;
        v18 = v0;
        v1 = v15 + v18;
        v0 = 31 & v1;
        v0 *= 16;
        v0 |= v29;
        v29 = v0;
        v1 = v30 + v0;
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v29;
        v29 = v0;
        v4 = v33 >> 2;
        v3 = 7 & v4;
        v2 = 1 | v3;
        v1 = v18 << ((char)v2 & 63);
        v0 = 7 & v1;
        v0 *= 4;
        v0 |= v26;
        v26 = v0;
        v3 = 15 & v33;
        v2 = 1 | v3;
        v1 = 64 - v2;
        v1 = v12 >> ((char)v1 & 63);
        v4 = 15 & v33;
        v3 = 1 | v4;
        v2 = v12 << ((char)v3 & 63);
        v1 |= v2;
        v0 = 15 & v1;
        v0 *= 4;
        v0 |= v33;
        v33 = v0;
    }
    v3 = v15 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v0 = v12 >> ((char)v0 & 63);
    v4 = v15 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = v12 << ((char)v2 & 63);
    v0 |= v1;
    v9 = v22 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v5 = v18 << ((char)v6 & 63);
    v8 = v22 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v6 = v18 >> ((char)v6 & 63);
    v5 |= v6;
    v4 = v5 >> 4;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v8 = v22 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v4 = v18 << ((char)v5 & 63);
    v7 = v22 >> 4;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v5 = v18 >> ((char)v5 & 63);
    v4 |= v5;
    v3 = v4 >> 4;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v5 = v15 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v12 >> ((char)v2 & 63);
    v6 = v15 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v12 << ((char)v4 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    v5 = v29 + v26;
    v9 = v33 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = 64 - v7;
    v6 = v30 >> ((char)v6 & 63);
    v10 = v33 >> 4;
    v9 = 15 & v10;
    v8 = 1 | v9;
    v7 = v30 << ((char)v8 & 63);
    v6 |= v7;
    v5 *= v6;
    v4 = v5 >> 2;
    v3 = 15 & v4;
    v2 = 1 | v3;
    v1 = 64 - v2;
    v0 <<= (char)v1 & 63;
    v4 = v29 + v26;
    v8 = v33 >> 4;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = 64 - v6;
    v5 = v30 >> ((char)v5 & 63);
    v9 = v33 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v6 = v30 << ((char)v7 & 63);
    v5 |= v6;
    v4 *= v5;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v1 = 1 | v2;
    v5 = v15 >> 2;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v2 = 64 - v3;
    v2 = v12 >> ((char)v2 & 63);
    v6 = v15 >> 2;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = v12 << ((char)v4 & 63);
    v2 |= v3;
    v11 = v22 >> 4;
    v10 = 15 & v11;
    v9 = 1 | v10;
    v8 = 64 - v9;
    v7 = v18 << ((char)v8 & 63);
    v10 = v22 >> 4;
    v9 = 15 & v10;
    v8 = 1 | v9;
    v8 = v18 >> ((char)v8 & 63);
    v7 |= v8;
    v6 = v7 >> 4;
    v5 = 15 & v6;
    v4 = 1 | v5;
    v3 = 64 - v4;
    v2 <<= (char)v3 & 63;
    v10 = v22 >> 4;
    v9 = 15 & v10;
    v8 = 1 | v9;
    v7 = 64 - v8;
    v6 = v18 << ((char)v7 & 63);
    v9 = v22 >> 4;
    v8 = 15 & v9;
    v7 = 1 | v8;
    v7 = v18 >> ((char)v7 & 63);
    v6 |= v7;
    v5 = v6 >> 4;
    v4 = 15 & v5;
    v3 = 1 | v4;
    v7 = v15 >> 2;
    v6 = 15 & v7;
    v5 = 1 | v6;
    v4 = 64 - v5;
    v4 = v12 >> ((char)v4 & 63);
    v8 = v15 >> 2;
    v7 = 15 & v8;
    v6 = 1 | v7;
    v5 = v12 << ((char)v6 & 63);
    v4 |= v5;
    v3 = v4 >> ((char)v3 & 63);
    v2 |= v3;
    v1 = v2 >> ((char)v1 & 63);
    v0 |= v1;
    *(v47) = v0;
    return 0;
}
