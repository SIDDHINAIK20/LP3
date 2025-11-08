#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
  
    if(n==0){
        cout<<"Fib(0)=0"<<"\n";
        cout<<"stepcount=0";
        return 0;
    }
    if(n==1){
        cout<<"Fib(1)=1"<<"\n";
        cout<<"stepcount=0";
        return 0;
    }
    int a=0,b=1;
    int c=0;
    int stpcnt=0;
    for(int i=2;i<=n;i++){
        stpcnt++;
        c=a+b;
        a=b;
        b=c;
        cout<<a<<" ";
    }
    cout<<"\nfib of "<<n<<":"<<b<<endl;
    cout<<"Stepcount:"<<stpcnt;
}