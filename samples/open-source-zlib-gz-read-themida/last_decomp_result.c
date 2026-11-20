typedef struct struct_2 {
    struct struct_0 *field_0;
    unsigned long long field_8;
    unsigned long long field_10;
    char padding_18[60];
    unsigned int field_54;
    char padding_58[24];
    unsigned int field_70;
    char padding_74[36];
    unsigned int field_98;
} struct_2;

typedef struct struct_0 {
    char padding_0[144];
    unsigned long long field_90;
} struct_0;

extern char g_7ffe55b8fa4e;
extern char g_7ffe55b8fa52;
extern char g_7ffe55b8fa56;
extern char g_7ffe55b8fa5a;
extern char g_7ffe55b8fa5f;
extern char g_7ffe55b8faae;
extern char g_7ffe55b8fb8b;
extern char g_7ffe55b8fb8f;
extern char g_7ffe55b8ff52;

int VM_1(void* a0, void* a1, unsigned int a2)
{
    unsigned long v0;  // [bp-0x38], Other Possible Types: void*
    int tmp_1762;  // tmp #1762
    unsigned int v1;  // [bp-0x24]
    struct_2 *v2;  // [bp+0x8]
    void* v3;  // [bp+0x10], Other Possible Types: unsigned long
    unsigned long v4;  // [bp+0x18]
    char v5;  // [bp+0x4c]
    unsigned long v6;  // r8
    unsigned long long v7;  // rcx
    unsigned long long v9;  // rax
    char v10;  // rdx
    unsigned long long v11;  // rax
    unsigned long long v12;  // rax
    unsigned long long v13;  // rax
    unsigned int v14;  // eax

    v4 = v6;
    v3 = a1;
    v2 = a0;
    for (v7 = 11; v7; v7 -= 1);
    g_7ffe55b8fa5f = a1;
    if (((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base+24, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) & 64))
    {
        v14 = 0;
    }
    else if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=(0x70<64> + Load(addr=stack_base+8, size=8, endness=Iend_LE)), size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
    {
LABEL_31343037333033333932393730363031343037333033333638363935313230:
        v0 = 0;
        do
        {
            v1 = -1;
            if (!((char)[D] amd64g_calculate_rflags_all(0x8<64>, 0xffffffff<64>, Load(addr=stack_base+24, size=8, endness=Iend_LE), 0x0<64>) & 64) && !((char)[D] amd64g_calculate_rflags_all(0x8<64>, 0xffffffff<64>, Load(addr=stack_base+24, size=8, endness=Iend_LE), 0x0<64>) & 1))
            {
                g_7ffe55b8fa4e = v4;
                v1 = g_7ffe55b8fa4e;
            }
            if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=Load(addr=stack_base+8, size=8, endness=Iend_LE), size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
            {
                g_7ffe55b8fa56 = v1;
                g_7ffe55b8fa5a = 0;
                if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=Load(addr=stack_base+8, size=8, endness=Iend_LE), size=4, endness=Iend_LE)), Load(addr=0x7ffe55b8fa56<64>, size=8, endness=Iend_LE), 0x0<64>) & 1))
                {
                    g_7ffe55b8fa4e = (int)v2->field_0;
                    v1 = g_7ffe55b8fa4e;
                }
                g_7ffe55b8fa4e = v1;
                g_7ffe55b8fb8b = g_7ffe55b8fa4e;
                g_7ffe55b8fb8f = 0;
                memcpy(v3, g_7ffe55b8fa5f, g_7ffe55b8fb8b);
                g_7ffe55b8fa5f = v2->field_8;
                g_7ffe55b8fa4e = v1;
                g_7ffe55b8fa52 = 0;
                tmp_1762 = g_7ffe55b8fa4e + v2->field_8;
                v2->field_8 = g_7ffe55b8fa4e + v2->field_8;
                g_7ffe55b8fa56 = v1;
                g_7ffe55b8fa5a = 0;
                g_7ffe55b8fa4e = *((int *)tmp_1762);
                g_7ffe55b8fa52 = 0;
                g_7ffe55b8fa4e = g_7ffe55b8fa4e - g_7ffe55b8fa56;
                *((int *)&v2->field_0) = g_7ffe55b8fa4e;
            }
            g_7ffe55b8fa4e = v2;
            v10 = (11 & (([D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=(0x50<64> + Load(addr=0x7ffe55b8fa4e<64>, size=8, endness=Iend_LE)), size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) | 208) + (char *)&g_7ffe55b8faae ^ 40) | 0x800) + ((([D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=(0x50<64> + Load(addr=0x7ffe55b8fa4e<64>, size=8, endness=Iend_LE)), size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) | 208) + (char *)&g_7ffe55b8faae ^ 40) & 40 | 1) + (char *)&g_7ffe55b8ff52 ^ 983549;
            v10 = 158;
            if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=(0x50<64> + Load(addr=0x7ffe55b8fa4e<64>, size=8, endness=Iend_LE)), size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64) && ((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=(0x88<64> + Load(addr=stack_base+8, size=8, endness=Iend_LE)), size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
            {
                v2->field_54 = 1;
                break;
            }
            if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=(0x44<64> + Load(addr=stack_base+8, size=8, endness=Iend_LE)), size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
            {
LABEL_31343037333033333932393634303231343037333033333636313037383330:
                (unsigned int)v11 = gz_fetch(v2);
                *((char *)&g_7ffe55b8fa5f) = v10;
                if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, rax<8>, 0xffffffff<64>, 0x0<64>) & 64))
                    v14 = 0;
            }
            g_7ffe55b8fa4e = *((int *)&v2->padding_18[16]);
            g_7ffe55b8fa52 = 0;
            g_7ffe55b8fa4e = g_7ffe55b8fa4e * 2;
            g_7ffe55b8fa52 = 0;
            if (!(!([D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-36, size=4, endness=Iend_LE)), Load(addr=0x7ffe55b8fa4e<64>, size=8, endness=Iend_LE), 0x0<64>) & 1)))
                goto LABEL_31343037333033333932393634303231343037333033333636313037383330;
            if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=(0x44<64> + Load(addr=stack_base+8, size=8, endness=Iend_LE)), size=4, endness=Iend_LE)), 0x1<64>, 0x0<64>) & 64))
            {
                g_7ffe55b8fb8b = v1;
                (unsigned int)v13 = gz_load(v2, v3, g_7ffe55b8fb8b, &v1);
                *((char *)&g_7ffe55b8fa5f) = v10;
                if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, rax<8>, 0xffffffff<64>, 0x0<64>) & 64))
                    v14 = 0;
            }
            else
            {
                g_7ffe55b8fa56 = v1;
                v2->field_98 = g_7ffe55b8fa56;
                *((void* *)(*((long long *)&v2[1].padding_58[4]) + 144)) = v3;
                (unsigned int)v12 = gz_decomp(v3);
                *((char *)&g_7ffe55b8fa5f) = v10;
                g_7ffe55b8fa4e = v12;
                if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Load(addr=0x7ffe55b8fa4e<64>, size=8, endness=Iend_LE), 0xffffffff<64>, 0x0<64>) & 64))
                {
                    g_7ffe55b8fa4e = (int)v2->field_0;
                    v1 = g_7ffe55b8fa4e;
                    *((int *)&v2->field_0) = 0;
                }
                else
                {
                    v14 = 0;
                }
            }
            g_7ffe55b8fa4e = v1;
            g_7ffe55b8fa52 = 0;
            v4 -= g_7ffe55b8fa4e;
            g_7ffe55b8fa4e = *((int *)&v5);
            g_7ffe55b8fa52 = 0;
            v3 += g_7ffe55b8fa4e;
            g_7ffe55b8fa4e = v3;
            g_7ffe55b8fa52 = 0;
            v0 += g_7ffe55b8fa4e;
            g_7ffe55b8fa4e = v1;
            g_7ffe55b8fa52 = 0;
            v2->field_10 = g_7ffe55b8fa4e + v2->field_10;
        } while (!((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base+24, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) & 64));
        v14 = v0;
    }
    else
    {
        v2->field_70 = 0;
        (unsigned int)v9 = gz_skip(v2, *((int *)&v2->padding_58[16]));
        *((int *)&g_7ffe55b8fa5f) = *((int *)&v2->padding_58[16]);
        g_7ffe55b8fa4e = v9;
        if (!([D] amd64g_calculate_rflags_all(0x7<64>, Load(addr=0x7ffe55b8fa4e<64>, size=8, endness=Iend_LE), 0xffffffff<64>, 0x0<64>) & 64))
            goto LABEL_31343037333033333932393730363031343037333033333638363935313230;
        v14 = 0;
    }
    return v14;
}
