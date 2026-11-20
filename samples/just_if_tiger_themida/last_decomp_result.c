extern char g_7ff780e6c008;
extern char g_7ff780e6c010;
extern unsigned int g_7ff780e8fc0a;

int VM_1()
{
    char v0;  // [bp-0x18]

    scanf(sub_7ff780e6c000, (unsigned int)&v0);
    g_7ff780e8fc0a = [D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-24, size=4, endness=Iend_LE)), 0x5<64>, 0x0<64>);
    if (!((char)g_7ff780e8fc0a & 64))
        printf(&g_7ff780e6c010);
    else
        printf(&g_7ff780e6c008);
    return 0;
}
