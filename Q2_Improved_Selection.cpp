#include <bits/stdc++.h>
using namespace std;

int main() {
int n; cin>>n; vector<int> a(n); for(int &x:a) cin>>x; for(int l=0,r=n-1;l<r;l++,r--){int mn=l,mx=l;for(int i=l;i<=r;i++){if(a[i]<a[mn])mn=i;if(a[i]>a[mx])mx=i;}swap(a[l],a[mn]);if(mx==l)mx=mn;swap(a[r],a[mx]);}for(int x:a) cout<<x<<" "; cout<<endl;
    return 0;
}
