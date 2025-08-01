#ifndef Shape_h 
#define Shape_h
#include <iostream> 

using namespace std; 





class Shape{
private: 
    string name; 
    Shape* innerShape; 
public: 
    Shape(); 

    string getName()const; 
    Shape* getInnerShape()const; 

    virtual string describe()const; 



};

#endif
