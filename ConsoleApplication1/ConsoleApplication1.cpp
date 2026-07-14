#include <iostream>

// 大きい型から並べるとパディングが減る
// char → int → doble はNG
// double → int → char はOK
struct A
{
    uint64_t a9;
    double a6;
    float a4;
    int32_t a2;
    uint32_t a7;
    uint16_t a10;
	int8_t a1;
    uint8_t a3;
    uint8_t a5;
    uint8_t a8;
public:
    virtual ~A()
    {
        std::cout << "A::~A()" << std::endl;
    }

    void FOO()
    {
        std::cout << "A::Foo()" << std::endl;
    }
};

//struct B
//{
//    int8_t a1;
//    int32_t a2;
//    uint8_t a3;
//    float a4;
//    uint8_t a5;
//    double a6;
//    uint32_t a7;
//    uint8_t a8;
//    uint64_t a9;
//    uint16_t a10;
//};

class B : public A
{
public:
    virtual ~B()
    {
        std::cout << "B::~B()" << std::endl;
    }
};

int main()
{
    A* a = new B();
    B b;

    std::cout << sizeof(a) << std::endl;
    std::cout << sizeof(b) << std::endl;
}