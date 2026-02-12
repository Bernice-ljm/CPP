#include <iostream>
using namespace std;

struct A{
    int id;
    char address[1000];

};

void foo(const A* p){
    cout << "id = " << p->id << endl;
}
//加const：是声明不要更改里面的内容，不通过参数去修改指向或者引用的东西
void bar(const A& s){
    cout << "id = " << s.id << endl;
}

int main(){
    A a;
    a.id = 2;
    foo(&a);
    bar(a);
}