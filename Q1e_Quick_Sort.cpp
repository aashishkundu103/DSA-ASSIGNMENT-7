#include <bits/stdc++.h>
using namespace std;
void qs(vector<int>&a,int l,int r){if(l>=r)return;int pivot=a[r],i=l;for(int j=l;j<r;j++)if(a[j]<=pivot)swap(a[i++],a[j]);swap(a[i],a[r]);qs(a,l,i-1);qs(a,i+1,r);}
int main() {
int n; cin>>n; vector<int> a(n); for(int &x:a) cin>>x; qs(a,0,n-1);for(int x:a) cout<<x<<" "; cout<<endl;
    return 0;
}
