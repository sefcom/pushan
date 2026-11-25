extern void g_417020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x95a0], Other Possible Types: unsigned long, unsigned long long *, unsigned int, char *, unsigned int *, unsigned short
    unsigned long long v1;  // [bp-0x9598], Other Possible Types: unsigned long, unsigned long long *, char *, char, unsigned int *
    unsigned long long v2;  // [bp-0x9590], Other Possible Types: unsigned long, unsigned long long *, unsigned int *
    unsigned long v3;  // [bp-0x9588], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v4;  // [bp-0x9580], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x9578], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v6;  // [bp-0x9570], Other Possible Types: unsigned long long
    unsigned long v7;  // [bp-0x9568]
    char v8;  // [bp-0x94a8]
    unsigned long v9;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long long
    unsigned int v10;  // [bp-0x84]
    unsigned long long v11;  // [bp-0x80], Other Possible Types: unsigned short, unsigned int
    char v12;  // [bp-0x7f]
    unsigned short v13;  // [bp-0x7e]
    unsigned short v14;  // [bp-0x7c], Other Possible Types: unsigned int
    unsigned short v15;  // [bp-0x7a], Other Possible Types: char
    unsigned long v16;  // [bp-0x78], Other Possible Types: unsigned long long, char
    char v17;  // [bp-0x75]
    char v18;  // [bp-0x74]
    char v19;  // [bp-0x73]
    char v20;  // [bp-0x71]
    unsigned long long v21;  // [bp-0x70], Other Possible Types: unsigned long
    char v22;  // [bp-0x6c]
    char v23;  // [bp-0x6b]
    unsigned long long v24;  // [bp-0x68], Other Possible Types: unsigned short
    unsigned short v25;  // [bp-0x66]
    unsigned short v26;  // [bp-0x64]
    unsigned short v27;  // [bp-0x62]
    unsigned long long v28;  // [bp-0x60], Other Possible Types: unsigned long
    unsigned short v29;  // [bp-0x5e]
    unsigned short v30;  // [bp-0x5a]
    unsigned long v31;  // [bp-0x58], Other Possible Types: unsigned long long
    unsigned long v32;  // [bp-0x50]
    char v33;  // [bp-0x48]
    unsigned long long v34;  // [bp-0x44]
    char v35;  // [bp-0x3c]
    unsigned int v36;  // [bp-0x3a]
    unsigned short v37;  // [bp-0x36]
    char v38;  // [bp-0x34]
    unsigned short v39;  // [bp-0x32]
    unsigned short v40;  // [bp-0x30]
    unsigned short v41;  // [bp-0x2e]
    unsigned int v42;  // [bp-0x2c]
    unsigned short v43;  // [bp-0x28]
    char v44;  // [bp-0x26]
    char v45;  // [bp-0x25]
    unsigned int v46;  // [bp-0x20]
    unsigned long long *v48;  // rdi
    unsigned long long *v49;  // rsi

    memcpy(&v8, &g_417020, 37896);
    v0 = 805933361 & *(v48);
    v9 = v0;
    v0 = *(v48) * 2;
    v0 *= 274405224;
    v11 = v0;
    v0 = v9 + *(v48);
    v1 = v11 * 0x2000;
    v2 = v11 >> 51;
    v1 = v2 | v1;
    v0 *= v1;
    v16 = v0;
    v1 = v11 >> 4;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = *(v48) << ((char)v0 & 63);
    v2 = v11 >> 4;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v1 = *(v48) >> ((char)v1 & 63);
    v0 = v1 | v0;
    v21 = v0;
    v2 = v11 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = v21 << ((char)v1 & 63);
    v3 = v11 >> 3;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = v21 >> ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 + *(v48);
    v24 = v0;
    v0 = 920433788 + *(v48);
    v28 = v0;
    v0 = 609944898 + *(v48);
    v31 = v0;
    v3 = v11 - 325782205;
    v2 = v3 + 692037314;
    v1 = v2 >> 3;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v1 = *(v48) - v9;
    v0 = v1 >> ((char)v0 & 63);
    v4 = v11 - 325782205;
    v3 = v4 + 692037314;
    v2 = v3 >> 3;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v1 = 64 - v1;
    v2 = *(v48) - v9;
    v1 = v2 << ((char)v1 & 63);
    v0 = v1 | v0;
    v32 = v0;
    v33 = *((char *)&v16 + 7);
    v20 = *((char *)&v16 + 3);
    v17 = v33;
    v33 = v16;
    v16 = *((char *)&v16 + 5);
    v19 = v33;
    v4 = v28 >> 3;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = v16 >> ((char)v3 & 63);
    v5 = v28 >> 3;
    v4 = 15 & v5;
    v4 = 1 | v4;
    v4 = 64 - v4;
    v4 = v16 << ((char)v4 & 63);
    v3 = v4 | v3;
    v2 = 31 & v3;
    v1 = v2 * 16;
    v0 = v1 | v31;
    v31 = v0;
    v1 = v24 >> 1;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v0 = v31 << ((char)v0 & 63);
    v31 = v0;
    v0 = v24 + v32;
    v21 = v0;
    v34 = 1;
    while (true)
    {
        v0 = v34 < 6;
        if (!v0)
            break;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v7 = -1 + v34;
        v7 *= 8;
        v6 = v7;
        v5 = (int)v6 + (char *)&v9;
        v5 = *(v5);
        v4 = v5 >> 2;
        v3 = 7 & v4;
        v3 = 1 | v3;
        v6 = v34 * 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v4 << ((char)v3 & 63);
        v2 = 15 & v3;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = -1 + v34;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v5 = -1 + v34;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = 63 & v3;
        v1 = v2 * 16;
        v0 = v1 | v0;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = 2 + v34;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v9;
        v0 = *(v0);
        v6 = -1 + v34;
        v6 *= 8;
        v5 = v6;
        v4 = (int)v5 + (char *)&v9;
        v4 = *(v4);
        v3 = v28 * v4;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v4 = -1 + v34;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 6 + v2;
        v1 = *(v1);
        v35 = v1;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 6 + v1;
        v4 = -1 + v34;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        *(v0) = v35;
        v5 = 2 + v34;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v3 *= v9;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
        v4 = v34 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v3 = v34 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 << ((char)v0 & 63);
        v5 = v34 * 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v4 = v34 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v2 = 31 & v21;
        v1 = v2 * 16;
        v0 = v1 | v32;
        v32 = v0;
        v4 = -1 + v34;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 1;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v5 = -1 + v34;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 1;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v4 = -1 + v34;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 = v1 | v0;
        v3 = 2 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v3 = v34 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v0 = 4 + v1;
        v0 = *(v0);
        v36 = v0;
        v3 = v34 * 8;
        v2 = v3;
        v1 = v2 + (char *)&v9;
        v0 = *(v1);
        v4 = v34 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v1 = 4 + v2;
        *(v1) = v0;
        v4 = v34 * 8;
        v3 = v4;
        v2 = v3 + (char *)&v9;
        *(v2) = v36;
        v4 = -1 + v34;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 >> 3;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        v1 = *(v1);
        v0 = v1 >> ((char)v0 & 63);
        v5 = -1 + v34;
        v5 *= 8;
        v4 = v5;
        v3 = (int)v4 + (char *)&v9;
        v3 = *(v3);
        v2 = v3 >> 3;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v4 = -1 + v34;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v9;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v0 = v1 | v0;
        v3 = -1 + v34;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v9;
        *(v1) = v0;
        v0 = 1 + v34;
        v34 = v0;
    }
    v0 = *((short *)((char *)&v11 + 4));
    v14 = v11;
    v11 = v0;
    v37 = v11;
    v11 = *((short *)((char *)&v11 + 2));
    v13 = v37;
    v0 = v11 * v32;
    v11 = v0;
    v38 = *((char *)&v21 + 5);
    v23 = *((char *)&v21 + 4);
    v22 = v38;
    v2 = 15 & v9;
    v1 = v2 * 8;
    v0 = v1 | v21;
    v21 = v0;
    v2 = 15 & v16;
    v1 = v2 * 4;
    v0 = v1 | v31;
    v31 = v0;
    v0 = v32 | v16;
    v9 = v0;
    v39 = *((short *)((char *)&v28 + 6));
    v30 = *((short *)((char *)&v28 + 2));
    v29 = v39;
    v3 = v11 & v16;
    v2 = 63 & v3;
    v1 = v2 * 16;
    v0 = v1 | v28;
    v28 = v0;
    v2 = v21 + v16;
    v1 = v2 >> 2;
    v0 = 7 & v1;
    v0 = 1 | v0;
    v2 = v11 >> 3;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v9 >> ((char)v1 & 63);
    v0 = v1 >> ((char)v0 & 63);
    v2 = v28 >> 4;
    v1 = 7 & v2;
    v1 = 1 | v1;
    v1 = v24 >> ((char)v1 & 63);
    v3 = v32 >> 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v2 = v31 >> ((char)v2 & 63);
    v1 = v2 + v1;
    v0 = v1 < v0;
    if (v0)
    {
        v0 = v9 * v21;
        v21 = v0;
        v3 = 15 & v16;
        v3 = 1 | v3;
        v3 = v9 >> ((char)v3 & 63);
        v4 = 15 & v16;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v9 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 8;
        v0 = v1 | v31;
        v3 = v9 ^ v21;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v31 = v0;
        v40 = *((short *)((char *)&v11 + 6));
        v15 = *((short *)((char *)&v11 + 2));
        v13 = v40;
        v2 = 7 & v32;
        v1 = v2 * 4;
        v0 = v1 | v28;
        v28 = v0;
        v41 = v24;
        v24 = *((short *)((char *)&v24 + 6));
        v27 = v41;
        v1 = v0 >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v32 << ((char)v0 & 63);
        v2 = v28 >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v32 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v21 = v0;
        v2 = 15 & v32;
        v1 = v2 * 8;
        v0 = v1 | v28;
        v28 = v0;
        v42 = v11;
        v11 = *((int *)((char *)&v11 + 4));
        v14 = v42;
        v43 = *((short *)((char *)&v24 + 2));
        v25 = *((short *)((char *)&v24 + 4));
        v26 = v43;
        v2 = 63 & *((long long *)&v24);
        v1 = v2 * 16;
        v0 = v1 | v31;
        v3 = v9 + v0;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v28;
        v28 = v0;
        v1 = *((long long *)&v24) >> 2;
        v0 = 15 & v1;
        v0 = 1 | v0;
        v0 = v16 << ((char)v0 & 63);
        v2 = *((long long *)&v24) >> 2;
        v1 = 15 & v2;
        v1 = 1 | v1;
        v1 = 64 - v1;
        v1 = v16 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v31 = v0;
        v44 = *((char *)&v16 + 4);
        v18 = v33;
        v19 = v44;
        v2 = 31 & v9;
        v1 = v2 * 16;
        v0 = v1 | *((long long *)&v24);
        v24 = v0;
        v2 = 31 & v0;
        v1 = v2 * 16;
        v0 = v1 | v16;
        v16 = v0;
        v2 = 31 & v28;
        v1 = v2 * 16;
        v0 = v1 | v21;
        v21 = v0;
        v3 = v24 * v28;
        v2 = 7 & v3;
        v1 = v2 * 4;
        v0 = v1 | v16;
        v16 = v0;
        v4 = v16 >> 4;
        v3 = 15 & v4;
        v3 = 1 | v3;
        v3 = v16 >> ((char)v3 & 63);
        v5 = v16 >> 4;
        v4 = 15 & v5;
        v4 = 1 | v4;
        v4 = 64 - v4;
        v4 = v16 << ((char)v4 & 63);
        v3 = v4 | v3;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | *((long long *)&v11);
        v11 = v0;
        v2 = 15 & v32;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v3 = v21 - v31;
        v2 = 15 & v3;
        v1 = v2 * 8;
        v0 = v1 | v21;
        v21 = v0;
        v2 = 15 & v31;
        v1 = v2 * 8;
        v0 = v1 | v32;
        v32 = v0;
        v2 = 7 & v11;
        v1 = v2 * 4;
        v0 = v1 | v28;
        v28 = v0;
    }
    else
    {
        v0 = v11 & v32;
        v31 = v0;
        v45 = *((char *)&v11 + 1);
        v12 = *((char *)&v11 + 6);
        v15 = v45;
        v0 = v28 + v32;
        v21 = v0;
        v2 = 15 & v24;
        v1 = v2 * 4;
        v0 = v1 | v11;
        v11 = v0;
        v3 = v21 - v11;
        v2 = 31 & v3;
        v1 = v2 * 16;
        v0 = v1 | v11;
        v11 = v0;
        v46 = *((int *)((char *)&v9 + 4));
        v10 = v9;
        v9 = v46;
    }
    v0 = v21 + v16;
    v1 = v11 | v9;
    v0 = v1 - v0;
    v3 = v31 - v32;
    v2 = v3 >> 2;
    v1 = 15 & v2;
    v1 = 1 | v1;
    v2 = v28 + v24;
    v1 = v2 >> ((char)v1 & 63);
    v4 = v31 - v32;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v3 = v28 + v24;
    v2 = v3 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 = v1 + v0;
    *(v49) = v0;
    return 0;
}
