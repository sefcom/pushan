#include<stdio.h>
#include "ThemidaSDK.h"

void main()
{	
	int input;
	VM_START
	scanf("%d", &input);
	if (input == 5)
		printf("Correct");
	else
		printf("Wrong");
	VM_END
	return;
}
