#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int p,q;
    cin>>p;
    int ar[p],arr[q];
    for(int i=0;i<p;i++){
        cin>>ar[i];
    }
    cin>>q;
     for(int i=0;i<q;i++){
        cin>>arr[i];
    }
  int arr3[p+q];
  int k=0;
  for(int i=0;i<p;i++){
    for(int j=0;j<q;j++){
        if(ar[i]>arr[j]){
            arr3[k]=ar[j];
        }else{
            arr3[k]=arr[i];
        }
        k++;
    }
    

    

  }




    
}