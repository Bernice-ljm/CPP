#include <iostream>
using namespace std;

int main(){
    char s[100];//栈上分配的数组
    char *p =  new char[100];//堆上的动态数组
    //两个都没有初始化，下面的程序直接用这两个变量会出现错误，很难找到bug
     //没初始化的时候，对于visual studio ，内存里面栈显示的是0xcc，堆里面显示的是0xcd
      



}