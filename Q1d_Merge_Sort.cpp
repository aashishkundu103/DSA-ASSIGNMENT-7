#include <bits/stdc++.h>
using namespace std;
void ms(vector<int>&a,int l,int r){if(l>=r)return;int m=(l+r)/2;ms(a,l,m);ms(a,m+1,r);vector<int>b;int i=l,j=m+1;while(i<=m&&j<=r){if(a[i]<=a[j])b.push_back(a[i++]);else b.push_back(a[j++]);}while(i<=m)b.push_back(a[i++]);while(j<=r)b.push_back(a[j++]);for(int k=0;k<(int)b.size();k++)a[l+k]=b[k];}
int main() {
int n; cin>>n; vector<int> a(n); for(int &x:a) cin>>x; ms(a,0,n-1);for(int x:a) cout<<x<<" "; cout<<endl;
    return 0;
}
