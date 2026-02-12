# C++

# class1

## std::string 类（内置字符串类型）

在代码开头加

`#include string`

定义字符串标量

`string str`

用字符串常量对其进行初始化

`string str ="Hello"`

使用cin/cinout进行字符串的读写

`cin >> str;         cout << str;`

使用string可以直接进行字符串的copy复制   但是char直接赋值是非法的

```cpp
string str1;
string str2 = "abcdefg";
str1 = str2;
```

```cpp
char str1[20];
char str2[20] = "Hello";
str1 = str2;
```

两个字符串串接可以直接使用加法

```cpp
string str3;
str3 = str1 + str2;
str1 += str2;
str1 += "a string literal";
```

见string1.cpp，使用了封装的思想，把类型中对象里面的数据和操作对象所需要的功能函数都组合在一个类型里面，叫做封装

# class2

Rectangle继承以后包含了shape一块，然后才有w，h；当一整个赋值给栈引擎的时候会发生截断，只剩下shape的信息，即area和perimeter的值，使用shape*

# Class3 STL

STL = Standard Template Library   标准模板库，不是整个C++的标准库，封装了C++一批的data structures 和algorithms

why：缩短开发时间。可读性。稳健性强。可移植代码，代码维护性高

三部分：

* Containers（容器）：

  * class templates
  * commom data structures
* Algorithms（算法）：

  * Functions that operate on ranges of elements
  * 容器和算法要有比较好的解耦，互相之间不知道，需要迭代器
* Iterators（迭代器）：

  * Generalizations of pointers
  * access elements  in a uniform manner

## Containers

* Sequentials（顺序的，线性结构，顶上封装后开放的接口不太一样，所有的线性表的实现都放在线性容器里面）
  * array（static）(一个模板类，不是我们通常说的数组，处理静态的数据，定长的)
  * vector （dynamic）（动态数据存储，只有尾部可以增长）
  * deque （double-ended queue）
  * forward_list (singly-linked list)
  * list (doubly-linked list)
* Associative（数据的对应的映射关系, 关联性容器）
  * map (collection of key-value pairs，带了一个附加的calue)
  * set (collection of unique keys)
  * multiset (collection of keys with duplicates)
  * multimap (collection of key-value pairs with duplicates)
  * multiset，multimap允许键值的重复
* unordered associative （内部的数据组织无序，哈希表类似）
  * hashed by keys
  * unordered_set, unordered_map
  * unordered_multiset, unordered_multimap
* Adaptors（非独立存在，依赖于其他的容器存在而存在）
  * stack
  * queue
  * priority_queue
  * 非独立存在，底层依赖于线性结构，在这个之上做了一层封装，开发出的接口符合语意

### vector

底下是一个动态的数组，是连续的内存

* Constructor/Destructor
* Element access
  * at （下标访问：会做越界检查 ）
  * operator[]（下标访问：不会做越界检查，直接访问内存，可能会导致段错误）（为了与C兼容，效率高）
  * front（访问第一个元素）
  * back（访问最后一个元素）
  * data（返回动态数组的指针（即第一个元素的指针））
  * ………………
* Iterators
  * begin/end（返回指向容器第一个元素的迭代器）
  * cbegin/cend（返回指向容器第一个元素的常量迭代器）
  * 区间前闭后开，[begin, end)
* Capacity
  * empty（判断容器是否为空）
  * size（返回容器中元素的个数）
  * capacity（返回容器中元素的最大容量）
  * reserve（预留空间，避免多次动态内存分配）
* Modifiers
  * clear（清空容器）
  * push_back（在容器尾部添加元素）
  * insert（在指定位置插入元素）
  * erase（删除指定位置的元素）

### List

底层是双向链表，是分散的内存，通过指针串起来的

* vector上面的迭代器可以是＜，可以是！=，因为vector是连续的内存，所以可以用＜来判断是否到了最后一个元素
* list的内存是不连续的，所以不能用＜来判断是否到了最后一个元素，只能用！=来判断
* 为了通用都是用！=

### Map

一个映射表，存的是键值对key-value
查找的时候查找的是key，返回的时候返回的键值所带的数据即value
eg：map<string, string>;
![1768834046723](image/class/1768834046723.png)
如果出现非法输入会更改价目表
**因此一定要注意[ ]防止悄悄插入不需要的东西，注意[ ]的特性在不同场景之下的使用**
![1768839667290](image/class/1768839667290.png)

