#include <iostream>
using namespace std; 

class Shape{
public: 
    void setParam(int p){
        param = p; 
    }

    virtual int getArea() {return 0;}  

protected:
    int param; 
}; 

class Circle: public Shape{
public:
    int getArea() override {
        return 3.14 * param * param ; 
    }

private:
    int area; 
}; 

class Square: public Shape{
public:
    int getArea() override {
        return param * param;
    }
    
private:
    int area; 
}; 


int main(){
    Square S;
    Circle C; 

    Shape* ps = &S;
    Shape* pc = &C; 

    ps->setParam(3);
    pc->setParam(3);

    ps->getArea();
    pc->getArea(); 

    cout << "Square area: " << ps->getArea() << endl;
    cout << "Circle area: " << pc->getArea() << endl;

}

