#ifndef A_HPP
#define A_HPP

#include <iostream>

class A {
private:
    int A1;
    float A2;

public:
    A() : A1(0), A2(0.0f) {}

    int getA1() const { return A1; }
    float getA2() const { return A2; }

    void setA1(int valor) { A1 = valor; }
    void setA2(float valor) { A2 = valor; }

    void MA1() const { std::cout << "MA1" << std::endl; }
    void MA2() const { std::cout << "MA2" << std::endl; }
};

#endif
    