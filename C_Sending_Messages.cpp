#include<bits/stdc++.h>
using namespace std;
int main(){
int t;
cin>>t;
while(t--){ 
long long n,f,a,b;
cin>>n>>f>>a>>b;
vector<long>ar(n);
for(int i=0;i<n;i++){
    cin>>ar[i];
}
long long  k,pre=0;

for(int i=0;i<n;i++){

    k=min(b,abs(ar[i]-pre)*a);
    f=f-k;
    pre=ar[i];
}
if(f>0){
    cout<<"YES"<<endl;
}else{
    cout<<"NO"<<endl;

}




}











}
