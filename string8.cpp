#include<iostream>
using namespace std;
   bool comparestring(string a,string b){
      if(a.length()!=b.length())
         return false;
       else{
         int j=0;
         for(int i=0;i<a.length();i++){
              if(a[i]!=b[j]){
                  return false;
                }
               j++;
            }
        }
      return true;
   }
int main(){
    string a="abc";
    string b="abc";
    // bool ans= comparestring(a,b);
    // if(!ans)
    //   cout<<"false";
    // else
    //   cout<<"true";
   if(comparestring(a,b))
      cout<<"true";
    else
      cout<<"false";

   return 0;
}




