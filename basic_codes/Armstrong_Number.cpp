#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int temp=n;
    int r, sum=0;
    while(n>0){
        r=n%10;
       sum+=(r*r*r);
        n/=10;
    }
    if(sum==temp){
        cout<<"Armstrong_Number"<<endl;
    }else{
        cout<<"Not Armstrong_Number"<<endl;
    }
    return 0;
}

