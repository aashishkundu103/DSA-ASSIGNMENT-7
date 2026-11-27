#include <bits/stdc++.h>
using namespace std;

int main() {
int n; cin>>n; vector<int> a(n); for(int &x:a) cin>>x; int k;cin>>k;map<int,int>m;for(int x:a)m[x]++;vector<pair<int,int>>b;for(auto x:m)b.push_back({x.second,x.first});sort(b.rbegin(),b.rend());for(int i=0;i<k&&i<(int)b.size();i++)cout<<b[i].second<<" ";
    return 0;
}
