//Назва файлу pract1_cpp.cpp
#include <iostream>
#include <cstdlib>
#include <cctype>

#define NUM_OF_ARGS 3

int main(int argc, char* argv[])
{
    if (argc != NUM_OF_ARGS) {
        std::cout << "Num of agruments must be equal 2" << std::endl;
        return 1;
    }

    for (int i = 1; i < argc; i++) {
        for (int j = 0; argv[i][j] != '\0'; j++) {
            if (!isdigit(argv[i][j])) {
                std::cout << "Not all arguments are positive integers" << std::endl;
                return 1;
            }
        }
    }

    int first = atoi(argv[1]);
    int second = atoi(argv[2]);

    //if (first < -first || second < -second) {
    //    std::cout << "Not all arguments are positive" << std::endl;
    //    return 1;
    //}

    std::cout << "All arguments are positive integers" << std::endl;
    for (int i = 1; i < argc; i++) {
        std::cout << "argv[" << i << "] = " << argv[i] << std::endl;
    }

    int min;
    if (first > second) {
        min = second;
    }
    else {
        min = first;
    }

    int nsd = 1;
    for (int i = nsd; i <= min; i++) {
        if (first % i == 0 && second % i == 0) {
            nsd = i;
        }
    }

    std::cout << "NSD = " << nsd << std::endl;

    return 0;
    
}
