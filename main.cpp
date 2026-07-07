
#include <iostream>
#include <string>
#include "timeOfDay.h"
#include "alarm.h"




using namespace std;
using namespace BaekGahyeon2272020;
    {
        void printAlarmArray(const alarm a[], const int n)
        {
        for ( int i = 0, i < n; ++i )
        std::cout << a[i] << " ";

        }
    }


int main()
{


    const int n{4};
    alarm a[n];
    a[0] = alarm {"morning", {6,0}, 1};
    a[1].setName("class");
    a[1].setWakeTime({9,0});
    a[1].setActive(1);
    a[1].print();
    a[2].input();
    std::cin >> a[3];
    printAlarmArray(a,n);

    std::array<alarm, n>b;
    for ( int i = 0 ; i < b.size(); ++i)
    b.at(i) = a [ i ];
    for (const auto& bi : b)
    bi.print();



    // timeOfDay t1, t2;
    // std::cin >> t1 >> t2;
    // std::cout << t1 << " " << t2 << '\n';
    // std::cout << ++t2 << '\n' ;
    // std::cout << t2++ << '\n' ;
    // std::cout << t2 << '\n';

    // if ( t1 == t2 ) std::cout << "same\n";
    // else std::cout << "difference\n";

    // std::cout << t1 + t2 << std::endl;

    return 0;
}

