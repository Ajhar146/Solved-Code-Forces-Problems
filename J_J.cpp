#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin>>a;
    int k,m;
    int count=0;
    for(int i=1;i<=a;i++){
        for(int j=2;j<=a;j++){
         m=(j*(j+1))/2-(i*(i+1))/2;
         if(m==a){
            count++;
         }
       

        }
    }
}