typedef struct struct_0 {
    char field_0;
    char padding_1[367];
    unsigned int field_170;
    char padding_174[836];
    unsigned long long field_4b8;
    unsigned long long field_4c0;
} struct_0;

extern char g_7ffe13b93150;
extern char g_7ffe13bd5472;
extern char g_7ffe13bd562d;
extern char g_7ffe13bd562e;
extern char g_7ffe13bd5652;
extern char g_7ffe13bd5689;
extern char g_7ffe13bd5691;
extern unsigned int g_7ffe13bd5695;
extern char g_7ffe13bd56a1;
extern unsigned int g_7ffe13bd56a5;
extern char g_7ffe13bd56c1;
extern char g_7ffe13bd56dc;
extern char g_7ffe13bd56f9;
extern char g_7ffe13bd570a;
extern unsigned int g_7ffe13bd570e;

int VM_1(void* a0, unsigned int a1, unsigned int a2, unsigned long a3, unsigned int a4)
{
    int tmp_1380;  // tmp #1380
    char v0;  // [bp-0x90]
    unsigned long v1;  // [bp-0x68]
    unsigned int v2;  // [bp-0x60]
    unsigned int v3;  // [bp-0x54]
    unsigned long v4;  // [bp-0x40]
    unsigned long v5;  // [bp-0x38]
    char *v6;  // [bp-0x30]
    void* v7;  // [bp-0x28]
    unsigned int v8;  // [bp-0x20]
    unsigned int v9;  // [bp-0x1c]
    unsigned long long v10;  // [bp-0x18]
    struct_0 *v11;  // [bp+0x8]
    unsigned int v12;  // [bp+0x10]
    unsigned long long *v13;  // [bp+0x20]
    unsigned long long v14;  // rcx
    unsigned long long v15;  // rax
    unsigned long long v17;  // rax
    unsigned long long v18;  // rax
    void* v19;  // rax
    char v20;  // rdx
    unsigned long long v21;  // rax
    unsigned int v22;  // eax

    v13 = a3;
    v12 = a1;
    v11 = a0;
    for (v14 = 23; v14; v14 -= 1);
    v1 = *((long long *)&v11->padding_174[788]);
    if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base+40, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
        v8 = 0;
    else
        v8 = 1;
    g_7ffe13bd570a = v8;
    g_7ffe13bd570e = 0;
    g_7ffe13bd5691 = a2;
    g_7ffe13bd5695 = 0;
    g_7ffe13bd5691 = g_7ffe13bd5691 + g_7ffe13bd570a;
    g_7ffe13bd570a = g_7ffe13bd5691;
    g_7ffe13bd570e = 0;
    if (((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-104, size=8, endness=Iend_LE), Load(addr=0x7ffe13bd570a<64>, size=8, endness=Iend_LE), 0x0<64>) & 1))
    {
        png_zstream_error(v11, -0x4);
        v22 = -0x4;
    }
    else
    {
        if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base+40, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
            v9 = 1;
        else
            v9 = 0;
        g_7ffe13bd570a = v9;
        g_7ffe13bd570e = 0;
        g_7ffe13bd5691 = a2;
        g_7ffe13bd5695 = 0;
        g_7ffe13bd5691 = g_7ffe13bd5691 + g_7ffe13bd570a;
        g_7ffe13bd570a = g_7ffe13bd5691;
        g_7ffe13bd570e = 0;
        v1 -= g_7ffe13bd570a;
        if (((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-104, size=8, endness=Iend_LE), Load(addr=Load(addr=stack_base+32, size=8, endness=Iend_LE), size=8, endness=Iend_LE), 0x0<64>) & 1))
            *(v13) = v1;
        g_7ffe13bd5652 = *((int *)&v11->padding_174[204]);
        (unsigned int)v15 = png_inflate_claim(v11, g_7ffe13bd5652);
        v2 = v15;
        if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
        {
            g_7ffe13bd570a = a2;
            g_7ffe13bd570e = 0;
            g_7ffe13bd5691 = v12;
            g_7ffe13bd5695 = 0;
            g_7ffe13bd5691 = g_7ffe13bd5691 - g_7ffe13bd570a;
            g_7ffe13bd570a = g_7ffe13bd5691;
            v3 = g_7ffe13bd570a;
            g_7ffe13bd570a = a2;
            g_7ffe13bd570e = 0;
            tmp_1380 = g_7ffe13bd570a + v11->field_4b8;
            g_7ffe13bd5689 = g_7ffe13bd570a + v11->field_4b8;
            g_7ffe13bd5652 = *((int *)&v11->padding_174[204]);
            (unsigned int)v17 = png_inflate(v11, g_7ffe13bd5652, 1, g_7ffe13bd5689, *((long long *)&v0), &v3, NULL);
            g_7ffe13bd5689 = tmp_1380;
            v2 = v17;
            if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), 0x1<64>, 0x0<64>) & 64))
            {
                (unsigned int)v18 = inflateReset(&v11->padding_174[4]);
                g_7ffe13bd570a = v18;
                if (!((char)[D] amd64g_calculate_rflags_all(0x13<64>, Load(addr=0x7ffe13bd570a<64>, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) & 64))
                {
                    g_7ffe13bd5652 = v2;
                    png_zstream_error(v11, g_7ffe13bd5652);
                    v2 = -7;
                }
                else
                {
                    v4 = *(v13);
                    if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base+40, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
                        v10 = 1;
                    else
                        v10 = 0;
                    g_7ffe13bd570a = a2;
                    g_7ffe13bd570e = 0;
                    v5 = g_7ffe13bd570a + v4 + v10;
                    v19 = j_png_malloc_base(v11, v5);
                    v6 = v19;
                    v20 = (((&g_7ffe13bd562d & (-((v6 + 40926 ^ 4) & v6 | &g_7ffe13bd56f9) + -0x1 * &g_7ffe13bd5472 ^ &g_7ffe13bd562e)) + (char *)&g_7ffe13bd56c1 | 167) ^ -15 | &g_7ffe13bd56dc) - 11;
                    v20 = 14;
                    if (((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-48, size=8, endness=Iend_LE), 0x0<64>, 0x0<64>) & 64))
                    {
                        v2 = -0x4;
                        png_zstream_error(v11, -0x4);
                    }
                    else
                    {
                        memset(v6, v20, v5);
                        g_7ffe13bd570a = a2;
                        g_7ffe13bd570e = 0;
                        g_7ffe13bd5652 = *((int *)&v11->padding_174[204]);
                        (unsigned int)v21 = png_inflate(v11, g_7ffe13bd5652, 1, g_7ffe13bd5689, *((long long *)&v0), &v3, &v6[g_7ffe13bd570a]);
                        g_7ffe13bd570a = v21;
                        v2 = g_7ffe13bd570a;
                        if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Load(addr=0x7ffe13bd570a<64>, size=8, endness=Iend_LE), 0x1<64>, 0x0<64>) & 64))
                        {
                            if (!((char)[D] amd64g_calculate_rflags_all(0x8<64>, Load(addr=stack_base-64, size=8, endness=Iend_LE), Load(addr=Load(addr=stack_base+32, size=8, endness=Iend_LE), size=8, endness=Iend_LE), 0x0<64>) & 64))
                            {
                                v2 = -7;
                            }
                            else
                            {
                                if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base+40, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
                                {
                                    g_7ffe13bd570a = a2;
                                    g_7ffe13bd570e = 0;
                                    v6[*(v13) + g_7ffe13bd570a] = 0;
                                }
                                if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, r8d<4>), 0x0<64>, 0x0<64>) & 64))
                                {
                                    g_7ffe13bd570a = a2;
                                    g_7ffe13bd56a1 = g_7ffe13bd570a;
                                    g_7ffe13bd56a5 = 0;
                                    memcpy(v6, v11->field_4b8, g_7ffe13bd56a1);
                                }
                                v7 = v11->field_4b8;
                                v11->field_4b8 = v6;
                                v11->field_4c0 = v5;
                                v6 = v7;
                            }
                        }
                        else
                        {
                            if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=0x7ffe13bd570a<64>, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
                                v2 = -7;
                        }
                        png_free(v11, v6);
                        if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), 0x1<64>, 0x0<64>) & 64))
                        {
                            g_7ffe13bd570a = a2;
                            g_7ffe13bd570e = 0;
                            g_7ffe13bd5691 = v12;
                            g_7ffe13bd5695 = 0;
                            g_7ffe13bd5691 = g_7ffe13bd5691 - g_7ffe13bd570a;
                            g_7ffe13bd570a = g_7ffe13bd5691;
                            g_7ffe13bd570e = 0;
                            if (!((char)[D] amd64g_calculate_rflags_all(0x7<64>, Load(addr=0x7ffe13bd570a<64>, size=8, endness=Iend_LE), Conv(32->64, Load(addr=stack_base-84, size=4, endness=Iend_LE)), 0x0<64>) & 64))
                                png_chunk_benign_error(v11, &g_7ffe13b93150);
                        }
                    }
                }
            }
            else
            {
                if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), 0x0<64>, 0x0<64>) & 64))
                    v2 = -7;
            }
            v11->field_170 = 0;
        }
        else if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-96, size=4, endness=Iend_LE)), 0x1<64>, 0x0<64>) & 64))
        {
            v2 = -7;
        }
        g_7ffe13bd570a = v2;
        v22 = g_7ffe13bd570a;
    }
    return v22;
}
