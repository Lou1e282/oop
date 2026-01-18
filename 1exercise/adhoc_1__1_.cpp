#include <iostream>
#include <string>
int add(int a, int b) {
 return a + b;
}
std::string add(const char *a, const char *b) {
 std::string result(a);
 result += b;
 return result;
}
int main() {
 std::cout << add(4, 4) << std::endl;
 std::cout << add("Great", "again") << std::endl;
}
