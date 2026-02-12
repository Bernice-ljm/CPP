#include <iostream>
using namespace std;

struct Student{
    int id;
    Student(){
        id = 0;
        cout << "Student::Student():id = " << id << endl;
    }
    ~Student(){
        cout << "Student::~Student():id = " << id << endl;
    }//析构函数
};
int main(){
    int* pa = new int(1024);//new一个int，初始值为1024
    cout<<*pa<<endl;

    int *parr = new int[10];//new一个int数组，大小为10
    for(int i=0;i<10;i++){
        parr[i] = i;
        cout<<parr[i]<<" ";
    }
    cout<<endl;
    delete pa;//释放int
    delete[] parr;//释放int数组，如果不加[]，也可以释放，对于int，int数组而言，new和delete 与 malloc和free没什么区别 

    Student *ps1 = (Student*)malloc(sizeof(Student));//malloc一个Student
    cout<<"ps1->id = "<< ps1 -> id<<endl;

    Student *ps2 = new Student;//new一个Student
    cout<<"ps2->id = "<< ps2 -> id<<endl;

    free(ps1);
    delete ps2;//释放Student

    Student *psarr = new Student[5];//五次构造函数
    for(int i=0;i<5;i++){
        psarr[i].id = i;
    }
    delete[] psarr;//释放Student数组，倒着开始销毁;如果不加[]，只会销毁第一个Student对象,同时array和不是array往内存里面写的东西有差别，会导致内存泄漏


}