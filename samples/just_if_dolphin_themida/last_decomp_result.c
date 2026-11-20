extern char g_7ff795d3c008;
extern char g_7ff795d3c010;
extern unsigned int g_7ff795d9980e;

int VM_1()
{
    char v0;  // [bp-0x18]

    scanf(sub_7ff795d3c000, (unsigned int)&v0);
    g_7ff795d9980e = [D] amd64g_calculate_rflags_all(0x7<64>, Conv(32->64, Load(addr=stack_base-24, size=4, endness=Iend_LE)), 0x5<64>, 0x0<64>);
    if (((char)g_7ff795d9980e & 64))
        printf(&g_7ff795d3c008);
    else
        printf(&g_7ff795d3c010);
    return 0;
}
