#include<stdio.h>
int main()
{
    int arr[7]={1,3,3,4,4,6,6};
    for(int i=0; i<7; i++){
        for(int j=i+1; j<7; j++ ){
            if(arr[i]==arr[j]){
               
                printf("\nthe duplicate number is %d",arr[i]);
           
            }
          
        } 
    }
}