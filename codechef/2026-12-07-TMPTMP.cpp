// Problem: Temporary Temperature
// Link: https://www.codechef.com/problems/TMPTMP
// Approach: Binary search on the answer D, greedily split into blocks with max minus min at most 2D, feasible if at most K cuts are needed
#include <bits/stdc++.h>
using namespace std;
int main(){
    int T; scanf("%d",&T);
    while(T--){
        int n,k; scanf("%d %d",&n,&k);
        vector<long long> a(n); for(auto&x:a) scanf("%lld",&x);
        // segments needed if every segment must satisfy max-min <= 2D
        auto segs=[&](long long D){
            int s=1; long long mn=a[0],mx=a[0];
            for(int i=1;i<n;i++){
                mn=min(mn,a[i]); mx=max(mx,a[i]);
                if(mx-mn>2*D){ s++; mn=mx=a[i]; }
            }
            return s;
        };
        long long lo=0,hi=1000000000;
        while(lo<hi){ long long m=(lo+hi)/2; if(segs(m)-1<=k) hi=m; else lo=m+1; }
        printf("%lld\n",lo);
    }
}
