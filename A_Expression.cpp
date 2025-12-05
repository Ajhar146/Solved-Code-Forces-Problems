#include<bits/stdc++.h>
using namespace std;
int main(){ 
    int a,b,c;
    cin>>a>>b>>c;
 int n1,n2,n3,n4,n6,n5;
 n1=(a+b)*c;
 n2=a*(b+c);
 n3=a+b+c;
 n4=a*b*c;
 n5=a*b+c;
 n6=a+(b*c);

int k=max(max(max(max(max(n1,n2),n3),n4),n5),n6);
cout<<k<<endl;

//  if(n1>n2 && n1>n3 && n1>n4 && n1>n5 && n1>n6){
//     cout<<n1<<endl;
//  }else if(n2>n1 && n2>n3 && n2>n4 && n2>n5 && n2>n6){
//     cout<<n2<<endl;
//  }else if(n3>n1 && n3>n2 && n3>n4 && n3>n5 && n3>n6){
//     cout<<n3<<endl;
//  }else if(n4>n1 && n4>n2 && n4>n3 && n4>n5 && n4>n6){
//     cout<<n4<<endl;
//  }else if(n5>n1 && n5>n2 && n5>n3 && n5>n4 && n5>n6){
//     cout<<n5<<endl;
//  }else{
//     cout<<n6<<endl;
//  }


}