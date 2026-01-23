#include <iostream>
#include <string>
using namespace std;

class Student{
public:
    Student();
    Student(string name, int id, double gpa);
    ~Student();
    string get_name() const;
    int get_id() const;
    double get_gpa() const;

    void set_name(string s);
    void set_id(int i);
    void set_gpa(double g);
private:
    string _name;
    int _id;
    double _gpa;
};
Student:: Student(){}
Student::~Student(){}
string Student::get_name() const
{
    return _name;
}
int Student::get_id() const
{
    return _id;
}
double Student::get_gpa() const
{
    return _gpa;
}
void Student::set_name(string s)
{
    _name = s;
}
void Student::set_id(int i)
{
    _id = i;
}
void Student::set_gpa(double g)
{
    _gpa = g;
}

int main(){
    Student s1;
    string myname;
    cin >> myname;
    s1.set_name(myname);
    string another_name;
    another_name = s1.get_name();
}