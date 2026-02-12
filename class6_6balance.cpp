#include <iostream>
using namespace std;

struct A{
    int i;
    double d;
    void foo(){
        cout << "&i = " << &i << endl;
        cout << "&this->i = " << &this->i << endl;
        cout << "this = " << this << endl;//this参数其实在调用foo时就传递进去了 ，this指针不能显性地写上去
        cout << "&d = " << &d << endl;
        cout << "&this->d = " << &this->d << endl;
    }
};
 
int main(){
    A a1,a2;
    cout << "&a1 = " << &a1 << endl;
    a1.foo();//a1和i的地址相同
    //相当于调用A::foo(&a1);在调用函数的时候相当于把对象本身的地址作为一个参数传上去
    cout << "&a2 = " << &a2 << endl;
    a2.foo();//a2和i的地址相同，之所以d要后移8个字节，是为了内存补齐double的8个字节

}