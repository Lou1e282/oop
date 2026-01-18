#include <iostream> 
using namespace std;

class Shape         {
   public: 		
      virtual int area()  {
         cout << "Base class area :" ;
         return 0; }     };

class Rectangle: public Shape {
   public:
      int area ()     { 
         cout << "Rectangle class area :" ;
         return 100; }                    };

class Triangle: public Shape {
   public:
      int area ()   {  
         cout << "Triangle class area :" ;
         return 50; }                   };

// Main function for the program
int main( ) {
   Shape *shape;
   Shape base;
   Rectangle rec;
   Triangle  tri;
   cout << base.area() << endl;
   cout << rec.area() << endl;
   cout << tri.area() << endl;
   // store the address of Rectangle
   shape = &rec;	
   // call rectangle area.
   cout << shape->area() << endl;
   // store the address of Triangle
   shape = &tri;	
   // call triangle area.
   cout << shape->area() << endl;
   return 0;    }