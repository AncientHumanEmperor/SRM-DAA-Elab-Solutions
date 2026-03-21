// Problem: A long time ago, in a galaxy far far away two giant IT-corporations Avocado
// Category: Greedy
// ================================================

#include <iostream>
using namespace std;
int main(){
 string s,t;
std::cin>>s>>t;
 int o = s.find(t);
 int c =0;
 while(o!=-1){
c++;
 o = s.find(t,o+t.length());
 }
 cout<<c<<endl;
}
