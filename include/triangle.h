#ifndef TRIANGLE_H
#define TRIANGLE_H
#include<cmath>
#include<iostream>
#include <vector>
#include "../include/Coordinates.h"

class Triangle
{
private:
    int sideA;
    int sideB;
    int sideC;
    Coordinates coords;
public:
    static int triangleCount;
    Triangle(int a, int b, int c): sideA(a), sideB(b), sideC(c) {
        this->coords = Coordinates(10, 10);
        triangleCount++;
    }
    Triangle(int a): Triangle(a, 10, 10){}
    Triangle(): sideA(10), sideB(10), sideC(10) {}
    double semiPerimeter();
    ~Triangle();
    int getSideA() { return this->sideA;}
    void setSideA(int sideA) { this->sideA = sideA;}
    int getSideB() { return this->sideB;}
    void setSideB(int sideB) { this->sideB = sideB;}
    int getSideC() { return this->sideC;}
    void setSideC(int sideC) { this->sideC = sideC;}
    Coordinates getCoords() { return this->coords;}
    void setCoords(int x, int y) {this->coords = Coordinates(x, y);}

    double area();

    // Static methods
    static bool isLargest(Triangle t1, Triangle t2);
    static bool areEqual(Triangle t1, Triangle t2);
    static Triangle getLargest(std::vector<Triangle> triangles);
    static int getCount();

};
#endif