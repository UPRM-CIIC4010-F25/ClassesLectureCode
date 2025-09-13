#include "../include/triangle.h"


int Triangle::triangleCount = 0;
// Triangle::Triangle()
// {
//     this->sideA = 5;
//     this->sideB = 5;
//     this->sideC = 5;
// }
// Triangle::Triangle(int a, int b, int c)
// {
//     this->sideA = a;
//     this->sideB = b;
//     this->sideC = c;
//     triangleCount++;
// }

// Triangle::Triangle(int a) {
//     this->sideA = a;
//     this->sideB = 10;
//     this->sideC = 10;
// }

Triangle::~Triangle()
{
    triangleCount--;
}

double Triangle::semiPerimeter() {
    return (this->sideA + this->sideB + this->sideC) / 2;
}

double Triangle::area() {
    // sqrt(semiPerimeter * (semiPerimeter-sideA) * (semiPerimeter-B) * (semiPerimeter - C));
    return sqrt(this->semiPerimeter() * (this->semiPerimeter() - this->sideA) * (this->semiPerimeter() - this->sideB) * (this->semiPerimeter() - this->sideC));
}

bool Triangle::isLargest(Triangle t1, Triangle t2) {
    return t1.area() > t2.area();
}

bool Triangle::areEqual(Triangle t1, Triangle t2) {
    return (t1.getSideA() == t2.getSideA()) &&
    (t1.getSideB() == t2.getSideB()) &&
    (t1.getSideC() == t2.getSideC());
}

Triangle Triangle::getLargest(std::vector<Triangle> triangles) {
    Triangle largest = triangles[0];
    for(Triangle t: triangles) {
        if(t.area() > largest.area())
            largest = t;
    }
    return largest;
}

int Triangle::getCount() {
    return triangleCount;
}
