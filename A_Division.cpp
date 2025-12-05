#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    int ar[t];
    for(int i=0;i<t;i++){
        cin>>ar[i];
    }
    for(int i=0;i<t;i++){
        if(ar[i]<=1399){
            cout<<"Division 4"<<endl;
        }else if(ar[i]>=1400 && ar[i]<=1599){
            cout<<"Division 3"<<endl;
        }else if(ar[i]>=1600 && ar[i]<=1899){
              cout<<"Division 2"<<endl;
        }else{
             cout<<"Division 1"<<endl;
        }
    }


}