#include<stdio.h>
int main(){
    int n,i;
    printf("enter the value of n=");
    scanf("%d",&n);

    int arr[n];
    for(i=0; i<n; i++)
    {
        
        scanf("%d",&arr[i]);

    }

    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    
}