## Algorithms

输入：一对迭代器[first, last)
![1768835761631](image/class/1768835761631.png)

![1768836116067](image/class/1768836116067.png)

## Iterators

连接containers 和 algorithms
之后才讲

```cpp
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
    copy(v.begin(), v.end(), u.begin());//把v的内容复制到u里面去,但是程序会发生崩溃：
}
```

u里面没有元素，size是0，copy的时候不知道放到哪个元素上面 ，因此会出现Segmentation fault

## Typedefs

![1768839101185](image/class/1768839101185.png)

使用的时候对于元素类型有基本要求eg赋值操作，因此自定义元素类型的时候需要注意其与containers的适配性，map，set等需要排序的对key的类型有要求，完成以后才能放入对应的容器
![1768839159203](image/class/1768839159203.png)
![1768839357541](image/class/1768839357541.png)

隐形bug：注意越界的问题！！一开始的时候size = 0；在后面v[100] = 1, 写了数据，但是不知道那个数据上是什么，可能被别的东西错误地用上；一般来说自动增长使用push_back，会自动增长，这样是安全的；
如果要用初始化的时候要给一个初始的size，或者调整的时候使用resize
![1768839476665](image/class/1768839476665.png)

在C++11之前判断size是线性增长的需要全部数据都遍历一遍，使用empty()来判断是否为空，这样效率更高，不需要全部遍历
![1768839706252](image/class/1768839706252.png)

Invalid iterator：迭代器失效，比如迭代器指向了已经被删除的元素，或者迭代器已经失效了，比如容器已经被改变了；如果想要正常的时候，erase之后有一个返回值，指向被删除元素的下一个元素；
![1768839813731](image/class/1768839813731.png)

# Class4 Memory Model

```cpp
int i;  //global variable
static int j;   //static global variable

void f( ){
    int k;    //local variable
    static int l;   //static local variable
    int* p = malloc(sizeof(int));   //allocated variable,一个指针，在申请地址
    //在内存中都放在不同的地方
}
```

* stack
  * local vars
* heap
  * dynamically
  * allocated vars
* code/data
  * global vars
  * static global vars
  * static local vars

![1768879395305](image/class/1768879395305.png)
user stack:从上往下找，在函数调用的时候，每个函数被调用的时候都会往栈区里面写东西，函数调用的时候分配的局部变量也放在stack里面，每次调用完函数，栈区里面的东西就会被清除掉，包括返回值，函数调用的状态，局部变量，返回地址，参数等等，调用前入栈，调用结束出栈，谁用谁分配，所以栈区是有生命周期的，函数调用完毕，栈区就被释放掉了；

Run-time heap：从下往上找，用于动态分配，拿到一个地址给指针变量去存

Read/Write data：全局数据

代码区：用于放代码

**一定要注意哪些放在stack，哪些放在heap**

### Global vars

在函数之外定义的变量，可以在不同函数，不同的cpp文件里面使用（加extern关键词），全局变量是整个程序共享的东西；

### Extern

编译的时候，两个cpp文件单独分开编译，一个cpp文件叫做一个编译单元，编译单元里面定义的全局变量，在另一个cpp文件里面使用的时候，需要用extern声明一下，告诉编译器，这个全局变量是在别的地方定义的，在本文件里面使用； 一开始编译的时候程序里面看不到extern的东西，只是留了位置，只有链接的时候才会看到；
![1768881766379](image/class/1768881766379.png)

### static

静态全局变量禁止从.cpp文件外部进行访问，只能在.cpp文件内部访问，而且生命周期是整个程序的，在main函数之前，static全局变量才会被初始化，而且只会被初始化一次，之后就不会再初始化了；
静态函数也是只能在.cpp文件内部访问，而且生命周期是整个程序的，在main函数之前，静态函数才会被初始化，而且只会被初始化一次，之后就不会再初始化了；
静态局部变量：存储是全局的存储，是永久性的，放在静态数据区，在多次访问同一个函数期间保留其值，在首次访问时初始化，

* 对于全局的：加了一层访问限制
* 对于局部的：增加了持久性，延长了生命周期

### Pointers

大小是固定的，因为存的是地址，定长的
`ps = &s;`
`(*ps).length()`
`ps -> length()`

`string s`:在构造之前有一步初始化
`s1 = s2` : 赋值操作，把s2的内容赋值给s1，s1的长度会改变，但是s1的地址不会改变；
`string* ps`: 没有初始化
`ps1 = ps2`: 把ps2的地址赋值给ps1

