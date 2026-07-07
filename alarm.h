#pragma once
#include "timeOfDay.h"
#include <string>

namespace BaekGahyeon2272020
{
    class alarm
    {
        std::string name;
        timeOfDay wakeTime;
        bool inActive;


        public : 
        alarm( const std::string& n = "no name yet", timeOfDay t = timeOfDay{1,1}, bool a = false) : name{n}, wakeTime{t}, inActive{a} {}
        
        void print() const
        {
            std::cout << name << " " ;
            wakeTime.print(); // timeOfDay에 이미 있기 떄문에 이렇게만 쓰면 됨
            std :: cout << " alarm is " << ((inActive)? "on" : "off") << "\n"; // if else로 사용해도 됨
   
        }

        //print함수 변경: std::string형 멤버변수도 표준스트림으로 출력
        void input ( )
        {
            std::cout << "Enter alarm name: " ;

            std::getline ( std::cin >> std::ws, name);

            wakeTime.input();
            std::cout << "Enter 1 or 0 ( on / off ): ";
            std::cin >> inActive;

        }

        friend std::istream& operator>>(std::istream& is, alarm&a)
        {
            std::cout << "Enter alarm name: ";
            std::getline(is >> std::ws, a.name);
            is >> a.wakeTime; // timeOfDay에 구현된 >> 연산자 호출
            
            std::cout << "Is alarm active? (1 for on, 0 for off): ";
            is >> a.inActive;
            return is;
        }

        friend std::ostream& operator<<(std::ostream& os, const alarm& a)
        {
            os << a.name << " " ;
            os << a.wakeTime;
            os << " alarm is " << ((a.inActive) ? "on" : "off" ) << '\n';
            return os;
        }



        const timeOfDay& getWakeTime() // const는 선택사항
        {
            return wakeTime ;
        }

        
        std::string getName() const { return name; }
        bool getActive() const { return inActive; }
        void setName(const std::string& n) { name = n; }
        void setWakeTime(const timeOfDay& t) { wakeTime = t; }
        void setActive(bool b) { inActive = b; }





        // std::string형 멤버변수 접근함수



        // 참조 형식을 쓰지 않는다면 =>
        // timeOfDay getWakeTime(){ return wakeTime ; }
        // void setWakeTime ( timeOfDay t) { waketime = t ;}

    };

}

// 3. alarm.h: alarm 클래스 정의
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 
// private 멤버변수 선언: timeOfDay형 wakeTime, bool형 inActive
// public 멤버함수 인라인으로 정의
// -생성자: 모든 멤버변수 초기화, 기본값 설정
// -print: 표준스트림출력으로 멤버변수들 출력, hour:minute alarm is on/off 형식
// -wakeTime의 접근함수를 참조형식으로 구현