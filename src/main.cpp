#include <iostream>
#include <memory>
#include "array.h"
#include "rhombus.h"
#include "pentagon.h"
#include "hexagon.h"

int main() {
    Array<std::shared_ptr<Figure<double>>> figures;
    int choice;

    while (true) {
        std::cout << "\n1. Add Rhombus\n2. Add Pentagon\n3. Add Hexagon\n";
        std::cout << "4. Print all\n5. Total area\n6. Delete figure\n0. Exit\nChoice: ";
        std::cin >> choice;

        if (choice == 0) break;

        switch (choice) {
            case 1: {
                auto figure = std::make_shared<Rhombus<double>>();
                std::cin >> *figure;
                figures.add(figure);
                break;
            }
            case 2: {
                auto figure = std::make_shared<Pentagon<double>>();
                std::cin >> *figure;
                figures.add(figure);
                break;
            }
            case 3: {
                auto figure = std::make_shared<Hexagon<double>>();
                std::cin >> *figure;
                figures.add(figure);
                break;
            }
            case 4: {
                for (size_t i = 0; i < figures.size(); i++) {
                    std::cout << i << ": " << *figures[i] << std::endl;
                    Point<double> center = figures[i]->center();
                    std::cout << "Center: (" << center.x() << "," << center.y() << ")" << std::endl;
                    std::cout << "Area: " << figures[i]->area() << std::endl;
                }
                break;
            }
            case 5: {
                double total = 0;
                for (size_t i = 0; i < figures.size(); i++) {
                    total += figures[i]->area();
                }
                std::cout << "Total area: " << total << std::endl;
                break;
            }
            case 6: {
                size_t index;
                std::cout << "Enter index: ";
                std::cin >> index;
                if (index < figures.size()) {
                    figures.remove(index);
                }
                break;
            }
        }
    }

    return 0;
}

//mkdir build
//cd build
//cmake ..
//make
//./figures_program
//./figures_tests