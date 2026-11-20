extern char g_7ff7544fc008;
extern char g_7ff75452ef16;

int VM_1()
{
    char v0;  // [bp-0x18]

    scanf(sub_7ff7544fc000, (unsigned int)&v0);
    if (((char)[D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-24, size=4, endness=Iend_LE)), 0x5<64>, 0x0<64>) & 64))
    {
        printf(&g_7ff7544fc008);
    }
    else
    {
        g_7ff75452ef16 = 32103;
        printf(g_7ff75452ef16 + sub_7ff7544f42a9);
    }
    return 0;
}
