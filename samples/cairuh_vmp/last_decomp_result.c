extern char g_4f3274;
extern char g_4f328c;
extern char g_4f3294;
extern char g_4f3298;
extern char g_4f329c;
extern char g_4f32a0;
extern char g_4f32a4;
extern char g_4f32a8;
extern char g_4f32ac;
extern char g_4f32b0;
extern char g_4f32b4;
extern char g_4f32b8;
extern char g_4f392c;
extern char g_4fa0e2;
extern char g_5001ae;
extern char g_5005b7;
extern char g_50d2a8;
extern char g_528856;
extern char g_52a171;
extern char g_52a76a;
extern char g_539cb9;
extern char g_53ae9a;
extern char g_54645f;
extern char g_547bec;
extern char g_5532cd;
extern char g_567bf5;
extern char g_569ada;
extern char g_579bf9;

void VM_1()
{
    int tmp_235;  // tmp #235
    int tmp_538;  // tmp #538
    int tmp_247;  // tmp #247
    int tmp_309;  // tmp #309
    int tmp_571;  // tmp #571
    int tmp_585;  // tmp #585
    int tmp_505;  // tmp #505
    int tmp_277;  // tmp #277
    int tmp_169;  // tmp #169
    int tmp_498;  // tmp #498
    int tmp_402;  // tmp #402
    int tmp_14;  // tmp #14
    int tmp_414;  // tmp #414
    int tmp_492;  // tmp #492
    int tmp_583;  // tmp #583
    int tmp_803;  // tmp #803
    unsigned int v0;  // [bp-0x1b0], Other Possible Types: unsigned int *
    int tmp_389;  // tmp #389
    int tmp_457;  // tmp #457
    int tmp_400;  // tmp #400
    int tmp_868;  // tmp #868
    int tmp_522;  // tmp #522
    int tmp_726;  // tmp #726
    int tmp_139;  // tmp #139
    int tmp_295;  // tmp #295
    int tmp_598;  // tmp #598
    int tmp_709;  // tmp #709
    int tmp_747;  // tmp #747
    int tmp_561;  // tmp #561
    int tmp_499;  // tmp #499
    int tmp_769;  // tmp #769
    int tmp_998;  // tmp #998
    unsigned int v1;  // [bp-0x1a8]
    unsigned int v2;  // [bp-0x1a4]
    unsigned int v3;  // [bp-0x1a0]
    unsigned int v4;  // [bp-0x19c]
    unsigned int v5;  // [bp-0x198]
    unsigned int v6;  // [bp-0x190]
    unsigned int v7;  // [bp-0x18c], Other Possible Types: char *
    unsigned int v8;  // [bp-0x18a]
    unsigned int v9;  // [bp-0x188]
    unsigned int v10;  // [bp-0x186], Other Possible Types: unsigned short
    unsigned int v11;  // [bp-0x184], Other Possible Types: unsigned short, char *, unsigned int *
    unsigned short v12;  // [bp-0x182]
    unsigned short v13;  // [bp-0x180]
    unsigned short v14;  // [bp-0x17e]
    char *v15;  // [bp-0x174]
    char v16;  // [bp-0x170]
    char v17;  // [bp-0x16c]
    char v18;  // [bp-0x168]
    char v19;  // [bp-0x129]
    char v20;  // [bp-0x128]
    char v21;  // [bp-0x28]
    char *v23;  // ecx
    char *v24;  // eax
    unsigned int v25;  // eax
    unsigned int v26;  // eax
    unsigned short v27;  // dx
    char *v28;  // eax
    unsigned short v29;  // dx
    char *v31;  // eax
    unsigned int v32;  // d
    unsigned int v33;  // id
    unsigned int v34;  // ac
    char *v35;  // eax
    unsigned int v39;  // d
    unsigned int v40;  // id
    unsigned int v41;  // ac
    unsigned int v42;  // eax
    unsigned int v43;  // d
    unsigned int v44;  // id
    unsigned int v45;  // ac
    unsigned int v46;  // eax
    unsigned int v47;  // d
    unsigned int v48;  // id
    unsigned int v49;  // ac
    unsigned int v50;  // d
    unsigned int v51;  // id
    unsigned int v52;  // ac
    unsigned int v53;  // d
    unsigned int v54;  // id
    unsigned int v55;  // ac
    unsigned int v56;  // eax

    v15 = v23;
    v24 = GetTickCount();
    srand(v24);
    memset(&v18, NULL, 0x40);
    memset(&v21, NULL, 0x20);
    CiphStr(&v18, &g_4f3274);
    CiphStr(&v21, &g_4f328c);
    memset(&v20, NULL, 0x100);
    v25 = RegOpenKeyExA(0x80000001, &v18, 0, 1, &v16);
    v6 = v25;
    if (5479609 + ((((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4576527 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4576381))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4576527 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4576381) ^ 519463149) >> 1 | 0x80000000) ^ 397770388) + 395587441 << 24 | (((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4576527 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4576381))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4576527 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4576381) ^ 519463149) >> 1 | 0x80000000) ^ 397770388) + 395587441 << 8 & 0xff0000 | (((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4576527 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4576381))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4576527 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4576381) ^ 519463149) >> 1 | 0x80000000) ^ 397770388) + 395587441 >> 8 & 0xff00 | (((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4576527 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4576381))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4576527 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-400, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4576381) ^ 519463149) >> 1 | 0x80000000) ^ 397770388) + 395587441 >> 24 & 255) != 5296808)
    {
        v26 = RegQueryValueExA(*((int *)&v16), &v21, NULL, NULL, &v20, &v17);
        v5 = v26;
        if (5583565 + !(~((*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4293874 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4293728))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4293874 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4293728)) << 24 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4293874 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4293728))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4293874 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4293728)) << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4293874 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4293728))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4293874 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4293728)) >> 8 & 0xff00 | (*((int *)(983036 + (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6) & 4293874 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 514 | 0x200000)) >> 6)) & 4293728))) ^ (-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6) & 4293874 | ~(-1 + ((64 & ~([D] x86g_calculate_eflags_all(0xf<32>, Load(addr=stack_base-408, size=4, endness=Iend_LE), 0x0<32>, 0x0<32>) | 2097666)) >> 6)) & 4293728)) >> 24 & 255) - 1) == 5741561)
        {
            RegCloseKey(*((int *)&v16));
            v13 = v20;
            *((char *)&v13) = 11 CONCAT ~(149) | ~((char)v13);
            v27 = (char)v13;
            v14 = (char)v13;
            v13 = (char)v14;
            *((unsigned short *)&v26) = (char)v13;
            tmp_235 = ~((char)v26) & ~((char)v14);
            if (5479609 + ((__ROR__(*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4741249 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4741103))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4741249 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4741103) ^ 519463149, 1) ^ 397770388) + 395587441 << 24 | (__ROR__(*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4741249 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4741103))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4741249 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4741103) ^ 519463149, 1) ^ 397770388) + 395587441 << 8 & 0xff0000 | (__ROR__(*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4741249 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4741103))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4741249 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4741103) ^ 519463149, 1) ^ 397770388) + 395587441 >> 8 & 0xff00 | (__ROR__(*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4741249 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4741103))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4741249 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t235, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x0<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4741103) ^ 519463149, 1) ^ 397770388) + 395587441 >> 24 & 255) == 5536748)
            {
                v28 = strlen(&v20);
                v13 = *((char *)(&v19 + v28));
                *((char *)&v13) = 126 CONCAT ~(181) | ~((char)v13);
                v29 = (char)v13;
                v14 = (char)v13;
                v13 = (char)v14;
                tmp_538 = ~((char)v13) | ~((char)v14);
                v6 = -2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t538, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x2f<32>, 0x0<32>) | 514 | 0x200000);
                if (5415281 + __ROL__(__ROL__((*((int *)(0xf0000 + (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t538, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4421269 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t538, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4445706))) ^ (-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t538, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6) & 4421269 | ~(-1 + ((64 & ~(-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t538, 0x0<32>, 0x0<32>) | 514 | 0x200000) | 2069 & ([D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, dl<1>), 0x2f<32>, 0x0<32>) | 514 | 0x200000))) >> 6)) & 4445706)) - 1, 3) - 238383958, 1) != 5667829)
                {
                    v31 = strlen(&v20);
                    *((char *)(&v19 + v31)) = 92;
                    v6 = [D] x86g_calculate_eflags_all(0x0<32>, cc_dep1<4>, 0x0<32>, 0x0<32>) | 514 | 0x200000;
                }
                v5 = v6;
                v32 = (v5 >> 10 == 1 ? -1 : 1);
                v33 = (v5 >> 21 == 1 ? 1 : 0);
                v34 = (v5 >> 18 == 1 ? 1 : 0);
                v35 = strlen(&v20);
                v11 = *((char *)(&v19 + v35));
                v10 = (char)v11;
                v11 = ~((char)v10) & ~((char)v11);
                v12 = (char)v11;
                tmp_247 = [D] x86g_calculate_eflags_all(0x1<32>, Conv(8->32, Load(addr=stack_base-388, size=1, endness=Iend_LE)), 0x5c<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 * 0x200000 & 0x200000 | v34 * 0x40000 & 0x40000;
                v11 = (char)v12;
                *((unsigned short *)&v35) = (char)v11;
                tmp_309 = ~((char)v35) & ~((char)v12);
                v6 = -2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 * 0x200000 & 0x200000 | v34 * 0x40000 & 0x40000) | 2069 & tmp_247;
                if (5243310 + (((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 3 << 24 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 3 << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 11 & 0xff00 | 1) - 1 << 8 & 0xff0000 | ((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 3 << 24 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 3 << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 11 & 0xff00 | 1) - 1 >> 8 & 0xff00 | ((*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 3 << 24 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 3 << 8 & 0xff0000 | (*((int *)(983036 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6) & 4247605 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xd<32>, t309, 0x0<32>, 0x0<32>) | 514 | v32 & 0x400 | v33 << 21 & 0x200000 | v34 << 18 & 0x40000) | 2069 & tmp_247)) >> 6)) & 4247459)) >> 11 & 0xff00 | 1) - 1 >> 24 & 255) != 5530719)
                {
                    v3 = v6;
                    strcat(&v20, &g_4f3294);
                    v6 = [D] x86g_calculate_eflags_all(0x0<32>, cc_dep1<4>, 0x0<32>, 0x0<32>) | 514 | (v3 >> 10 == 1 ? -1 : 1) & 0x400 | (v3 >> 21 == 1 ? 1 : 0) * 0x200000 & 0x200000 | (v3 >> 18 == 1 ? 1 : 0) * 0x40000 & 0x40000;
                }
                v5 = v6;
                v39 = (v5 >> 10 == 1 ? -1 : 1);
                v40 = (v5 >> 21 == 1 ? 1 : 0);
                v41 = (v5 >> 18 == 1 ? 1 : 0);
                v42 = rand();
                v7 = v42 & 2147483655;
                v5 = [D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 * 0x200000 & 0x200000 | v41 * 0x40000 & 0x40000;
                if (5484186 + __ROL__(~((*((int *)(0xf0000 + (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7) & 4326476 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7)) & 4326622))) ^ (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7) & 4326476 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7)) & 4326622)) << 24 | (*((int *)(0xf0000 + (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7) & 4326476 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7)) & 4326622))) ^ (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7) & 4326476 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7)) & 4326622)) << 8 & 0xff0000 | (*((int *)(0xf0000 + (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7) & 4326476 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7)) & 4326622))) ^ (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7) & 4326476 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7)) & 4326622)) >> 8 & 0xff00 | (*((int *)(0xf0000 + (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7) & 4326476 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7)) & 4326622))) ^ (-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7) & 4326476 | ~(-1 + ((128 & ~([D] x86g_calculate_eflags_all(0xf<32>, And(eax<4>, 0x80000007<32>), 0x0<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 << 21 & 0x200000 | v41 << 18 & 0x40000)) >> 7)) & 4326622)) >> 24 & 255) - 1, 3) == 5218530)
                {
                    v9 = v7;
                    v11 = v9 - 1;
                    v9 = v11;
                    v11 = ~(v9) & 7;
                    v9 = v11;
                    v11 = ~(v9) | ~(v11);
                    tmp_571 = v11;
                    v9 = tmp_571;
                    v11 = v9 + 1;
                    v9 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-392, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v39 & 0x400 | v40 * 0x200000 & 0x200000 | v41 * 0x40000 & 0x40000;
                    tmp_585 = v11;
                    v9 = 1 | ~(v9);
                    v9 = ~(v9);
                    v11 = v9;
                    tmp_505 = v11;
                    v7 = tmp_585;
                    v5 = tmp_505;
                }
                v11 = v7 * 4;
                v11 = (char *)&g_4f392c + v11;
                v11 = *(v11);
                v4 = v5;
                v43 = (v4 >> 10 == 1 ? -1 : 1);
                v44 = (v4 >> 21 == 1 ? 1 : 0);
                v45 = (v4 >> 18 == 1 ? 1 : 0);
                v46 = strlen(&v20);
                tmp_277 = [D] x86g_calculate_eflags_all(0x3<32>, eax<4>, BaseOffset(stack_base, -296), 0x0<32>) | 514 | v43 & 0x400 | v44 * 0x200000 & 0x200000 | v45 * 0x40000 & 0x40000;
                v47 = (([D] x86g_calculate_eflags_all(0x3<32>, eax<4>, BaseOffset(stack_base, -296), 0x0<32>) | 514 | v43 & 0x400 | v44 << 21 & 0x200000 | v45 << 18 & 0x40000) >> 10 == 1 ? -1 : 1);
                v48 = (tmp_277 >> 21 == 1 ? 1 : 0);
                v49 = (tmp_277 >> 18 == 1 ? 1 : 0);
                strcpy(&(&v20)[v46], v11);
                tmp_169 = [D] x86g_calculate_eflags_all(0x0<32>, cc_dep1<4>, 0x0<32>, 0x0<32>) | 514 | v47 & 0x400 | v48 * 0x200000 & 0x200000 | v49 * 0x40000 & 0x40000;
                v50 = (([D] x86g_calculate_eflags_all(0x0<32>, cc_dep1<4>, 0x0<32>, 0x0<32>) | 514 | v47 & 0x400 | v48 << 21 & 0x200000 | v49 << 18 & 0x40000) >> 10 == 1 ? -1 : 1);
                v51 = (tmp_169 >> 21 == 1 ? 1 : 0);
                v52 = (tmp_169 >> 18 == 1 ? 1 : 0);
                strcat(&v20, &g_4f3298);
                tmp_498 = [D] x86g_calculate_eflags_all(0x3<32>, BaseOffset(stack_base, -400), 0x10<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 * 0x200000 & 0x200000 | v52 * 0x40000 & 0x40000;
                v53 = (([D] x86g_calculate_eflags_all(0x3<32>, BaseOffset(stack_base, -400), 0x10<32>, 0x0<32>) | 514 | v50 & 0x400 | v51 << 21 & 0x200000 | v52 << 18 & 0x40000) >> 10 == 1 ? -1 : 1);
                v54 = (tmp_498 >> 21 == 1 ? 1 : 0);
                v55 = (tmp_498 >> 18 == 1 ? 1 : 0);
                v56 = rand();
                v1 = (~(v56 >> 31) + 1 CONCAT v56) /m 6 >> 32;
                if (5415281 + (__ROL__((*((int *)(0xf0000 + (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 << 21 & 0x200000 | v55 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 << 21 & 0x200000 | v55 << 18 & 0x40000))) >> 6) & 4489050 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 << 21 & 0x200000 | v55 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 << 21 & 0x200000 | v55 << 18 & 0x40000))) >> 6)) & 4597174))) ^ (-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 << 21 & 0x200000 | v55 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 << 21 & 0x200000 | v55 << 18 & 0x40000))) >> 6) & 4489050 | ~(-1 + ((64 & (-2070 & ([D] x86g_calculate_eflags_all(0xf<32>, Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>)), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 << 21 & 0x200000 | v55 << 18 & 0x40000) | 2069 & ([D] x86g_calculate_eflags_all(0x3<32>, (BitwiseNeg Conv(64->32, (((((BitwiseNeg (eax<4> >> 0x1f<8>)) + 0x1<32>) CONCAT eax<4>) DivMods 0x6<64>) >> 0x20<8>))), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 << 21 & 0x200000 | v55 << 18 & 0x40000))) >> 6)) & 4597174)) - 1, 3) - 238383958 << 1 | 1) == 5416810)
                {
LABEL_353235303537353534373839303630:
                    strcat(&v20, &g_4f329c);
                    v7 = &g_4f32a0;
                }
                else
                {
                    v9 = ~(v1);
                    v11 = v9 + 1;
                    v9 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-392, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 * 0x200000 & 0x200000 | v55 * 0x40000 & 0x40000;
                    tmp_402 = v9;
                    v9 = v11;
                    v11 = ~(v9) | ~(v11);
                    v9 = [D] x86g_calculate_eflags_all(0xf<32>, Or((BitwiseNeg Load(addr=stack_base-392, size=4, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-388, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 * 0x200000 & 0x200000 | v55 * 0x40000 & 0x40000;
                    tmp_14 = v9;
                    tmp_414 = v11;
                    v11 = tmp_402;
                    v11 = -2070 | ~(v11);
                    v11 = ~(v11);
                    v9 = tmp_14;
                    v9 = 2069 | ~(v9);
                    v9 = ~(v9);
                    v11 = v9 + v11;
                    tmp_492 = v11;
                    v10 = tmp_492;
                    v8 = tmp_492;
                    v10 = ~(v8) | ~(v10);
                    v10 = 64 & ~(v10);
                    v11 = v10 >> 6;
                    v11 = -1 + v11;
                    tmp_583 = v11;
                    v9 = tmp_583;
                    v7 = tmp_583;
                    v9 = ~(v7) & ~(v9);
                    v11 = ~(v9) | -4489659;
                    v9 = v11;
                    v11 = ~(v9) | ~(v11);
                    v7 = tmp_583;
                    v9 = ~(v7) | -4489513;
                    v7 = v9;
                    v9 = ~(v7) & ~(v9);
                    v11 = v9 + v11;
                    v11 = 0xf0000 + v11;
                    tmp_803 = v11;
                    v1 = tmp_414;
                    v0 = tmp_803;
                    if (&g_5005b7 == (char *)&g_52a171 + __ROL__(__ROL__((*(v0) ^ v0 + 0x3c000) - 1, 3) - 238383958, 1))
                        goto LABEL_353235303537353534373839303630;
                    v9 = ~(v1);
                    v11 = v9 + 1;
                    v9 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-392, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 * 0x200000 & 0x200000 | v55 * 0x40000 & 0x40000;
                    tmp_389 = v9;
                    v9 = v11;
                    v11 = ~(v9) | ~(v11);
                    v9 = [D] x86g_calculate_eflags_all(0xf<32>, Or((BitwiseNeg Load(addr=stack_base-392, size=4, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-388, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 * 0x200000 & 0x200000 | v55 * 0x40000 & 0x40000;
                    tmp_457 = v9;
                    tmp_400 = v11;
                    v11 = tmp_389;
                    v9 = tmp_389;
                    v11 = ~(v9) | ~(v11);
                    v11 = 2069 & ~(v11);
                    v9 = tmp_457;
                    v7 = tmp_457;
                    v9 = ~(v7) | ~(v9);
                    v9 = -2070 & ~(v9);
                    v11 = v9 + v11;
                    tmp_868 = v11;
                    v10 = tmp_868;
                    v8 = tmp_868;
                    v10 = ~(v8) | ~(v10);
                    v10 = 64 & ~(v10);
                    v11 = v10 >> 6;
                    v11 = -1 + v11;
                    tmp_522 = v11;
                    v9 = tmp_522;
                    v7 = tmp_522;
                    v9 = ~(v7) & ~(v9);
                    v11 = ~(v9) | -4305104;
                    v9 = v11;
                    v11 = ~(v9) & ~(v11);
                    v7 = tmp_522;
                    v9 = ~(v7) | -4305250;
                    v7 = v9;
                    v9 = ~(v7) | ~(v9);
                    v11 = v9 + v11;
                    v11 = 0xf0000 + v11;
                    tmp_726 = v11;
                    v2 = tmp_400;
                    v0 = tmp_726;
                    if (5408854 + (!((0xa8000000 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) << 8 & 0xff0000 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 8 & 0xff00 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 24 & 255) + 1461130442) >> 1) == 5675738)
                    {
                        v9 = ~(v2);
                        v11 = v9 + 1;
                        v9 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-392, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 * 0x200000 & 0x200000 | v55 * 0x40000 & 0x40000;
                        tmp_139 = v9;
                        v9 = v11;
                        v11 = ~(v9) | ~(v11);
                        v9 = [D] x86g_calculate_eflags_all(0xf<32>, Or((BitwiseNeg Load(addr=stack_base-392, size=4, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-388, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 * 0x200000 & 0x200000 | v55 * 0x40000 & 0x40000;
                        tmp_295 = v9;
                        tmp_598 = v11;
                        v11 = tmp_139;
                        v9 = tmp_139;
                        v11 = ~(v9) & ~(v11);
                        v11 = 2069 & ~(v11);
                        v9 = tmp_295;
                        v9 = 2069 | ~(v9);
                        v9 = ~(v9);
                        v11 = v9 + v11;
                        tmp_709 = v11;
                        v10 = tmp_709;
                        v8 = tmp_709;
                        v10 = ~(v8) & ~(v10);
                        v10 = 64 & ~(v10);
                        v11 = v10 >> 6;
                        v11 = -1 + v11;
                        tmp_747 = v11;
                        v9 = tmp_747;
                        v7 = tmp_747;
                        v9 = ~(v7) | ~(v9);
                        v11 = ~(v9) | -4510837;
                        v9 = v11;
                        v11 = ~(v9) & ~(v11);
                        v7 = tmp_747;
                        v9 = ~(v7) | -4436490;
                        v7 = v9;
                        v9 = ~(v7) | ~(v9);
                        v11 = v9 + v11;
                        v11 = 0xf0000 + v11;
                        tmp_235 = v11;
                        v2 = tmp_598;
                        v0 = tmp_235;
                        if (5479609 + (-0x1000000 | (__ROR__(*((int *)(v0 - 4)) ^ v0 - 0xf0000 ^ 519463149, 1) ^ 397770388) + 395587441 << 8 & 0xff0000 | (__ROR__(*((int *)(v0 - 4)) ^ v0 - 0xf0000 ^ 519463149, 1) ^ 397770388) + 395587441 >> 8 & 0xff00 | (__ROR__(*((int *)(v0 - 4)) ^ v0 - 0xf0000 ^ 519463149, 1) ^ 397770388) + 395587441 >> 24 & 255) != 5296808)
                        {
                            v9 = ~(v2);
                            v11 = v9 + 1;
                            v9 = [D] x86g_calculate_eflags_all(0x3<32>, Load(addr=stack_base-392, size=4, endness=Iend_LE), 0x1<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 * 0x200000 & 0x200000 | v55 * 0x40000 & 0x40000;
                            tmp_561 = v9;
                            v9 = v11;
                            v11 = ~(v9) & ~(v11);
                            v9 = [D] x86g_calculate_eflags_all(0xf<32>, And((BitwiseNeg Load(addr=stack_base-392, size=4, endness=Iend_LE)), (BitwiseNeg Load(addr=stack_base-388, size=4, endness=Iend_LE))), 0x0<32>, 0x0<32>) | 514 | v53 & 0x400 | v54 * 0x200000 & 0x200000 | v55 * 0x40000 & 0x40000;
                            tmp_585 = v9;
                            v11 = tmp_561;
                            v9 = tmp_561;
                            v11 = ~(v9) | ~(v11);
                            v11 = 2069 & ~(v11);
                            v9 = tmp_585;
                            v7 = tmp_585;
                            v9 = ~(v7) | ~(v9);
                            v9 = -2070 & ~(v9);
                            v11 = v9 + v11;
                            tmp_499 = v11;
                            v10 = tmp_499;
                            v8 = tmp_499;
                            v10 = ~(v8) & ~(v10);
                            v10 = 64 & ~(v10);
                            v11 = v10 >> 6;
                            v11 = -1 + v11;
                            tmp_769 = v11;
                            v9 = tmp_769;
                            v7 = tmp_769;
                            v9 = ~(v7) | ~(v9);
                            v11 = ~(v9) | -4232724;
                            v9 = v11;
                            v11 = ~(v9) | ~(v11);
                            v7 = tmp_769;
                            v9 = ~(v7) | -4232870;
                            v7 = v9;
                            v9 = ~(v7) & ~(v9);
                            v11 = v9 + v11;
                            v11 = 0xf0000 + v11;
                            tmp_998 = v11;
                            v0 = tmp_998;
                            if (5243310 + (((*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 3 << 24 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 3 << 8 & 0xff0000 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 11 & 0xff00 | 1) - 1 << 8 & 0xff0000 | ((*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 3 << 24 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 3 << 8 & 0xff0000 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 11 & 0xff00 | 1) - 1 >> 8 & 0xff00 | ((*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 3 << 24 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 3 << 8 & 0xff0000 | (*((int *)(v0 - 4)) ^ v0 - 0xf0000) >> 11 & 0xff00 | 1) - 1 >> 24 & 255) == 5530719)
                            {
                                strcat(&v20, &g_4f32b4);
                                v7 = &g_4f32b8;
                            }
                            else
                            {
                                strcat(&v20, &g_4f32ac);
                                v7 = &g_4f32b0;
                            }
                        }
                    }
                    strcat(&v20, &g_4f32a4);
                    v7 = &g_4f32a8;
                }
                strcat(&v20, v7);
                CopyFileA(v15, &v20, 1);
            }
        }
    }
    return;
}
