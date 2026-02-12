#include <iostream>
using namespace std;

int px, py;

/*int main(){
    px = 2;
    py = 3;
    cout << "Point at[" << px << "," << py << "]" << endl;

    px += 5;
    py += 5;
    cout << "Point at[" << px << "," << py << "]" << endl;

}//大量重复代码，抽象层次低，可读性差，维护性差*/

//--------Interface逻辑上的封装，point数据模块，三个函数的服务，绑在一起就是面向对象-------------//
struct Point{
    int x,y;
};

void point_init(Point *p, int x, int y);
void point_print(Point *p);
void point_move(Point *p, int dx, int dy);

//--------------------------------------------

void point_init(Point *p, int x, int y){
    p->x = x;
    p->y = y;
}

void point_print(Point *p){
    cout << "Point at[" << p->x << "," << p->y << "]" << endl;
}

void point_move(Point *p, int dx, int dy){
    p->x += dx;
    p->y += dy;
}
int main(){
    Point p;
    point_init(&p, 2, 3);
    point_print(&p);

    point_move(&p, 5, 5);
    point_print(&p);

}//重复代码可维护性低，抽象出来便于修改
//下面给出C++使得绑定更加紧密的代码5_3


 