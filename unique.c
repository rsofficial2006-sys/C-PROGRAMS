// #include<stdio.h>
// int main()
// {int i;
//     int arr[7]={1,3,3,1,5,2,3};
//     for(int i=0; i<7; i++){
//         int flag=0;
//         for(int j=i+1; j<7; j++ ){
//             if(arr[i]==arr[j]){
               
//                 flag=1;
           
//             }
            
        
            
          
//         } 
    
//         if(flag==0){
//             printf("%d",arr[i]);
        
//         }
        
//         }       
//         }//code glati hai



    
    
      
    #include<stdio.h>
    #include<stdbool.h>
    int main()
    {
        int arr[7]={1,3,1,6,2,3};
        for (int i=0; i<7; i++){
            bool flag=false;
            for(int j=i+1; j<7; j++){
                if (arr[i]==arr[j]){
                    flag=true;
                }
            } if (flag==false){
                printf("the unique number is %d",arr[i]);
                break;
            }}}