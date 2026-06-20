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
//for(i=0; i<8; i++){
  //  if (arr[i]==max){
    //    printf("\nthe index of maximum number is :%d",i);
    //}
}
//}