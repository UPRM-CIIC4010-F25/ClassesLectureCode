#include<iostream>
#include<string>
#include "include/triangle.h"
// #include "include/Coordinates.h"

struct square {
    int length;
    Coordinates coords;
    std::string name() { return "Square";}
};

/*
 * To run you can either:
 * - open a terminal use command: make run
 * OR
 * - Use Run -> Start Debugging
*/

int main() {
    Triangle t1 = Triangle(1);
    Triangle t2 = Triangle(2, 2, 2);
    std::cout << "Triangle 1 area: " << t1.area() << std::endl;
    std::cout << "Triangle 2 area: " << t2.area() << std::endl;
    std::cout << "Triangle 2 coordinates: " << t2.getCoords().getX() << ", " << t2.getCoords().getY() << std::endl;
    t2.setCoords(12, 90);
    std::cout << "Triangle 2 coordinates: " << t2.getCoords().getX() << ", " << t2.getCoords().getY() << std::endl;

    square s1;
    square s2 = {15, Coordinates(2, 5)};

    std::cout << "s1: " << s1.length << ", (" << s1.coords.getX() << ", "<< s1.coords.getY()<< ")\n";
    std::cout << "s2: " << s2.length << ", (" << s2.coords.getX() << ", "<< s2.coords.getY()<< ")\n";
    std::cout << s2.name() << std::endl;
}