### Reference

```cpp
char c;
char* p = &c;//p是一个指针，指向c的地址
char& r = c; //r是一个引用 
```

p和c存在不同的地方，都是独立的变量
从语意上看，r就是c，r和c绑在一起，同一个东西的不同名字
指针可以重新赋值，指向其他的变量，但是引用初始化的时候就绑定了一个变量，就不能再重新绑定其他的变量了；

#### Defining references

`type& refname = name;`需要初始化绑定一个变量，不能重新绑定其他的变量；引用必须在创建时初始化，初始化建立绑定关系
引用必须要初始化，绑定不能在运行的时候进行改变，但是指针可以改变

```cpp
int& y = x;
y = z; //不是重新绑定，只是一个赋值操作。把z赋值给x
```

`type& refname;`

* 在参数列表或成员变量中
* 绑定由调用者或构造函数定义

```cpp
void f (int& x);
f(y);//函数调用的时候发生初始化
```

```cpp
class A{
  private:
    type& a;
}
A(type& t):a(t){}//构造函数初始化列表,在此处进行初始化
```

初始化时机是定义变量的时候A a(t);，在定义变量的时候，会调用构造函数，构造函数会初始化引用a，把t绑定给a；

```cpp
int X = 47;
int& Y = X;

cout << ", Y = " << Y << endl;
//输出Y = 47
Y = 18;
cout << ", X = " << X << endl;
//输出X = 18
```

```cpp
void func(int &);
func(i * 3);//warning/error:因为i * 3是一个表达式，会生成一个“右值”，不能绑定到一个不带const的引用上，引用变量只能绑定左值；如果要绑定右值，加一个const是可以的。a = i * 3; a是一个左值，是一个赋值操作；但是i*3 = a，是错误的，因为i*3是一个表达式，会生成一个“右值”，不能赋值给一个“右值”；
```

#### 引用的限制

* 不能对引用进行引用
* 不存在指向引用的指针，但对指针的引用是可以的。
  * `int&* p`           非法的
  * `void f(int*& p )`  合法的
* 不存在引用的数组
  ![1768991341130](image/class/1768991341130.png)

## Dynamically allocated memory(new & delete)

* new expression:申请内存，返回指向该内存的指针，分配失败会抛出bad_alloc异常

  * `new int;`
  * `new int[10];`   数组
  * `new Stash`      自定义类型
* delete expression:释放内存，释放的内存必须是通过new申请的，否则会抛出异常

  * `delete p;`
  * `delete[] p;`   释放数组；之所以不用带数字，是因为对他来说传进来的是一个指针

为什么要设计new和delete？(对比malloc free)

```cpp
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

    Student *psarr = new Student[5];
    for(int i=0;i<5;i++){
        psarr[i].id = i;
    }
    delete[] psarr;//释放Student数组，倒着开始销毁;如果不加[]，只会销毁第一个Student对象,同时array和不是array往内存里面写的东西有差别，会导致内存泄漏
}
```

![1769002757146](image/class/1769002757146.png)
ps1 :malloc分配内存，传回地址，赋值给ps1，ps1存的是地址，ps1->id 就是那块地址的值，因为没有初始化，所以是随机值；
ps2 :new除了用malloc分配内存，并且确保Student构造函数会得到执行，此时就实现了内存的初始化；delete保证了会调用析构函数，把资源释放干净；
构造和析构的顺序刚好是反过来的
总结：

* 与 malloc 类似，new 是在程序运行时分配内存的方式。指针成为访问该内存的唯一途径。
* 与 free 类似，delete 使你在使用完内存后将其归还给内存池。
* 除此之外，new 和 delete 确保为对象正确调用构造函数/析构函数。
* 不要混合使用 new/delete 和 malloc/free。
* 不要两次删除同一块内存。
* 如果你使用 new 分配单个实体，请使用 delete（不带括号）。
* 如果使用 new[] ，请使用 delete[] 。
* 删除空指针是安全的（不会发生任何事情）。
  ![1769088228855](image/class/1769088228855.png)
  👆为什么delete数组的时候不需要传入数字，如同代码4_5,pc 位于pa往前8bytes，存放了数组的大小size，所以可以直接释放；

### const（常量）

只能拿值，不可以改值

