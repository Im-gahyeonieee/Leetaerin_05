#pragma once
#include <iostream>

namespace BaekGahyeon2272020
{
    class timeOfDay
    {
        int hour{};
        int minute{};

        void testHour()
        {
            if (hour < 0 || hour > 23)
            {
                std::cout << "Illegal hour value! \n";
                std::exit(1);
            }
        }

        void testMinute()
        {
            if ( minute <0 || minute > 59)
            {
                std::cout << "Illegal minute value!\n";
                exit(1);
            }
        }

  

        public :

        timeOfDay(int h = 0, int m = 0) : hour{h}, minute{m}
        {
            testHour();
            testMinute();
        }
    
        void input()
        {
            std::cout << "Enter hour (0-23): ";
            std::cin >> hour;
            testHour();

            std::cout << "Enter minute (0-59): ";
            std::cin >> minute;
            testMinute();
        }

        void print() const
        {
            if ( hour < 10 ) std::cout << "0" ;
            std::cout << hour << ":" ;
            if ( minute < 10) std::cout << "0";
            std::cout << minute;
        }

        int getHour() const {return hour;}
        int getMinute() const {return minute;}

        void setHour( int h) { hour = h; testHour();}
        void setMinute( int m) {minute = m; testMinute();}
        
        timeOfDay operator++()
        {
            ++minute; // 0 ~ 59
            if ( minute == 60)
            {
                minute = 0;
                ++ hour; // hour : 0 ~ 23
            }

            if ( hour == 24)
            {
                hour = 0;
            }
            
            return timeOfDay{hour, minute};
        }


        timeOfDay operator++(int)
        {
            timeOfDay temp{hour, minute}; // 현재값 temp로 저장
            ++minute; // 0 ~ 59
            if ( minute == 60)
            {
                minute = 0;
                ++ hour; // hour : 0 ~ 23
            }

            if ( hour == 24)
            {
                hour = 0;
            }
            // 증가된 값을 저장해야 하기 때문에 전위 증가 연산자에서 사용 한 거 그대로 가져욤
            return temp;


        }


        friend std::istream& operator>>(std::istream& is, timeOfDay& t)
        {
            //std::cin(input()) -> is
            //is 앞을 다 지워도 가능
            std::cout << "Enter hour (0-23): ";
            is >> t.hour;
            t.testHour();

            std::cout << "Enter minute (0-59): ";
            is >> t.minute;
            t.testMinute();



            return is;
        }


        friend std::ostream& operator<<(std::ostream& os, const timeOfDay& t) //입력 그대로 출력학 때문에 const
        {
            //std::cout(prnt()) -> os 변경
            if ( t.hour < 10 ) os << "0" ;
            os << t.hour << ":" ;
            if ( t.minute < 10) os << "0";
            os << t.minute;

            return os;
        }

        friend bool operator==(const timeOfDay& t1, const timeOfDay& t2)
        {

            return t1.hour == t2.hour && t1.minute == t2.minute;
            
        }

        friend timeOfDay operator+(const timeOfDay& t1, const timeOfDay& t2)
        {
            int minute1 = {t1.minute + t1.hour*60};
            int minute2 = {t2.minute + t2.hour*60};
            int totalMinute{minute1 + minute2};

            int newHour {totalMinute / 60 }; // 몫
            int newMinute{totalMinute % 60 }; // 나머지

            if(newHour > 24) newHour %= 24 ; // newHour = newHour %24;
            return timeOfDay{ newHour, newMinute};


        }

    };


}

// 2. timeOfDay.h: timeOfDay 클래스 정의
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 
// private 멤버변수 선언: int형 hour, int형 minute
// private 멤버함수 정의
// -testHour: hour는 0~23가 아니면 프로그램 종료
// -testMinute: minute은 0~59가 아니면 프로그램 종료
// public 멤버함수 정의
// -생성자: 모든 멤버변수 초기화, 기본값 설정, test함수들 호출
// -input: 표준스트림입력으로 멤버변수들 입력, test함수들 호출
// -set 접근함수들: 멤버변수 값 설정 및 test함수 호출
// const 멤버함수 정의
// -print: 표준스트림출력으로 멤버변수들 출력, 1자리수면 앞에 0을 붙여줌, hour:minute형식
// -get 접근함수들: 멤버변수 값 리턴