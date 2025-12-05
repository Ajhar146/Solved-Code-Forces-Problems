#include<bits/stdc++.h>
using namespace std;

int main(){
int n,m;
cin>>n>>m;
int arr[m];
for(int i=0;i<m;i++){
    cin>>arr[i];
}
 k=0;
if(arr[0]!=1){
    k=arr[0]-1;
    }
    
for(int i=1;i<m;i++){
    
    if(arr[i]>arr[i-1]){
       k=k+(arr[i]-arr[i-1]);
    }else if(arr[i]<arr[i-1]){
       k+=(n-arr[i-1])+arr[i];
    }else{
        k=k;
    }

}
cout<<k<<endl;

}

