#include<stdio.h>
int main(){
    int arr[4],arrr[4]={2,3,4,5};
    for(int i=0; i<4; i++){
        arr[i]=arrr[3-i];
    }
    for(int i=0; i<4; i++){
        printf("%d",arr[i]);
    }
}