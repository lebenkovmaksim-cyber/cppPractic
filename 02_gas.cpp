#include <iostream>
#include <iomanip>

int main() {

    const  double lpg = 3.78541;
    double ppg;
    double kurs;
    int litters;

    std::cout <<"Enter ppg (USD): ";
    std::cin >> ppg;

    std::cout <<"Enter kurs: ";
    std::cin >> kurs;

    std::cout <<"Enter litters: ";
    std::cin >> litters;
    
    double gallons = litters / lpg;

    double USD = gallons * ppg;

    double RUB = USD * kurs;

    std::cout <<"gallons: " << gallons << std::endl;
    std::cout <<"USD: " << USD << std::endl;
    std::cout <<"RUB: " << RUB << std::endl;











    return 0;
}