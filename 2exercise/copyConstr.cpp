#include <iostream>
using namespace std;
class Check
{
public:
int val;
Check(int a)
{
val=a;
}
Check(Check &i)
{
val = i.val+3;
}
};

int main()
{

int add_val;
Check a1(50);
Check a2(a1);
Check a3 = a1;
cout<<a1.val << endl;    // constructor called
cout<<a2.val << endl;    // copy called;
cout<<a3.val << endl;    //copy called; 
 a3 = a1;    //this is a deep copy.             // no constructor called
cout<<a3.val << endl;

}
