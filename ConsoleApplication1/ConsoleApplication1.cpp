#include <iostream>

// 大きい型から並べるとパディングが減る
// char → int → doble はNG
// double → int → char はOK
struct A
{
    int8_t a1;
    int32_t a2;
    uint8_t a3;
    float a4;
    uint8_t a5;
    double a6;
    uint32_t a7;
    uint8_t a8;
    uint64_t a9;
    uint16_t a10;
};

struct B
{
    uint64_t a9;
    double a6;
    float a4;
    int32_t a2;
    uint32_t a7;
    uint16_t a10;
    uint8_t a3;
    uint8_t a5;
    uint8_t a8;
	int8_t a1;
};

int main()
{
    //std::cout << sizeof(int8_t) << std::endl;
    //std::cout << sizeof(uint8_t) << std::endl;
    //std::cout << sizeof(int16_t) << std::endl;
    //std::cout << sizeof(uint16_t) << std::endl;
    //std::cout << sizeof(int32_t) << std::endl;
    //std::cout << sizeof(uint32_t) << std::endl;
    //std::cout << sizeof(int64_t) << std::endl;
    //std::cout << sizeof(uint64_t) << std::endl;
    //std::cout << sizeof(float) << std::endl;
    //std::cout << sizeof(double) << std::endl;
    std::cout << sizeof(A) << std::endl;
    std::cout << sizeof(B) << std::endl;
}