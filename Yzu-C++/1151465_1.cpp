#include <bits/stdc++.h>
using namespace std;
int main(){
int a[6]={3,6,9,12,15,18};
int *p=&a[0];
cout<<"Original array: ";
for(int i=0; i<6; i++){
    cout<<a[i]<<" ";
}
for(int i=0; i<3; i++){
    p++;
    *p+=*(p-1);
    p++;
}cout<<"\nModified array: ";
for(int i=0; i<6; i++){
    cout<<a[i]<<" ";
}
return 0;
}