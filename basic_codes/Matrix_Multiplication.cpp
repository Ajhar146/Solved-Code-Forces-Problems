#include<bits/stdc++.h>
using namespace std;
int main(){
int r,c;
cin>>r>>c;
int arr[r][c];
int ar[r][c];
cout<<"Enter first Matrix"<<endl;
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        cin>>arr[i][j];
    }
}
cout<<"Enter Second Matrix"<<endl;
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        cin>>ar[i][j];
    }
}

int Mat[r][c];
cout<<"Matrix Multiplication "<<endl;
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        Mat[i][j]=0;
        for(int k=0;k<c;k++){ 
        Mat[i][j]+=arr[i][k]*ar[k][j];
        
        
          }
    }
}

for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        cout<<Mat[i][j];
    }
    cout<<endl;
}


}