#include <iostream>
#include <cstdio>
using namespace std;

class myClass {
private:
        int val;

public:
        myClass();
        //...add other attributes
};

myClass::myClass()
{
 cout << "object constructed" << endl;
}

int main()
{
        myClass I1;
        getchar();
        return 0;
}

