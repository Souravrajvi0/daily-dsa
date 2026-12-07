// Problem: Carrying Conundrum
// Link: https://codeforces.com/problemset/problem/1567/C
// Approach: Split the digits by position parity into two numbers A and B, since each half is a normal addition; answer is (A+1)(B+1) minus 2
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){int t;scanf("%d",&t);while(t--){char s[20];scanf("%s",s);string str(s);
 ll A=0,B=0;for(size_t i=0;i<str.size();i++){if(i%2==0)A=A*10+(str[i]-'0');else B=B*10+(str[i]-'0');}
 printf("%lld\n",(A+1)*(B+1)-2);}}
