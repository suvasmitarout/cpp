// Assume address of 0th index of array 'b' is 200.What is the output
#include<iostream>
using namespace std;
int main(){
    // char b[]="xyz";
    // char*c=&b[0];
    // cout<<c<<endl;

    // char s[]="hello";
    // char *p=s;
    // cout<<s[0]<<" "<<p[0];

    // char arr[20];
    // int i;
    // for(i=0;i<10;i++){
    //     *(arr+1)=65+i;
    // }
    // *(arr+i)='\0';
    // cout<<arr;
    // return 0;

    // char *ptr;
    // char Str[]="abcdefg";
    // ptr=Str;
    // ptr+=5;
    // cout<<ptr;
    // return 0;

    // int numbers[5];
    // int*p;
    // p=numbers;
    // *p=10;
    // p=&numbers[2];
    // *p=20;
    // p--;
    // *p=30;
    // p=numbers+3;
    // *p=40;
    // p=numbers;
    // *(p+4)=50;
    // for(int n=0; n<5;n++){
    //     cout<<numbers[n]<<",";
    // }

    char st[]="ABCD";
    for(int i=0;st[i] !='\0';i++){
        cout<<st[i]<<*(st)+i<<*(i+st)<<i[st];
    } 
    return 0;

}