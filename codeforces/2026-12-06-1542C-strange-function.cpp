// Problem: Strange Function
// Link: https://codeforces.com/problemset/problem/1542/C
// Approach: f(i) is the least integer that does not divide i, so the sum is n plus n/lcm(1..k) over increasing k until the lcm exceeds n, taken mod 1e9+7.
#include <bits/stdc++.h>
using namespace std;
int main(){int t;scanf("%d",&t);const long long M=1e9+7;while(t--){long long n;scanf("%lld",&n);long long ans=n%M;long long L=1;
 for(long long x=1;;x++){L=L/__gcd(L,x)*x; if(L>n)break; ans=(ans+n/L)%M;}
 printf("%lld\n",ans);}}
