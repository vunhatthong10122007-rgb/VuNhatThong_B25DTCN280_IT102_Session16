#include<stdio.h>
#include<string.h>

int main() {
	char str[] = "co the goi anh la bo, hoac goi anh la baby";
	printf("%s\n", str);
	int count=1;
	for(int i=0;i<strlen(str);i++){
		if(str[i] == ' '){
			count++;
		}
	}	printf("so tu trong chuoi la:%d", count);
}
