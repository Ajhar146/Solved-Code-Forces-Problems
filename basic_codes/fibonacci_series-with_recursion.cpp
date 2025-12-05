#include<bits/stdc++.h>
using namespace std;
void recursion(int n){
   static int n1=0,n2=1,n3;//static use kora holo karon ata function er vitor use korle ata variable er last value ta store kore rakhe
    if(n>0){
        n3=n1+n2;
        cout<<n3<<" ";
        n1=n2;
        n2=n3;
       

    }
     recursion(n-1);
}
int main(){
    int n;
    cin>>n;
    cout<<0<<" "<<1<<" ";
    recursion(n-2);

}