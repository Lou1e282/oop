#include <iostream>
#include <cstdio>
using namespace std;

class myClass {
private:
        int val;

public:
        myClass(int count);
        //...add other attributes
};

myClass::myClass(int count)
{
 cout << "object " << count << " constructed" << endl;
}

int main()
{
        myClass I1(1);
       // myClass I2;  //this would error out.
        getchar();
        return 0;
}
