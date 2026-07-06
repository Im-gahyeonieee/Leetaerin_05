
#include <iostream>
#include "timeOfDay.h"

int main()
{
    using namespace std;
    using namespace BaekGahyeon2272020;
    timeOfDay t1, t2;
    std::cin >> t1 >> t2;
    std::cout << t1 << " " << t2 << '\n';
    std::cout << ++t2 << '\n' ;
    std::cout << t2++ << '\n' ;
    std::cout << t2 << '\n';

    if ( t1 == t2 ) std::cout << "same\n";
    else std::cout << "difference\n";

    std::cout << t1 + t2 << std::endl;

    return 0;
}

