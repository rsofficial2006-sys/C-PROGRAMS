#include<stdio.h>
int main(){
    int i,temp,n;
    printf("enter the numner of rotation you want :");
    scanf("%d",&n);
    n=n%9;


    
    int arr[9]={1,2,3,4,5,6,7,8,9};//ROtate by  n Times.
    for(int i=0,j=8; i<=j; i++,j--){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;

    }
    // for(i=0; i<9; i++){
    //     printf("%d",arr[i]);
    // }
    
    
    for(int i=0,j=n-1; i<=j; i++,j--){   
         temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    
     for(int i=n,j=8; i<=j; i++,j--){
         temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    
for(int i=0; i<9; i++){
    printf("%d",arr[i]);}
    
    
    
    
    
    
} 