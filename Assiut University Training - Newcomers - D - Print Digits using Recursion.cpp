#include <bits/stdc++.h>
using namespace std;
void recursion(string a,long long i){
    if (i==a.size()){
        return;
    }
    cout<<a[i]<<" ";
    i+=1;
    recursion(a,i);
}
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t;
    string n;
    cin>>t;
    for (long long i=0;i<t;++i){
        cin>>n;
        recursion(n,0);
        cout<<"\n";
    }
}
