#include<stdio.h>
int main(){
    int i;
    int sum=0;
    int arr[9]={1,2,3,4,5,6,7,8,9};
    printf("the input number is:");
    for(i=0; i<9; i++){
        printf("%d ",arr[i]);
    }
    printf("\nthe reverse of given number is : ");
    for(i=8; i>=0; i--){
    printf("%d ",arr[i]);
    }}
    