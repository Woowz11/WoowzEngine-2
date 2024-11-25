#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main(int argc, char **argv)
{
	char *locale = setlocale(LC_ALL, "");
	
    printf("νθυσÿρε\n");
	
	int i;
    for (i = 0; i < argc; i++){
        printf("argv[%d] = %s\n", i, argv[i]);
	}
	
	char command[100];
    snprintf(command, sizeof(command), "gcc %s -o Game && ./Game", argv[1]);
    system(command);
    return 0;
}