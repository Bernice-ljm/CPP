#include <iostream>
#include <string>
#include <vector>
#include <list>
#include <algorithm>
#include <iterator>

using namespace std;

int main(){
    vector<int> v = {1, 2, 3, 5};
    reverse(v.begin(), v.end());//是一个算法，修改的v本身，没有写的地方，默认写到自己身上而不是返回一个新vector
    vector<int> u(10, 8);//创建一个有10个8的vector

    copy(v.begin(), v.end(), u.begin());//把v的内容复制到u里面去
    copy(u.begin(), u.end(),  ostream_iterator<int>(cout, ", "));//把u的内容输出到cout里面去
    cout << endl;

    copy(v.begin(), v.end(), ostream_iterator<decltype(v)::value_type>(cout, ", "));//类型推导，不需要每次更改
    cout << endl;
}
//copy算法，把一个容器的内容复制到另一个容器里面去.此时u里面有数据可以直接copy
//可以自己定义进行扩展