```cpp
const int x = 10;
x = 20;//illegal,error: assignment of read-only variable 'x'
x++;//illegal,error: increment of read-only variable 'x'

int y = x;//legal:copy const to non-const variable
y = x;    //legal:copy const to non-const variable
const int z = y; //legal:copy non-const to const variable，const is safer
```

C++ 中的 const 默认具有内部链接属性（internal linkage），只能在本模块里面使用
const 没有被分配存储，而是将值保存在其符号表中，然后直接写到代码里面；有类型检查，比宏定义更安全；
extern 会强制分配存储。

#### Run-time constants

* 可以被运用的常量值

```cpp
const int class_size = 12;
int finalGrade[class_size]; //ok:编译器知道这个值

int x;
cin >> x;

const int size = x;
double classAverage[size];//error:  程序跑起来后才能读进来x，然后赋值给常量size，常量是用变量赋值的，编译器无法知道这个值，所以报错；  
```

#### Pointers with const

```cpp
int a[] = {53,54,55};

int* const p = a; //p 这个指针本身是一个常量，存的地址不能进行修改
*p = 20;//ok
p++;    //error: assignment of read-only variable 'p'

const int* p2 = a; //p2是一个指向常量的指针，不能修改指向的对象的值 
*p2 = 20;//error: assignment of read-only location '* p2'
p2++;    //OK
```

```cpp
int i;
const int ci = 3;
int *ip;
const int *cip;


ip = &ci;  // Error: 这么写意味着可以通过指针去改他指向的东西 但是ci是一个常量，不能通过指针去改他的值
ip = &i;   // Legal: can assign non-const address to non-const pointer
cip = &i;   // Legal: can assign non-const address to const pointer
cip = &ci;  // Legal
 
*ip = 54;   // Always legal: modifying via non-const pointer
*cip = 54;  // Never legal: compile error

```

#### Passing address

传递大型对象开销很大。
最好通过地址传递，使用指针或引用。
尽可能将其设为const，以防止意外修改。

#### String literals

`char* s = "hello world";`
`char a[] = "hello world";`
s 是一个指针，被初始化为指向一个字符串常量。
 实际上是 const char* s，但编译器在没有 const 的情况下也接受它。
不要尝试更改字符值（未定义行为）

# Class5 Object-Oriented Programming

```cpp
//--------Interface逻辑上的封装，point数据模块，三个函数的服务，绑在一起就是面向对象-------------//
struct Point{
    int x,y;
};

void point_init(Point *p, int x, int y);
void point_print(Point *p);
void point_move(Point *p, int dx, int dy);

//--------------------------------------------
```

C++绑定更加紧密

```cpp
//---Interface---

struct Point{//或者class Point  也一样； struct默认无限定符的时候是public的；class默认是private的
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
```

objects = Attributes + Services
private：数据    public：函数/方法
![1769257224874](image/class/1769257224874.png)
![1769259055273](image/class/1769259055273.png)

## Class vs Object

Class 是一个模板定义了object长什么样：有什么数据，有什么行为；Object 是具体的实例，是类的一个具体对象

objects：表示事物、事件；在运行时响应消息

### Class：定义实例的属性；在C++中表现得像原生类型

* 在C++中，使用分离的头文件和源文件来定义一个类。
* 类声明和成员函数原型位于.h头文件中。
* 所有函数体（实现）都位于.cpp源文件中。
* Plmpl技术：它隐藏成员私有并消除编译依赖。
* 有了.h文件之后的链接过程
  ![1769261594417](image/class/1769261594417.png)
* 用户只能看到.h文件，看不到.cpp文件，function的实体在cpp文件
* .h文件里面放声明，但是不能放全局变量定义，或者函数实体,会导致两个cpp文件里面定义了相同的函数或者全局变量，链接错误。全局变量放到cpp文件，然后.h里面加一个extern
* 如果有两个.h文件，并且两者需要互相include，则使用#ifndef __POINT__H__ 和
  #define __POINT__H__
  #endif 防止重复包含;

如果没有定义__POINT__H__，则定义它，然后包含头文件，否则不包含。     或者也可以#pragma once 来防止重复包含。

## OOP Characteristics

![1769259769275](image/class/1769259769275.png)

## 解析符

![1769266155409](image/class/1769266155409.png)
::f()  表示全局作用域
Class::f()  表示类作用域

## The header files

