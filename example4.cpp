//==============多比较===============//

#include <iostream>
#include <string>
#include <cmath>
//模板：typename T ---->类型参数
//模板：typename T ---->类型参数
const double PI = 3.14;
template<typename T>
int min_element(T arr[], int begin, int end){
    int min_index = begin;
    for(int i = begin+1; i < end; ++i){
        if(arr[i] < arr[min_index]){
            min_index = i;
        }
    }
    return min_index;
}

template<typename T, typename Compare>
int min_element(T arr[], int begin, int end, Compare comp){
    int min_index = begin;
    for(int i = begin+1; i < end; ++i){
        if(comp(arr[i], arr[min_index])){
            min_index = i;
        }  
    }
    return min_index;
}


template<typename T>
void swap(T& a, T& b){
    T temp = a;
    a = b;
    b = temp;
}

template<typename T>
void selection_sort(T arr[], int n){
    for(int i = 0; i < n-1; i++){
        int min_index = min_element(arr, i, n);
        if(min_index != i){
            swap(arr[i], arr[min_index]);
        }
    }
}



template<typename T, typename Compare>
void selection_sort(T arr[], int n, Compare comp){
    for(int i = 0; i < n-1; i++){
        int min_index = min_element(arr, i, n, comp );
        if(min_index != i){
            swap(arr[i], arr[min_index]);
        }
    }

}
template<typename T>
void print_array(T arr[], int n){
    for (int i = 0; i < n; i++)
        std::cout << arr[i] << " ";
    //自定义类型无法知道怎么输出

    std::cout << '\n';
}

template<typename T>
void print_array(T* arr[], int n){
    for (int i = 0; i < n; i++)
        std::cout << *arr[i] << " ";
    std::cout << '\n';
}//特殊版本：用于指针


struct Student{
    int id;
    std::string name;

    //operator中的<号是他的函数名
};

bool operator<(const Student& s1, const Student& s2){
    //return s1.id < s2.id; //根据id排序
    return s1.name < s2.name; //根据name排序
};//<操作支持一种

class Shape{
protected: //在外部无法直接访问，只有在派生类才可以访问
    double area, perimeter;  
public:
    virtual ~Shape() = default; //虚析构函数，派生类需要实现
    virtual void calc_area() = 0;
    virtual void calc_perimeter() = 0;//纯虚函数，必须在派生类中实现
    virtual std::string name() const = 0; //const成员函数，承诺不会更改对象的状态
    friend std::ostream& operator<<(std::ostream& out, const Shape& r);
    double get_area() const {
        return area;
    }
    double get_perimeter() const {
        return perimeter;
    }
};
 
class Rectangle: public Shape{
private:       //字段对外界可以看到但是无法访问
    double w,h;
public:        //构造函数，给类型对象做初始化的地方
    Rectangle(double w, double h):w(w),h(h){}  //初始化列表
    void calc_area() override{
        area = w * h;
    }
    void calc_perimeter() override{
        perimeter = 2 * (w + h);
    }
    std::string name() const override{
        return "Rectangle";
    }

};
class Circle: public Shape{

private:
    double r;
public:
    Circle(double r):r(r){}
    void calc_area() override{
        area = PI * r * r;
    }
    void calc_perimeter() override{
        perimeter = 2 * PI * r;
    }
    std::string name() const override{
        return "Circle";
    }

};

class Triangle: public Shape{
private:
    double a,b,c;
public:
    Triangle(double a, double b, double c):a(a),b(b),c(c){}
    void calc_area() override{
        double s = (a + b + c) / 2;
        area = sqrt(s * (s - a) * (s - b) * (s - c));
    }
    void calc_perimeter() override{
        perimeter = a + b + c;
    }
    std::string name() const override{
        return "Triangle";
    }
};

std::ostream& operator<<(std::ostream& os, const Student& s){
    os << "id: " << s.id << ", name: " << s.name;
    return os;
}

std::ostream& operator<<(std::ostream& out, const Shape& r){
    return out << r.name() << "(area: " << r.area << ", perimeter: " << r.perimeter << ")";//会报错：s是一个常量引用，不能更改内部的状态，name函数有可能更改内部的状态，需要显式告诉编译器这个函数不会更改内部状态，在前面的eclaration中加上const
}


bool less_shape_area(Shape* s1, Shape* s2){
    return s1->get_area() < s2->get_area();
}

bool less_shape_perimeter(Shape* s1, Shape* s2){
    return s1->get_perimeter() < s2->get_perimeter();
}


int main(){
    int arr[] = {64, 25, 12, 23, 11};
    double arr1[] = {64.5, 25.2, 12.8, 23.9, 11.1};
    std::string arr2[] = {"hello","world","zju","boys","girls"};
    Student arr3[] = {{2011,"zhangsan"},{2002,"lisi"},{2133,"wangwu"},{2076,"zhaoliu"},{2054,"qianqi"}};

    Rectangle arr4[] = {{3.5,4.2},{5.1,6.3},{2.8,1.9},{4.5,3.7},{3.2,4.1}};//等价于Rectangle arr4[] = {Rectangle(3.5,4.2),Rectangle(5.1,6.3),Rectangle(2.8,1.9),Rectangle(4.5,3.7),Rectangle(3.2,4.1)};
    Circle arr5[] = {{2.5},{3.8},{1.7},{2.9},{3.6}};
    Triangle arr6[] = {{3.5,4.2,5.1},{2.8,1.9,3.7},{3.2,4.1,4.5}};
    //Shape arr7[] = {Rectangle(2,3),Rectangle(5,5),Circle(3),Triangle(2,5,4)};
    Shape* arr7[] = {new Rectangle(2,3),new Rectangle(5,5),new Circle(3),new Triangle(2,5,4)};



    int n = sizeof(arr)/sizeof(arr[0]);
    selection_sort(arr, n);
    print_array(arr, n);


    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    selection_sort(arr1, n1);
    print_array(arr1, n1);

    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    selection_sort(arr2, n2);
    print_array(arr2, n2);
    //不能放到函数里面进行计算，因为数组名是一个指针，函数参数传递的是指针，而不是数组
    //如果要在函数里面进行计算，需要传递数组的长度

    int n3 = sizeof(arr3)/sizeof(arr3[0]);
    selection_sort(arr3, n3);
    print_array(arr3, n3);

    int n4 = sizeof(arr4)/sizeof(arr4[0]);
    for(Rectangle& r:arr4){
        r.calc_area();
        r.calc_perimeter();
    }
    //selection_sort(arr4, n4);
    //print_array(arr4, n4);

    int n5 = sizeof(arr5)/sizeof(arr5[0]);
    for(Circle& c:arr5){
        c.calc_area();
        c.calc_perimeter();
    }
    //selection_sort(arr5, n5);
    //print_array(arr5, n5);

    int n6 = sizeof(arr6)/sizeof(arr6[0]);
    for(Triangle& t:arr6){
        t.calc_area();
        t.calc_perimeter();
    }
    //selection_sort(arr6, n6);
    //print_array(arr6, n6);

    for(Shape* s : arr7){
        s->calc_area();
        s->calc_perimeter();
    }
    selection_sort(arr7, n6, less_shape_area);
    print_array(arr7, n6);
    selection_sort(arr7, n6, less_shape_perimeter);
    print_array(arr7, n6);
    selection_sort(arr7, n6, [](Shape* s1, Shape* s2){return s1->get_area() > s2->get_area();});
    print_array(arr7, n6);

    //释放指针
    for(Shape* s : arr7){
        delete s;
    }
}

