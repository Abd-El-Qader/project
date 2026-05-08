#include<bits/stdc++.h>
using namespace std;

int main(){
  int n;
  cin>>n;
  function<int(int)> fibo = [&](int x) {
    if(x <= 1) 
        return x;
    return fibo(x-1)+fibo(x-2);
  }
  cout<<fibo(n)<<endl;
  cout<<"by Malik Mohamed Ali\n";
}
