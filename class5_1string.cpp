#include<iostream>
using namespace std;
int main(){
    char a[] = "hello world";//把hello world 复制一份放在栈区a的地方
    const char *s = "hello world";//使用字符指针接入字符串，其实是const char *s = "hello world"
    cout << a << endl;
    cout << s << endl;
    cout << (void*)a << endl;
    cout << (void*)s << endl;
    cout << (void*)main << endl;

    //s和啊都位于栈区，main位于代码区，s存的地址和main地址接近，所以hello word存在代码段，不允许更改
  
    a[0] = 'B';
    //s[0] = 'B';  错误不能进行更改
    cout << a << endl;
    cout << s << endl;
    return 0;
}
