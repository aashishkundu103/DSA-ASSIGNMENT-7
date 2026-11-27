#include <bits/stdc++.h>
using namespace std;

int main() {
int n; cin>>n; vector<int> a(n); for(int &x:a) cin>>x; vector<int>b(n);for(int &x:b)cin>>x;int k;cin>>k;vector<long long>s;for(int x:a)for(int y:b)s.push_back((long long)x+y);sort(s.rbegin(),s.rend());for(int i=0;i<k&&i<(int)s.size();i++)cout<<s[i]<<" ";
    return 0;
}
