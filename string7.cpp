// string compare
#include<iostream>
using namespace std;
class solution{
  public:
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
};
int main(){
    string a="abc";
    string b="abcde";
    solution s;//class variable
    if(s.comparestring(a,b))
      cout<<"true";
    else 
      cout<<"false";


   return 0;
}




//  bool comparestring(string a,string b){
//     if(a.length()!=b.length())
//     return false;
//     else{
//         int j=0;
//         for(int i=0;i<a.length();i++){
//             if(a[i]!=b[j]){
//                 return false;
//             }
//             j++;
//         }
//     }
//     return true;
// }