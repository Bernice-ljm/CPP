#ifndef __POINT__H__
#define __POINT__H__

struct Point{
private://数据与数据之间有约束，不一定完全独立，防止分开独立地改破坏了约束，将数据私有，不允许从外界动
    int x,y;
public://公开的部分，这样就可以使用
    void init(int x, int y);
    void print();
    void move(int dx, int dy);
};

#endif 
