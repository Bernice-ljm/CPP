#include<iostream>
#include<thread>
using namespace std;

void f(){
    int* p = new int[1000];
    p[0] = 2024;
    p[1] = 3;
    p[2] = 22;

    cout << "we are in f()" << p << endl;
}

int main(){
    int* a = new int[10];
    delete[] a;
    a = nullptr;//专门为指针设计的关键词
    
    delete a;
    while(true){
        f();
        this_thread::sleep_for(1s);
    }
}
//会一直运行，内存占用不断上升，最后导致内存满------即内存泄漏