#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
 char s[n];
if(n<26){
    cout<<"NO"<<endl;
    return 0;
}

for(int i=0;i<n;i++){
    cin>>s[i];
    if(s[i]>90){
        s[i]=s[i]-32;
    }
}




int arr[26]={0};
 

 for(char c: s){
    if( c>='A' && c<='Z'){
        arr[c-'A']=1;
    }
 }
 int flag=0;
 for(int i=0;i<26;i++){
    if(arr[i]==0){
       flag=1;
       break;
    }}
if(flag){
    cout<<"NO"<<endl;
}else{
       cout<<"YES"<<endl;
}




  
  



}
