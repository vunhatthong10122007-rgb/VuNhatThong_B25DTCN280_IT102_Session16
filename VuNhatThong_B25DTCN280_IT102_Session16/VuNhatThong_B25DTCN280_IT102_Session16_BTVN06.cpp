#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "1 2 3 5 em co dem roi nhip naO khong";
    printf("%s\n", str);

    int count = 0;

    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            count++;
        }
    }

    printf("So ky tu la chu cai: %d\n", count);

    return 0;
}

