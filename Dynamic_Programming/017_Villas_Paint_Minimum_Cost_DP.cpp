// Problem: Villas Paint Minimum Cost DP
// Category: Dynamic Programming
// ================================================

#include <bits/stdc++.h>
using namespace std;
int main(){
    long long t; cin>>t; int i=1;
    while(t--){
        long long n; cin>>n;
        long long a[n][3],ans;
        cin>>a[0][0]>>a[0][1]>>a[0][2];
        for(long long j=1;j<n;j++){
            cin>>a[j][0]>>a[j][1]>>a[j][2];
            a[j][0]+=min(a[j-1][1],a[j-1][2]);
            a[j][1]+=min(a[j-1][0],a[j-1][2]);
            a[j][2]+=min(a[j-1][0],a[j-1][1]);
        }
        ans=min(a[n-1][0],a[n-1][1]); ans=min(a[n-1][2],ans);
        cout<<"Line "<<i++<<": "<<ans<<"\n";
    }
}
