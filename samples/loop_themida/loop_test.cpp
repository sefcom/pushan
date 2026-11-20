
#include <iostream>
#include <stdlib.h>
#include "ThemidaSDK.h"

int main()
{
    int k = 0;
    VM_START
    for (int i = 0;i < 5;i++)
    {
        k = k + 1;
    }
    VM_END
    printf("The Number is %d\n", k);

}