#include<bits/stdc++.h>
using namespace std;

int main(){
int t;
cin>>t;
while(t--){

    int n;
    cin>>n;

    int num=1;
    int count=0;
    
    while(count<n){
        if(num%3!=0 && num%10!=3){
            count++;
        }
        if(count==n){
            break;
        }
        num++;
    }

    cout<<num<<endl;

}

}