#include<stdio.h>
int main(){
    int arr[4]={1,-1,7,-4};
    int min=arr[0];
    for(int i=0; i<4; i++){
        if(min>arr[i]){
            min=arr[i];
        }
   
    } printf("the minimum number is : %d",min);
    for(int i=0; i<4; i++){
        if (arr[i]==min){
            printf("\nthe index is : %d ",i );
            
        }
    }
        
    
}
