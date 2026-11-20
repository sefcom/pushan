extern char g_c0000000;
extern char g_c0000001;
extern char g_c0000002;
extern char g_c0000003;
extern char g_c0000004;
extern char g_c0000005;
extern char g_c0000006;
extern char g_c0000007;
extern char g_c0000008;
extern char g_c0000009;
extern char g_c000000a;
extern char g_c000000b;
extern char g_c000000c;
extern char g_c000000d;
extern char g_c000000e;
extern char g_c000000f;
extern char g_c0000010;
extern char g_c0000011;
extern char g_c0000012;
extern char g_c0000013;
extern char g_c0000014;
extern char g_c0000015;
extern char g_c0000016;

int VM_1()
{
    char v0;  // [bp-0x40]
    int tmp_96;  // tmp #96
    int tmp_123;  // tmp #123
    int tmp_141;  // tmp #141
    int tmp_142;  // tmp #142
    int tmp_182;  // tmp #182
    int tmp_183;  // tmp #183
    char *v1;  // [bp-0x18], Other Possible Types: unsigned long, unsigned long long
    unsigned long long v3;  // rax
    unsigned long long v10;  // rax
    unsigned long long v17;  // rax
    unsigned long long v24;  // rax
    unsigned long long v31;  // rax
    unsigned long long v38;  // rax
    unsigned long long v45;  // rax
    unsigned long long v52;  // rax
    unsigned long long v59;  // rax
    unsigned long long v66;  // rax
    unsigned long long v73;  // rax
    unsigned long long v80;  // rax
    unsigned long long v87;  // rax
    unsigned long long v94;  // rax
    unsigned long long v101;  // rax
    unsigned long long v108;  // rax
    unsigned long long v115;  // rax
    unsigned long long v122;  // rax
    unsigned long long v129;  // rax
    unsigned long long v136;  // rax
    unsigned long long v143;  // rax
    unsigned long long v150;  // rax
    unsigned long long v157;  // rax
    unsigned long long v164;  // rax
    unsigned long long v171;  // rax
    unsigned long long v178;  // rax
    unsigned long long v185;  // rax
    unsigned long long v192;  // rax
    unsigned long long v199;  // rax
    unsigned long long v206;  // rax
    unsigned long long v213;  // rax
    unsigned long long v220;  // rax
    unsigned long long v227;  // rax
    unsigned long long v234;  // rax
    unsigned long long v241;  // rax
    unsigned long long v248;  // rax
    unsigned long long v255;  // rax
    unsigned long long v262;  // rax
    unsigned long long v269;  // rax
    unsigned long long v276;  // rax
    unsigned long long v283;  // rax
    unsigned long long v290;  // rax
    unsigned long long v297;  // rax
    unsigned long long v304;  // rax
    unsigned long long v311;  // rax
    unsigned long long v318;  // rax
    unsigned long long v325;  // rax
    unsigned long long v332;  // rax
    unsigned long long v339;  // rax
    unsigned long long v346;  // rax
    unsigned long long v353;  // rax
    unsigned long long v360;  // rax
    unsigned long long v367;  // rax
    unsigned long long v374;  // rax
    unsigned long long v381;  // rax
    unsigned long long v388;  // rax
    unsigned long long v395;  // rax

    malloc(0x1000);
    g_c0000000 = 0;
    g_c0000001 = 10;
    g_c0000002 = 33;
    g_c0000003 = 49;
    g_c0000004 = 32;
    g_c0000005 = 101;
    g_c0000006 = 114;
    g_c0000007 = 101;
    g_c0000008 = 104;
    g_c0000009 = 87;
    g_c000000a = 77;
    g_c000000b = 86;
    g_c000000c = 32;
    g_c000000d = 111;
    g_c000000e = 116;
    g_c000000f = 32;
    g_c0000010 = 101;
    g_c0000011 = 109;
    g_c0000012 = 111;
    g_c0000013 = 99;
    g_c0000014 = 108;
    g_c0000015 = 101;
    g_c0000016 = 87;
    v1 = 3221225495;
    while (*((char *)(v1 - 1)))
    {
        v1 -= 1;
        putchar(*((char *)v1));
    }
    *((char *)v1) = 0;
    v1 += 1;
    *(v1) = 10;
    v1 += 1;
    *(v1) = 58;
    v1 += 1;
    *(v1) = 100;
    v1 += 1;
    *(v1) = 114;
    v1 += 1;
    *(v1) = 111;
    v1 += 1;
    *(v1) = 119;
    v1 += 1;
    *(v1) = 115;
    v1 += 1;
    *(v1) = 115;
    v1 += 1;
    *(v1) = 97;
    v1 += 1;
    *(v1) = 112;
    v1 += 1;
    *(v1) = 32;
    v1 += 1;
    *(v1) = 101;
    v1 += 1;
    *(v1) = 104;
    v1 += 1;
    *(v1) = 116;
    v1 += 1;
    *(v1) = 32;
    v1 += 1;
    *(v1) = 114;
    v1 += 1;
    *(v1) = 101;
    v1 += 1;
    *(v1) = 116;
    v1 += 1;
    *(v1) = 110;
    v1 += 1;
    *(v1) = 101;
    v1 += 1;
    *(v1) = 32;
    v1 += 1;
    *(v1) = 101;
    v1 += 1;
    *(v1) = 115;
    v1 += 1;
    *(v1) = 97;
    v1 += 1;
    *(v1) = 101;
    v1 += 1;
    *(v1) = 108;
    v1 += 1;
    *(v1) = 80;
    v1 += 1;
    while (*((char *)(v1 - 1)))
    {
        v1 -= 1;
        putchar(*((char *)v1));
    }
    *(v1) = 0;
    v1 += 1;
    rsp<8> = &v0;
    (char)v3 = getchar();
    *(v1) = v3;
    v1 += 1;
    *(v1) = v1[1];
    v1 += 1;
    *(v1) = 4;
    v1 += 1;
    v1 -= 2;
    *(v1) = v1[1] >> (v1[1] & 31);
    v1 += 1;
    v1 -= 2;
    tmp_96 = *(v1);
    tmp_123 = v1[1];
    *(v1) = tmp_96 ^ tmp_123;
    v1 += 1;
    v1 -= 2;
    tmp_141 = *(v1);
    tmp_142 = v1[1];
    *(v1) = tmp_141 ^ tmp_142;
    v1 += 1;
    *((unsigned long long *)&v1) = v1[1];
    v1 += 1;
    *(v1) = 114;
    v1 += 1;
    v1 -= 2;
    tmp_182 = *(v1);
    tmp_183 = v1[1];
    *(v1) = tmp_182 ^ tmp_183;
    v1 += 1;
    if (!v1[1])
    {
        v1 -= 1;
        rsp<8> = &v0;
        (char)v10 = getchar();
        *(v1) = v3;
        v1 += 1;
        *(v1) = v1[1];
        v1 += 1;
        *(v1) = 4;
        v1 += 1;
        v1 -= 2;
        *(v1) = v1[1] >> (v1[1] & 31);
        v1 += 1;
        v1 -= 2;
        tmp_96 = *(v1);
        tmp_123 = v1[1];
        *(v1) = tmp_96 ^ tmp_123;
        v1 += 1;
        v1 -= 2;
        tmp_141 = *(v1);
        tmp_142 = v1[1];
        *(v1) = tmp_141 ^ tmp_142;
        v1 += 1;
        *((unsigned long long *)&v1) = v1[1];
        v1 += 1;
        *(v1) = 29;
        v1 += 1;
        v1 -= 2;
        tmp_182 = *(v1);
        tmp_183 = v1[1];
        *(v1) = tmp_182 ^ tmp_183;
        v1 += 1;
        if (!v1[1])
        {
            v1 -= 1;
            rsp<8> = &v0;
            (char)v17 = getchar();
            *(v1) = v3;
            v1 += 1;
            *(v1) = v1[1];
            v1 += 1;
            *(v1) = 4;
            v1 += 1;
            v1 -= 2;
            *(v1) = v1[1] >> (v1[1] & 31);
            v1 += 1;
            v1 -= 2;
            tmp_96 = *(v1);
            tmp_123 = v1[1];
            *(v1) = tmp_96 ^ tmp_123;
            v1 += 1;
            v1 -= 2;
            tmp_141 = *(v1);
            tmp_142 = v1[1];
            *(v1) = tmp_141 ^ tmp_142;
            v1 += 1;
            *((unsigned long long *)&v1) = v1[1];
            v1 += 1;
            *(v1) = 111;
            v1 += 1;
            v1 -= 2;
            tmp_182 = *(v1);
            tmp_183 = v1[1];
            *(v1) = tmp_182 ^ tmp_183;
            v1 += 1;
            if (!v1[1])
            {
                v1 -= 1;
                rsp<8> = &v0;
                (char)v24 = getchar();
                *(v1) = v3;
                v1 += 1;
                *(v1) = v1[1];
                v1 += 1;
                *(v1) = 4;
                v1 += 1;
                v1 -= 2;
                *(v1) = v1[1] >> (v1[1] & 31);
                v1 += 1;
                v1 -= 2;
                tmp_96 = *(v1);
                tmp_123 = v1[1];
                *(v1) = tmp_96 ^ tmp_123;
                v1 += 1;
                v1 -= 2;
                tmp_141 = *(v1);
                tmp_142 = v1[1];
                *(v1) = tmp_141 ^ tmp_142;
                v1 += 1;
                *((unsigned long long *)&v1) = v1[1];
                v1 += 1;
                *(v1) = 10;
                v1 += 1;
                v1 -= 2;
                tmp_182 = *(v1);
                tmp_183 = v1[1];
                *(v1) = tmp_182 ^ tmp_183;
                v1 += 1;
                if (!v1[1])
                {
                    v1 -= 1;
                    rsp<8> = &v0;
                    (char)v31 = getchar();
                    *(v1) = v3;
                    v1 += 1;
                    *(v1) = v1[1];
                    v1 += 1;
                    *(v1) = 4;
                    v1 += 1;
                    v1 -= 2;
                    *(v1) = v1[1] >> (v1[1] & 31);
                    v1 += 1;
                    v1 -= 2;
                    tmp_96 = *(v1);
                    tmp_123 = v1[1];
                    *(v1) = tmp_96 ^ tmp_123;
                    v1 += 1;
                    v1 -= 2;
                    tmp_141 = *(v1);
                    tmp_142 = v1[1];
                    *(v1) = tmp_141 ^ tmp_142;
                    v1 += 1;
                    *((unsigned long long *)&v1) = v1[1];
                    v1 += 1;
                    *(v1) = 121;
                    v1 += 1;
                    v1 -= 2;
                    tmp_182 = *(v1);
                    tmp_183 = v1[1];
                    *(v1) = tmp_182 ^ tmp_183;
                    v1 += 1;
                    if (!v1[1])
                    {
                        v1 -= 1;
                        rsp<8> = &v0;
                        (char)v38 = getchar();
                        *(v1) = v3;
                        v1 += 1;
                        *(v1) = v1[1];
                        v1 += 1;
                        *(v1) = 4;
                        v1 += 1;
                        v1 -= 2;
                        *(v1) = v1[1] >> (v1[1] & 31);
                        v1 += 1;
                        v1 -= 2;
                        tmp_96 = *(v1);
                        tmp_123 = v1[1];
                        *(v1) = tmp_96 ^ tmp_123;
                        v1 += 1;
                        v1 -= 2;
                        tmp_141 = *(v1);
                        tmp_142 = v1[1];
                        *(v1) = tmp_141 ^ tmp_142;
                        v1 += 1;
                        *((unsigned long long *)&v1) = v1[1];
                        v1 += 1;
                        *(v1) = 25;
                        v1 += 1;
                        v1 -= 2;
                        tmp_182 = *(v1);
                        tmp_183 = v1[1];
                        *(v1) = tmp_182 ^ tmp_183;
                        v1 += 1;
                        if (!v1[1])
                        {
                            v1 -= 1;
                            rsp<8> = &v0;
                            (char)v45 = getchar();
                            *(v1) = v3;
                            v1 += 1;
                            *(v1) = v1[1];
                            v1 += 1;
                            *(v1) = 4;
                            v1 += 1;
                            v1 -= 2;
                            *(v1) = v1[1] >> (v1[1] & 31);
                            v1 += 1;
                            v1 -= 2;
                            tmp_96 = *(v1);
                            tmp_123 = v1[1];
                            *(v1) = tmp_96 ^ tmp_123;
                            v1 += 1;
                            v1 -= 2;
                            tmp_141 = *(v1);
                            tmp_142 = v1[1];
                            *(v1) = tmp_141 ^ tmp_142;
                            v1 += 1;
                            *((unsigned long long *)&v1) = v1[1];
                            v1 += 1;
                            *(v1) = 101;
                            v1 += 1;
                            v1 -= 2;
                            tmp_182 = *(v1);
                            tmp_183 = v1[1];
                            *(v1) = tmp_182 ^ tmp_183;
                            v1 += 1;
                            if (!v1[1])
                            {
                                v1 -= 1;
                                rsp<8> = &v0;
                                (char)v52 = getchar();
                                *(v1) = v3;
                                v1 += 1;
                                *(v1) = v1[1];
                                v1 += 1;
                                *(v1) = 4;
                                v1 += 1;
                                v1 -= 2;
                                *(v1) = v1[1] >> (v1[1] & 31);
                                v1 += 1;
                                v1 -= 2;
                                tmp_96 = *(v1);
                                tmp_123 = v1[1];
                                *(v1) = tmp_96 ^ tmp_123;
                                v1 += 1;
                                v1 -= 2;
                                tmp_141 = *(v1);
                                tmp_142 = v1[1];
                                *(v1) = tmp_141 ^ tmp_142;
                                v1 += 1;
                                *((unsigned long long *)&v1) = v1[1];
                                v1 += 1;
                                *(v1) = 2;
                                v1 += 1;
                                v1 -= 2;
                                tmp_182 = *(v1);
                                tmp_183 = v1[1];
                                *(v1) = tmp_182 ^ tmp_183;
                                v1 += 1;
                                if (!v1[1])
                                {
                                    v1 -= 1;
                                    rsp<8> = &v0;
                                    (char)v59 = getchar();
                                    *(v1) = v3;
                                    v1 += 1;
                                    *(v1) = v1[1];
                                    v1 += 1;
                                    *(v1) = 4;
                                    v1 += 1;
                                    v1 -= 2;
                                    *(v1) = v1[1] >> (v1[1] & 31);
                                    v1 += 1;
                                    v1 -= 2;
                                    tmp_96 = *(v1);
                                    tmp_123 = v1[1];
                                    *(v1) = tmp_96 ^ tmp_123;
                                    v1 += 1;
                                    v1 -= 2;
                                    tmp_141 = *(v1);
                                    tmp_142 = v1[1];
                                    *(v1) = tmp_141 ^ tmp_142;
                                    v1 += 1;
                                    *((unsigned long long *)&v1) = v1[1];
                                    v1 += 1;
                                    *(v1) = 119;
                                    v1 += 1;
                                    v1 -= 2;
                                    tmp_182 = *(v1);
                                    tmp_183 = v1[1];
                                    *(v1) = tmp_182 ^ tmp_183;
                                    v1 += 1;
                                    if (!v1[1])
                                    {
                                        v1 -= 1;
                                        rsp<8> = &v0;
                                        (char)v66 = getchar();
                                        *(v1) = v3;
                                        v1 += 1;
                                        *(v1) = v1[1];
                                        v1 += 1;
                                        *(v1) = 4;
                                        v1 += 1;
                                        v1 -= 2;
                                        *(v1) = v1[1] >> (v1[1] & 31);
                                        v1 += 1;
                                        v1 -= 2;
                                        tmp_96 = *(v1);
                                        tmp_123 = v1[1];
                                        *(v1) = tmp_96 ^ tmp_123;
                                        v1 += 1;
                                        v1 -= 2;
                                        tmp_141 = *(v1);
                                        tmp_142 = v1[1];
                                        *(v1) = tmp_141 ^ tmp_142;
                                        v1 += 1;
                                        *((unsigned long long *)&v1) = v1[1];
                                        v1 += 1;
                                        *(v1) = 71;
                                        v1 += 1;
                                        v1 -= 2;
                                        tmp_182 = *(v1);
                                        tmp_183 = v1[1];
                                        *(v1) = tmp_182 ^ tmp_183;
                                        v1 += 1;
                                        if (!v1[1])
                                        {
                                            v1 -= 1;
                                            rsp<8> = &v0;
                                            (char)v73 = getchar();
                                            *(v1) = v3;
                                            v1 += 1;
                                            *(v1) = v1[1];
                                            v1 += 1;
                                            *(v1) = 4;
                                            v1 += 1;
                                            v1 -= 2;
                                            *(v1) = v1[1] >> (v1[1] & 31);
                                            v1 += 1;
                                            v1 -= 2;
                                            tmp_96 = *(v1);
                                            tmp_123 = v1[1];
                                            *(v1) = tmp_96 ^ tmp_123;
                                            v1 += 1;
                                            v1 -= 2;
                                            tmp_141 = *(v1);
                                            tmp_142 = v1[1];
                                            *(v1) = tmp_141 ^ tmp_142;
                                            v1 += 1;
                                            *((unsigned long long *)&v1) = v1[1];
                                            v1 += 1;
                                            *(v1) = 29;
                                            v1 += 1;
                                            v1 -= 2;
                                            tmp_182 = *(v1);
                                            tmp_183 = v1[1];
                                            *(v1) = tmp_182 ^ tmp_183;
                                            v1 += 1;
                                            if (!v1[1])
                                            {
                                                v1 -= 1;
                                                rsp<8> = &v0;
                                                (char)v80 = getchar();
                                                *(v1) = v3;
                                                v1 += 1;
                                                *(v1) = v1[1];
                                                v1 += 1;
                                                *(v1) = 4;
                                                v1 += 1;
                                                v1 -= 2;
                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                v1 += 1;
                                                v1 -= 2;
                                                tmp_96 = *(v1);
                                                tmp_123 = v1[1];
                                                *(v1) = tmp_96 ^ tmp_123;
                                                v1 += 1;
                                                v1 -= 2;
                                                tmp_141 = *(v1);
                                                tmp_142 = v1[1];
                                                *(v1) = tmp_141 ^ tmp_142;
                                                v1 += 1;
                                                *((unsigned long long *)&v1) = v1[1];
                                                v1 += 1;
                                                *(v1) = 99;
                                                v1 += 1;
                                                v1 -= 2;
                                                tmp_182 = *(v1);
                                                tmp_183 = v1[1];
                                                *(v1) = tmp_182 ^ tmp_183;
                                                v1 += 1;
                                                if (!v1[1])
                                                {
                                                    v1 -= 1;
                                                    rsp<8> = &v0;
                                                    (char)v87 = getchar();
                                                    *(v1) = v3;
                                                    v1 += 1;
                                                    *(v1) = v1[1];
                                                    v1 += 1;
                                                    *(v1) = 4;
                                                    v1 += 1;
                                                    v1 -= 2;
                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                    v1 += 1;
                                                    v1 -= 2;
                                                    tmp_96 = *(v1);
                                                    tmp_123 = v1[1];
                                                    *(v1) = tmp_96 ^ tmp_123;
                                                    v1 += 1;
                                                    v1 -= 2;
                                                    tmp_141 = *(v1);
                                                    tmp_142 = v1[1];
                                                    *(v1) = tmp_141 ^ tmp_142;
                                                    v1 += 1;
                                                    *((unsigned long long *)&v1) = v1[1];
                                                    v1 += 1;
                                                    *(v1) = 80;
                                                    v1 += 1;
                                                    v1 -= 2;
                                                    tmp_182 = *(v1);
                                                    tmp_183 = v1[1];
                                                    *(v1) = tmp_182 ^ tmp_183;
                                                    v1 += 1;
                                                    if (!v1[1])
                                                    {
                                                        v1 -= 1;
                                                        rsp<8> = &v0;
                                                        (char)v94 = getchar();
                                                        *(v1) = v3;
                                                        v1 += 1;
                                                        *(v1) = v1[1];
                                                        v1 += 1;
                                                        *(v1) = 4;
                                                        v1 += 1;
                                                        v1 -= 2;
                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                        v1 += 1;
                                                        v1 -= 2;
                                                        tmp_96 = *(v1);
                                                        tmp_123 = v1[1];
                                                        *(v1) = tmp_96 ^ tmp_123;
                                                        v1 += 1;
                                                        v1 -= 2;
                                                        tmp_141 = *(v1);
                                                        tmp_142 = v1[1];
                                                        *(v1) = tmp_141 ^ tmp_142;
                                                        v1 += 1;
                                                        *((unsigned long long *)&v1) = v1[1];
                                                        v1 += 1;
                                                        *(v1) = 34;
                                                        v1 += 1;
                                                        v1 -= 2;
                                                        tmp_182 = *(v1);
                                                        tmp_183 = v1[1];
                                                        *(v1) = tmp_182 ^ tmp_183;
                                                        v1 += 1;
                                                        if (!v1[1])
                                                        {
                                                            v1 -= 1;
                                                            rsp<8> = &v0;
                                                            (char)v101 = getchar();
                                                            *(v1) = v3;
                                                            v1 += 1;
                                                            *(v1) = v1[1];
                                                            v1 += 1;
                                                            *(v1) = 4;
                                                            v1 += 1;
                                                            v1 -= 2;
                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                            v1 += 1;
                                                            v1 -= 2;
                                                            tmp_96 = *(v1);
                                                            tmp_123 = v1[1];
                                                            *(v1) = tmp_96 ^ tmp_123;
                                                            v1 += 1;
                                                            v1 -= 2;
                                                            tmp_141 = *(v1);
                                                            tmp_142 = v1[1];
                                                            *(v1) = tmp_141 ^ tmp_142;
                                                            v1 += 1;
                                                            *((unsigned long long *)&v1) = v1[1];
                                                            v1 += 1;
                                                            *(v1) = 120;
                                                            v1 += 1;
                                                            v1 -= 2;
                                                            tmp_182 = *(v1);
                                                            tmp_183 = v1[1];
                                                            *(v1) = tmp_182 ^ tmp_183;
                                                            v1 += 1;
                                                            if (!v1[1])
                                                            {
                                                                v1 -= 1;
                                                                rsp<8> = &v0;
                                                                (char)v108 = getchar();
                                                                *(v1) = v3;
                                                                v1 += 1;
                                                                *(v1) = v1[1];
                                                                v1 += 1;
                                                                *(v1) = 4;
                                                                v1 += 1;
                                                                v1 -= 2;
                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                v1 += 1;
                                                                v1 -= 2;
                                                                tmp_96 = *(v1);
                                                                tmp_123 = v1[1];
                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                v1 += 1;
                                                                v1 -= 2;
                                                                tmp_141 = *(v1);
                                                                tmp_142 = v1[1];
                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                v1 += 1;
                                                                *((unsigned long long *)&v1) = v1[1];
                                                                v1 += 1;
                                                                *(v1) = 79;
                                                                v1 += 1;
                                                                v1 -= 2;
                                                                tmp_182 = *(v1);
                                                                tmp_183 = v1[1];
                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                v1 += 1;
                                                                if (!v1[1])
                                                                {
                                                                    v1 -= 1;
                                                                    rsp<8> = &v0;
                                                                    (char)v115 = getchar();
                                                                    *(v1) = v3;
                                                                    v1 += 1;
                                                                    *(v1) = v1[1];
                                                                    v1 += 1;
                                                                    *(v1) = 4;
                                                                    v1 += 1;
                                                                    v1 -= 2;
                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                    v1 += 1;
                                                                    v1 -= 2;
                                                                    tmp_96 = *(v1);
                                                                    tmp_123 = v1[1];
                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                    v1 += 1;
                                                                    v1 -= 2;
                                                                    tmp_141 = *(v1);
                                                                    tmp_142 = v1[1];
                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                    v1 += 1;
                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                    v1 += 1;
                                                                    *(v1) = 21;
                                                                    v1 += 1;
                                                                    v1 -= 2;
                                                                    tmp_182 = *(v1);
                                                                    tmp_183 = v1[1];
                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                    v1 += 1;
                                                                    if (!v1[1])
                                                                    {
                                                                        v1 -= 1;
                                                                        rsp<8> = &v0;
                                                                        (char)v122 = getchar();
                                                                        *(v1) = v3;
                                                                        v1 += 1;
                                                                        *(v1) = v1[1];
                                                                        v1 += 1;
                                                                        *(v1) = 4;
                                                                        v1 += 1;
                                                                        v1 -= 2;
                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                        v1 += 1;
                                                                        v1 -= 2;
                                                                        tmp_96 = *(v1);
                                                                        tmp_123 = v1[1];
                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                        v1 += 1;
                                                                        v1 -= 2;
                                                                        tmp_141 = *(v1);
                                                                        tmp_142 = v1[1];
                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                        v1 += 1;
                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                        v1 += 1;
                                                                        *(v1) = 96;
                                                                        v1 += 1;
                                                                        v1 -= 2;
                                                                        tmp_182 = *(v1);
                                                                        tmp_183 = v1[1];
                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                        v1 += 1;
                                                                        if (!v1[1])
                                                                        {
                                                                            v1 -= 1;
                                                                            rsp<8> = &v0;
                                                                            (char)v129 = getchar();
                                                                            *(v1) = v3;
                                                                            v1 += 1;
                                                                            *(v1) = v1[1];
                                                                            v1 += 1;
                                                                            *(v1) = 4;
                                                                            v1 += 1;
                                                                            v1 -= 2;
                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                            v1 += 1;
                                                                            v1 -= 2;
                                                                            tmp_96 = *(v1);
                                                                            tmp_123 = v1[1];
                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                            v1 += 1;
                                                                            v1 -= 2;
                                                                            tmp_141 = *(v1);
                                                                            tmp_142 = v1[1];
                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                            v1 += 1;
                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                            v1 += 1;
                                                                            *(v1) = 80;
                                                                            v1 += 1;
                                                                            v1 -= 2;
                                                                            tmp_182 = *(v1);
                                                                            tmp_183 = v1[1];
                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                            v1 += 1;
                                                                            if (!v1[1])
                                                                            {
                                                                                v1 -= 1;
                                                                                rsp<8> = &v0;
                                                                                (char)v136 = getchar();
                                                                                *(v1) = v3;
                                                                                v1 += 1;
                                                                                *(v1) = v1[1];
                                                                                v1 += 1;
                                                                                *(v1) = 4;
                                                                                v1 += 1;
                                                                                v1 -= 2;
                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                v1 += 1;
                                                                                v1 -= 2;
                                                                                tmp_96 = *(v1);
                                                                                tmp_123 = v1[1];
                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                v1 += 1;
                                                                                v1 -= 2;
                                                                                tmp_141 = *(v1);
                                                                                tmp_142 = v1[1];
                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                v1 += 1;
                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                v1 += 1;
                                                                                *(v1) = 55;
                                                                                v1 += 1;
                                                                                v1 -= 2;
                                                                                tmp_182 = *(v1);
                                                                                tmp_183 = v1[1];
                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                v1 += 1;
                                                                                if (!v1[1])
                                                                                {
                                                                                    v1 -= 1;
                                                                                    rsp<8> = &v0;
                                                                                    (char)v143 = getchar();
                                                                                    *(v1) = v3;
                                                                                    v1 += 1;
                                                                                    *(v1) = v1[1];
                                                                                    v1 += 1;
                                                                                    *(v1) = 4;
                                                                                    v1 += 1;
                                                                                    v1 -= 2;
                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                    v1 += 1;
                                                                                    v1 -= 2;
                                                                                    tmp_96 = *(v1);
                                                                                    tmp_123 = v1[1];
                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                    v1 += 1;
                                                                                    v1 -= 2;
                                                                                    tmp_141 = *(v1);
                                                                                    tmp_142 = v1[1];
                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                    v1 += 1;
                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                    v1 += 1;
                                                                                    *(v1) = 93;
                                                                                    v1 += 1;
                                                                                    v1 -= 2;
                                                                                    tmp_182 = *(v1);
                                                                                    tmp_183 = v1[1];
                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                    v1 += 1;
                                                                                    if (!v1[1])
                                                                                    {
                                                                                        v1 -= 1;
                                                                                        rsp<8> = &v0;
                                                                                        (char)v150 = getchar();
                                                                                        *(v1) = v3;
                                                                                        v1 += 1;
                                                                                        *(v1) = v1[1];
                                                                                        v1 += 1;
                                                                                        *(v1) = 4;
                                                                                        v1 += 1;
                                                                                        v1 -= 2;
                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                        v1 += 1;
                                                                                        v1 -= 2;
                                                                                        tmp_96 = *(v1);
                                                                                        tmp_123 = v1[1];
                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                        v1 += 1;
                                                                                        v1 -= 2;
                                                                                        tmp_141 = *(v1);
                                                                                        tmp_142 = v1[1];
                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                        v1 += 1;
                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                        v1 += 1;
                                                                                        *(v1) = 7;
                                                                                        v1 += 1;
                                                                                        v1 -= 2;
                                                                                        tmp_182 = *(v1);
                                                                                        tmp_183 = v1[1];
                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                        v1 += 1;
                                                                                        if (!v1[1])
                                                                                        {
                                                                                            v1 -= 1;
                                                                                            rsp<8> = &v0;
                                                                                            (char)v157 = getchar();
                                                                                            *(v1) = v3;
                                                                                            v1 += 1;
                                                                                            *(v1) = v1[1];
                                                                                            v1 += 1;
                                                                                            *(v1) = 4;
                                                                                            v1 += 1;
                                                                                            v1 -= 2;
                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                            v1 += 1;
                                                                                            v1 -= 2;
                                                                                            tmp_96 = *(v1);
                                                                                            tmp_123 = v1[1];
                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                            v1 += 1;
                                                                                            v1 -= 2;
                                                                                            tmp_141 = *(v1);
                                                                                            tmp_142 = v1[1];
                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                            v1 += 1;
                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                            v1 += 1;
                                                                                            *(v1) = 118;
                                                                                            v1 += 1;
                                                                                            v1 -= 2;
                                                                                            tmp_182 = *(v1);
                                                                                            tmp_183 = v1[1];
                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                            v1 += 1;
                                                                                            if (!v1[1])
                                                                                            {
                                                                                                v1 -= 1;
                                                                                                rsp<8> = &v0;
                                                                                                (char)v164 = getchar();
                                                                                                *(v1) = v3;
                                                                                                v1 += 1;
                                                                                                *(v1) = v1[1];
                                                                                                v1 += 1;
                                                                                                *(v1) = 4;
                                                                                                v1 += 1;
                                                                                                v1 -= 2;
                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                v1 += 1;
                                                                                                v1 -= 2;
                                                                                                tmp_96 = *(v1);
                                                                                                tmp_123 = v1[1];
                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                v1 += 1;
                                                                                                v1 -= 2;
                                                                                                tmp_141 = *(v1);
                                                                                                tmp_142 = v1[1];
                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                v1 += 1;
                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                v1 += 1;
                                                                                                *(v1) = 29;
                                                                                                v1 += 1;
                                                                                                v1 -= 2;
                                                                                                tmp_182 = *(v1);
                                                                                                tmp_183 = v1[1];
                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                v1 += 1;
                                                                                                if (!v1[1])
                                                                                                {
                                                                                                    v1 -= 1;
                                                                                                    rsp<8> = &v0;
                                                                                                    (char)v171 = getchar();
                                                                                                    *(v1) = v3;
                                                                                                    v1 += 1;
                                                                                                    *(v1) = v1[1];
                                                                                                    v1 += 1;
                                                                                                    *(v1) = 4;
                                                                                                    v1 += 1;
                                                                                                    v1 -= 2;
                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                    v1 += 1;
                                                                                                    v1 -= 2;
                                                                                                    tmp_96 = *(v1);
                                                                                                    tmp_123 = v1[1];
                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                    v1 += 1;
                                                                                                    v1 -= 2;
                                                                                                    tmp_141 = *(v1);
                                                                                                    tmp_142 = v1[1];
                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                    v1 += 1;
                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                    v1 += 1;
                                                                                                    *(v1) = 71;
                                                                                                    v1 += 1;
                                                                                                    v1 -= 2;
                                                                                                    tmp_182 = *(v1);
                                                                                                    tmp_183 = v1[1];
                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                    v1 += 1;
                                                                                                    if (!v1[1])
                                                                                                    {
                                                                                                        v1 -= 1;
                                                                                                        rsp<8> = &v0;
                                                                                                        (char)v178 = getchar();
                                                                                                        *(v1) = v3;
                                                                                                        v1 += 1;
                                                                                                        *(v1) = v1[1];
                                                                                                        v1 += 1;
                                                                                                        *(v1) = 4;
                                                                                                        v1 += 1;
                                                                                                        v1 -= 2;
                                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                        v1 += 1;
                                                                                                        v1 -= 2;
                                                                                                        tmp_96 = *(v1);
                                                                                                        tmp_123 = v1[1];
                                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                                        v1 += 1;
                                                                                                        v1 -= 2;
                                                                                                        tmp_141 = *(v1);
                                                                                                        tmp_142 = v1[1];
                                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                                        v1 += 1;
                                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                                        v1 += 1;
                                                                                                        *(v1) = 55;
                                                                                                        v1 += 1;
                                                                                                        v1 -= 2;
                                                                                                        tmp_182 = *(v1);
                                                                                                        tmp_183 = v1[1];
                                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                                        v1 += 1;
                                                                                                        if (!v1[1])
                                                                                                        {
                                                                                                            v1 -= 1;
                                                                                                            rsp<8> = &v0;
                                                                                                            (char)v185 = getchar();
                                                                                                            *(v1) = v3;
                                                                                                            v1 += 1;
                                                                                                            *(v1) = v1[1];
                                                                                                            v1 += 1;
                                                                                                            *(v1) = 4;
                                                                                                            v1 += 1;
                                                                                                            v1 -= 2;
                                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                            v1 += 1;
                                                                                                            v1 -= 2;
                                                                                                            tmp_96 = *(v1);
                                                                                                            tmp_123 = v1[1];
                                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                                            v1 += 1;
                                                                                                            v1 -= 2;
                                                                                                            tmp_141 = *(v1);
                                                                                                            tmp_142 = v1[1];
                                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                                            v1 += 1;
                                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                                            v1 += 1;
                                                                                                            *(v1) = 89;
                                                                                                            v1 += 1;
                                                                                                            v1 -= 2;
                                                                                                            tmp_182 = *(v1);
                                                                                                            tmp_183 = v1[1];
                                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                                            v1 += 1;
                                                                                                            if (!v1[1])
                                                                                                            {
                                                                                                                v1 -= 1;
                                                                                                                rsp<8> = &v0;
                                                                                                                (char)v192 = getchar();
                                                                                                                *(v1) = v3;
                                                                                                                v1 += 1;
                                                                                                                *(v1) = v1[1];
                                                                                                                v1 += 1;
                                                                                                                *(v1) = 4;
                                                                                                                v1 += 1;
                                                                                                                v1 -= 2;
                                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                v1 += 1;
                                                                                                                v1 -= 2;
                                                                                                                tmp_96 = *(v1);
                                                                                                                tmp_123 = v1[1];
                                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                                v1 += 1;
                                                                                                                v1 -= 2;
                                                                                                                tmp_141 = *(v1);
                                                                                                                tmp_142 = v1[1];
                                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                                v1 += 1;
                                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                                v1 += 1;
                                                                                                                *(v1) = 105;
                                                                                                                v1 += 1;
                                                                                                                v1 -= 2;
                                                                                                                tmp_182 = *(v1);
                                                                                                                tmp_183 = v1[1];
                                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                                v1 += 1;
                                                                                                                if (!v1[1])
                                                                                                                {
                                                                                                                    v1 -= 1;
                                                                                                                    rsp<8> = &v0;
                                                                                                                    (char)v199 = getchar();
                                                                                                                    *(v1) = v3;
                                                                                                                    v1 += 1;
                                                                                                                    *(v1) = v1[1];
                                                                                                                    v1 += 1;
                                                                                                                    *(v1) = 4;
                                                                                                                    v1 += 1;
                                                                                                                    v1 -= 2;
                                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                    v1 += 1;
                                                                                                                    v1 -= 2;
                                                                                                                    tmp_96 = *(v1);
                                                                                                                    tmp_123 = v1[1];
                                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                                    v1 += 1;
                                                                                                                    v1 -= 2;
                                                                                                                    tmp_141 = *(v1);
                                                                                                                    tmp_142 = v1[1];
                                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                                    v1 += 1;
                                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                                    v1 += 1;
                                                                                                                    *(v1) = 28;
                                                                                                                    v1 += 1;
                                                                                                                    v1 -= 2;
                                                                                                                    tmp_182 = *(v1);
                                                                                                                    tmp_183 = v1[1];
                                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                                    v1 += 1;
                                                                                                                    if (!v1[1])
                                                                                                                    {
                                                                                                                        v1 -= 1;
                                                                                                                        rsp<8> = &v0;
                                                                                                                        (char)v206 = getchar();
                                                                                                                        *(v1) = v3;
                                                                                                                        v1 += 1;
                                                                                                                        *(v1) = v1[1];
                                                                                                                        v1 += 1;
                                                                                                                        *(v1) = 4;
                                                                                                                        v1 += 1;
                                                                                                                        v1 -= 2;
                                                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                        v1 += 1;
                                                                                                                        v1 -= 2;
                                                                                                                        tmp_96 = *(v1);
                                                                                                                        tmp_123 = v1[1];
                                                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                                                        v1 += 1;
                                                                                                                        v1 -= 2;
                                                                                                                        tmp_141 = *(v1);
                                                                                                                        tmp_142 = v1[1];
                                                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                                                        v1 += 1;
                                                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                                                        v1 += 1;
                                                                                                                        *(v1) = 44;
                                                                                                                        v1 += 1;
                                                                                                                        v1 -= 2;
                                                                                                                        tmp_182 = *(v1);
                                                                                                                        tmp_183 = v1[1];
                                                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                                                        v1 += 1;
                                                                                                                        if (!v1[1])
                                                                                                                        {
                                                                                                                            v1 -= 1;
                                                                                                                            rsp<8> = &v0;
                                                                                                                            (char)v213 = getchar();
                                                                                                                            *(v1) = v3;
                                                                                                                            v1 += 1;
                                                                                                                            *(v1) = v1[1];
                                                                                                                            v1 += 1;
                                                                                                                            *(v1) = 4;
                                                                                                                            v1 += 1;
                                                                                                                            v1 -= 2;
                                                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                            v1 += 1;
                                                                                                                            v1 -= 2;
                                                                                                                            tmp_96 = *(v1);
                                                                                                                            tmp_123 = v1[1];
                                                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                                                            v1 += 1;
                                                                                                                            v1 -= 2;
                                                                                                                            tmp_141 = *(v1);
                                                                                                                            tmp_142 = v1[1];
                                                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                                                            v1 += 1;
                                                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                                                            v1 += 1;
                                                                                                                            *(v1) = 118;
                                                                                                                            v1 += 1;
                                                                                                                            v1 -= 2;
                                                                                                                            tmp_182 = *(v1);
                                                                                                                            tmp_183 = v1[1];
                                                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                                                            v1 += 1;
                                                                                                                            if (!v1[1])
                                                                                                                            {
                                                                                                                                v1 -= 1;
                                                                                                                                rsp<8> = &v0;
                                                                                                                                (char)v220 = getchar();
                                                                                                                                *(v1) = v3;
                                                                                                                                v1 += 1;
                                                                                                                                *(v1) = v1[1];
                                                                                                                                v1 += 1;
                                                                                                                                *(v1) = 4;
                                                                                                                                v1 += 1;
                                                                                                                                v1 -= 2;
                                                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                v1 += 1;
                                                                                                                                v1 -= 2;
                                                                                                                                tmp_96 = *(v1);
                                                                                                                                tmp_123 = v1[1];
                                                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                v1 += 1;
                                                                                                                                v1 -= 2;
                                                                                                                                tmp_141 = *(v1);
                                                                                                                                tmp_142 = v1[1];
                                                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                v1 += 1;
                                                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                                                v1 += 1;
                                                                                                                                *(v1) = 92;
                                                                                                                                v1 += 1;
                                                                                                                                v1 -= 2;
                                                                                                                                tmp_182 = *(v1);
                                                                                                                                tmp_183 = v1[1];
                                                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                v1 += 1;
                                                                                                                                if (!v1[1])
                                                                                                                                {
                                                                                                                                    v1 -= 1;
                                                                                                                                    rsp<8> = &v0;
                                                                                                                                    (char)v227 = getchar();
                                                                                                                                    *(v1) = v3;
                                                                                                                                    v1 += 1;
                                                                                                                                    *(v1) = v1[1];
                                                                                                                                    v1 += 1;
                                                                                                                                    *(v1) = 4;
                                                                                                                                    v1 += 1;
                                                                                                                                    v1 -= 2;
                                                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                    v1 += 1;
                                                                                                                                    v1 -= 2;
                                                                                                                                    tmp_96 = *(v1);
                                                                                                                                    tmp_123 = v1[1];
                                                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                    v1 += 1;
                                                                                                                                    v1 -= 2;
                                                                                                                                    tmp_141 = *(v1);
                                                                                                                                    tmp_142 = v1[1];
                                                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                    v1 += 1;
                                                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                                                    v1 += 1;
                                                                                                                                    *(v1) = 61;
                                                                                                                                    v1 += 1;
                                                                                                                                    v1 -= 2;
                                                                                                                                    tmp_182 = *(v1);
                                                                                                                                    tmp_183 = v1[1];
                                                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                    v1 += 1;
                                                                                                                                    if (!v1[1])
                                                                                                                                    {
                                                                                                                                        v1 -= 1;
                                                                                                                                        rsp<8> = &v0;
                                                                                                                                        (char)v234 = getchar();
                                                                                                                                        *(v1) = v3;
                                                                                                                                        v1 += 1;
                                                                                                                                        *(v1) = v1[1];
                                                                                                                                        v1 += 1;
                                                                                                                                        *(v1) = 4;
                                                                                                                                        v1 += 1;
                                                                                                                                        v1 -= 2;
                                                                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                        v1 += 1;
                                                                                                                                        v1 -= 2;
                                                                                                                                        tmp_96 = *(v1);
                                                                                                                                        tmp_123 = v1[1];
                                                                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                        v1 += 1;
                                                                                                                                        v1 -= 2;
                                                                                                                                        tmp_141 = *(v1);
                                                                                                                                        tmp_142 = v1[1];
                                                                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                        v1 += 1;
                                                                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                                                                        v1 += 1;
                                                                                                                                        *(v1) = 74;
                                                                                                                                        v1 += 1;
                                                                                                                                        v1 -= 2;
                                                                                                                                        tmp_182 = *(v1);
                                                                                                                                        tmp_183 = v1[1];
                                                                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                        v1 += 1;
                                                                                                                                        if (!v1[1])
                                                                                                                                        {
                                                                                                                                            v1 -= 1;
                                                                                                                                            rsp<8> = &v0;
                                                                                                                                            (char)v241 = getchar();
                                                                                                                                            *(v1) = v3;
                                                                                                                                            v1 += 1;
                                                                                                                                            *(v1) = v1[1];
                                                                                                                                            v1 += 1;
                                                                                                                                            *(v1) = 4;
                                                                                                                                            v1 += 1;
                                                                                                                                            v1 -= 2;
                                                                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                            v1 += 1;
                                                                                                                                            v1 -= 2;
                                                                                                                                            tmp_96 = *(v1);
                                                                                                                                            tmp_123 = v1[1];
                                                                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                            v1 += 1;
                                                                                                                                            v1 -= 2;
                                                                                                                                            tmp_141 = *(v1);
                                                                                                                                            tmp_142 = v1[1];
                                                                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                            v1 += 1;
                                                                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                                                                            v1 += 1;
                                                                                                                                            *(v1) = 57;
                                                                                                                                            v1 += 1;
                                                                                                                                            v1 -= 2;
                                                                                                                                            tmp_182 = *(v1);
                                                                                                                                            tmp_183 = v1[1];
                                                                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                            v1 += 1;
                                                                                                                                            if (!v1[1])
                                                                                                                                            {
                                                                                                                                                v1 -= 1;
                                                                                                                                                rsp<8> = &v0;
                                                                                                                                                (char)v248 = getchar();
                                                                                                                                                *(v1) = v3;
                                                                                                                                                v1 += 1;
                                                                                                                                                *(v1) = v1[1];
                                                                                                                                                v1 += 1;
                                                                                                                                                *(v1) = 4;
                                                                                                                                                v1 += 1;
                                                                                                                                                v1 -= 2;
                                                                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                v1 += 1;
                                                                                                                                                v1 -= 2;
                                                                                                                                                tmp_96 = *(v1);
                                                                                                                                                tmp_123 = v1[1];
                                                                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                v1 += 1;
                                                                                                                                                v1 -= 2;
                                                                                                                                                tmp_141 = *(v1);
                                                                                                                                                tmp_142 = v1[1];
                                                                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                v1 += 1;
                                                                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                v1 += 1;
                                                                                                                                                *(v1) = 99;
                                                                                                                                                v1 += 1;
                                                                                                                                                v1 -= 2;
                                                                                                                                                tmp_182 = *(v1);
                                                                                                                                                tmp_183 = v1[1];
                                                                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                v1 += 1;
                                                                                                                                                if (!v1[1])
                                                                                                                                                {
                                                                                                                                                    v1 -= 1;
                                                                                                                                                    rsp<8> = &v0;
                                                                                                                                                    (char)v255 = getchar();
                                                                                                                                                    *(v1) = v3;
                                                                                                                                                    v1 += 1;
                                                                                                                                                    *(v1) = v1[1];
                                                                                                                                                    v1 += 1;
                                                                                                                                                    *(v1) = 4;
                                                                                                                                                    v1 += 1;
                                                                                                                                                    v1 -= 2;
                                                                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                    v1 += 1;
                                                                                                                                                    v1 -= 2;
                                                                                                                                                    tmp_96 = *(v1);
                                                                                                                                                    tmp_123 = v1[1];
                                                                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                    v1 += 1;
                                                                                                                                                    v1 -= 2;
                                                                                                                                                    tmp_141 = *(v1);
                                                                                                                                                    tmp_142 = v1[1];
                                                                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                    v1 += 1;
                                                                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                    v1 += 1;
                                                                                                                                                    *(v1) = 2;
                                                                                                                                                    v1 += 1;
                                                                                                                                                    v1 -= 2;
                                                                                                                                                    tmp_182 = *(v1);
                                                                                                                                                    tmp_183 = v1[1];
                                                                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                    v1 += 1;
                                                                                                                                                    if (!v1[1])
                                                                                                                                                    {
                                                                                                                                                        v1 -= 1;
                                                                                                                                                        rsp<8> = &v0;
                                                                                                                                                        (char)v262 = getchar();
                                                                                                                                                        *(v1) = v3;
                                                                                                                                                        v1 += 1;
                                                                                                                                                        *(v1) = v1[1];
                                                                                                                                                        v1 += 1;
                                                                                                                                                        *(v1) = 4;
                                                                                                                                                        v1 += 1;
                                                                                                                                                        v1 -= 2;
                                                                                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                        v1 += 1;
                                                                                                                                                        v1 -= 2;
                                                                                                                                                        tmp_96 = *(v1);
                                                                                                                                                        tmp_123 = v1[1];
                                                                                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                        v1 += 1;
                                                                                                                                                        v1 -= 2;
                                                                                                                                                        tmp_141 = *(v1);
                                                                                                                                                        tmp_142 = v1[1];
                                                                                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                        v1 += 1;
                                                                                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                        v1 += 1;
                                                                                                                                                        *(v1) = 50;
                                                                                                                                                        v1 += 1;
                                                                                                                                                        v1 -= 2;
                                                                                                                                                        tmp_182 = *(v1);
                                                                                                                                                        tmp_183 = v1[1];
                                                                                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                        v1 += 1;
                                                                                                                                                        if (!v1[1])
                                                                                                                                                        {
                                                                                                                                                            v1 -= 1;
                                                                                                                                                            rsp<8> = &v0;
                                                                                                                                                            (char)v269 = getchar();
                                                                                                                                                            *(v1) = v3;
                                                                                                                                                            v1 += 1;
                                                                                                                                                            *(v1) = v1[1];
                                                                                                                                                            v1 += 1;
                                                                                                                                                            *(v1) = 4;
                                                                                                                                                            v1 += 1;
                                                                                                                                                            v1 -= 2;
                                                                                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                            v1 += 1;
                                                                                                                                                            v1 -= 2;
                                                                                                                                                            tmp_96 = *(v1);
                                                                                                                                                            tmp_123 = v1[1];
                                                                                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                            v1 += 1;
                                                                                                                                                            v1 -= 2;
                                                                                                                                                            tmp_141 = *(v1);
                                                                                                                                                            tmp_142 = v1[1];
                                                                                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                            v1 += 1;
                                                                                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                            v1 += 1;
                                                                                                                                                            *(v1) = 90;
                                                                                                                                                            v1 += 1;
                                                                                                                                                            v1 -= 2;
                                                                                                                                                            tmp_182 = *(v1);
                                                                                                                                                            tmp_183 = v1[1];
                                                                                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                            v1 += 1;
                                                                                                                                                            if (!v1[1])
                                                                                                                                                            {
                                                                                                                                                                v1 -= 1;
                                                                                                                                                                rsp<8> = &v0;
                                                                                                                                                                (char)v276 = getchar();
                                                                                                                                                                *(v1) = v3;
                                                                                                                                                                v1 += 1;
                                                                                                                                                                *(v1) = v1[1];
                                                                                                                                                                v1 += 1;
                                                                                                                                                                *(v1) = 4;
                                                                                                                                                                v1 += 1;
                                                                                                                                                                v1 -= 2;
                                                                                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                v1 += 1;
                                                                                                                                                                v1 -= 2;
                                                                                                                                                                tmp_96 = *(v1);
                                                                                                                                                                tmp_123 = v1[1];
                                                                                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                v1 += 1;
                                                                                                                                                                v1 -= 2;
                                                                                                                                                                tmp_141 = *(v1);
                                                                                                                                                                tmp_142 = v1[1];
                                                                                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                v1 += 1;
                                                                                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                v1 += 1;
                                                                                                                                                                *(v1) = 106;
                                                                                                                                                                v1 += 1;
                                                                                                                                                                v1 -= 2;
                                                                                                                                                                tmp_182 = *(v1);
                                                                                                                                                                tmp_183 = v1[1];
                                                                                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                v1 += 1;
                                                                                                                                                                if (!v1[1])
                                                                                                                                                                {
                                                                                                                                                                    v1 -= 1;
                                                                                                                                                                    rsp<8> = &v0;
                                                                                                                                                                    (char)v283 = getchar();
                                                                                                                                                                    *(v1) = v3;
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    *(v1) = v1[1];
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    *(v1) = 4;
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                    tmp_96 = *(v1);
                                                                                                                                                                    tmp_123 = v1[1];
                                                                                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                    tmp_141 = *(v1);
                                                                                                                                                                    tmp_142 = v1[1];
                                                                                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    *(v1) = 31;
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                    tmp_182 = *(v1);
                                                                                                                                                                    tmp_183 = v1[1];
                                                                                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                    v1 += 1;
                                                                                                                                                                    if (!v1[1])
                                                                                                                                                                    {
                                                                                                                                                                        v1 -= 1;
                                                                                                                                                                        rsp<8> = &v0;
                                                                                                                                                                        (char)v290 = getchar();
                                                                                                                                                                        *(v1) = v3;
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        *(v1) = v1[1];
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        *(v1) = 4;
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                        tmp_96 = *(v1);
                                                                                                                                                                        tmp_123 = v1[1];
                                                                                                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                        tmp_141 = *(v1);
                                                                                                                                                                        tmp_142 = v1[1];
                                                                                                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        *(v1) = 40;
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                        tmp_182 = *(v1);
                                                                                                                                                                        tmp_183 = v1[1];
                                                                                                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                        v1 += 1;
                                                                                                                                                                        if (!v1[1])
                                                                                                                                                                        {
                                                                                                                                                                            v1 -= 1;
                                                                                                                                                                            rsp<8> = &v0;
                                                                                                                                                                            (char)v297 = getchar();
                                                                                                                                                                            *(v1) = v3;
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            *(v1) = v1[1];
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            *(v1) = 4;
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                            tmp_96 = *(v1);
                                                                                                                                                                            tmp_123 = v1[1];
                                                                                                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                            tmp_141 = *(v1);
                                                                                                                                                                            tmp_142 = v1[1];
                                                                                                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            *(v1) = 91;
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                            tmp_182 = *(v1);
                                                                                                                                                                            tmp_183 = v1[1];
                                                                                                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                            v1 += 1;
                                                                                                                                                                            if (!v1[1])
                                                                                                                                                                            {
                                                                                                                                                                                v1 -= 1;
                                                                                                                                                                                rsp<8> = &v0;
                                                                                                                                                                                (char)v304 = getchar();
                                                                                                                                                                                *(v1) = v3;
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                *(v1) = v1[1];
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                *(v1) = 4;
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                tmp_96 = *(v1);
                                                                                                                                                                                tmp_123 = v1[1];
                                                                                                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                tmp_141 = *(v1);
                                                                                                                                                                                tmp_142 = v1[1];
                                                                                                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                *(v1) = 107;
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                tmp_182 = *(v1);
                                                                                                                                                                                tmp_183 = v1[1];
                                                                                                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                if (!v1[1])
                                                                                                                                                                                {
                                                                                                                                                                                    v1 -= 1;
                                                                                                                                                                                    rsp<8> = &v0;
                                                                                                                                                                                    (char)v311 = getchar();
                                                                                                                                                                                    *(v1) = v3;
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    *(v1) = v1[1];
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    *(v1) = 4;
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                    tmp_96 = *(v1);
                                                                                                                                                                                    tmp_123 = v1[1];
                                                                                                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                    tmp_141 = *(v1);
                                                                                                                                                                                    tmp_142 = v1[1];
                                                                                                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    *(v1) = 9;
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                    tmp_182 = *(v1);
                                                                                                                                                                                    tmp_183 = v1[1];
                                                                                                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                    if (!v1[1])
                                                                                                                                                                                    {
                                                                                                                                                                                        v1 -= 1;
                                                                                                                                                                                        rsp<8> = &v0;
                                                                                                                                                                                        (char)v318 = getchar();
                                                                                                                                                                                        *(v1) = v3;
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        *(v1) = v1[1];
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        *(v1) = 4;
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                        tmp_96 = *(v1);
                                                                                                                                                                                        tmp_123 = v1[1];
                                                                                                                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                        tmp_141 = *(v1);
                                                                                                                                                                                        tmp_142 = v1[1];
                                                                                                                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        *(v1) = 83;
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                        tmp_182 = *(v1);
                                                                                                                                                                                        tmp_183 = v1[1];
                                                                                                                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                        if (!v1[1])
                                                                                                                                                                                        {
                                                                                                                                                                                            v1 -= 1;
                                                                                                                                                                                            rsp<8> = &v0;
                                                                                                                                                                                            (char)v325 = getchar();
                                                                                                                                                                                            *(v1) = v3;
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            *(v1) = v1[1];
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            *(v1) = 4;
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                            tmp_96 = *(v1);
                                                                                                                                                                                            tmp_123 = v1[1];
                                                                                                                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                            tmp_141 = *(v1);
                                                                                                                                                                                            tmp_142 = v1[1];
                                                                                                                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            *(v1) = 32;
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                            tmp_182 = *(v1);
                                                                                                                                                                                            tmp_183 = v1[1];
                                                                                                                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                            if (!v1[1])
                                                                                                                                                                                            {
                                                                                                                                                                                                v1 -= 1;
                                                                                                                                                                                                rsp<8> = &v0;
                                                                                                                                                                                                (char)v332 = getchar();
                                                                                                                                                                                                *(v1) = v3;
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                *(v1) = v1[1];
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                *(v1) = 4;
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                tmp_96 = *(v1);
                                                                                                                                                                                                tmp_123 = v1[1];
                                                                                                                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                tmp_141 = *(v1);
                                                                                                                                                                                                tmp_142 = v1[1];
                                                                                                                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                *(v1) = 78;
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                tmp_182 = *(v1);
                                                                                                                                                                                                tmp_183 = v1[1];
                                                                                                                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                if (!v1[1])
                                                                                                                                                                                                {
                                                                                                                                                                                                    v1 -= 1;
                                                                                                                                                                                                    rsp<8> = &v0;
                                                                                                                                                                                                    (char)v339 = getchar();
                                                                                                                                                                                                    *(v1) = v3;
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    *(v1) = v1[1];
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    *(v1) = 4;
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                    tmp_96 = *(v1);
                                                                                                                                                                                                    tmp_123 = v1[1];
                                                                                                                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                    tmp_141 = *(v1);
                                                                                                                                                                                                    tmp_142 = v1[1];
                                                                                                                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    *(v1) = 124;
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                    tmp_182 = *(v1);
                                                                                                                                                                                                    tmp_183 = v1[1];
                                                                                                                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                    if (!v1[1])
                                                                                                                                                                                                    {
                                                                                                                                                                                                        v1 -= 1;
                                                                                                                                                                                                        rsp<8> = &v0;
                                                                                                                                                                                                        (char)v346 = getchar();
                                                                                                                                                                                                        *(v1) = v3;
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        *(v1) = v1[1];
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        *(v1) = 4;
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                                        tmp_96 = *(v1);
                                                                                                                                                                                                        tmp_123 = v1[1];
                                                                                                                                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                                        tmp_141 = *(v1);
                                                                                                                                                                                                        tmp_142 = v1[1];
                                                                                                                                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        *(v1) = 8;
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                                        tmp_182 = *(v1);
                                                                                                                                                                                                        tmp_183 = v1[1];
                                                                                                                                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                        if (!v1[1])
                                                                                                                                                                                                        {
                                                                                                                                                                                                            v1 -= 1;
                                                                                                                                                                                                            rsp<8> = &v0;
                                                                                                                                                                                                            (char)v353 = getchar();
                                                                                                                                                                                                            *(v1) = v3;
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            *(v1) = v1[1];
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            *(v1) = 4;
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                                            tmp_96 = *(v1);
                                                                                                                                                                                                            tmp_123 = v1[1];
                                                                                                                                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                                            tmp_141 = *(v1);
                                                                                                                                                                                                            tmp_142 = v1[1];
                                                                                                                                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            *(v1) = 82;
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                                            tmp_182 = *(v1);
                                                                                                                                                                                                            tmp_183 = v1[1];
                                                                                                                                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                            if (!v1[1])
                                                                                                                                                                                                            {
                                                                                                                                                                                                                v1 -= 1;
                                                                                                                                                                                                                rsp<8> = &v0;
                                                                                                                                                                                                                (char)v360 = getchar();
                                                                                                                                                                                                                *(v1) = v3;
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                *(v1) = v1[1];
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                *(v1) = 4;
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                                tmp_96 = *(v1);
                                                                                                                                                                                                                tmp_123 = v1[1];
                                                                                                                                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                                tmp_141 = *(v1);
                                                                                                                                                                                                                tmp_142 = v1[1];
                                                                                                                                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                *(v1) = 50;
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                                tmp_182 = *(v1);
                                                                                                                                                                                                                tmp_183 = v1[1];
                                                                                                                                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                if (!v1[1])
                                                                                                                                                                                                                {
                                                                                                                                                                                                                    v1 -= 1;
                                                                                                                                                                                                                    rsp<8> = &v0;
                                                                                                                                                                                                                    (char)v367 = getchar();
                                                                                                                                                                                                                    *(v1) = v3;
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    *(v1) = v1[1];
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    *(v1) = 4;
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                                    tmp_96 = *(v1);
                                                                                                                                                                                                                    tmp_123 = v1[1];
                                                                                                                                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                                    tmp_141 = *(v1);
                                                                                                                                                                                                                    tmp_142 = v1[1];
                                                                                                                                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    *(v1) = 0;
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                                    tmp_182 = *(v1);
                                                                                                                                                                                                                    tmp_183 = v1[1];
                                                                                                                                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                    if (!v1[1])
                                                                                                                                                                                                                    {
                                                                                                                                                                                                                        v1 -= 1;
                                                                                                                                                                                                                        rsp<8> = &v0;
                                                                                                                                                                                                                        (char)v374 = getchar();
                                                                                                                                                                                                                        *(v1) = v3;
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        *(v1) = v1[1];
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        *(v1) = 4;
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                                                        *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                                                        tmp_96 = *(v1);
                                                                                                                                                                                                                        tmp_123 = v1[1];
                                                                                                                                                                                                                        *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                                                        tmp_141 = *(v1);
                                                                                                                                                                                                                        tmp_142 = v1[1];
                                                                                                                                                                                                                        *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        *(v1) = 55;
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        v1 -= 2;
                                                                                                                                                                                                                        tmp_182 = *(v1);
                                                                                                                                                                                                                        tmp_183 = v1[1];
                                                                                                                                                                                                                        *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                        if (!v1[1])
                                                                                                                                                                                                                        {
                                                                                                                                                                                                                            v1 -= 1;
                                                                                                                                                                                                                            rsp<8> = &v0;
                                                                                                                                                                                                                            (char)v381 = getchar();
                                                                                                                                                                                                                            *(v1) = v3;
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            *(v1) = v1[1];
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            *(v1) = 4;
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                                                            *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                                                            tmp_96 = *(v1);
                                                                                                                                                                                                                            tmp_123 = v1[1];
                                                                                                                                                                                                                            *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                                                            tmp_141 = *(v1);
                                                                                                                                                                                                                            tmp_142 = v1[1];
                                                                                                                                                                                                                            *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            *(v1) = 86;
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            v1 -= 2;
                                                                                                                                                                                                                            tmp_182 = *(v1);
                                                                                                                                                                                                                            tmp_183 = v1[1];
                                                                                                                                                                                                                            *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                                            v1 += 1;
                                                                                                                                                                                                                            if (!v1[1])
                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                v1 -= 1;
                                                                                                                                                                                                                                rsp<8> = &v0;
                                                                                                                                                                                                                                (char)v388 = getchar();
                                                                                                                                                                                                                                *(v1) = v3;
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                *(v1) = v1[1];
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                *(v1) = 4;
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                                                *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                                                tmp_96 = *(v1);
                                                                                                                                                                                                                                tmp_123 = v1[1];
                                                                                                                                                                                                                                *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                                                tmp_141 = *(v1);
                                                                                                                                                                                                                                tmp_142 = v1[1];
                                                                                                                                                                                                                                *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                *(v1) = 125;
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                v1 -= 2;
                                                                                                                                                                                                                                tmp_182 = *(v1);
                                                                                                                                                                                                                                tmp_183 = v1[1];
                                                                                                                                                                                                                                *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                                                v1 += 1;
                                                                                                                                                                                                                                if (!v1[1])
                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                    v1 -= 1;
                                                                                                                                                                                                                                    rsp<8> = &v0;
                                                                                                                                                                                                                                    (char)v395 = getchar();
                                                                                                                                                                                                                                    *(v1) = v3;
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    *(v1) = v1[1];
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    *(v1) = 4;
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                                                    *(v1) = v1[1] >> (v1[1] & 31);
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                                                    tmp_96 = *(v1);
                                                                                                                                                                                                                                    tmp_123 = v1[1];
                                                                                                                                                                                                                                    *(v1) = tmp_96 ^ tmp_123;
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                                                    tmp_141 = *(v1);
                                                                                                                                                                                                                                    tmp_142 = v1[1];
                                                                                                                                                                                                                                    *(v1) = tmp_141 ^ tmp_142;
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    *((unsigned long long *)&v1) = v1[1];
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    *(v1) = 7;
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    v1 -= 2;
                                                                                                                                                                                                                                    tmp_182 = *(v1);
                                                                                                                                                                                                                                    tmp_183 = v1[1];
                                                                                                                                                                                                                                    *(v1) = tmp_182 ^ tmp_183;
                                                                                                                                                                                                                                    v1 += 1;
                                                                                                                                                                                                                                    if (!v1[1])
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        v1 -= 1;
                                                                                                                                                                                                                                        *(v1) = 0;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 10;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 33;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 116;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 99;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 101;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 114;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 114;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 111;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        *(v1) = 67;
                                                                                                                                                                                                                                        v1 += 1;
                                                                                                                                                                                                                                        while (*((char *)(v1 - 1)))
                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                            v1 -= 1;
                                                                                                                                                                                                                                            putchar(*((char *)v1));
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        goto LABEL_4e6f6e653432303036373630;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                }
                                                                                                                                                                                                            }
                                                                                                                                                                                                        }
                                                                                                                                                                                                    }
                                                                                                                                                                                                }
                                                                                                                                                                                            }
                                                                                                                                                                                        }
                                                                                                                                                                                    }
                                                                                                                                                                                }
                                                                                                                                                                            }
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(v1) = 0;
    v1 += 1;
    *(v1) = 10;
    v1 += 1;
    *(v1) = 33;
    v1 += 1;
    *(v1) = 100;
    v1 += 1;
    *(v1) = 114;
    v1 += 1;
    *(v1) = 111;
    v1 += 1;
    *(v1) = 119;
    v1 += 1;
    *(v1) = 115;
    v1 += 1;
    *(v1) = 115;
    v1 += 1;
    *(v1) = 97;
    v1 += 1;
    *(v1) = 112;
    v1 += 1;
    *(v1) = 32;
    v1 += 1;
    *(v1) = 116;
    v1 += 1;
    *(v1) = 99;
    v1 += 1;
    *(v1) = 101;
    v1 += 1;
    *(v1) = 114;
    v1 += 1;
    *(v1) = 114;
    v1 += 1;
    *(v1) = 111;
    v1 += 1;
    *(v1) = 99;
    v1 += 1;
    *(v1) = 110;
    v1 += 1;
    *(v1) = 73;
    v1 += 1;
    while (true)
    {
        if (!v1[1])
            break;
        v1 -= 1;
        putchar(*((char *)v1));
    }
LABEL_4e6f6e653432303036373630:
    return 0;
}
