#include<bits/stdc++.h>
using namespace std;
int main(){
    int  n, k, l, c, d, p, nl, np;
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    int m=(k*l)/nl;
    int m2=c*d;
    int m3=p/np;
    int m4=min(min(m,m2),m3)/n;
    cout<<m4<<endl;
    return 0;

}