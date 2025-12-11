#include <iostream>
#include <iomanip>
#include "random_figure_factory.h"
#include "stream_figure_factory.h"

int main() {
    std::cout << "How would you like to generate figures:\n 1. manually\n 2. random ?" << std::endl;
    int num;
    std::cin >> num;
    std::cin.ignore();

    figure_factory* factory = nullptr;
    int perimeter_sum = 0;

    if (num == 1) {
        factory = new stream_figure_factory(std::cin);
    }
    else if (num == 2) {
        factory = new random_figure_factory();
    }
    else {
        throw std::invalid_argument("Invalid input! You must enter either 1 or 2!");
    }


    std::cout << "How many figures would you like to generate?" << std::endl;
    int count;
    std::cin >> count;
    std::cin.ignore();

    for (int i = 0; i < count; i++) {
        try {
            figure* f = factory->create();

            std::cout << "Figure " << (i + 1) << ": \n";
            std::cout << f->to_string() << std::endl;
            std::cout << "Figure perimeter: " << std::fixed << std::setprecision(2) 
                      << f->perimeter() << std::endl;
            std::cout << "---------------------------------------------------\n";
            
            perimeter_sum += f->perimeter();
            delete f;
        }
        catch (std::exception& e) {
            std::cout << "Error: " << e.what() << std::endl;
            std::cout << "---------------------------------------------------\n";
            i--;
        }

    }

    std::cout << "Total sum of perimeters: " << perimeter_sum << std::endl;

    delete factory;
    return 0;
}