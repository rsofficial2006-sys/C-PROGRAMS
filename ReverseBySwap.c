#include<stdio.h>
int main (){
    int j, arr[8]={1,2,9,4,5,7,6,5},temp=0;
    for(int i=2,j=3; i<=j; i++,j--){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
     


        
    } 
    for(int i=0; i<8; i++){
        printf("%2d",arr[i]);
    }
}