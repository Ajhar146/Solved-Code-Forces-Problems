#include<bits/stdc++.h>
using namespace std;

int s(int n){
      int su=0;
    while(n!=0){
      
         su+=n%10;
         n=n/10;
        
    }
     return su;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int sum=0;
        
        for(int i=1;i<=n;i++){
     
       sum+=s(i);

        }
        cout<<sum<<endl;
    }
}