* 如果在头文件中声明了一个函数，那么在该函数被使用的任何地方以及函数被定义的地方，都必须包含这个头文件。
* 如果在头文件中声明了一个类，那么在该类被使用的任何地方以及类成员函数被定义的地方，都必须包含这个头文件。
* header = interface
  ![1769429811181](image/class/1769429811181.png)

.cpp 文件是一个编译单元
只有声明允许出现在 .h 文件中

* 外部变量
* 函数原型
* 类/结构体声明

#include时候标准库使用<>,用户自定义库使用""

* 每个头文件中声明一个类
* 与.cpp文件同名。
* 声明内容用防护宏包围。]

### CMake

* 跨平台、免费且开源
* 构建自动化、测试、打包和安装
* 它本身不是一个构建系统；它生成另一个系统的构建文件。

![1769435033016](image/class/1769435033016.png)
![1769435078667](image/class/1769435078667.png)

# Class6 Object Interaction

Objects发送并且接收messages
![1769435373299](image/class/1769435373299.png)
Message Communication

* Messages are
  * Composed by the sender
  * Interpreted by the receiver
  * Implemented by methods.
* Messages
  * May return results
  * May cause receiver to change state,  i.e. side effects(函数语言不改变内部状态，只有输入输出)

## Encapsulation（封装）

* 数据和方法存在一起
* 藏住了数据的细节，不能直接访问数据，只能通过提供的接口（公开的方法）访问数据

## Abstraction

* 隐藏了一些东西的细节，从而在更高层次上理解事情（具体数据状态的维护对于使用者是不关心的，关心的是这个对象有什么样的操纵能力，有什么样的服务。考虑的是对于这种类型的对象都有什么类型的方法可以提供）
* 模块化是将一个整体划分为可以单独构建且以明确定义的方式进行交互的部分的过程。（把整体划为部分。这些部分相互隔离但是有可以打交道的接口）（最小的粒度：一个函数对外接口是函数签名，一个函数可以认为是一个模块）（一个class也可以认为是一个模块，接口是那些公开的方法）（粒度大一点:一个集合里面有很多类，但是他们打交道可能只是其中的一个类）（标准库不是所有东西都是对外的）

eg：Clock_display（显示时钟）：两个方法：4个单独数字；或者两个整数：小时数，分钟数；还要考虑可拓展性，可能要加秒数，甚至要加日期，因此划分为两个模块（但是属于同一类：因为功能上都是一个计数器，到了一个点产生进位并且清零）

## Constructor & Destructor

没初始化的时候，对于visual studio ，内存里面栈显示的是0xcc，堆里面显示的是0xcd
![1769607921055](image/class/1769607921055.png)
因此为了保证初始化所以

* Constructor（ctor）
  * 编译器在对象创建时确保调用构造函数，即ctor
  * 使用与类相同的名称。

```cpp
//=============ctor=================
class X{
  int i;
public:
  X();//constructor。没有返回值，用于初始化。同名的才是构造函数
};

void f(){
  X a;//这个创建动作执行的时候，编译器会触发进行a.X()，确保构造函数得到了初始化
  // ...
}
```

new 100个student，每个student都会执行一次构造函数；
对象创建的时候一定会出发构造函数。初始化这个动作一定会执行（但是如果构造函数里初始化这一步程序员没有写，即 `X();`，那么就可能不执行）

Ctors可以有参数：指定对象的创建方式，为其提供初始值；没参数的叫做默认构造函数，有参数的是普通构造函数

```cpp
Tree (int i){...}
Tree t(12);
```

* Destructor（dtor）
  当一个对象即将结束其生命周期时，编译器会确保调用它。
  类名前有一个波浪号（~）
  完全没有参数

```cpp
class Y{
  public:
    ~Y(); //destructor。没有返回值，用于销毁对象。同名的才是析构函数
};
```

构造函数可以有多个，但是析构函数只能有一个
编译器会帮忙写好,自动生成

```cpp
A(){}
~A(){}
A(const A&) //拷贝构造
A& operator=(const A&) //拷贝赋值
```

```cpp
struct A{
  int i;
  float f;//构造和析构编译器会自动写出来
  std::string s;//编译器会调用s的默认构造函数和析构函数
  int* p; //有指针的时候需要进行特殊处理：需要申请一块内存，然后在构造函数中初始化指针指向这块内存，析构函数中释放这块内存
  student* p2;//类似指针有的声明需要特殊处理来申请资源，析构一定要完成特殊的资源释放
} 
```

