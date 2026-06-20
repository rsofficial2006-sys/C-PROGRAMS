#include<stdio.h>
int main(){
    int i;
    int product=1;
    int arr[5]={1,2,3,4,5};
    for(i=0; i<5; i++){ 
        product=product*arr[i];
    }
    printf("the product of all number of array is %d",product);}