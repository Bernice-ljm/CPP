#include <iostream>
#include<cstdlib>
using namespace std;

int globalx = 100;

int main(){
    static int staticx = 30;
    int localx = 3;
    int *px = (int*)malloc(sizeof(int));

    cout<<"&globalx = "<<&globalx<<endl;
    cout<<"&staticx = "<<&staticx<<endl;
    cout<<"&localx = "<<&localx<<endl;
    cout<<"px = "<<px<<endl;
    cout<<"&px = "<<&px<<endl;  
}
