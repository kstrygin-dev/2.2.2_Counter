#include <iostream>
#include <windows.h>
#include <string>


class Counter
{
private:
    int count;

public:
    Counter() : count(1) {}

    Counter(int value) : count(value) {}

    void countplus()
    {
        ++count;
    }

    void countminus()
    {
        --count;
    }

    int get_value() const
    {
        return count;
    }

};


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    std::string userword("Да");

    Counter counters;


    do {
        std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
        std::getline(std::cin >> std::ws, userword);

        if (userword == "Да" || userword == "да") {

            int value = 0;

            std::cout << "Введите начальное значение счётчика: ";
            std::cin >> value;
            counters = Counter(value);
            break;
        }
        else if (userword == "Нет" || userword == "нет")
        {
            break;
        }
        else
        {
            std::cout << "Неверный ввод! Повторите пожалуйста, введите 'да' или 'нет'." << std::endl;
        }
    } while (true);

    do {

        std::cout << "Введите команду ('+', '-', '=' или 'x'): ";

        std::getline(std::cin >> std::ws, userword);

        if (userword == "+")
        {
            counters.countplus();
        }

        else if (userword == "-")
        {
            counters.countminus();
        }

        else if (userword == "=")
        {
            std::cout << counters.get_value() << std::endl;;
        }
        else if (userword == "x" || userword == "х")
        {
            std::cout << "До свидания!" << std::endl;
        }
        else
        {
            std::cout << "Неизвестная команда!" << std::endl;
        }
    }

    while (userword != "x" && userword != "х");


    return EXIT_SUCCESS;
}