int VM_1()
{
    unsigned long v0;  // [bp-0x190], Other Possible Types: unsigned long long, unsigned short, unsigned short *, unsigned long long *, unsigned int, unsigned int *, char *, char
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned short *, unsigned long long *, unsigned int, char *, unsigned int *, char
    unsigned long v2;  // [bp-0x180], Other Possible Types: unsigned long long, unsigned long long *, unsigned int, char
    unsigned long v3;  // [bp-0x178], Other Possible Types: unsigned long long, unsigned long long *
    unsigned long long v4;  // [bp-0x170], Other Possible Types: unsigned long, char, unsigned long long *
    unsigned long long v5;  // [bp-0x168], Other Possible Types: unsigned long, unsigned long long *
    unsigned long long v6;  // [bp-0x160]
    unsigned long long v7;  // [bp-0x88], Other Possible Types: unsigned int, unsigned long
    unsigned int v8;  // [bp-0x84]
    char v9;  // [bp-0x80]
    unsigned int v10;  // [bp-0x78]
    unsigned int v11;  // [bp-0x74]
    unsigned long v12;  // [bp-0x70], Other Possible Types: unsigned int
    char v13;  // [bp-0x68]
    char v14;  // [bp-0x67]
    char v15;  // [bp-0x66]
    char v16;  // [bp-0x65]
    char v17;  // [bp-0x64]
    char v18;  // [bp-0x60]
    char v19;  // [bp-0x5e]
    char v20;  // [bp-0x59]
    unsigned long long v21;  // [bp-0x58], Other Possible Types: unsigned short
    unsigned short v22;  // [bp-0x54]
    unsigned long v23;  // [bp-0x50]
    char v24;  // [bp-0x48]
    unsigned short v25;  // [bp-0x46]
    unsigned int v26;  // [bp-0x40]
    unsigned long long v27;  // [bp-0x38]
    char v28;  // [bp-0x30]
    unsigned short v29;  // [bp-0x2e]
    unsigned short v30;  // [bp-0x2c]
    unsigned short v31;  // [bp-0x2a]
    unsigned short v32;  // [bp-0x28]
    unsigned int v33;  // [bp-0x24]
    char v34;  // [bp-0x20]
    unsigned int v35;  // [bp-0x1e]
    unsigned long long *v37;  // rdi
    unsigned long long *v38;  // rsi

    v7 = 1390963048 | 259283625 ^ *(v37);
    *((unsigned long long *)&v9) = (318302705 + *(v37)) * 128;
    *((unsigned long long *)&v10) = *(v37) * 0x2000000000000 | *(v37) >> 15;
    v12 = *(v37) * 2;
    *((unsigned long long *)&v13) = (*(v37) >> 63 | *(v37) * 2) - 48491915;
    *((unsigned long long *)&v18) = *(v37) - 385366552;
    v21 = 479579201 & *(v37);
    v23 = *(v37) >> ((char)(64 - (1 | 15 & (*(v37) * 0x2000000000000 | *(v37) >> 15) * *(v37) * 2 >> 4)) & 63) | *(v37) << ((char)(1 | 15 & (*(v37) * 0x2000000000000 | *(v37) >> 15) * *(v37) * 2 >> 4) & 63);
    v0 = ...;
    if (v0)
    {
        *((long long *)&v1) = *((long long *)&v10) | *((long long *)&v18);
        *((long long *)&v12) = *((long long *)&v1);
        v2 = 15 & *((long long *)&v13);
        v1 = v2 * 4;
        v1 |= v23;
        v23 = v1;
        v24 = (&v13)[4];
        v17 = (&v13)[1];
        v14 = v24;
        v24 = (&v13)[2];
        v15 = (&v13)[3];
        v16 = v24;
        v3 = *((long long *)&v10) >> 4;
        v3 = 7 & v3;
        v2 = 1 | v3;
        *((long long *)&v2) = *((long long *)&v12) << ((char)v2 & 63);
        v2 = 31 & *((long long *)&v2);
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v25 = v21;
        v21 = 0;
        v22 = v25;
        v1 = v7 + *((long long *)&v12);
        v12 = v1;
        v2 = 7 & v1;
        v1 = v2 * 4;
        v1 |= v21;
        v21 = v1;
        v2 = v12 * *((long long *)&v13);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v12;
        v12 = v1;
        v26 = v7;
        v7 = *((int *)((char *)&v7 + 4));
        v8 = v26;
        v2 = v1 >> 1;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        *((long long *)&v1) = *((long long *)&v13) << ((char)v1 & 63);
        v4 = v12 >> 1;
        v4 = 15 & v4;
        v3 = 1 | v4;
        *((long long *)&v2) = *((long long *)&v13) >> ((char)v3 & 63);
        *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
        *((long long *)&v9) = *((long long *)&v1);
    }
    v27 = 1;
    while (true)
    {
        v0 = v27 < 7;
        if (!v0)
            break;
        v0 = -1 + v27;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 += 1;
        v0 = *(v0);
        v28 = v0;
        v0 = -1 + v27;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v1 = -1 + v27;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 1 + v1;
        *(v1) = v0;
        v1 = -1 + v27;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v28;
        v0 = 1 + v27;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v1 = -1 + v27;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v1 = *((long long *)&v13) + v1;
        *(v0) = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v2 = 1 + v27;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 >>= 2;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = 64 - v1;
        v2 = 1 + v27;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 << ((char)v1 & 63);
        v2 = 1 + v27;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v4 = 1 + v27;
        v4 *= 8;
        v4 = (int)v4 + (char *)&v7;
        v4 = *(v4);
        v4 >>= 2;
        v4 = 15 & v4;
        v3 = 1 | v4;
        v2 >>= (char)v3 & 63;
        v1 |= v2;
        *(v0) = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v29 = v0;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 3;
        *(v1) = v29;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v3 = -1 + v27;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 2;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v3 = -1 + v27;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v3 = -1 + v27;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v5 = -1 + v27;
        v5 *= 8;
        v5 = (int)v5 + (char *)&v7;
        v5 = *(v5);
        v5 >>= 2;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 |= v3;
        v2 = 15 & v2;
        v1 = v2 * 4;
        v2 = v27 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 1 + v27;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v3 = -1 + v27;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v5 = -1 + v27;
        v5 *= 8;
        v5 = (int)v5 + (char *)&v7;
        v5 = *(v5);
        v5 >>= 3;
        v5 = 15 & v5;
        v4 = 1 | v5;
        v3 >>= (char)v4 & 63;
        v2 |= v3;
        v2 = 31 & v2;
        v1 = v2 * 16;
        v2 = 1 + v27;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v2 = -1 + v27;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 = 31 & v2;
        v1 = v2 * 16;
        v2 = v27 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = 1 + v27;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v30 = v0;
        v0 = 1 + v27;
        v0 *= 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v1 = 1 + v27;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v0;
        v1 = 1 + v27;
        v1 *= 8;
        v1 += (char *)&v7;
        *(v1) = v30;
        v2 = 31 & v12;
        v1 = v2 * 16;
        v1 |= v21;
        v21 = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v31 = v0;
        v0 = v27 * 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v27 * 8;
        v1 += (char *)&v7;
        *(v1) = v31;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 2 + v0;
        v0 = *(v0);
        v31 = v0;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 6 + v0;
        v0 = *(v0);
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 2 + v1;
        *(v1) = v0;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 += 3;
        *(v1) = v31;
        v1 = -1 + v27;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v2 = v27 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 = v2 + v1;
        v7 = v1;
        v3 = *((long long *)&v9) >> 3;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v3 = 1 + v27;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v2 = 31 & v2;
        v1 = v2 * 8;
        v1 |= v12;
        v12 = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v32 = v0;
        v0 = v27 * 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v0;
        v1 = v27 * 8;
        v1 += (char *)&v7;
        *(v1) = v32;
        v0 = -1 + v27;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        *((unsigned long *)&v2) = *((long long *)&v10) * v3;
        v2 = 31 & *((long long *)&v2);
        v1 = v2 * 16;
        v2 = -1 + v27;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = v27 * 8;
        v0 += (char *)&v7;
        v0 = *(v0);
        v33 = v0;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v0 = 4 + v0;
        v0 = *(v0);
        v1 = v27 * 8;
        v1 += (char *)&v7;
        *(v1) = v0;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = 4 + v1;
        *(v1) = v33;
        v34 = (&v18)[7];
        v20 = (&v18)[2];
        v19 = v34;
        v2 = v27 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v2 = 15 & v2;
        v1 = v2 * 4;
        v1 |= v7;
        v7 = v1;
        v0 = v27 * 8;
        v0 = (int)v0 + (char *)&v7;
        v2 = -1 + v27;
        v2 *= 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v3 = 1 + v27;
        v3 *= 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 + v2;
        v2 = 31 & v2;
        v1 = v2 * 8;
        v2 = v27 * 8;
        v2 = (int)v2 + (char *)&v7;
        v2 = *(v2);
        v1 |= v2;
        *(v0) = v1;
        v0 = -1 + v27;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v1 = v27 * 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v2 = 64 - v2;
        v1 >>= (char)v2 & 63;
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v3 >>= 3;
        v3 = 15 & v3;
        v2 = 1 | v3;
        v3 = v27 * 8;
        v3 = (int)v3 + (char *)&v7;
        v3 = *(v3);
        v2 = v3 << ((char)v2 & 63);
        v1 |= v2;
        *(v0) = v1;
        v35 = v10;
        v10 = (&v10)[1];
        v11 = v35;
        v0 = -1 + v27;
        v0 *= 8;
        v0 = (int)v0 + (char *)&v7;
        v1 = 1 + v27;
        v1 *= 8;
        v1 = (int)v1 + (char *)&v7;
        v1 = *(v1);
        v3 = v7 >> 1;
        v3 = 7 & v3;
        v2 = 1 | v3;
        v1 >>= (char)v2 & 63;
        *(v0) = v1;
        v1 = 1 + v27;
        v27 = v1;
    }
    *((long long *)&v2) = *((long long *)&v13) * *((long long *)&v18);
    v4 = v21 * v23;
    v4 = 7 & v4;
    v3 = 1 | v4;
    *((long long *)&v2) = *((long long *)&v2) >> ((char)v3 & 63);
    v2 = 15 & *((long long *)&v2);
    v1 = 1 | v2;
    v1 = 64 - v1;
    *((unsigned long *)&v2) = *((long long *)&v10) * v12;
    v3 = *((long long *)&v9) + v7;
    *((unsigned long *)&v2) = *((long long *)&v2) | v3;
    *((long long *)&v1) = *((long long *)&v2) << ((char)v1 & 63);
    *((unsigned long *)&v2) = *((long long *)&v10) * v12;
    v3 = *((long long *)&v9) + v7;
    *((unsigned long *)&v2) = *((long long *)&v2) | v3;
    *((long long *)&v4) = *((long long *)&v13) * *((long long *)&v18);
    v6 = v21 * v23;
    v6 = 7 & v6;
    v5 = 1 | v6;
    *((long long *)&v4) = *((long long *)&v4) >> ((char)v5 & 63);
    v4 = 15 & *((long long *)&v4);
    v3 = 1 | v4;
    *((long long *)&v2) = *((long long *)&v2) >> ((char)v3 & 63);
    *((long long *)&v1) = *((long long *)&v1) | *((long long *)&v2);
    *(v38) = *((long long *)&v1);
    return 0;
}
