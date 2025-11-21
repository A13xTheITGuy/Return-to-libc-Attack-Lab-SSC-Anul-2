/* mshadr.c */
#include <stdio.h>
void main(){
	char* shell = (char*)getenv("MYSHELL");
	if (shell)
		printf("  Value: %s | Address: 0x%x\n", shell, (unsigned int)shell);
}
