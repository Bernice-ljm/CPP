#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> evens {2, 4, 6, 8};
    //花括号用于初始化--叫做curly initialization
    evens.push_back(20);
    evens.push_back(22);
    //末尾push入的数字
    evens.insert(evens.begin()+ 3, 5, 10);
    //在下标为3 的位置插入5个10
    //迭代器好处：可以更高效地遍历和修改容器中的元素；更加通用

    for(int i = 0; i < evens.size(); i++){
        cout << evens[i] << ' ';
    }
    cout << endl;

    for(vector<int>::iterator p = evens.begin(); p < evens.end(); ++p){
        cout << *p << ' ';
     }
    //迭代器可以++
    //取得时候与指针一样要解引用
    //类型太长
    cout << endl;

    for(auto p = evens.begin(); p < evens.end(); p++){
        cout << *p << ' ';
    }//让编译器自己推导用到的是什么类型：即根据怎么赋值进行推导
    cout << endl;

    for (int e : evens){
        cout << e << ' ' ;
    }
    cout << endl; 
    //range for 语句，只访问数据的话这个方法最快，语法堂:编译器帮忙翻译成迭代器的版本
    //裸指针是一种特殊的迭代器，用于原生数组
    //要使用赋值修改for（int& e : evens）
    //只要不是显式需要下标进行计算，都可以使用这些写法

}