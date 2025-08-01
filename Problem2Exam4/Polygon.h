#ifndef Polygon_h
#define Polygon_h 
#include <iostream> 

using namespace std; 

#include "Shape.h"

class Polygon : public Shape{
private: 
	int numSides; 

public: 
    Polygon(const string& name, int sides, Shape* inner);

    string describe()const override;

};
#endif
