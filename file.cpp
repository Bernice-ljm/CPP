#include <iostream>
#include <fstream>
#include <string>
#include <regex>
using namespace std;


int main(){
    string str1 = "This is a test string.";
    ofstream fout("D:/Desktop/study/Cpp/test.txt");
    fout << str1 << endl;

    ifstream fin("D:/Desktop/study/Cpp/test.txt");
    string str2, str3;
    fin >> str2 >> str3;
    cout<<"str2 = "<< str2 << endl;
    cout<<"str3 = "<< str3 << endl;
    //运算符重载
    //空格会自动断开，需要多个变量去接

    string s = "Hello, Student@zju!";
    regex re("a|e|i|o|u");
    string result = regex_replace(s, re, "*");
    cout << s << "\n" << result << "\n" << endl;
}