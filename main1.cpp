#include<iostream>
#include<windows.h>


void counting_function(){
    static int count = 0;
    count++;
    std::cout << "Количество вызовов функции counting_function(): " << count << std::endl;
}

int main(int argc, char** argv)
{

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);


    for (int i = 0; i < 15; i++)
    {
        counting_function();
    }
}