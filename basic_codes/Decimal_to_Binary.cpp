#include<bits/stdc++.h>
using namespace std;
int main (){

int m;
cin>>m;

vector<int>arr;

while(m>0){
 int d=m%2;
 arr.push_back(d);
 m=m/2;
 
}
int l=arr.size();

reverse(arr.begin(),arr.end());

for(int i=0;i<l;i++){
    cout<<arr[i];
}







}