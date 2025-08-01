#include "Polygon.h"


Polygon(const string& name, int sides, Shape* inner) : name("Polygon"), sides(3), inner(nullptr), numSides(sides){
    setName(name); 
    setInnerShape(inner); 
}

string describe()const override {
    Shape* inner = getInnerShape(); 
    if (inner) {
        return "a" + to_string(numSides) + " sided " + getName() + " Surrounding" + inner->describe(); 
    }
    else {
        return "a " + to_string(numSides) + " sidedd " + getName() + " with nothing inside.";
    }
}
