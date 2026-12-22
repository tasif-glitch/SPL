#include <stdio.h>
#include<string.h>
int main() {
    char string[100];
    printf("Enter Strings: ");
    fgets(string, sizeof (string), stdin);
    int is_palindrome=1;
int len = strlen(string);
int left=0;
int right = len -2;
for (int i=0;i<len/2;i++){
if (string[left]!= string[right]){
    is_palindrome=0;
    break;
}
    left++;
    right--;
}
if (is_palindrome==0){
    printf("Not a Palindrome");
}
else if (is_palindrome==1){
    printf("A Palindrome");
} 
    return 0;
}
