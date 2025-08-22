//https://cses.fi/problemset/task/1646/
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin>>n>>q;
    vector<long long>vec;
    for(int i =0;i<n;i++){
        int x;
        cin>>x;
        vec.push_back(x);
    }
    vector<long long>pref(n+1,0);
    for(int i=1;i<=n;i++){
        pref[i]=pref[i-1]+vec[i-1];
    }
    // for(auto x:pref){
    //     cout<<x<<" ";
    // }cout<<endl;
    for(int i=0;i<q;i++){
        int l,r;
        cin>>l>>r;
        cout<<pref[r]-pref[l-1]<<endl;
    }
}
