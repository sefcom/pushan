extern void g_40d020;

int VM_1()
{
    char *v0;  // [bp-0x4480], Other Possible Types: unsigned long long *, unsigned long, unsigned int, unsigned long long
    unsigned long v1;  // [bp-0x4478], Other Possible Types: unsigned long long, char *, char, unsigned long long *, unsigned int
    unsigned long v2;  // [bp-0x4470], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v3;  // [bp-0x4468], Other Possible Types: unsigned long
    unsigned long v4;  // [bp-0x4460], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long v5;  // [bp-0x4458]
    char v6;  // [bp-0x4388]
    unsigned int v7;  // [bp-0x78]
    unsigned int v8;  // [bp-0x74]
    unsigned long long v9;  // [bp-0x70], Other Possible Types: unsigned long
    unsigned long long v10;  // [bp-0x68]
    char v11;  // [bp-0x67]
    char v12;  // [bp-0x65]
    unsigned long v13;  // [bp-0x60], Other Possible Types: unsigned long long, char
    char v14;  // [bp-0x5a]
    unsigned long long v15;  // [bp-0x58], Other Possible Types: unsigned int, unsigned long
    unsigned int v16;  // [bp-0x54]
    unsigned long long v17;  // [bp-0x50], Other Possible Types: unsigned long
    char v18;  // [bp-0x4c]
    char v19;  // [bp-0x49]
    unsigned long v20;  // [bp-0x48], Other Possible Types: unsigned int
    unsigned int v21;  // [bp-0x44]
    unsigned short v22;  // [bp-0x40], Other Possible Types: unsigned long
    unsigned short v23;  // [bp-0x3e]
    unsigned short v24;  // [bp-0x3c]
    unsigned short v25;  // [bp-0x3a]
    char v26;  // [bp-0x38]
    char v27;  // [bp-0x37]
    unsigned short v28;  // [bp-0x36]
    unsigned short v29;  // [bp-0x34]
    unsigned long long v30;  // [bp-0x2c]
    unsigned int v31;  // [bp-0x24]
    char v32;  // [bp-0x20]
    char v33;  // [bp-0x1a]
    unsigned short v34;  // [bp-0x18]
    unsigned long long *v36;  // rdi
    unsigned long long *v37;  // rsi

    memcpy(&v6, &g_40d020, 17144);
    v1 = *(v36) >> 15;
    v2 = *(v36) * 0x2000000000000;
    v1 = v2 | v1;
    *((unsigned long *)&v7) = v1;
    v3 = v1 >> 1;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 = 143579263 >> ((char)v2 & 63);
    v1 += *(v36);
    v9 = v1;
    v1 = 4611686018534342896 | *(v36);
    v10 = v1;
    v1 = *((long long *)&v7) + *(v36);
    v3 = 667494941 + v10;
    v3 >>= 3;
    v2 = 7 & v3;
    v2 = 1 | v2;
    v1 >>= (char)v2 & 63;
    v13 = v1;
    v1 = 27875573 + v10;
    v2 = v9 ^ *(v36);
    v1 = v2 - v1;
    v15 = v1;
    v1 = *(v36) * 166493304;
    v17 = v1;
    v1 = *(v36) >> 5;
    v2 = *(v36) * 0x800000000000000;
    v1 = v2 | v1;
    v20 = v1;
    v2 = v15 >> 9;
    v3 = v15 * 0x80000000000000;
    v2 = v3 | v2;
    v1 = *(v36) * v2;
    v22 = v1;
    v26 = *((char *)&v10 + 3);
    v12 = *((char *)&v10 + 1);
    v11 = v26;
    v3 = 15 & v1;
    v2 = v3 * 8;
    v1 = v2 | v9;
    v9 = v1;
    v4 = v20 + *((long long *)&v7);
    v3 = 15 & v4;
    v2 = v3 * 8;
    v1 = v2 | v15;
    v15 = v1;
    v27 = v13;
    v13 = *((char *)&v13 + 6);
    v14 = v27;
    v28 = *((short *)((char *)&v22 + 4));
    v24 = v22;
    v22 = *((short *)((char *)&v22 + 2));
    v23 = v28;
    v3 = 15 & v1;
    v2 = v3 * 8;
    v1 = v2 | v13;
    v13 = v1;
    v29 = v22;
    v22 = *((short *)((char *)&v22 + 6));
    v25 = v29;
    v2 = 15 & v17;
    v2 = 1 | v2;
    v1 = *((long long *)&v22) >> ((char)v2 & 63);
    v2 = 15 & v17;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *((long long *)&v22) << ((char)v2 & 63);
    v1 = v2 | v1;
    v17 = v1;
    v30 = 1;
    while (true)
    {
        v0 = v30 < 7;
        if (!v0)
            break;
        v31 = (&v7)[1];
        v8 = v7;
        v7 = v31;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 2 + v2;
        v1 = *(v1);
        v32 = v1;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 2 + v1;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 5 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 5 + v1;
        *(v0) = v32;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 7 + v2;
        v1 = *(v1);
        v32 = v1;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 7 + v1;
        v3 = 1 + v30;
        v3 *= 8;
        v2 = v3;
        v2 = (int)v2 + (char *)&v7;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = v2;
        v1 = (int)v1 + (char *)&v7;
        v0 = 6 + v1;
        *(v0) = v32;
        v1 = v30 * 8;
        v0 = v1;
        v0 += (char *)&v7;
        v2 = v30 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v5 = -1 + v30;
        v5 *= 8;
        v4 = v5;
        v4 += (char *)&v7;
        v4 = *(v4);
        v3 = 7 & v4;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = -1 + v30;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v7;
        v2 = v30 * 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v3 = 1 + v30;
        v3 *= 8;
        v2 = v3;
        v2 += (char *)&v7;
        v2 = *(v2);
        v1 = v2 - v1;
        *(v0) = v1;
        v1 = 1 + v30;
        v1 *= 8;
        v0 = v1;
        v0 += (char *)&v7;
        v2 = 1 + v30;
        v2 *= 8;
        v1 = v2;
        v1 += (char *)&v7;
        v1 = *(v1);
        v3 = 15 & v15;
        v2 = v3 * 4;
        v1 = v2 | v1;
        *(v0) = v1;
        v1 = 1 + v30;
        v30 = v1;
    }
    v1 = *((int *)((char *)&v20 + 4));
    v21 = v20;
    v20 = v1;
    v4 = *((long long *)&v7) - v17;
    v3 = 31 & v4;
    v2 = v3 * 16;
    v1 = v2 | v9;
    v9 = v1;
    v33 = *((char *)&v17 + 7);
    v19 = *((char *)&v17 + 4);
    v18 = v33;
    v34 = v24;
    v24 = v29;
    v25 = v34;
    v1 = *((int *)((char *)&v15 + 4));
    v16 = v15;
    v15 = v1;
    v3 = *((long long *)&v22) >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = *((long long *)&v20) >> ((char)v2 & 63);
    v3 = *((long long *)&v22) >> 1;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v2 = 64 - v2;
    v2 = *((long long *)&v20) << ((char)v2 & 63);
    v1 = v2 | v1;
    v4 = v17 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = *((long long *)&v15) >> ((char)v3 & 63);
    v4 = v17 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v3 = 64 - v3;
    v3 = *((long long *)&v15) << ((char)v3 & 63);
    v2 = v3 | v2;
    v1 &= v2;
    v2 = *((long long *)&v7) - v9;
    v4 = v13 >> 4;
    v3 = 7 & v4;
    v3 = 1 | v3;
    v3 = v10 << ((char)v3 & 63);
    v2 *= v3;
    v1 ^= v2;
    *(v37) = v1;
    return 0;
}
