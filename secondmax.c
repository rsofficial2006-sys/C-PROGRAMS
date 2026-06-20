#include<stdio.h>
int main(){
    int arr[10]={1,2,218,4,6,218,7,219,9,10};
    int max=arr[0];
    int smax=arr[0];
    int i,j,k;
    for(i=1; i<10; i++){
        if (max<arr[i]){
            max=arr[i];
        }
    }
    for(j=1; j<10; j++){
        if(smax<arr[j]&& arr[j]!=max){
            smax=arr[j];

        }

    }
    printf("Max=%d\nSmax=%d",max,smax);
}