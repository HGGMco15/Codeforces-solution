#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,n,m;
    cin>>t;
    for (int i=0;i<t;++i){
        cin>>n;
        vector<long long> sec;
        long long mins=1e15;
        for (long long j=0;j<n;++j){
            cin>>m;
            vector<long long> a(m);
            for (long long s=0;s<m;++s){cin>>a[s];}
            sort(a.begin(),a.end());
            mins=min(mins,a[0]);
            sec.push_back(a[1]);
        }
        sort(sec.begin(),sec.end());
        long long d=accumulate(sec.begin(),sec.end(),0LL);
        long long c=sec[0];
        cout<<(mins+d-c)<<"\n";
    }
}
