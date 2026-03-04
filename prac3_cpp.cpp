#include <iostream>
#include <random>

int main()
{
    int n;

    std::cout << "Enter the number of elements in array (n) : " << std::endl;

    if (!(std::cin >> n)) {
        std::cout << "n must be an integer! Try again: : " << std::endl;
        return 1;
    }


    int* mas = new int[n];

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(1, 100);

    for (int i = 0; i < n; i++) {
        //std::cin >> mas[i];
        mas[i] = dist(gen);
    }

    std::cout << "Array: " << std::endl;
    std::cout << "mas = {";
    for (int i = 0; i < n; i++) {
        std::cout << mas[i];
        if (i + 1 < n) {
            std::cout << ", ";
        }
    }
    std::cout << "}" << std::endl;

    std::cout << "Transforming..." << std::endl;
    int cur;
    for (int i = 0; i < n/2; i++) {
        cur = mas[i];
        mas[i] = mas[n - i - 1];
        mas[n - i - 1] = cur;
    }

    std::cout << "Transformed array: " << std::endl;
    std::cout << "mas = {";
    for (int i = 0; i < n; i++) {
        std::cout << mas[i];
        if (i + 1 < n) {
            std::cout << ", ";
        }
    }
    std::cout << "}" << std::endl;

    std::cout << "Deleting array..." << std::endl;
    delete[] mas;

    return 0;
}

