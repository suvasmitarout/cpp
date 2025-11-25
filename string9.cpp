// Remove all adjacent duplicates in string;
#include<iostream>
#include<string.h>
using namespace std;

  string ReverseDuplicates(string s){
    string ans=" ";
    int i=0;

    while(i<s.length()){
        if(ans.length()-1== s[i]){
            ans.pop_back();
        }
        else{
            ans.push_back(s[i]);
        }
        i++;
    }
    return ans;

  };
  int main(){
    string a="mahesh";
  }