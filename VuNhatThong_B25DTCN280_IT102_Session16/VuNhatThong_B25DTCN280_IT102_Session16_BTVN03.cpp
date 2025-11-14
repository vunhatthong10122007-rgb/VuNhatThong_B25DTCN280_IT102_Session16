#include<stdio.h>
#include<string.h>

int main() {
	char str[] = "cho la ban khong phai de an ";
	printf("chuoi ki tu ban dau la: %s", str);
	printf("\nchuoi ki tu bi dap nguoc la : ");
	for (int i=strlen(str);i>=0;i--){
		printf("%c", str[i]);
	}
}
