#ifndef B_HPP
#define B_HPP

#include <iostream>

class B {
private:
    int B1;
    float B2;

public:
    B() : B1(0), B2(0.0f) {}

    int getB1() const { return B1; }
    float getB2() const { return B2; }

    void setB1(int valor) { B1 = valor; }
    void setB2(float valor) { B2 = valor; }

    void MB1() const { std::cout << "MB1" << std::endl; }
    void MB2() const { std::cout << "MB2" << std::endl; }
};

#endif
