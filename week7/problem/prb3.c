#include <stdio.h>

int main() {
    int count=0;
    char strings[100];
    fgets(strings, sizeof strings, stdin);
    for (int i=0;strings[i]!='\0';i++){
        if (strings[i]=='a'||strings[i]=='e'||strings[i]=='i'||strings[i]=='o'||strings[i]=='u'||strings[i]=='A'||strings[i]=='E'||strings[i]=='I'||strings[i]=='O'||strings[i]=='U'){
            count++;
        }
    }
    printf("%d", count);

    return 0;
}
