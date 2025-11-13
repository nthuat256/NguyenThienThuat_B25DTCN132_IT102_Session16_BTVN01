#include <stdio.h>
#include <string.h>
int main() {
    char str[]= "SC-002 Titan Greatsword Tristan SNAA Assembly Model";
    char n;
    int count = 0;
    int i;

    printf("Nhap mot ky tu bat ky: ");
    scanf("%c", &n);

    for (i = 0; i < strlen(str); i++) {
        if (str[i] == n) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi \"%s\".\n", n, count, str);
    return 0;
}

