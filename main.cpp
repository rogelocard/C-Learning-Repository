#include <iostream>
#include <string>

// using namespace std; (It means I can use cout, cin, string without std:: prefix)

int main() {
    std::string name;

    std::cout << "Enter your name: " << std::endl;
    std::getline(std::cin, name);

    std::cout << "Hello " << name << "!" << std::endl;

    return 0;
}