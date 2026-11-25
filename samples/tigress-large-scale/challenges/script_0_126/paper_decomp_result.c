int VM_1()
{
    unsigned long long v0;  // [bp-0x190], Other Possible Types: unsigned long, unsigned int, unsigned int *, void*, char *, unsigned long long *
    unsigned long long v1;  // [bp-0x188], Other Possible Types: unsigned long, unsigned long long *, char, char *, unsigned int *
    unsigned long v2;  // [bp-0x180], Other Possible Types: unsigned long long, void*, unsigned int *, unsigned long long *
    unsigned long v3;  // [bp-0x178], Other Possible Types: void*
    unsigned long v4;  // [bp-0x170], Other Possible Types: void*
    unsigned long long v5;  // [bp-0x88], Other Possible Types: unsigned long
    unsigned long long v6;  // [bp-0x80]
    unsigned long v7;  // [bp-0x78], Other Possible Types: unsigned int
    unsigned int v8;  // [bp-0x74]
    unsigned long long v9;  // [bp-0x70], Other Possible Types: char
    char v10;  // [bp-0x6b]
    char v11;  // [bp-0x6a]
    char v12;  // [bp-0x69]
    unsigned long long v13;  // [bp-0x68]
    unsigned long long v14;  // [bp-0x60], Other Possible Types: unsigned long, char
    char v15;  // [bp-0x5f]
    char v16;  // [bp-0x5c]
    unsigned long v17;  // [bp-0x58], Other Possible Types: unsigned long long, char, unsigned int
    unsigned int v18;  // [bp-0x54]
    unsigned long long v19;  // [bp-0x50], Other Possible Types: unsigned short, unsigned long
    unsigned short v20;  // [bp-0x4e]
    unsigned short v21;  // [bp-0x44]
    unsigned int v22;  // [bp-0x3c]
    char v23;  // [bp-0x38]
    unsigned int v24;  // [bp-0x36]
    void* v25;  // [bp-0x2c]
    unsigned int v26;  // [bp-0x22]
    char v27;  // [bp-0x1c]
    unsigned int v28;  // [bp-0x1a]
    unsigned long long *v30;  // rdi
    unsigned long v31;  // rsi

    v5 = 9223372036944493378 + *(v30);
    v7 = *(v30) - 924374397;
    v9 = 1307746175 | 78649859 ^ *(v30);
    v13 = *(v30) * (9223372036944493378 + *(v30) | 638368899) + *(v30) >> ((char)(1 | 7 & (__ROL__(*(v30) - 924374397, 3) ^ (1307746175 | 78649859 ^ *(v30))) >> 2) & 63);
    v14 = (*(v30) >> ((char)(64 - (1 | 15 & *(v30) - 924374397)) & 63) | *(v30) << ((char)(1 | 15 & *(v30) - 924374397) & 63)) * -273868367;
    v17 = (*(v30) >> 59 | *(v30) * 32) << ((char)(64 - (1 | 15 & 1064509005 - *(v30) * (9223372036944493378 + *(v30) | 638368899) * (1307746175 | 78649859 ^ *(v30)) >> 2)) & 63) | (*(v30) >> 59 | *(v30) * 32) >> ((char)(1 | 15 & 1064509005 - *(v30) * (9223372036944493378 + *(v30) | 638368899) * (1307746175 | 78649859 ^ *(v30)) >> 2) & 63);
    v19 = __ROR__((*(v30) >> 59 | *(v30) * 32) << ((char)(64 - (1 | 15 & 1064509005 - *(v30) * (9223372036944493378 + *(v30) | 638368899) * (1307746175 | 78649859 ^ *(v30)) >> 2)) & 63) | (*(v30) >> 59 | *(v30) * 32) >> ((char)(1 | 15 & 1064509005 - *(v30) * (9223372036944493378 + *(v30) | 638368899) * (1307746175 | 78649859 ^ *(v30)) >> 2) & 63), 15) | *(v30) * (9223372036944493378 + *(v30));
    v21 = *((short *)((char *)&v19 + 2));
    v20 = v19;
    v19 = v21;
    v6 = (31 & v13) * 8 | *(v30) * (9223372036944493378 + *(v30) | 638368899);
    v0 = ...;
    if (!v0)
    {
        v0 = v7;
        v0 = v6 + v0;
        v19 = v0;
    }
    else
    {
        v1 = v14 + v14;
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v6;
        v6 = v0;
        v0 = v7;
        v0 = v7 + v0;
        v14 = v0;
        v0 = *((int *)((char *)&v17 + 4));
        v22 = v0;
        v0 = v17;
        v18 = v0;
        v0 = v22;
        v17 = v0;
        v0 = v5;
        v0 |= v14;
        v19 = v0;
        v23 = v9;
        v9 = *((char *)&v9 + 5);
        v10 = v23;
        v23 = *((char *)&v9 + 7);
        v12 = *((char *)&v9 + 6);
        v11 = v23;
        v1 = v13 - v9;
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v13;
        v13 = v0;
        v0 = v14;
        v0 -= v19;
        v5 = v0;
        v1 = v0 - v7;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v5;
        v5 = v0;
        v1 = 31 & v6;
        v0 = v1 * 16;
        v0 |= v9;
        v9 = v0;
        v0 = *((long long *)&v17);
        v0 = v5 ^ v0;
        v19 = v0;
        v0 = v7;
        v0 *= v19;
        v17 = v0;
        v0 = v13;
        v0 = v9 + v0;
        v9 = v0;
        v2 = v17 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v14 << ((char)v0 & 63);
        v2 = v17 >> 3;
        v2 = 15 & v2;
        v1 = 1 | v2;
        v1 = v14 >> ((char)v1 & 63);
        v0 |= v1;
        v19 = v0;
        v2 = 15 & v9;
        v1 = 1 | v2;
        v0 = 64 - v1;
        v0 = v13 >> ((char)v0 & 63);
        v2 = 15 & v9;
        v1 = 1 | v2;
        v1 = v13 << ((char)v1 & 63);
        v0 |= v1;
        v17 = v0;
        v2 = v14 >> 1;
        v2 = 7 & v2;
        v1 = 1 | v2;
        v1 = v9 << ((char)v1 & 63);
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v14;
        v14 = v0;
        v1 = v6 + v19;
        v1 = 63 & v1;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v1 = v19 - v6;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v19;
        v19 = v0;
        v1 = v13 * v6;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v0 |= v13;
        v13 = v0;
        v0 = v7;
        v24 = v0;
        v0 = *((int *)((char *)&v7 + 4));
        v7 = v0;
        v0 = v24;
        v8 = v0;
        v0 = v6;
        v0 |= v14;
        v5 = v0;
        v1 = v0 | *((long long *)&v7);
        v1 = 15 & v1;
        v0 = v1 * 8;
        v0 |= v17;
        v17 = v0;
    }
    v25 = 0;
    while (true)
    {
        v0 = v25 < 7;
        if (!v0)
            break;
        v1 = *((char *)&v14 + 4);
        v16 = v14;
        v14 = v1;
        v15 = *((char *)&v14 + 3);
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v0 = 4 + v1;
        v0 = *(v0);
        v26 = v0;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v0 = v1;
        v0 = *(v0);
        v4 = 1 + v25;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v5;
        v1 = 4 + v2;
        *(v1) = v0;
        v0 = v26;
        v4 = 1 + v25;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v5;
        *(v2) = v0;
        v2 = 1 + v25;
        v2 *= 8;
        v1 = v2;
        v0 = (int)v1 + (char *)&v5;
        v0 = *(v0);
        v0 *= v13;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        *(v1) = v0;
        v0 = v7;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v1 = *(v1);
        v0 = v1 & v0;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        *(v1) = v0;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v1 = *(v1);
        v1 = 7 & v1;
        v0 = v1 * 4;
        v0 |= v7;
        v7 = v0;
        v0 = v14;
        v0 = v14 + v0;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        *(v1) = v0;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v1 = *(v1);
        v1 = v17 + v1;
        v1 = 15 & v1;
        v0 = v1 * 4;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v1 = *(v1);
        v0 |= v1;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        *(v1) = v0;
        v4 = v25 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v5;
        v1 = 3 + v2;
        v1 = *(v1);
        v27 = v1;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v0 = 3 + v1;
        v4 = v25 * 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v5;
        v1 = 6 + v2;
        v1 = *(v1);
        *(v0) = v1;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v0 = 6 + v1;
        *(v0) = v27;
        v3 = v25 * 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v1 = *(v1);
        v1 = 31 & v1;
        v0 = v1 * 16;
        v0 |= v17;
        v17 = v0;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v0 = 4 + v1;
        v0 = *(v0);
        v28 = v0;
        v3 = 1 + v25;
        v3 *= 8;
        v2 = v3;
        v1 = (int)v2 + (char *)&v5;
        v0 = v1;
        v0 = *(v0);
        v4 = 1 + v25;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v5;
        v1 = 4 + v2;
        *(v1) = v0;
        v0 = v28;
        v4 = 1 + v25;
        v4 *= 8;
        v3 = v4;
        v2 = v3 + (char *)&v5;
        *(v2) = v0;
        v4 = 1 + v25;
        v4 *= 8;
        v3 = v4;
        v2 = (int)v3 + (char *)&v5;
        v2 = *(v2);
        v1 = v6 - v2;
        v1 = 31 & v1;
        v0 = v1 * 8;
        v0 |= v9;
        v9 = v0;
        v17 = *((char *)&v17 + 3);
        v0 = v25;
        v0 = 1 + v0;
        v25 = v0;
    }
    v3 = v14 + v13;
    v4 = v19 + v17;
    v3 = v4 + v3;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v0 = 64 - v1;
    v1 = v6 | v5;
    v2 = v9 + v7;
    v1 = v2 + v1;
    v0 = v1 >> ((char)v0 & 63);
    v3 = v14 + v13;
    v4 = v19 + v17;
    v3 = v4 + v3;
    v2 = v3 >> 2;
    v2 = 15 & v2;
    v1 = 1 | v2;
    v2 = v6 | v5;
    v3 = v9 + v7;
    v2 = v3 + v2;
    v1 = v2 << ((char)v1 & 63);
    v0 |= v1;
    v1 = v31;
    *(v1) = v0;
    return 0;
}
