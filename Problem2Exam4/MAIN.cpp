#include "Shape.h"
#include "Circle.h"
#include "Polygon.h"
#include <iostream> 


using namespace std; 


int main() {
    
   
    Shape* dot = new Shape();
    Shape* circle = new Circle(dot); 
    Shape* circle2 = new Circle(circle); 
    Shape* square = new Polygon("Square", 4, circle2); 

    cout << "Shape:" << square->describe() << endl; 



}