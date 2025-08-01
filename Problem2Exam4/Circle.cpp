#include "Circle.h"

Circle::Circle(Shape* inner) {
     
    
}
string Circle::describe()const {
    Shape* inner = getInnerShape(); 
    if (inner) {
        return " a perfect circle surrounding " + inner->describe(); 
    }
    else {
        return "a perfect circle with nothing inside it."; 

    }
}

