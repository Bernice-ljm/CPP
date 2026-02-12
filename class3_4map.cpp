#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(){
    map<string, float> price;
    price["snapple"] = 0.75;
    price["coke"] = 0.50;
    price["pepsi"] = 0.60;

    for(const auto& p : price){
        cout << "{" << p.first << ": " << p.second << "}" << endl;
    }
    cout << endl;

    string item;
    double total = 0;
    while(cin >> item && item != "done"){
        if(price.contains(item)){
            total += price[item];
        }
        //contains C++20新特性，判断map中是否包含某个key
        //g++ class3_4map.cpp -std=c++20 -o class3_4map.exe
        else
            cout << item << "Item not found in price list." << endl;
    }
    cout << "Total: $" << total << endl;

    for(const auto& p : price){
        cout << "{" << p.first << ": " << p.second << "}" << endl;
    }
    cout << endl;
}
//如果出现非法输入，会更改map，如果item不存在，会自动创建一个，值为0，会导致bug
//使用中括号一定要知道里面是否有