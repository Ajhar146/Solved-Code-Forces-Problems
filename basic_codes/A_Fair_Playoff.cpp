#include<bits/stdc++.h>
using namespace std;

int main(){
int t;
cin>>t;

while(t--){

int a,b,c,d;
cin>>a>>b>>c>>d;

int w=max(a,b);
int w2=max(c,d);

vector<int>rank={a,b,c,d};
sort(rank.begin(),rank.end());
reverse(rank.begin(),rank.end());

if(w >= rank[1] && w2 >= rank[1]) 
{
    cout<<"YES"<<endl;
}
else{
    cout<<"NO"<<endl; 
}


  

}




}