## Aggregate initialization

![1770044677074](image/class/1770044677074.png)

### The default constructor

一个缺省（默认）构造函数是指可以没有参数调用，默认初始化所有成员变量。但是如果写了一个带有参数的构造函数，就无法默认生成了
![1770045039393](image/class/1770045039393.png)

### initializer list

把y设成了ya，x设成了xa
对象初始化都是在初始化列表里面进行（尤其是对于自定义类型的对象）
初始化列表里面顺序不重要，实际顺序按照字段定义顺序来

![1770046246353](image/class/1770046246353.png)
注意是否在初始化列表里进行initialization
![1770047951365](image/class/1770047951365.png)

# CLass 7

### Local variables vs. Field

```cpp
int TicketMachine::refundBalance(){
  int amountToReFund;
  amountToReFund = balance;
  balance = 0;
  return amountToReFund;
}
```

Lifetime:

* amountToReFund的生命周期与函数调用的生命周期相同
* balance是一个字段，它的生命周期跟着对象本身的生命周期走（但是如何调用到balance:与字段同名的局部变量将阻止在方法内访问该字段。）
* Fields(字段)

  * Fields, or data members, are defined outside constructors and methods.（**字段（或数据成员）定义在成员函数外面，类里面。**）
    构造方法用于初始化对象，普通方法用于实现行为，而字段是类的 “数据载体”，需独立于方法存在 —— 若定义在方法内部，会成为局部变量（仅方法执行时有效，随方法结束销毁），而非属于类 / 对象的字段。
  * Fields are used to store data that persists throughout the life of an object. In other words, they maintain the current state of an object.（字段用于存储对象生命周期内持续存在的数据。换句话说，它们维护对象的当前状态。）（**字段的生存周期跟着某个具体的对象走**）
    局部变量（方法内定义）仅在方法执行时临时存储数据，执行结束即释放；字段则与对象 “绑定”，贯穿对象的整个生命周期。
  * 字段可以访问的范围是整个class，class里面的所有member function都可以访问到这个字段
    ![1770369902427](image/class/1770369902427.png)
    i和d分别是a1，a2这两个对象的字段

### this

this指针：指向当前对象的指针，用于访问当前对象的成员变量和成员函数。类型是该类的类型

void Point::print() 可以被视为 void Point::print(Point* this)
point a;
a.print(); // 可以被视为Point::print(&a)

在成员函数内部，你可以将 this 用作调用该函数的变量的指针。this 是所有类成员函数的一个固有参数，你无法定义它，但可以直接使用它。

### Constant Objects

const Currency the_raise(42, 38);

const: 内部状态保持不变
成员函数：修改内部对象的无法调用；不改的话可以调用    通过设计者在参数表上做一个声明进行区分；需要const的部分一定要记得加const关键字，初始化要使用初始化列表，不可以进行赋值

![1770453252636](image/class/1770453252636.png)

![1770456309312](image/class/1770456309312.png)

#### 1. 语法要求：声明与定义必须都带 `const`

* 在类的头文件声明成员函数时，要在参数列表后加 `const`（如示例中的 `int get_day() const;`）。
* 在源文件定义这个函数时，也必须在参数列表后重复 `const`（如 `int get_day() const { return day; }`）。
* 这是因为 `const` 是函数签名的一部分，编译器需要通过它来识别这是 “不会修改对象的成员函数”。

#### 2. 设计原则：只读函数必须声明为 `const`

* 如果一个成员函数的作用只是 **读取 / 返回类的成员变量** （比如 `get_day()` 只是返回 `day` 的值，没有做任何修改操作），就应该把它声明为 `const`。
* 这样做的好处是：编译器会帮你检查，如果函数内部不小心写了修改成员变量的代码，会直接报错，避免意外错误。

#### 3. 安全性：`const` 对象只能调用 `const`成员函数

* 当你创建一个 `const` 对象（如 `const Date my_date;`）时，这个对象的成员变量是不允许被修改的。
* 只有 `const` 成员函数能被 `const` 对象调用，因为这类函数被编译器保证 “不会修改对象的数据”，所以对 `const` 对象来说是安全的。
* 如果用 `const` 对象去调用非 `const` 的成员函数，编译器会直接报错，防止潜在的修改风险。
  ![1770457852198](image/class/1770457852198.png)
  const 变量不能用来作为数组的长度参数，size的值只有在运行的时候会得到（真正创建一个对象初始化的时候）， 但是数组的长度是在编译的时候就确定了的，所以编译器会报错。变成static const 就可以了，因为static不是跟着对象走，是跟着类走
  ![1770476239380](image/class/1770476239380.png)

