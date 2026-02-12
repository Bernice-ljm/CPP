#include <iostream>
using namespace std;

class A{
private:
    int i;

public:
    A():i(0){}
    void bar(){
        i = 3;
        cout << "This is foo()" << endl;
    }
    void foo() const{
        int b = i*i;
        //i = 4; // error: i是不能动的，动了会出现报错 
        //之所以发现，是因为相当于this->i = 4，而this是const A* this，不能通过它更改指向的东西，所以会报错  
        cout << "This is foo() const " << endl;
    }
     
};

class B{
private:
    const int i;

public:
    /*B(){
        i = 0;
    }*///如果不是const int i，则可以这样初始化,const字段要放到真正初始化的地方去做
    B():i(0){}//const初始化就不能改了。像上面那样写会被认为是一个简单的赋值，应该在initialize list中初始化
     
};
 
int main(){
    const A a;
    a.foo();//A::foo(&a),a的地址传进去的时候是一个const类型指针
    //a.bar(); // error: bar()不是const函数，不能在const对象上调用，因此要调用函数一定要加上const修饰
    //如果函数语意是不改变内部状态一定要加const
    A b;
    b.foo();
    b.bar();

    B c;
} 