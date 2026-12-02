#include <stdio.h>
#include <stdlib.h>
int searchkey(int a[],int n,int key){
int i;
for (i=0;i<n;i++){
        if (a[i]==key){
            return i;
        }
    }
return -1;

}
int main()
{
    int n,i,input,key,found=0,result;
    printf("Enter N: ");
    scanf("%d",&n);
    int a[n];
    printf("Array: ");
    for (i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter search key: ");
    scanf("%d",&key);

    result=searchkey(a,n,key);
    if(result!=-1){
        printf("Found at Index %d",result);
    }
    else printf("Not Found");
    return 0;
}
