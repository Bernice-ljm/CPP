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
    for(int i : v){
        cout << i << " ";
    }
    cout << endl;
    vector<int> u;
    //copy(v.begin(), v.end(), u.begin());把v的内容复制到u里面去,但是程序会发生崩溃：

     copy(v.begin(), v.end(), back_inserter(u));//back_inserter是一个迭代器，适配u这个容器的末尾插入迭代器
     //每次写的时候在u后面插入一个新的数据，然后覆盖数据的值
    copy(u.begin(), u.end(), ostream_iterator<int>(cout, ", "));//ostream_iterator是一个迭代器，适配cout这个流对象的输出迭代器
    //每次写的时候在cout后面插入一个新的数据，然后输出数据的值
    cout << endl;

    list<int> l ;

    copy(v.begin(), v.end(), front_inserter(l));
    copy(l.begin(), l.end(), ostream_iterator<int>(cout, ", "));
    cout << endl;

}
//证明了算法（copy）与容器无关（vector和list），只与迭代器有关（back_inserter, front_inserter, ostream_iterator