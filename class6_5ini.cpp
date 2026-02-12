#include <iostream>
using namespace std;

struct Y{
    int i;
    Y(int ii){
        i = ii;
        cout <<"Y::Y(int)"<<endl;
    }
    Y(){
        i = 0;
        cout <<"Y::Y()"<<endl;
    }
};

struct X{
    //int y;
    Y y;
    X():y(10){
        y = 10;
        cout <<"X::X()"<<endl;
    }//对于Y y；先打印了Y::Y(int),然后才到函数实体执行X::X()

    X(){
        y = Y(10);
        cout <<"X::X()"<<endl;
    }//出现报错：因为y = 10其实是在y = Y（10），是两个动作，先构造一个临时对象，然后赋值；对于C++每一个对象来说，它的初始化也就是构造函数必须最先执行，初始化列表如果没有写，编译器就会X():y(Y())做一个默认构造给y;编译器必须要得到一个构造才能使用，不能y = Y（10），这时候已经在调用Y了;此时加入一个默认构造后就可以正确跑了
};//对于int 两者相同

int main(){
    X x;

}