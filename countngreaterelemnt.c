#include<stdio.h>
int main(){
    int i;
    int count=0;
    int arr[8]={1,2,342,4,5,9,546,7};
    for(i=0; i<8; i++){
        if (arr[i]>1)
        count++;

 }

 printf("number greter than 4 is: %d",count);
}
