#include <iostream>
#include <map>
#include <string>

using namespace std;

int main(){
    map<string, int> word_map;
    for (const auto& w : {"we", "are", "not","humans", "we", "are", "robots", "!!!"}){
        ++word_map[w];//此时碰到不认识的单词可以直接插入
    }
     for(const auto& [word, count] : word_map){
            cout << "{" << word << ": " << count << "}" << endl;
        }   
}