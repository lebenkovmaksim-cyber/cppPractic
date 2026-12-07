#include <iostream>
#include <cmath>


int main() {


    long n;
    std::cout <<"Enter second number: ";
    std::cin >> n;


    long elapsed = n - 1;
    long hours = elapsed / 3600;
    long minutes = (elapsed % 3600) / 60;
    long seconds = elapsed % 60; 



    std::cout <<"hours: " << hours << std::endl;
    std::cout <<"minutes: " << minutes << std::endl;
    std::cout <<"seconds:" << seconds << std::endl;

    









    return 0;
}