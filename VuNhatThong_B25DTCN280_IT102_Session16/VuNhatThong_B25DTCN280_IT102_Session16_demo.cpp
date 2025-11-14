#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	int size = 6;
	//khai bao chuoi ki tu
	//1.do dai ko xac dinh
	char sentence[] = {'h', 'e', 'l', 'l', 'o', '\0'};
	printf("chuoi %s", sentence);
	char sentence02[] ="hello";
	//2.do dai xac dinh
	char sentence03[100] = "hello";
	
	//Cac thao tac co ban 
	//1.truy cap
	sentence[1];//lap duoc ki tu 'e'
	printf("\n%c", sentence03[1]);
	//duyet qua chuoi ki tu
	for(int i=0;i<size;i++){
		sentence03[i];
		printf("\n%c", sentence[i]);
	}
	//2.Cap nhat
	sentence03[0] = 'C';
	printf("%s\n", sentence03);
	//3.Them moi, xoa
	char letter = 'e';
	for(int i=size; i>4;i--){
		sentence03[i] = sentence03[i-1];
	}
	sentence03[4] = letter;
	size++;
	printf("\n%s", sentence03);
	//4.nhap chuoi kis tu 
	char name[100];
	printf("\nEnter your name: ");
	fgets(name,100,stdin);
	printf("xin chao %s\n", name);
	//xoa bo ki tu \n cuoi
	//nhap chuoi thong qua fgets
	name[strcspn(name,"\n")] = '\0'; 
	//5.Cac phuong thuc lam viec voi chuoi
	// strlen(STRING)
	char string01[100] = "le anderson";
	char string02[100] = "le anderson";
	int lenght = strlen(string01); // --> 11
	printf("%d\n", lenght);
	strcmp(string01, string02);
	printf("%d\n", strcmp(string01, string02));
	//strcat
	//strcat(string01, ' ');//nhap them dau cach
	//strcat(string01, string02);
	printf("%s %s\n",string01, string02);
	//ctrcpy
	char result[100];
	strcpy(result, string01);
	printf("%s\n", result);
	//strchr
	char rootstring[100] = "labubu";
	char letter01 = 'i';
	unsigned long letteraddress = (unsigned long)strchr(rootstring, letter01);
	printf("%d\n", letteraddress);
	printf("%d\n", &rootstring);
	return 0; 
}
