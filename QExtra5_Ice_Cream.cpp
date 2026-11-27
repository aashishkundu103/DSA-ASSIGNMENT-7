#include <bits/stdc++.h>
using namespace std;

int main() {
int n; cin>>n; vector<int> a(n); for(int &x:a) cin>>x; int coins;cin>>coins;if(!n){cout<<0;return 0;}int m=*max_element(a.begin(),a.end());vector<int>freq(m+1);for(int x:a)freq[x]++;int count=freq[0];for(int i=1;i<=m;i++){int buy=min(freq[i],coins/i);count+=buy;coins-=buy*i;}cout<<count;
    return 0;
}
