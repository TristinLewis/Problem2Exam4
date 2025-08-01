#include "Shape.h"




Shape::Shape() : name("Dot"), innerShape(nullptr) {

}

string Shape::getName()const {
    return name; 
}
Shape* Shape::getInnerShape()const {
    return innerShape; 
}

string Shape::describe()const {
    return "a dot."; 
}
