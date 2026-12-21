#include <stdio.h>

int main() {
    char string[100];
    fgets(string,sizeof string,stdin);
    for (int i=0; string[i]!='\0';i++){
        if (string[i]>='A'&& string[i]<='Z'){
            string[i]=string[i]+32;
        }
        printf("%c",string[i]);
    }

    return 0;
}
