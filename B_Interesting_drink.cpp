#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
int k;
cin>>k;
sort(arr,arr+n);

while(k--){
int m,l=0;
cin>>m;
// if(arr[0]>m){
//     cout<<"0"<<endl;
//     return 0;
// }
// if(arr[n]<m){
//     cout<<n<<endl;
//     return 0;

// }
for(int i=0;i<n;i++){
    if(arr[i]<=m){
    l++;
    }
}
cout<<l<<endl;

}


}









