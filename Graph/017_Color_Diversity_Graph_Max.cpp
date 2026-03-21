// Problem: Color Diversity Graph Max
// Category: Graph
// ================================================

#include <bits/stdc++.h>
using namespace std;
set<int> s[100005];
int a[100005],n,m,i=1,x,y;
int main(){
    for(cin>>n>>m;i<=n;cin>>a[i++]);
    for(;m--&&cin>>x>>y;) if(a[x]!=a[y]){ s[a[x]].insert(a[y]); s[a[y]].insert(a[x]); }
    int ans=-1;
    for(int i=1;i<=n;++i)
        if(ans==-1||s[a[i]].size()>s[ans].size()||(s[a[i]].size()==s[ans].size()&&a[i]<ans))
            ans=a[i];
    cout<<ans;
}
