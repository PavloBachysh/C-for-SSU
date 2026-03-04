//Назва файлу проєкту - "prac2_cpp.cpp"

#include <iostream>
#include <iomanip>

#define MAX_LENGHT 12   //Довжина найдовшого слова в таблиці

int main()
{
    double num1;    //Оголошення змінних
    double num2;

    std::cout << "Input num1" << std::endl;     //Ввід першого числа з перевіркою
    while (!(std::cin >> num1)) {
        std::cout << "Mistake! The number must be real (decimal). Try again" << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    std::cout << "Input num2" << std::endl;     //Ввід другого числа з перевіркою
    while (!(std::cin >> num2)) {
        std::cout << "Mistake! The number must be real (decimal). Try again" << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }


    std::cout << "First number: " << num1 << std::endl << "Second number: " << num2 << std::endl;   //Вивід початкових даних
    std::cout << std::setprecision(2) << std::endl;     //Встановлення правила виводу (для зручності я виніс його окремо)

    std::cout << std::setw(MAX_LENGHT) << "Addition" << " | " << num1 + num2 << std::endl;      //Блок виводу результатів
    std::cout << std::setw(MAX_LENGHT) << "Subtracktion" << " | " << num1 - num2 << std::endl;
    std::cout << std::setw(MAX_LENGHT) << "Multiplying" << " | " << num1 * num2 << std::endl;
    if (num2 != 0) {    //Перевірка ділення на 0
        std::cout << std::setw(MAX_LENGHT) << "Dividing" << " | " << num1 / num2 << std::endl;
    }
    else {
        std::cout << "Num2 = 0 (Dividing by zero)" << std::endl;
    }

    return 0;
}


