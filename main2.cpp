#include<iostream>
#include<windows.h>


namespace add{
    int calc(int x, int y){
        return x + y;
    }
}

namespace sub{
    int calc(int x, int y){
        return x - y;
    }
}

namespace mult{
    int calc(int x, int y){
        return x * y;
    }
}

namespace divs{
    int calc(int x, int y){
        return x / y;
    }
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int x = 6, y = 9;
    std::cout << "Сложение: " << add::calc(x, y) << std::endl;
    std::cout << "Вычитание: " << sub::calc(x, y) << std::endl;
    std::cout << "Умножение: " << mult::calc(x, y) << std::endl;
    std::cout << "Деление: " << divs::calc(x, y) << std::endl;
}