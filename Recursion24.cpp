// Number to Words
#include<iostream>
#include<vector>
using namespace std;
 
string numberToWords(int num){
    if(num==0){
        return "zero";
    }
    for(auto it:mp ){
        if(num>=it.first){
            string a="";
            if(num>=100){
                a=numberToWords(num/it.first);
            }
            string b=it.second;
            string c="";
            if(num%it.first !=0){
                c=numberToWords(num%it.first);
            }
            return a+b+c;
        }
    }
    return "";
}