#ifndef Circle_h
#define Circle_h
#include "Shape.h"
#include <iostream>

using namespace std; 



class Circle: public Shape{
public: 

    Circle(Shape* inner); 
    string describe()const override;


};

#endif 