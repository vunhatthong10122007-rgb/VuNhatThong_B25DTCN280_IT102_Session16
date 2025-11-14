#include <stdio.h>
#include <string.h>

int main() {
	char str[100];
	printf("nhap so bat ki: \n");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")] = '/0';
	int lenght = strlen(str);
	printf("so vua nhap la : %s\n", str);
	printf("do dai day so la : %d\n", lenght);
}
