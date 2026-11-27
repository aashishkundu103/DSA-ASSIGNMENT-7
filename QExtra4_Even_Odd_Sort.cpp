#include <bits/stdc++.h>
using namespace std;

int main() {
int n; cin>>n; vector<int> a(n); for(int &x:a) cin>>x; vector<int>e,o;for(int i=0;i<n;i++)if(i%2)o.push_back(a[i]);else e.push_back(a[i]);sort(e.begin(),e.end());sort(o.rbegin(),o.rend());for(int x:e)cout<<x<<" ";for(int x:o)cout<<x<<" ";
    return 0;
}
