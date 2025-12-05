#include<bits/stdc++.h>
using namespace std;

int main(){

int n;
cin>>n;
vector<int>coins(n);
int a=0;

for(int i=0; i<n; i++){
    cin>>coins[i];
    a=a+coins[i];

}

sort(coins.begin(),coins.end());
reverse(coins.begin(),coins.end());

int sum=0;
int count=0;

for(int i=0; i<n;i++){
sum+=coins[i];
count++;
if(sum>a-sum){
    cout<<count<<endl;
    break;
}

}




}