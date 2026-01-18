#include <iostream>
#include <string>

template <class T>
T max(T a, T b) {
 return a > b ? a : b;
}

int main() {
 std::cout << ::max(8, 4);

std::string foo("economy"), bar("yrs of tictacbullywall");
std::cout <<  " " << ::max(foo, bar) << std::endl;
}