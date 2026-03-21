// Problem: Soldiers Min Steps Line
// Category: Sum of Subsets
// ================================================

#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;
class Solution {
public:
    void solve(int cn){
        int N; cin>>N;
        vector<int>X(N),Y(N);
        for(int i=0;i<N;++i) cin>>X[i]>>Y[i];
        sort(Y.begin(),Y.end());
        ll ylo=0; for(int yi:Y) ylo+=abs(yi-Y[N/2]);
        sort(X.begin(),X.end());
        ll l=-2e9,r=2e9,xlo=LLONG_MAX;
        auto dist=[&](ll s){ ll ret=0,idx=0; for(int xi:X){ ret+=abs(s+idx-xi); idx++; } xlo=min(xlo,ret); return ret; };
        while(l<=r){ ll ml=l+(r-l)/3,mr=r-(r-l)/3; ll dl=dist(ml),dr=dist(mr); if(dl<=dr) r=mr-1; if(dl>=dr) l=ml+1; }
        cout<<ylo+xlo<<endl;
    }
};
int main(){ int t; cin>>t; for(int i=1;i<=t;++i){ Solution s; s.solve(i); } }
