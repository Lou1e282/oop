#include <iostream>
using namespace std;

class Shape{
public:
    void getwidth(int w){
        int width = w;
    }

    void getheight(int h){
        int height = h;
    }

protected:
    int width;
    int height; 
};

class PaintCost{
public: 
    int getCost(int area ){
        return area * 70;  
    }
};

class Rectangle: public Shape, public PaintCost
{
public:
    int getArea(){
        width * height; 
    }
};

int main(){
    Rectangle t;
    t.getwidth(10);
    t.getheight(5);
    int a = t.getArea(); 
    int cost = t.getCost(a); 

}