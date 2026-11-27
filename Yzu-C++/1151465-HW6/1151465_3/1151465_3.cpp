#include <iostream>
using namespace std;
#include <fstream>
#include <string>
#include <algorithm>
int main(){
    string a;
    ifstream inputFile("input.txt");
    if(!inputFile.is_open()){
        cout<<"Error opening file."<<endl;
        return 1;
    }
    int b=0;
    int c=0;
    int d=0;
    string line;
    while(getline(inputFile,line)){
        b++;
        c+=line.length();
        d+=count(line.begin(),line.end(),' ')+1;
    }
    cout<<"Number of lines: "<<b<<endl;
    cout<<"Number of words: "<<d<<endl;
    cout<<"Number of characters: "<<c<<endl;
    inputFile.close();
    return 0;
}