#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,l;
    cin>>n>>l;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
   
   sort(a,a+n);
     double m_diff=0;
   for(int i=1;i<n;i++){
   double k=a[i]-a[i-1];
   if(k>m_diff){
    m_diff=k;
   }
    
   }
 double m = max(m_diff / 2, static_cast<double>(a[0]));
    m = max(m, static_cast<double>(l - a[n - 1]));

    cout << fixed << setprecision(10) << m;





}