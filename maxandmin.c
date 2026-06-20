#include<stdio.h>
int main(){
    int i;
    int arr[8]={1,2,999,4,5,9,546,7};
int max=arr[0];
    for(i=0; i<8; i++){
        if (max<arr[i]){
            max=arr[i];
    }
}
printf("the maxium number is = %d",max);
int min=arr[0];
    for(int i=0; i<8; i++){
        if(min>arr[i]){
            min=arr[i];
        }
   
    } printf("\nthe minimum number is : %d",min);

}