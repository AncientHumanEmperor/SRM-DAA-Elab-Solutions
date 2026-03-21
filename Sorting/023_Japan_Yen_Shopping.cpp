// Problem: Japan Yen Shopping
// Category: Sorting
// ================================================

#include<iostream>
using namespace std;
int main(){
    int items,a,j,cnt=0; cin>>a>>items;
    int c[items]; string s[items];
    for(j=0;j<items;j++){
        cin>>s[j]>>c[j];
        if(c[j]<a){ cout<<"I can afford "<<s[j]<<endl; a=a-c[j]; }
        else{ cnt++; cout<<"I can't afford "<<s[j]<<endl; }
    }
    if(cnt==items) cout<<"I need more Yen!";
    else cout<<a;
    return 0;
}
