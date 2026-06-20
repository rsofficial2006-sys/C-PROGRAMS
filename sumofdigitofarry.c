#include<stdio.h>
int main(){
    int i;
    int sum=0;
    int arr[9]={1,2,3,4,5,6,7,8,9};
    for(i=0; i<9; i++){
        sum=sum+arr[i];
    }
    printf("the sum of all number of array is %d",sum);}