#include<iostream>
using namespace std;

int stepcount=0;
int fib(int n){
    stepcount++;
    if(n==0 || n==1){
        return n;
    }
    
    return fib(n-1)+fib(n-2);
    
}

int main(){
    int n;
    cin>>n;
    

    cout<<"\nfib of "<<n<<":"<<fib(n)<<"\n";
    cout<<"stepcount:"<<stepcount;
    stepcount=0;

     cout << "\nFibonacci Series: ";
    for (int i = 0; i < n; i++) {
        cout << fib(i) << " ";
    }
     cout<<"stepcount:"<<stepcount;
}