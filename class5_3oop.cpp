#include <iostream>
using namespace std;
//---Interface---

struct Point{
private://数据与数据之间有约束，不一定完全独立，防止分开独立地改破坏了约束，将数据私有，不允许从外界动
    int x,y;
public://公开的部分，这样就可以使用
    void init(int x, int y){
        this->x = x;//区分字段的x和y，与local variables进行区分
        this->y = y;
    }

    void print(){
        cout << "Point at[" << x << "," << y << "]" << endl;//默认是this->x和this->y
    }
 
    void move(int dx, int dy){
        x += dx;
        y += dy;
    }
};
//第一个Point* p就可以隐去；默认有一个point* this

//--------------------------------------------


int main(){
    Point p;
    p.init(2, 3);
    p.print();

    p.move(5, 5);
    p.print();
}
