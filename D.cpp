#ifndef D_HPP
#define D_HPP

#include <iostream>
#include <string>

class D {
private:
    std::string D1;
    int D2;

public:
    D() : D1(""), D2(0) {}
    void MD1() const { std::cout << "MD1" << std::endl; }
    void MD2() const { std::cout << "MD2" << std::endl; }
    void MD3() const { std::cout << "MD3!" << std::endl; }   // adicionado no passo 29
    void MD4() const { std::cout << "MD4" << std::endl; }   // este é o novo método (passo 31)
};

#endif
