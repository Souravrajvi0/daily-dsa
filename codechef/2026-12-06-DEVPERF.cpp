// Problem: Devu and Perfume
// Link: https://www.codechef.com/problems/DEVPERF
// Approach: 8-neighbour spread is Chebyshev distance; place perfume at the centre of the bounding box of '*', answer ceil(max(dr, dc)/2)+1, or 0 if there is no '*'.
#include <bits/stdc++.h>
using namespace std;
static char row[1005];
int main(){
    int T; scanf("%d",&T);
    while(T--){
        int n,m; scanf("%d %d",&n,&m);
        int r0=INT_MAX,r1=-1,c0=INT_MAX,c1=-1;
        for(int i=0;i<n;i++){ scanf("%s",row); for(int j=0;j<m;j++) if(row[j]=='*'){ r0=min(r0,i); r1=max(r1,i); c0=min(c0,j); c1=max(c1,j);} }
        if(r1<0){ puts("0"); continue; }
        int s=max(r1-r0,c1-c0);
        printf("%d\n",(s+1)/2+1);
    }
}
