#include <iostream>
using namespace std;
#include <string>
#include <fstream>
bool isEmptyLine(const string& line) {
    for (char c : line) {
        if (!isspace(c)) {
            return false;
        }
    }
    return true;
}
int main(){
    string a;
    ifstream inputFile("input.txt");
    if(!inputFile.is_open()){
        cout<<"Error opening file."<<endl;
        return 1;
    }
    ofstream outputFile("output.txt");
    if(!outputFile.is_open()){
        cout<<"Error opening file."<<endl;
        return 1;
    }
    string line;
    while(getline(inputFile,line)){
        if(!isEmptyLine(line)){
            outputFile<<line<<endl;
        }
    }
    inputFile.close();
    outputFile.close();
    return 0;
}