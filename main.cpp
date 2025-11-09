#include "../include/Hexagon.h"
#include "../include/Array.h"
#include "../include/Figure.h" 
#include "../include/Pentagon.h"
#include "../include/Octagon.h"
#include <iostream>

int main() {
    std::pair<double, double> coords[5] = {{0.0, 0.0}, {1.0, 0.0}, {1.5, 0.8}, {0.5, 1.5}, {-0.5, 0.8}};
    Pentagon* pentagon1 = new Pentagon(coords);
    Array figures;

    std::pair<double, double> coords2[5] = {
        {2.0, 2.0}, {3.0, 2.0}, {3.5, 2.8}, {2.5, 3.5}, {1.5, 2.8}
    };
    Pentagon* pentagon2 = new Pentagon(coords2);
    *pentagon1= *pentagon2;
    if (*pentagon1 == *pentagon2) {
        std::cout << "Pentagon1 equals Pentagon2" << std::endl;
    } else {
        std::cout << "Pentagon1 NOT equals Pentagon2" << std::endl;
    }
    
    return 1;
}
//     Array figures;
//     Pentagon* pentagon = new Pentagon();
//     std::cout << "Enter 5 coordinates for Pentagon (x1 y1 x2 y2 x3 y3 x4 y4 x5 y5): ";
//     pentagon->operator>>(std::cin);
//     figures.add(pentagon);
    
//     Hexagon* hexagon = new Hexagon();
//     std::cout << "Enter 6 coordinates for Hexagon (x1 y1 x2 y2 x3 y3 x4 y4 x5 y5 x6 y6): ";
//     hexagon->operator>>(std::cin);
//     figures.add(hexagon);
    
//     std::cout << "=== Creating Octagon ===" << std::endl;
//     Octagon* octagon = new Octagon();
//     std::cout << "Enter 8 coordinates for Octagon (x1 y1 x2 y2 x3 y3 x4 y4 x5 y5 x6 y6 x7 y7 x8 y8): ";
//     octagon->operator>>(std::cin);
//     figures.add(octagon);
    
//     std::cout << "\n=== ALL FIGURES INFO ===" << std::endl;
//     figures.printAllFiguresInfo();
    
//     std::cout << "=== TOTAL AREA ===" << std::endl;
//     std::cout << "Total area: " << figures.area_of_figures() << std::endl;
//     return 1;
// }