#include <stdio.h>
#include <string.h>
int main() {
    char str[]= "xin chao moi nguoi";
    int i;
    printf("Chuoi dao nguoc: ");
    for (i = strlen(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    return 0;
}

