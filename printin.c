#include<stdio.h>
int main (){
    int i,j,k,n=7;
    for(i=1; i<5; i++)
{
    for(k=1; k<=n-2*i; k++){
        printf(" ");

    }
    for(j=1; j<=2*i-1; j++ ){
        printf("*");
    


    } for(k=1; k<=n-2*i; k++){
        printf(" ");

    }

    printf("\n");}}
    //##*##
    //#***#
    //*****
