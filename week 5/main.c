#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,sum=0;
    scanf("%d",&n);
int     array[n];
    for (int i=0;i<n;i++){
        scanf("%d",&array[i]);
        if(i%2==0){
            sum+=array[i];
        }
    }
    printf("\n%d",sum);
    return 0;
}
