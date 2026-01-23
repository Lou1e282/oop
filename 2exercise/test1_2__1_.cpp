#include <iostream>
#include <string>
using namespace std;
int main(int argc, char *argv[])

{
string s1("EE 590");// len will have 6
  int len = s1.size();
  cout << len << endl;

  // s2 will have “EE590"
  string s2 = s1.substr(3,3);

  // s3 will have "EE 590 is dr"
  string s3 = s1 + " is dr";

  // will print 'E'
  cout << s1[0] << endl;
  cout << s2 << endl;
  cout << s3 << endl;
  return 0;
}