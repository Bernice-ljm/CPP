#include <iostream>
#include <string>
using namespace std;
int main(){
    string str1 = "foo";//本质上也是调用构造函数
    string str2 = "bar";
    string str3 = str1 + str2;
    cout<<"str3 = "<<str3<<endl;
    str2 += str1;
    cout<<"str2 = "<<str2<<endl;

    str3 = "Hello, China!";//copy，并不是初始化
    string str4("hello, zju!");//初始化是在调用string构造函数
    string str5(str3);
    string str6(str3, 7 ,5);//从str3的第7个字符开始，取5个字符

    cout<<"str4 = "<<str4<<endl;
    cout<<"str5 = "<<str5<<endl;
    cout<<"str6 = "<<str6<<endl;

    string str7 = str3.substr(7, 5);//从str3的第7个字符开始，取5个字符
    cout<<"str7 = "<<str7<<endl;

    string str8 = str3;
    str8.replace(7, 5, "hangzhou");//从str3的第7个字符开始，取5个字符，替换为"hangzhou"，替换的不一定是5个字符
    cout<<"str8 = "<<str8<<endl;

    str8.assign(10,'A');//将str8的长度设为10，并用'A'填充,进行重新赋值
    cout<<"str8 = "<<str8<<endl;

    string str9 = "hello, hangzhou city";
    cout<<"str9 = "<<str9<<endl;
    string str_to_find = "hangzhou";
    cout<<str9.find(str_to_find)<<endl;//find返回字符串中第一次出现str_to_find的位置，如果没有找到，则返回string::npos
    str9.replace(str9.find(str_to_find), str_to_find.length(), "beijing");
    cout<<"str9 = "<<str9<<endl;

}