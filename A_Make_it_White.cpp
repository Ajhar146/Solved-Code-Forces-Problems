#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
       cin>>s;
       int k=-1;
       int count=0;
        for(int i=0;i<n;i++){

        if(s[i] == 'B'){
            k=i;
          break; 
        }
        }
        int l;
        for(int i=n-1;i>=0;i--){
        if(s[i] == 'B'){
            l=i;
          break; 
        }
        }

    
        cout<<l-k+1<<endl;
    }
    
}