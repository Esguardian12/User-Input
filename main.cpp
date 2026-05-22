#include <iostream>
#include <cmath>

// cout << (insertion operator)
// cin >> (extraction operator)

int main(){

    std::string name;
    int age;

    std::cout << "whats's your age?: ";
    std::cin >> age;

    std::cout << "What's your full name?: ";
    std::getline(std::cin >> std::ws, name);

    // std::cout << "What's your full name ? : ";
    // std::cin >> name;

    std::cout << "Hello " << name << '\n';
    std::cout << "You are " << age << " years old \n";

    double x = 3.14;
    double y = 4;
    double z;
    double a;

    // z = std::max(x, y);
    // z = std::min(x, y);
    // z = pow(2, 4);
    // z = sqrt(9);
    z = abs(-3);
    a = ceil(x);
    
    std::cout << z << '\n';
    std::cout << a;

    return 0;
}