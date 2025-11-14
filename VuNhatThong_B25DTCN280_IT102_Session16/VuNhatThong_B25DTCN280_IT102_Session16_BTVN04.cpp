#include <stdio.h>
#include <string.h>

int main() {
	char str[] ="deck quan tam";
	printf("%s", str);
	char x;
	int count = 0;
	printf("nhap ki tu bat ki: ");
	scanf("%c", &x);
	for (int i=0;i<strlen(str);i++){
		if (str[i]==x){
			count++;
		}
	}
	printf("ki tu '%c' xuat hien %d lan", x, count);
}


