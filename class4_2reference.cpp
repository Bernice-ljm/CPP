#include <iostream>
using namespace std;
void f(int* x){
    (*x)++;
}
void g(int& x){
    x++;
}   

int x;

int& h(){
    int q;
    //return q; //不能返回局部变量的引用，因为局部变量在函数结束后会被销毁
    return x; //正确的做法是返回一个引用，指向全局变量x
}


int main(){

    int a = 0;
    f(&a);
    cout << "a = " << a << endl; // a = 1
    g(a);
    cout << "a = " << a << endl; // a = 2
    h() = 16;
    cout << "x = " << x << endl; // x = 16
}