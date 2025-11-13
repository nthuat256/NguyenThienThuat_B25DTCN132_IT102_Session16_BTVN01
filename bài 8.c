#include <stdio.h>
#include <string.h>
int main() {
    char str[]= "chuong trinh viet hoa ";
    int i;
    if (str[0]>='a'&&str[0]<='z') {
        str[0]=str[0]-'a'+'A';
    }
    for (i=1;i<strlen(str);i++) {
        if (str[i-1]==' ' &&(str[i]>='a'&&str[i]<='z')) {
            str[i]=str[i]-'a'+'A';
        }
    }
    printf("%s\n", str);
    return 0;
}

