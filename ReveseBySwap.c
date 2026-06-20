#include<stdio.h>
int main(){
    int arr[5]={1,2,3,4,5};
    int temp,j;
    for(int i=0,j=4; i<5,j>=0; i++,j--){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
      

    }
    for(int j=4; j>=0; j--){
  printf("%d",arr[j]);}
}