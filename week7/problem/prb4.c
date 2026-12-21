#include <stdio.h>

int main() {
    int count=1;
    char strings[100];
    fgets(strings, sizeof strings, stdin);
    for (int i=0; strings[i]!='\0';i++){
        if ((i==0 &&strings[i]==' ')|| (strings[i]=='\0') ){
            count==count;
        }
       else if (strings[i]==' '){
            count++;
        }
    }
    printf("%d", count);

    return 0;
}
// couldn't find the solution for last space 