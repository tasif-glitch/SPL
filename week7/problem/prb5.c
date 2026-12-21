#include <stdio.h>
#include<string.h>
int main() {
    char string1[100];
    char string2[100];
    fgets(string1, sizeof string1,stdin);
    int len = strlen (string1);
    for (int i=0;i<len;i++){
        string2[i]=string1[len-1-i];
        printf ("%c", string2[i]);
    }
// printf("%s", string2);
    return 0;
}
