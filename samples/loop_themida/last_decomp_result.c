extern char g_7ff71d86cf20;
extern char g_7ff71d8ba8da;

int VM_1()
{
    unsigned int v0;  // [bp-0x18]

    for (v0 = 0; (unsigned int)(([D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-24, size=4, endness=Iend_LE)), 0x5<64>, 0x0<64>) & 128) >> 7) != (unsigned int)(([D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-24, size=4, endness=Iend_LE)), 0x5<64>, 0x0<64>) & 0x800) >> 11); v0 = g_7ff71d8ba8da)
    {
        g_7ff71d8ba8da = v0;
        g_7ff71d8ba8da = g_7ff71d8ba8da + 1;
    }
    printf(&g_7ff71d86cf20);
    return 0;
}
