#include <iostream>
using namespace std;
#include <cstring>
int main(){
    string b;
    int a;
    cout<<"Enter a positive integer: ";
    cin>>a;
    while(a>0){
        b=(a%2==0?'0':'1')+b;
        a/=2;
    }
    cout<<"Binary string: "<<b<<endl;
    return 0;
}