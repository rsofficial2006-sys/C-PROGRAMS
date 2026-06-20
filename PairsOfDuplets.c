#include<stdio.h>
int main (){
    int arr[7]={1,2,3,4,5,6,7},count=0;
    for(int i=0; i<7; i++){
        for(int j=i; j<7; j++){
            if(arr[i]+arr[j]==4){
                printf("(%d,%d)",arr[i],arr[j]);
                printf(" ");
                count++;
            }
        }
    } printf("\nThe Total pair whose sum is 4 is %d.",count);
}