#include <iostream>
#include <string>
#include <list>

using namespace std;

int main(){
    list<string> s;
    s.push_back("hello");
    s.push_back("world");
    s.push_back("stl");
    //链表任意位置的插入都是常数时间复杂度

    list <string>::iterator it;
    for(it = s.begin(); it != s.end(); it++){
        cout << *it << endl;
    }

    for(string str : s){
        cout << str << endl;
    }
}
//vector上面的迭代器可以是＜，可以是！=，因为vector是连续的内存，所以可以用＜来判断是否到了最后一个元素
//list的内存是不连续的，所以不能用＜来判断是否到了最后一个元素，只能用！=来判断
//为了通用都是用！=