## Overhead for a function call

* Push parameters
* Push return address(+ 一些栈帧的地址，然后跳转到代码，进去以后根据栈帧指针去找push 的参数，然后开始执行函数体，算完后找到返回地址，准备好返回值，在函数退出的时候清栈的空间，因此有一些开销)
* Push return values
* Pop all pushes

为了避免开销等等，C++实现了一个inline function，即在线函数
在线网站：https://gcc.godbolt.org/
![1770559839856](image/class/1770559839856.png)
![1770563700983](image/class/1770563700983.png)
![1770563709672](image/class/1770563709672.png)
找到汇编代码里面的函数，发现有一个 `call pow`
![1770563815494](image/class/1770563815494.png)
main 函数里面有一个 `call f(int ,int )`
说明有函数调用的开销，加入关键词**inline**，发现没有了 `call f(int ,int )`，main 函数里面直接进行了call pow的操作，因此inline的作用就是减少函数调用的开销。
![1770564141988](image/class/1770564141988.png)

### inline

* 内联函数会在原地展开，就像C语言中的预处理宏一样，因此消除了函数调用的开销。
* 它比宏安全得多。内联函数会检查参数的类型，并且没有危险的副作用。
* macro宏是单纯的文本替换，是预编译值，不涉及到编译。没有类型检查，也没有作用域，因此不安全。使用宏的话会变成 `(x++)>=0?(x++):-(x++)`,使用inline function就是先算完，然后把表达式的值再放入作为参数进行计算，不会出现以上问题
  ![1770564450378](image/class/1770564450378.png)
  ![1770602840182](image/class/1770602840182.png)
* Tradeoff：此方法缺点：代码空间会变大，每个地方调用inline func 都会展开，因此会占用更多的空间。

#### inline inside class

任何在类的声明里定义的函数都是inline function

```cpp
class Cup{
  rgb color;
public:
  rgb get_color() {
    return color;
  }
  void set_color(rgb color) {
    this->color = color;
  }
}
```

#### inline or not

* inline

  * 小型函数，2/3行
  * 频繁调用 ，e.g. inside loops
* not inline

  * 大型函数，超过20行
  * 递归函数
* inline may not inline（现在的inline机制已经可以自动判断是否内联，编译器会自己决定，写程序的无法强制）

  * 编译器并非必须满足你将函数设为内联的请求。
  * 它可能判定该函数太大，或者注意到函数调用自身，又或者你的特定编译器可能未实现该特性。
  * 如今，函数中的关键字“inline”意味着 **“允许多重定义”**，而非“优先进行内联” 。
* inline func出现的地方必须在头文件里面(放在cpp里面会导致编译的时候无法看到主体，无法正常展开实现inline，因此只能放在.h文件里面)

  * 当func需要使用的时候使用 `#include`;

## Composition & Inheritance

**Reusing the implementation**

### **Composition**（组合）：用现有对象构建新对象(将一个类的对象作为另一个类的成员变量，使得两个类之间可以共享实现。)

has-a意思是用has a语句去念是否通顺，a car has a engine，engine是car的一部分，所以是组合的关系
![1770893069969](image/class/1770893069969.png)

* inclusion 的方式
  * Fully，direct
  * By reference，allows sharing（通过指针/引用来进行组合，这样的组合方式多个对象之间可以进行共享）
  * supervisor是一个独立的个体可以进行共享，即是否是唯一的拥有者
    ![1770894640169](image/class/1770894640169.png)

e.g.

```cpp
class Person{...};
class Currency {...};
class SavingsAccount{
public:
  SavingsAccount(
    const string& name,
    const string& address,
    int cents);
  ~SavingsAccount();
  void print();
private:
  Person m_saver;                //属于谁的账号
  Currency m_balance;            //结余（类型是货币）
};

//==============组合对象初始化要放在初始化列表里面==============//

SavingsAccount::SavingsAccount(
  const string& name, const string& address, int cents)
  : m_saver(name, address),
  m_balance(0, cents)
{}
void SavingsAccount::print()
{
  //how to implement this function?
  //把print任务转嫁到两个组合对象

  m_saver.print();
  m_balance.print();
}

```


