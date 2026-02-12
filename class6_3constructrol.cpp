#include <iostream>
using namespace std;  

class Tree
{
private:
    int height;
    /* data */
public:
    Tree(int initialHeight);
    ~Tree();
    void grow(int years);
    void printsize(); 
};

Tree::Tree(int initialHeight)
{
    height = initialHeight;
    cout << "inside Tree::Tree()" << endl;
}

Tree::~Tree()
{
    cout << "inside Tree::~Tree()" << endl;
}

void Tree::grow(int years){
    height += years;
}

void Tree::printsize(){
    cout << "Tree height is " << height << endl;
}

int main(){
    cout << "before opening brace" << endl;
    {
        cout <<"after opening brace" << endl;
        Tree t(12);
        cout << "after tree creation" << endl;
        t.printsize();
        t.grow(4);
        t.printsize();
        cout << "before closing brace" << endl;
    }//花括号决定了对象的生存周期：进了{}的时候栈上内存已经开好了，到Tree t(12)执行构造函数。花括号结束后，t生命周期结束， 调用析构函数
    cout << "after closing brace" << endl;
}
//无论怎么写，构造和析构一定会执行，不要malloc free  和    new delete混用就行了
//栈上是自动的进入生存期一定会调用构造函数，出了生存期一定会调用析构函数，函数进栈的时候就开始长，出栈的时候
//异常退出函数也要调用析构函数
//全局和静态变量在整个程序退出的时侯也会调用析构函数