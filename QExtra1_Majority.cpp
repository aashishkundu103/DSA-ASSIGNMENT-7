#include <bits/stdc++.h>
using namespace std;

int main() {
int n; cin>>n; vector<int> a(n); for(int &x:a) cin>>x; int count=0,x=0;for(int y:a){if(!count)x=y;count+=(x==y?1:-1);}if(n)cout<<x;
    return 0;
}
