extern void g_409020;

int VM_1()
{
    unsigned long long v0;  // [bp-0x2580], Other Possible Types: unsigned long
    unsigned long long v1;  // [bp-0x2578], Other Possible Types: unsigned long
    unsigned long long v2;  // [bp-0x2570], Other Possible Types: unsigned long
    unsigned long long v3;  // [bp-0x2568]
    unsigned long long v4;  // [bp-0x2560]
    char v5;  // [bp-0x2488]
    unsigned long long v6;  // [bp-0x58]
    unsigned long long v7;  // [bp-0x50]
    unsigned long v8;  // [bp-0x48]
    unsigned long v9;  // [bp-0x40]
    unsigned long long v10;  // [bp-0x38]
    unsigned long v11;  // [bp-0x30], Other Possible Types: unsigned long long
    unsigned long v12;  // [bp-0x28]
    unsigned long long v13;  // [bp-0x20], Other Possible Types: unsigned long
    unsigned long long *v15;  // rdi
    unsigned long long *v16;  // rsi

    memcpy(&v5, &g_409020, 9240);
    v0 = 127471618 ^ *(v15);
    v6 = v0;
    v1 = v6 * 0x8000;
    v2 = v6 >> 49;
    v1 = v2 | v1;
    v0 = v1 | *(v15);
    v7 = v0;
    v0 = v6 | *(v15);
    v4 = 946236637 * v7;
    v3 = v4 >> 2;
    v2 = 15 & v3;
    v2 = 1 | v2;
    v1 = 549391753 << ((char)v2 & 63);
    v0 -= v1;
    v8 = v0;
    v0 = 715369020 + v7;
    v0 += *(v15);
    v1 = 129096102 * v0;
    v0 = v1 | *(v15);
    v11 = v0;
    v0 = *(v15) >> 5;
    v1 = *(v15) * 0x800000000000000;
    v0 = v1 | v0;
    v12 = v0;
    v1 = v11 >> 1;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = 261504840 >> ((char)v0 & 63);
    v4 = v11 >> 1;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = 261504840 << ((char)v2 & 63);
    v0 = v1 | v0;
    v0 += *(v15);
    v13 = v0;
    v1 = 15 & v7;
    v1 *= 4;
    v0 = v1 | v6;
    v6 = v0;
    v1 = v13 >> 4;
    v0 = 15 & v1;
    v0 = 1 | v0;
    v0 = v6 >> ((char)v0 & 63);
    v4 = v13 >> 4;
    v3 = 15 & v4;
    v3 = 1 | v3;
    v2 = 64 - v3;
    v1 = v6 << ((char)v2 & 63);
    v0 = v1 | v0;
    v10 = v0;
    v0 = v12 + v7;
    v9 = v0;
    v0 = v12 + v12;
    v11 = v0;
    v0 = v7 | v8;
    v13 = v0;
    v1 = 7 & v0;
    v1 *= 4;
    v0 = v1 | v7;
    v7 = v0;
    v0 = v10 * v11;
    v1 = v13 & v12;
    v0 = v1 | v0;
    v1 = v9 | v8;
    v2 = v7 ^ v6;
    v1 += v2;
    v0 = v1 * v0;
    *(v16) = v0;
    return 0;
}
