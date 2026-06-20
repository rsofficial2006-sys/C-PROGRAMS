#include<stdio.h>
int main(){
    int i;
    int sum=0;
    int arr1[9]={1,2,3,4,5,6,7,8,9};
    int arr2[9]={2,3,4,5,6,7,8,9,1};
    int arr3[9];
    for(int i=0; i<9; i++){
        arr3[i]=arr1[i]+arr2[i];
    }
    printf("the sum of array are:");
    {
        for(int i=0; i<9; i++){
            printf("%d ",arr3[i]);
        }
    }
}


