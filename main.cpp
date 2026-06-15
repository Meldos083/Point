#include <iostream>
#include "Shapes.h"

int main()
{
    // Створюємо фігури
    Triangle tri({ 0, 0 }, { 0, 3 }, { 4, 0 });
    Circle circ({ 5, 5 }, 10);

    // Виводимо інформацію
    std::cout << tri << " | Area: " << tri.Area() << "\n";
    std::cout << circ << " | Area: " << circ.Area() << "\n";

    return 0;
}