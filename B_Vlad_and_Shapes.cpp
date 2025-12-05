#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){ 
    int n;
      int count=0;
    cin>>n;
    int arr[n][n];
   
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
             if(arr[i][j]==1){
                count++;
            }
            }
        }

cout<<count<<endl;
if(count%2!=0){
    cout<<"TRIANGLE"<<endl;
}else{
    cout<<"SQUARE"<<endl;
}
    }

}