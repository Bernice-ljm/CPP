#include <iostream>
using namespace std;

struct A{
    A(){
        cout << "A::A()" << endl;
    }
    ~A(){
        cout << "A::~A()" << endl;
    }
};

int main(int argc, char **argv){
    int size = 0;
    if(argc > 1){
        size = atoi(argv[1]);
    }
    cout << "allocating " << size << " objects" << endl;
    A *pa = new A[size];

    size_t *pc = (size_t*)pa;
    cout << "Aha! **" << *(pc - 1) <<"** guys hidden here  "<< endl;
    delete[]pa;
}