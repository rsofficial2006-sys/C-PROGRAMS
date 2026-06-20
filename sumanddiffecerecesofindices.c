#include<stdio.h>
int main(){
    int i;
    int sum=0;
    int sum1=0;
    int arr[9]={1,2,3,4,5,6,7,8,9};
    printf("the sum of even indices digit:");
    for(i=0; i<9; i++){
        if(i%2==0){
            sum=sum+arr[i];
        }
    }printf("%d",sum);
       printf("\nthe sum of odd indices digit:");
    for(i=0; i<9; i++){
        if(i%2!=0){
            sum1=sum1+arr[i];
        }
    }printf("%d",sum1);
    int differ=sum-sum1;
printf("\n the difference bwetween the sum of element at even and odd indices : %d",differ);
    }
