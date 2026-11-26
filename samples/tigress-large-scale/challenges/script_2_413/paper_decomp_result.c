int VM_1()
{
    unsigned long long v0;  // [bp-0x2a0], Other Possible Types: unsigned long, unsigned short, unsigned int, unsigned long long *
    unsigned long v1;  // [bp-0x298], Other Possible Types: unsigned long long, unsigned long long *, unsigned int
    unsigned long long v2;  // [bp-0x290], Other Possible Types: unsigned long, unsigned long long *
    unsigned long v3;  // [bp-0x288], Other Possible Types: unsigned long long
    unsigned long long v4;  // [bp-0x280], Other Possible Types: unsigned long
    unsigned long v5;  // [bp-0x278]
    unsigned long long v6;  // [bp-0x98], Other Possible Types: char, unsigned long
    char v7;  // [bp-0x97]
    unsigned long v8;  // [bp-0x90], Other Possible Types: unsigned long long
    char v9;  // [bp-0x8f]
    char v10;  // [bp-0x8d]
    char v11;  // [bp-0x8b]
    char v12;  // [bp-0x8a]
    char v13;  // [bp-0x89]
    unsigned long v14;  // [bp-0x88]
    char v15;  // [bp-0x84]
    char v16;  // [bp-0x81]
    unsigned long v17;  // [bp-0x80]
    unsigned short v18;  // [bp-0x7e], Other Possible Types: unsigned long
    unsigned short v19;  // [bp-0x7c]
    unsigned short v20;  // [bp-0x7a]
    unsigned long v21;  // [bp-0x78]
    char v22;  // [bp-0x76]
    char v23;  // [bp-0x73]
    char v24;  // [bp-0x72]
    unsigned long v25;  // [bp-0x70], Other Possible Types: unsigned long long, unsigned int, char
    unsigned int v26;  // [bp-0x6c], Other Possible Types: char
    unsigned long v27;  // [bp-0x68], Other Possible Types: unsigned short, char, unsigned long long
    unsigned short v28;  // [bp-0x66]
    char v29;  // [bp-0x60], Other Possible Types: unsigned long
    char v30;  // [bp-0x5f]
    char v31;  // [bp-0x5d]
    char v32;  // [bp-0x58]
    unsigned short v33;  // [bp-0x56]
    char v34;  // [bp-0x4a]
    char v35;  // [bp-0x49]
    char v36;  // [bp-0x48]
    char v37;  // [bp-0x47]
    char v38;  // [bp-0x46]
    unsigned long long v39;  // [bp-0x42]
    char v40;  // [bp-0x3a]
    unsigned short v41;  // [bp-0x38]
    char v42;  // [bp-0x36]
    unsigned short v43;  // [bp-0x32]
    unsigned long long *v45;  // rdi
    unsigned long long *v46;  // rsi

    v6 = *(v45) - 1435849828;
    v8 = *(v45) * 0x800000000000000 | *(v45) >> 5;
    v14 = (*(v45) * 0x800000000000000 | *(v45) >> 5) ^ *(v45);
    v17 = *(v45) - 1435849828 - (*(v45) * 0x800000000000000 | *(v45) >> 5) + *(v45);
    v21 = 781853121 - (*(v45) * 0x800000000000000 | *(v45) >> 5) + *(v45);
    v25 = 870005597 + *(v45) - (781853121 - (*(v45) * 0x800000000000000 | *(v45) >> 5) + *(v45)) * (*(v45) - 1435849828);
    v27 = (1021653190 << ((char)(64 - (1 | 15 & 781853121 - (*(v45) * 0x800000000000000 | *(v45) >> 5) + *(v45) + *(v45) - 1435849828 - (*(v45) * 0x800000000000000 | *(v45) >> 5) + *(v45) >> 2)) & 63) | 1021653190 >> ((char)(1 | 15 & 781853121 - (*(v45) * 0x800000000000000 | *(v45) >> 5) + *(v45) + *(v45) - 1435849828 - (*(v45) * 0x800000000000000 | *(v45) >> 5) + *(v45) >> 2) & 63)) + 870005597 + *(v45) - (781853121 - (*(v45) * 0x800000000000000 | *(v45) >> 5) + *(v45)) * (*(v45) - 1435849828) + *(v45);
    v29 = (*(v45) * 0x2000000000000000 | *(v45) >> 3) * 914681068;
    v0 = ...;
    if (!v0)
    {
        v0 = 15 & v17;
        v0 = 1 | v0;
        v0 = v6 << ((char)v0 & 63);
        v2 = 15 & v17;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v6 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v6 = v0;
        v34 = v25;
        v25 = *((char *)&v25 + 4);
        v26 = v34;
        v2 = v21 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v25 >> ((char)v2 & 63);
        v4 = v21 >> 1;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v25 << ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v25;
        v25 = v0;
    }
    else
    {
        v0 = v29 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v29 << ((char)v0 & 63);
        v2 = v29 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v29 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v8 = v0;
        v32 = *((char *)&v14 + 4);
        v15 = *((char *)&v14 + 7);
        v16 = v32;
        v0 = 15 & v17;
        v0 = 1 | v0;
        v0 = v14 >> ((char)v0 & 63);
        v2 = 15 & v17;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v14 << ((char)v1 & 63);
        v0 = v1 | v0;
        v27 = v0;
        v2 = 63 & v17;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v33 = v27;
        v0 = *((short *)((char *)&v27 + 2));
        v27 = v0;
        v28 = v33;
        v27 = *((char *)&v27 + 5);
        v1 = *((int *)((char *)&v25 + 4));
        v26 = v25;
        v25 = v1;
    }
    v0 = v6 - v8;
    v1 = v17 >> 1;
    v1 = 7 & v1;
    v1 = 1 | v1;
    v1 = v14 << ((char)v1 & 63);
    v0 -= v1;
    v1 = v25 + v21;
    v2 = v29 >> 1;
    v2 = 7 & v2;
    v2 = 1 | v2;
    v2 = v27 >> ((char)v2 & 63);
    v1 = v2 & v1;
    v0 = v0 <= v1;
    if (v0)
    {
        v0 = v25 + v25;
        v29 = v0;
        v35 = *((char *)&v21 + 5);
        v23 = *((char *)&v21 + 2);
        v22 = v35;
        v35 = *((char *)&v21 + 6);
        v24 = v23;
        v23 = v35;
        v2 = 31 & v27;
        v1 = v2 * 8;
        v0 = v1 | v25;
        v25 = v0;
        v2 = v21 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v2 = v29 << ((char)v2 & 63);
        v4 = v21 >> 4;
        v4 = 15 & v4;
        v4 = 1 | v4;
        v3 = 64 - v4;
        v3 = v29 >> ((char)v3 & 63);
        v2 = v3 | v2;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v36 = v6;
        v6 = *((char *)&v6 + 1);
        v7 = v36;
        v2 = 7 & v21;
        v1 = v2 * 4;
        v0 = v1 | v6;
        v6 = v0;
        v2 = v8 * v21;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v0 = v1 | v25;
        v25 = v0;
        v37 = *((char *)&v8 + 5);
        v11 = *((char *)&v8 + 1);
        v9 = v37;
        v0 = v6 * v8;
        v8 = v0;
        v38 = *((char *)&v8 + 6);
        v12 = *((char *)&v8 + 7);
        v13 = v38;
        v0 = v25 >> 2;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v27 >> ((char)v0 & 63);
        v2 = v25 >> 2;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v27 << ((char)v1 & 63);
        v0 = v1 | v0;
        v17 = v0;
        v2 = 15 & v25;
        v1 = v2 * 8;
        v0 = v1 | v6;
        v6 = v0;
        v0 = v8 >> 4;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v17 >> ((char)v0 & 63);
        v2 = v8 >> 4;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v17 << ((char)v1 & 63);
        v0 = v1 | v0;
        v14 = v0;
        v0 = v25 >> 1;
        v0 = 15 & v0;
        v0 = 1 | v0;
        v0 = v8 << ((char)v0 & 63);
        v2 = v25 >> 1;
        v2 = 15 & v2;
        v2 = 1 | v2;
        v1 = 64 - v2;
        v1 = v8 >> ((char)v1 & 63);
        v0 = v1 | v0;
        v25 = v0;
    }
    v39 = 1;
    while (true)
    {
        v0 = v39 < 7;
        if (!v0)
            break;
        v4 = 1 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 + v25;
        v3 = v39 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v4 = v39 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v0 = v1 | v27;
        v40 = (&v29)[1];
        v30 = (&v29)[3];
        v31 = v40;
        v5 = -1 + v39;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v0;
        v27 = v0;
        v0 = *((short *)((char *)&v17 + 4));
        v41 = v0;
        v0 = v18;
        v19 = v0;
        v0 = v41;
        v41 = v0;
        v0 = v19;
        v18 = v0;
        v19 = v41;
        v42 = *((char *)&v8 + 3);
        v10 = *((char *)&v8 + 1);
        v9 = v42;
        v0 = v17 + v8;
        v4 = 1 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v2 = v39 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v4 = v39 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v2 = v14 + v2;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v0;
        v3 = v39 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v5 = 1 + v39;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v0 = v1 | v8;
        v8 = v0;
        v3 = 1 + v39;
        v2 = v3 * 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v6;
        v0 = *(v0);
        v4 = 1 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        v1 = *(v1);
        v0 = v1 + (char *)v0;
        v4 = -1 + v39;
        v3 = v4 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v6;
        *(v1) = v0;
        v0 = *((short *)((char *)&v17 + 6));
        v43 = v0;
        v0 = v41;
        v20 = v0;
        v19 = v43;
        v2 = v8 + v27;
        v2 = 15 & v2;
        v1 = v2 * 8;
        v0 = v1 | v25;
        v25 = v0;
        v5 = -1 + v39;
        v4 = v5 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v6;
        v2 = *(v2);
        v2 = 7 & v2;
        v1 = v2 * 4;
        v0 = v1 | v8;
        v8 = v0;
        v0 = 2 + v39;
        v39 = v0;
    }
    v0 = *((long long *)&v29) - v14;
    v8 = v0;
    v0 = v27 - v17;
    v21 = v0;
    v2 = v8 >> 4;
    v2 = 15 & v2;
    v2 = 1 | v2;
    v2 = v6 >> ((char)v2 & 63);
    v4 = v8 >> 4;
    v4 = 15 & v4;
    v4 = 1 | v4;
    v3 = 64 - v4;
    v3 = v6 << ((char)v3 & 63);
    v2 = v3 | v2;
    v2 = 15 & v2;
    v1 = v2 * 8;
    v0 = v1 | v27;
    v27 = v0;
    v0 = v8 | v6;
    v1 = v17 >> 4;
    v1 = 15 & v1;
    v1 = 1 | v1;
    v1 = v14 >> ((char)v1 & 63);
    v3 = v17 >> 4;
    v3 = 15 & v3;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v2 = v14 << ((char)v2 & 63);
    v1 = v2 | v1;
    v0 -= v1;
    v1 = 7 & v25;
    v1 = 1 | v1;
    v1 = v21 << ((char)v1 & 63);
    v2 = v27 * *((long long *)&v29);
    v1 = v2 + v1;
    v0 = v1 & v0;
    *(v46) = v0;
    return 0;
}
