#include <iostream>
using namespace std;
#include <cstring>
#include <vector>
void reverse(string a, vector<string> b, string c){
    for(int i=0;i<a.length();i++){
        if(a[i]!=' '){
            c+=a[i];
        }
        else{
            b.push_back(c);
            c="";
        }
    }
    b.push_back(c);
    for(int i=b.size()-1;i>=0;i--){
        cout<<b[i]<<" ";
    }
}
int main(){
    string a;
    cout<<"Original string: ";
    getline(cin,a);
    vector<string> b;
    string c;
    cout<<"Reversed word order: ";
    reverse(a, b, c);
    return 0;
}