// To simulate even parity generator & checker
#include<stdio.h>
#include<conio.h>
void main(){
    int n[8] ;
    clrcsr();
    printf("Enter 7 bits binary no:\n");
    for(int i=1;i<8;i++){
        M:scanf("%d",&n[i]);
        if((n[i]=0)&&(n[i]!=1)){
            printf("Enter 0 or 1 only\n");
            goto M;
        }
    }
    

}