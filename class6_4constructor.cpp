#include <iostream>
using namespace std;

struct Y{
    int i;
    float f;
    Y(int a){
        i = a;
    }
    Y(){}
    //如果全部去掉不写构造函数，编译器会自动加一个缺省构造函数，但是一旦有自己的版本，就不会有了
    //缺省构造函数也可以写成Y() = default;
};

int main(){
    Y y1[] = {Y(1), Y(2)};
    //Y y1[3] = {Y(1), Y(2)}; 无法构造出现错误
    Y y2[3] = {Y(1), Y(2), Y()};//编译器默认加了  一个缺省构造函数，但是调用的时候发现我没有提供，为了通过可以加一个缺省构造函数
    Y y3[3] = {Y(),Y()};

}