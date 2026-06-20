#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[4]={1,3,3,4};
    int x=3;
    int idx=0;
    bool flag=false;
    
    for(int i=0; i<4; i++){
        if (arr[i]==x){
            flag=true;
            idx=i;
            break;}
            
        
     
    
    
        }
        
        if(flag==true){
                   printf("%d is present in array and its index is %d",x,idx);
        }
       if(flag==false){
        printf("%d is not present in array ",x);
       }
    }