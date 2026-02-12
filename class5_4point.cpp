#include <iostream>
#include "class5_4point.h"

void Point::init(int x, int y){
    this->x = x;//区分字段的x和y，与local variables进行区分
    this->y = y;
}

void Point::print(){ 
    std::cout << "Point at[" << x << "," << y << "]" << std::endl;//默认是this->x和this->y
}

void Point::move(int dx, int dy){
    x += dx;
    y += dy;
}